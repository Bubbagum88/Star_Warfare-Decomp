// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UserStateUI__GetSeatSpriteName (UserStateUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x2c197c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserStateUI::GetSeatSpriteName(UserStateUI *__this,int seatID,void *method)

{
  void *arg1;
  System_String *pSVar1;
  int iStack_14;
  
  if (cRam00e728b6 == '\0') {
    func_0x00b9583c(0x304d);
    cRam00e728b6 = '\x01';
  }
  iStack_14 = seatID + 1;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Concat((void *)0x0,_DAT_00e72188,arg1,(void *)0x0);
  return pSVar1;
}
