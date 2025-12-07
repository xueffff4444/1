//
// Created by ZJC on 2024/4/19.
//
#include "Chassis_Task.h"
#include "cmsis_os.h"
#include "bsp_can.h"



uint8_t data_temp[8]={0};

short test_current;

void Chassis_Task(void const * argument)
{

    osDelay(500);
test_current=3000;



    for(;;)
    {

        data_temp[0] = (test_current>>8);
        data_temp[1] =test_current;
        data_temp[2] = 0;
        data_temp[3] = 0;
        data_temp[4] = 0;
        data_temp[5] = 0;
        data_temp[6] = 0;
        data_temp[7] = 0;

        fdcanx_send_data(&hfdcan1,0x1FF,data_temp,8);


        osDelay(2);
    }

}



