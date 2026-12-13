// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__UpdateWinValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5bf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateWinValue(VersusBattleHUD *__this,void *method)

{
  short sVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  Lobby *pLVar4;
  VSClock *pVVar5;
  int iVar6;
  System_String *pSVar7;
  System_String *str2;
  void *pvVar8;
  UnitUI *ui;
  uint uVar9;
  UINumeric *__this_00;
  int iStack_28;
  int iStack_24;
  
  if (cRam00e728d3 == '\0') {
    func_0x00b9583c(0x311b);
    cRam00e728d3 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar2->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar8 + 0x10);
  if (ui != (UnitUI *)0x0) {
    if (__this->mShowClock == false) {
                    /* WARNING: Could not recover jumptable at 0x002d5e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)__this->klass + 0x15c))(__this,*(undefined4 *)((int)__this->klass + 0x160));
      return;
    }
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0);
    if (pVVar5 == (VSClock *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = __this->mWinValueNumeric;
    uVar9 = sVar1 * 0x3c - ((int)pVVar5->currentTime + 1);
    if (pVVar5->currentTime < 0.5) {
      uVar9 = sVar1 * 0x3c;
    }
    if ((int)uVar9 < 0) {
      uVar9 = 0;
    }
    iVar6 = (int)(((ulonglong)uVar9 << 0x20) + (longlong)(int)uVar9 * -0x77777777 >> 0x20);
    iVar6 = (iVar6 >> 5) - (iVar6 >> 0x1f);
    iStack_24 = iVar6;
    pvVar8 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar8,(void *)0x0);
    iStack_28 = uVar9 + iVar6 * -0x3c;
    pvVar8 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    str2 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar8,(void *)0x0);
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e6c454,str2,(void *)0x0);
    if (__this_00 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(__this_00,ui,5,pSVar7,(void *)0x0);
  }
  return;
}
