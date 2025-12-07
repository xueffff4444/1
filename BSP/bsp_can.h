#ifndef __BSP_CAN_H__
#define __BSP_CAN_H__
#include "main.h"
#include "fdcan.h"


//rm motor data
typedef struct
{
    uint16_t ecd;
    int16_t speed_rpm;
    int16_t given_current;
    uint8_t temperate;
    int16_t last_ecd;
} motor_measure_t;



typedef struct{
    uint16_t raw_value;
    uint16_t last_raw_value;
    int32_t diff;
    int32_t round_cnt;
    float ecd_angle;
}extend_angle_t;



void can_bsp_init(void);
void can_filter_init(void);
uint8_t fdcanx_send_data(FDCAN_HandleTypeDef *hfdcan, uint16_t id, uint8_t *data, uint32_t len);
uint8_t fdcanx_receive(FDCAN_HandleTypeDef *hfdcan, uint8_t *buf);
void fdcan1_rx_callback(void);
void fdcan2_rx_callback(void);
void fdcan3_rx_callback(void);

#endif /* __BSP_CAN_H_ */

