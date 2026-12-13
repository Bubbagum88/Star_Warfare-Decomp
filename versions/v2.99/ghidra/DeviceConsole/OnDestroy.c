// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnDestroy (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35691c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnDestroy(DeviceConsole *__this,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe594500c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
