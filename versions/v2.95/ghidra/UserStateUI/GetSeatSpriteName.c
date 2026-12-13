// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UserStateUI__GetSeatSpriteName (UserStateUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x23a650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserStateUI::GetSeatSpriteName(UserStateUI *__this,int seatID,void *method)

{
  undefined4 uVar1;
  void *arg1;
  System_String *pSVar2;
  int iStack_18;
  
  if (cRam0141ea48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x544);
    cRam0141ea48 = '\x01';
    *(undefined4 *)PTR_DAT_0127f648 = uVar1;
  }
  iStack_18 = seatID + 1;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f648,arg1,(void *)0x0);
  return pSVar2;
}
