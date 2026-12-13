// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__LoadSubUI (HUDBattle_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x16f80c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::LoadSubUI(HUDBattle *__this,int type,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  NormalCoopHUDBattle *__this_00;
  UserState *pUVar3;
  GameMode *pGVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (cRam00e6308b == '\0') {
    func_0x00b9583c(0x151f);
    cRam00e6308b = '\x01';
  }
  if (6 < (uint)type) {
    type = -3;
  }
  switch(type) {
  case 0:
    uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar6 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar6 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = pGVar2->gameMode;
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = __this->mUserState;
    iVar5 = pGVar4-><TypeOfNetwork>k__BackingField;
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar5 == 0) {
      bVar1 = UserState::GetStage(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
        pUVar3 = __this->mUserState;
        if (pUVar3 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UserState::GetSubStage(pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if ((uint)bVar1 == *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) - 1U)
        goto code_r0x0017facc;
      }
    }
    else {
      bVar1 = UserState::GetNetStage(pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
code_r0x0017facc:
        __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e654f4);
        SurvivalCoopHUDBattle::_ctor((SurvivalCoopHUDBattle *)__this_00,(void *)0x0);
        break;
      }
    }
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e654f8);
    NormalCoopHUDBattle::_ctor(__this_00,(void *)0x0);
    break;
  case 1:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e654fc);
    TDMVersusHUDBattle::_ctor((TDMVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  case 2:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e65500);
    CTFVersusHUDBattle::_ctor((CTFVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  case 3:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e65504);
    FFAVersusHUDBattle::_ctor((FFAVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  case 4:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e65508);
    LLVersusHUDBattle::_ctor((LLVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  case 5:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e6550c);
    VIPVersusHUDBattle::_ctor((VIPVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  case 6:
    __this_00 = (NormalCoopHUDBattle *)func_0x00bcd2dc(_DAT_00e65510);
    CMIVersusHUDBattle::_ctor((CMIVersusHUDBattle *)__this_00,(void *)0x0);
    break;
  default:
    goto LAB_0017fb20;
  }
  if (__this_00 != (NormalCoopHUDBattle *)0x0) {
    __this->mNextGameSubUI = (GameSubUI *)__this_00;
  }
LAB_0017fb20:
  return;
}
