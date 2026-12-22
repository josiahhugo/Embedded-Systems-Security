## Why Use Electronics and an Embedded Computer? 

Embedded computers use specialized [[Defintions and Terms#^302bcd|integrated circuit (IC)]] called microcontrollers that have features to simplify the monitoring and control of a system. ^5ba85e

A [[Defintions and Terms#^66ef40|microcontroller unit (MCU)]] has a [[Defintions and Terms#^0769b3|central processing unit (CPU)]] that runs a program made of [[Defintions and Terms#^7f52d7|instructions]]. 

MCUs make it easier to add complex/advanced control methods at a cheap cost since MCU's are produced in high volumes, and because they include circuits to interface with the system which overall simplifies hardware development effort and circuit complexity. MCU's allow us to customize the computer to our application by writing software and designing simple hardware to interface with the system and overall make it easier to add other useful features to improve and differentiate products. 

Main cost for embedded systems is the development of the control software instead of the hardware itself. 
## How to Embed a Computer & Examples of Embedded Systems
An embedded computer can be integrated into a device to monitor its current state, process inputs, and control outputs where a MCU usually serves as the controller. 

Main idea is: **input --> processing --> output**

Embedded systems use sensors to collect info, use microcontrollers to make decisions, and actuators to interact with the physical environment in which their design requirements vary depending on functionality, power, timing, and hardware constraints

Main txtbook example with a computer controller hot plate:
- **Input**: Temperature control knob (desired temp) and temp sensor (actual temp)
- **Processing**: MCU reads inputs and calculates the difference between the desired and actual temps and then determines how to adjust the heating element
- **Outputs**: MCU sends an on/off signal to control the heating element
- **Driver circuit**: Amplifies or switches the MCU's low-power output signal to control the higher power heating element
- **Power supply**: Converts the higher input voltage to the lower voltage required by the MCU

Other examples from the txtbook:
- quadcopter:
	- translates wireless user commands into individual moto speed commands
	- uses accelerometers to measure accerleation along three axes
	- uses gyroscopes to measure rotation (roll, pitch, and yaw)
	- requires rapid processing and adjustments to maintain stability
- refridgerator:
	- monitors and regulates temp
	- processes user temp settings
	- controls lighting, ice production, and water dispensing
	- provides open door alerts and filters replacement notifications

### Hardware Inside
Embedded systems consist of more than just a microcontroller

Example from quadcopter:
- [[Defintions and Terms#^0b3453|Printed circuit board (PCB)]] that has the MCU and acceleration & rotation sensors
- Corners of PCB have 4 [[Defintions and Terms#^88c3e6|light-emitting diodes (LEDs)]] and wires to the 4 motors

Embedded system hardware completely depends on the application's requirements
## Typical Embedded Systems Software Operations
To do work, embedded systems perform one or more types of operations:
- **Closed-loop control**: controlling an output variable based on one or more input measurements
	- there are more sophisticated control methods that consider the size of the error (desired value - actual measured value), how quickly it's changing, and how long it has lasted
- **Sequencing**: controlling an output through a sequence of steps
- **Signal Conditioning and Process**: used to average together multiple sensor readings or filter out noise from motors or other devices
- **Communications and Networking:** allow the device to interact with subsystems or other systems

## Embedded System Attributes
What impacts they have on software & hardware and the different design approaches & decisions they lead to
### Interfacing with I/O
