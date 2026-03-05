#ifndef __CENTRE_H__
#define __CENTRE_H__

#define CENTRE_DATA 19

#ifdef DEF_CENTRE
#define EXTERN_CENTRE
#else
#define EXTERN_CENTRE extern
#endif /* DEF_CENTRE */

EXTERN_CENTRE uint32_t centre_func(uint32_t const);

#endif /* __CENTRE_H__ */
