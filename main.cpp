#include    "mbed.h"

#include    "PCA9956A.h"
PCA9956A    led_cntlr( p28, p27, 0x02 );    //  SDA, SCL, Slave_address(option)

int main()
{
    led_cntlr.current( ALLPORTS, 1.0 ); //  Set all ports output current 100%

    while(1) {
        for ( int port = 0; port < led_cntlr.number_of_ports(); port++ ) {
            for ( int i = 1; i <= 100; i++ ) {
                led_cntlr.pwm(  port, (float)i / 100.0 );
                wait( 0.01 );
            }
        }
        led_cntlr.pwm( ALLPORTS, 0.0 ); //  Set all ports output PWM 0%
    }
}






#if 0  //  Sample of using LedPwmOut API
#include "mbed.h"
#include "PCA9956A.h"

PCA9956A    led_cntlr( p28, p27, 0x02 );
LedPwmOutCC   leds[]  = {
    LedPwmOutCC( led_cntlr, L2  ),
    LedPwmOutCC( led_cntlr, L5  ),
    LedPwmOutCC( led_cntlr, L8  ),
    LedPwmOutCC( led_cntlr, L11 ),
    LedPwmOutCC( led_cntlr, L14 ),
    LedPwmOutCC( led_cntlr, L17 ),
    LedPwmOutCC( led_cntlr, L20 ),
    LedPwmOutCC( led_cntlr, L23 ),

    LedPwmOutCC( led_cntlr, L0  ),
    LedPwmOutCC( led_cntlr, L3  ),
    LedPwmOutCC( led_cntlr, L6  ),
    LedPwmOutCC( led_cntlr, L9  ),
    LedPwmOutCC( led_cntlr, L12 ),
    LedPwmOutCC( led_cntlr, L15 ),
    LedPwmOutCC( led_cntlr, L18 ),
    LedPwmOutCC( led_cntlr, L21 ),

    LedPwmOutCC( led_cntlr, L1  ),
    LedPwmOutCC( led_cntlr, L4  ),
    LedPwmOutCC( led_cntlr, L7  ),
    LedPwmOutCC( led_cntlr, L10 ),
    LedPwmOutCC( led_cntlr, L13 ),
    LedPwmOutCC( led_cntlr, L16 ),
    LedPwmOutCC( led_cntlr, L19 ),
    LedPwmOutCC( led_cntlr, L22 ),

};

int main()
{
    for ( int ch = 0; ch < 24; ch++ )
        leds[ ch ]  = 1.0;
    for ( int ch = 0; ch < 24; ch++ )
        leds[ ch ].current( 0.0 );

    while(1) {
        for ( int ch = 0; ch < 24; ch++ ) {
            for ( float p = 0.0; p < 1.0; p += 0.01 ) {
//                leds[ ch ]  = p;
                leds[ ch ].current( p );
                wait( 0.01 );
            }
        }
        for ( float c = 1.0; c > 0.0; c -= 0.01 ) {
            for ( int ch = 0; ch < 24; ch++ ) {
                leds[ ch ].current( c );

            }
            wait( 0.01 );
        }
    }
}
#endif