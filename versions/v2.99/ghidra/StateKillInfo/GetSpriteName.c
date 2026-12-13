// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* StateKillInfo__GetSpriteName (StateKillInfo_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x11d9e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetSpriteName(StateKillInfo *__this,int id,void *method)

{
  void *arg1;
  System_String *pSVar1;
  int iStack_14;
  
  if (cRam00e62f6b == '\0') {
    func_0x00b9583c(0x2774);
    cRam00e62f6b = '\x01';
  }
  if (id == 10) {
    pSVar1 = _DAT_00e71c0c;
  }
  else if (id == 9) {
    pSVar1 = _DAT_00e71c08;
  }
  else if (id == 8) {
    pSVar1 = _DAT_00e71c04;
  }
  else {
    iStack_14 = id + 1;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar1 = System.String::Concat((void *)0x0,_DAT_00e6c870,arg1,(void *)0x0);
  }
  return pSVar1;
}
