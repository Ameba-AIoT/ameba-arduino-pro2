/*
This example demonstrates the USB UVC Host snapshot functionality of AmebaPro2.

Example Guide:
https://ameba-doc-arduino-sdk.readthedocs-hosted.com/en/latest/ameba_pro2/amb82-mini/Example_Guides/USB/UVC%20Host%20Snapshot.html
*/

#include "UVCH.h"

#define USBH_UVC_FORMAT_TYPE USBH_UVC_FORMAT_MJPEG
#define USBH_UVC_WIDTH       640
#define USBH_UVC_HEIGHT      480
#define USBH_UVC_FRAME_RATE  15

UVCH uvc(USBH_UVC_WIDTH, USBH_UVC_HEIGHT, USBH_UVC_FRAME_RATE, USBH_UVC_FORMAT_TYPE);

void setup()
{
    Serial.begin(115200);
    delay(2000);

    printf("Starting UVC camera test\n");
    uvc.initUSB();
    uvc.initUVC();
    uvc.initSD();
    uvc.startStream();
}

void loop()
{
    uvc.captureFrameStart();
}
