// GameUIScript.<Start>c__Iterator14 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GameUIScript__Start_c__Iterator14__MoveNext (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIScript.<Start>c__Iterator14::MoveNext(void *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  GameApp *__this_00;
  NetworkManager *pNVar3;
  int iVar4;
  float in_s0;
  float extraout_s0;
  undefined4 uStack_14;
  
  if (cRam0141e694 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e694 = '\x01';
    in_s0 = extraout_s0;
  }
  iVar4 = *(int *)((int)__this + 8);
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  if (iVar4 == 1) {
    *(undefined4 *)((int)__this + 8) = 0xffffffff;
  }
  else if (iVar4 == 0) {
    iVar4 = *(int *)((int)__this + 0x10);
    pTVar2 = (Timer *)0x0;
    if (iVar4 != 0) {
      pTVar2 = *(Timer **)(iVar4 + 0x30);
    }
    if (iVar4 != 0 && pTVar2 != (Timer *)0x0) {
      Timer::SetTimer(pTVar2,in_s0,false,(void *)0x0);
      iVar4 = *(int *)((int)__this + 0x10);
      pTVar2 = (Timer *)0x0;
      if (iVar4 != 0) {
        pTVar2 = *(Timer **)(iVar4 + 0x30);
      }
      if (iVar4 != 0 && pTVar2 != (Timer *)0x0) {
        Timer::Do(pTVar2,(void *)0x0);
        iVar4 = *(int *)((int)__this + 0x10);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_00 != (GameApp *)0x0) &&
           (pNVar3 = GameApp::GetNetworkManager(__this_00,(void *)0x0), iVar4 != 0)) {
          *(NetworkManager **)(iVar4 + 0x10) = pNVar3;
          uStack_14 = 1;
          uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
          *(undefined4 *)((int)__this + 8) = 1;
          *(undefined4 *)((int)__this + 0xc) = uVar1;
          return true;
        }
      }
    }
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    return SUB41(iVar4,0);
  }
  return false;
}
