// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* DeviceConsole__ColourToHex (DeviceConsole_o* __this, UnityEngine_Color32_o color, const MethodInfo* method);
// RVA 0x35775c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
DeviceConsole::ColourToHex(DeviceConsole *__this,UnityEngine_Color32 color,void *method)

{
  System_String *pSVar1;
  System_String *str1;
  System_String *str2;
  UnityEngine_Color32 UStack_24;
  
  UStack_24 = color;
  if (cRam00e72af5 == '\0') {
    func_0x00b9583c(0xc9a);
    cRam00e72af5 = '\x01';
  }
  pSVar1 = (System_String *)func_0x0075cff0(&UStack_24,_DAT_00e6bc98,0);
  str1 = (System_String *)func_0x0075cff0((uint)&UStack_24 | 1,_DAT_00e6bc98,0);
  str2 = (System_String *)func_0x0075cff0((uint)&UStack_24 | 2,_DAT_00e6bc98,0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Concat((void *)0x0,pSVar1,str1,str2,(void *)0x0);
  return pSVar1;
}
