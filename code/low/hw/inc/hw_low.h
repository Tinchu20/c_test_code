#ifndef __HW_LOW_H__
#define __HW_LOW_H__

#ifdef DEF_HW_LOW
#define EXTERN_HW_LOW
#else
#define EXTERN_HW_LOW extern
#endif /* DEF_HW_LOW */

EXTERN_HW_LOW uint32_t hw_low_func(uint32_t const);

#endif /* __HW_LOW_H__ */
