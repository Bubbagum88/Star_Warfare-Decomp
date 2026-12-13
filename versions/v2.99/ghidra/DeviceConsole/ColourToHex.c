// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* DeviceConsole__ColourToHex (DeviceConsole_o* __this, UnityEngine_Color32_o color, const MethodInfo* method);
// RVA 0x35775c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
DeviceConsole::ColourToHex(DeviceConsole *__this,UnityEngine_Color32 color,void *method)

{
  int in_r3;
  
  __this->klass = __this;
  *(UnityEngine_Color32 *)(in_r3 + 0x68) = color;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
