#ifndef __LOW_H__
#define __LOW_H__

#ifdef DEF_LOW
#define EXTERN_LOW
#else
#define EXTERN_LOW extern
#endif /* DEF_LOW */

EXTERN_LOW uint32_t low_func(uint32_t const);

#endif /* __LOW_H__ */
