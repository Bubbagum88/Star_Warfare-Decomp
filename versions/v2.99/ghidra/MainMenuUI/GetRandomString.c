// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MainMenuUI__GetRandomString (MainMenuUI_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x283b98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::GetRandomString(MainMenuUI *__this,int length,void *method)

{
  int iVar1;
  void *pvVar2;
  System_String *arg0;
  void *arg0_00;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if (cRam00e72777 == '\0') {
    func_0x00b9583c(0x19fa);
    cRam00e72777 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  arg0_00 = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  iVar1 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  uStack_22 = (undefined2)iVar1;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_22);
  arg0 = System.String::Concat((void *)0x0,arg0_00,pvVar2,(void *)0x0);
  if (0 < length) {
    do {
      iVar1 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      uStack_24 = (undefined2)iVar1;
      pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_24);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      arg0 = System.String::Concat((void *)0x0,arg0,pvVar2,(void *)0x0);
      length = length + -1;
    } while (length != 0);
  }
  return arg0;
}
