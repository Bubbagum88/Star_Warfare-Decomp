// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD___ctor (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::_ctor(VersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *pTVar3;
  void *__this_00;
  int iVar4;
  
  if (cRam0141e7ac == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar4;
    cRam0141e7ac = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141e6ac == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3cf);
    *(undefined4 *)PTR_DAT_0127ee34 = uVar2;
    uVar2 = func_0x00e8e864(0x800001ee);
    *(undefined4 *)PTR_DAT_0127ee14 = uVar2;
    cRam0141e6ac = '\x01';
  }
  puVar1 = PTR_DAT_0127ccb4;
  pTVar3 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->aimTimer = pTVar3;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee34);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee14);
  __this->skillLst = __this_00;
  pTVar3 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->timer = pTVar3;
  __this->adaptived = true;
  __this->vsFrameIdx = 6;
  return;
}
