// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__DestroyLogs (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x357844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00367552) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::DestroyLogs(DeviceConsole *__this,void *method)

{
  undefined4 *in_r2;
  
  software_hlt(0x28);
  *in_r2 = 0xeb215d4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
