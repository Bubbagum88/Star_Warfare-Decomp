// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__SetRiviveRemainingTimes (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2cf598

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::SetRiviveRemainingTimes(WaitVSRebirthHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  System_String *str2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar5;
  void *extraout_r1_04;
  UINumeric *__this_00;
  void *pvVar6;
  UnitUI *ui;
  UserState *pUVar7;
  int iVar8;
  int iVar9;
  int iStack_24;
  
  if (cRam00e728f8 == '\0') {
    func_0x00b9583c(0x3152);
    cRam00e728f8 = '\x01';
  }
  iStack_24 = 0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar5 = extraout_r1;
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r1_00;
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r1_01;
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    pvVar5 = extraout_r1_02;
  }
  ui = *(UnitUI **)((int)pvVar6 + 0x54);
  if (ui != (UnitUI *)0x0) {
    pUVar7 = __this->mUserState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r1_03;
    }
    iVar3 = UserState::GetMithril(pUVar7,pvVar5);
    if (0 < iVar3) {
      pvVar5 = (void *)__this->mUsedRiviveTimes;
      if ((int)pvVar5 < __this->mMaxRiviveTimes) {
        pUVar7 = __this->mUserState;
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
          pvVar5 = extraout_r1_04;
        }
        iVar3 = UserState::GetMithril(pUVar7,pvVar5);
        iVar9 = __this->mMaxRiviveTimes;
        iVar8 = __this->mUsedRiviveTimes;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iStack_24 = UnityEngine.Mathf::Min((void *)0x0,iVar3,iVar9 - iVar8,(void *)0x0);
        pSVar4 = (System_String *)func_0x00891a7c(&iStack_24,0);
        str2 = (System_String *)func_0x00891a7c(&__this->mMaxRiviveTimes,0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e6c5c8,str2,(void *)0x0);
        __this_00 = __this->mRemainingTimesNumeric;
        if (__this_00 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(__this_00,ui,0,pSVar4,(void *)0x0);
      }
    }
  }
  return;
}
