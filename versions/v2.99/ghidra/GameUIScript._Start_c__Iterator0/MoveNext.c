// GameUIScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameUIScript__Start_c__Iterator0__MoveNext (GameUIScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x158c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  GameApp *pGVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  Timer *pTVar6;
  NetworkManager *pNVar7;
  float in_s0;
  ulonglong uVar8;
  undefined4 uStack_1c;
  
  if (cRam00e6301f == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2b79);
    cRam00e6301f = '\x01';
  }
  iVar4 = *(int *)((int)__this + 0x14);
  iVar3 = 0;
  bVar5 = false;
  *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  if (iVar4 == 1) {
    iVar3 = 4;
  }
  if (iVar4 == 0) {
    iVar3 = 3;
  }
  if (iVar3 == 4) {
    *(undefined4 *)((int)__this + 0x14) = 0xffffffff;
  }
  else if (iVar3 == 3) {
    iVar3 = *(int *)((int)__this + 8);
    if (iVar3 == 0) {
      in_s0 = (float)func_0x00bbf674();
    }
    pTVar6 = *(Timer **)(iVar3 + 0x2c);
    if (pTVar6 == (Timer *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar6,in_s0,false,(void *)0x0);
    iVar3 = *(int *)((int)__this + 8);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    pTVar6 = *(Timer **)(iVar3 + 0x2c);
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar6,(void *)0x0);
    iVar3 = *(int *)((int)__this + 8);
    uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar8 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar8 = func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)uVar8,(void *)(uVar8 >> 0x20));
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = pGVar1->networkMgr;
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    *(NetworkManager **)(iVar3 + 0xc) = pNVar7;
    uStack_1c = 1;
    uVar2 = func_0x00bcd24c(_DAT_00e635dc,&uStack_1c);
    *(undefined4 *)((int)__this + 0xc) = uVar2;
    bVar5 = true;
    if (*(char *)((int)__this + 0x10) == '\0') {
      *(undefined4 *)((int)__this + 0x14) = 1;
    }
  }
  return bVar5;
}
