#ifndef __HW_CENTRE_H__
#define __HW_CENTRE_H__

#ifdef DEF_HW_CENTRE
#define EXTERN_HW_CENTRE
#else
#define EXTERN_HW_CENTRE extern
#endif /* DEF_HW_CENTRE */

EXTERN_HW_CENTRE uint32_t hw_centre_func(uint32_t const);

#endif /* __HW_CENTRE_H__ */
