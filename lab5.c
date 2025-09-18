#include <stdio.h>

int main(){
	int deviceType,symptom;
	printf("Enter the Device Type(1-3): \n1. Laptop\n2. Smartphone\n3. Router\nYour Choice: ");
	scanf("%d",&deviceType);
	switch(deviceType){
		case 1:
			printf("Enter the symptom code(10-12):\n10 for \"Wont turn on\"\n11 for \"Overheating\"\n12 for \"Slow Performance\"\nYour Choice: ");
			scanf("%d",&symptom);
			switch(symptom){
				case 10: 
				printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
				break;
				case 11:
				printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
				break;
				case 12:
				printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
				break;
				default:
				printf("Incorrect symptom code");
			}
		break;
		case 2:
			printf("Enter the symptom code(20-22):\n20 for \"Battery drains fast\"\n21 for \"No signal\"\n22 for \"Touchscreen unresponsive\"\nYour Choice: ");
			scanf("%d",&symptom);
			switch(symptom){
				case 20: 
				printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
				break;
				case 21:
				printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;
				case 22:
				printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
				break;
				default:
				printf("Incorrect symptom code");
			}
		break;
		case 3:
			printf("Enter the symptom code(30-32):\n30 for \"No internet connection\"\n31 for \"Wi-Fi signal weak\"\n32 for \"Device cant connect\"\nYour Choice: ");
			scanf("%d",&symptom);
			switch(symptom){
				case 30: 
				printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
				case 31:
				printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;
				case 32:
				printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
				break;
				default:
				printf("Incorrect symptom code");
			
				}
		break;
		default:
			printf("Incorrect Device Type");
			
			
	}
	return 0;
}
