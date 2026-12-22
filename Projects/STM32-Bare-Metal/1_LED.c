// main task: turning on LED
// ?: where is the LED connected --> go to user manual
// port: A | pin: 21

// ?: how to get to port A --> go to data sheet
// GPIO PORT A connected to AHB1 Bus --> memory map boundary address: 0x4002 0000 - 0x4002 03FF
#define PERIPH_BASE				(0x40000000UL) // base addr | UL: unsigned link 
#define AHB1_PERIPH_OFFSET		(0x00020000UL) // 0x4000 0000 + 0x0002 0000 = 0x4002 0000
#define AHB1_PERIPH_BASE 		(PERIPH_BASE + AHB1_PERIPH_OFFSET) // 0x4002 0000
#define GPIOA_OFFSET			(0x0000UL) // 0 because the base is the same as AHB1's base
#define GPIOA_BASE				(AHB1_PERIPH_BASE + GPIOA_OFFSET) // 0x4002 0000
