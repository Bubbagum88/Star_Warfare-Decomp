// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__SetVisible (DeviceConsole_o* __this, bool visible, const MethodInfo* method);
// RVA 0x3567e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::SetVisible(DeviceConsole *__this,bool visible,void *method)

{
  undefined4 unaff_r7;
  
  *(undefined4 *)((int)method + 0x24) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
