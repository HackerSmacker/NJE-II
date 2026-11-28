#include <stdio.h>
#include <time.h>
#include "consts.h"
#include "prototypes.h"

#define	IBM_TIME_ORIGIN	2106649018L	/* Number of seconds between
					   1900 and 1970 */
#define	BIT_32_SEC	1.048565841	/* The number of seconds
					   the 32th bit counts */


/*
 | Return the date in IBM's format. IBM's date starts at 1/1/1900, and UNIX
 | starts at 1/1/1970; IBM use 64 bits, where counting the microseconds at
 | the 50 or 51 bit (thus counting to 1.05... seconds of the lower bit of the
 | higher word). In order to compute the IBM's time, we compute the number of
 | days passed from Unix start time, add the number of days between 1970 and
 | 1900, thus getting the number of days since 1/1/1900. Then we multiply by
 | the number of seconds in a day, add the number of seconds since midnight
 | and write in IBM's quadword format - We count in 1.05.. seconds interval.
 | The lower longword is zeroed.
 */

void
ibm_time(QuadWord)
u_int32	*QuadWord;
{
	QuadWord[0] = htonl((u_int32) (((float)time(0) / BIT_32_SEC) +
				       IBM_TIME_ORIGIN));
	QuadWord[1] = 0;
}

/* Return UNIX time from given IBM time.. [mea] */
time_t
ibmtime2unixtime(QuadWord)
const u_int32 *QuadWord;
{
	u_int32 t = (u_int32)((float)(ntohl(QuadWord[0])
			      - (u_int32)IBM_TIME_ORIGIN)
		      * BIT_32_SEC );
	return (time_t)t;
}
