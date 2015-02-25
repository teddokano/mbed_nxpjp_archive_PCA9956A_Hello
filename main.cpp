#include "mbed.h"

#include "PCA9956A.h"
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
