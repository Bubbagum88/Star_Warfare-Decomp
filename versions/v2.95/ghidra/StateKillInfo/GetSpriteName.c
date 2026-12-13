// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* StateKillInfo__GetSpriteName (StateKillInfo_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x230758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetSpriteName(StateKillInfo *__this,int id,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  void *arg1;
  System_String *pSVar3;
  int iStack_18;
  
  if (cRam0141e940 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar1;
    uVar1 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar1;
  }
  if (id == 10) {
    ppuVar2 = &PTR_DAT_0127f250;
  }
  else if (id == 9) {
    ppuVar2 = &PTR_DAT_0127f24c;
  }
  else {
    if (id != 8) {
      iStack_18 = id + 1;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f254,arg1,(void *)0x0);
      return pSVar3;
    }
    ppuVar2 = &PTR_DAT_0127f248;
  }
  return *(System_String **)*ppuVar2;
}
