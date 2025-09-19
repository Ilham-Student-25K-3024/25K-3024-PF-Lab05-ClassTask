#include<stdio.h>
int main(){
	int device,symptom_code,advice;
	printf("Enter device:1.Laptop 2.Smartphone 3.Router");
	scanf("%d",&device);
	switch(device){
		case 1:
			printf("\nEnter symptom code. 10 for wont turn on. 11 for overheating. 12 for slow performance");
			scanf("%d",&symptom_code);
			switch(symptom_code){
				case 10:
					printf("\nCheck power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
					break;
				case 11:
					printf("\nClean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
					break;
				case 12:
					printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
					break;
				default:
					printf("Invalid Input\n");
					
			}break;
		case 2:
			printf("\nEnter symptom code. 20 for battery drains fast. 21 for No Signal. 22 for Touchscreen Unresponsive");
			scanf("%d",&symptom_code);
			switch(symptom_code){
				case 20:
					printf("\nRun battery calibration tool heck for backgroundapps. Reduce screen brightness. Disable unnecessary connectivity features.");
					break;
				case 21:
					printf("\nCheck SIM card and network settings. Toggle airplane mode. Update carrier settings.Check for network outages.");
					break;
				case 22:
					printf("\nPerform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
					break;
				default:
					printf("Invalid Input\n");
					
			}break;
		case 3:
			printf("\nEnter symptom code. 30 for No internet connection. 31 for Wifi Signal weak. 32 for Device cant connect");
			scanf("%d",&symptom_code);
			switch(symptom_code){
				case 30:
					printf("\nCheck ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
					break;
				case 31:
					printf("\nReposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
					break;
				case 32:
					printf("\nCheck MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
					break;
				default:
					printf("Invalid Input\n");
					
			}break;
	return 0;
}}
