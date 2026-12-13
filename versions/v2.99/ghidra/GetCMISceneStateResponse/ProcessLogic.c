// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetCMISceneStateResponse__ProcessLogic (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1624f4

/* WARNING: Removing unreachable block (ram,0x001694f8) */
/* WARNING: Removing unreachable block (ram,0x00169500) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::ProcessLogic(GetCMISceneStateResponse *__this,void *method)

{
  CMIGift *gift;
  LocalPlayer *pLVar1;
  LocalPlayer *pLVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  void *method_00;
  void *method_01;
  GameWorld *__this_00;
  VSBattleInformation *pVVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uStackY_28;
  undefined4 uStackY_24;
  void *in_stack_ffffffe4;
  
  if (cRam00e63049 == '\0') {
    func_0x00b9583c(0x1341);
    cRam00e63049 = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar8 = func_0x00ba83b8();
  }
  pLVar1 = (LocalPlayer *)GameApp::GetInstance((void *)uVar8,(void *)(uVar8 >> 0x20));
  pLVar2 = pLVar1;
  if (pLVar1 == (LocalPlayer *)0x0) {
    pLVar2 = (LocalPlayer *)func_0x00bbf674();
  }
  __this_00 = (GameWorld *)pLVar1->playerObj;
  if (__this_00 != (GameWorld *)0x0) {
    pLVar2 = __this_00->player;
  }
  if (__this_00 == (GameWorld *)0x0 || pLVar2 == (LocalPlayer *)0x0) {
    return;
  }
  if ((__this_00-><BattleInfo>k__BackingField != (VSBattleInformation *)0x0) &&
     (pvVar3 = VSBattleInformation::get_TeamScores
                         (__this_00-><BattleInfo>k__BackingField,(void *)0x0), pvVar3 != (void *)0x0
     )) {
    pVVar6 = __this_00-><BattleInfo>k__BackingField;
    if (pVVar6 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar6,(void *)0x0);
    iVar7 = __this->m_blueScore;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(int *)((int)pvVar3 + 0x10) = iVar7;
    pVVar6 = __this_00-><BattleInfo>k__BackingField;
    if (pVVar6 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar6,(void *)0x0);
    iVar7 = __this->m_redScore;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(int *)((int)pvVar3 + 0x14) = iVar7;
  }
  iVar7 = __this->m_hpSmall;
  if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  **(int **)(_DAT_00e6510c + 0x50) = iVar7;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 4) = __this->m_hpMiddle;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 8) = __this->m_hpLarge;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0xc) = __this->m_hpRandom;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x10) = (int)__this->m_scoreSmall;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x14) = (int)__this->m_scoreMiddle;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x18) = (int)__this->m_scoreLarge;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x1c) = (int)__this->m_scoreRandomPositive;
  *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x20) = (int)__this->m_scoreRandomNegative;
  uVar5._0_1_ = __this->m_specialGiftType;
  uVar5._1_1_ = __this->field_0x35;
  uVar5._2_2_ = __this->m_specialGiftId;
  GameWorld::SetCMISpecialGift
            (__this_00,uVar5 & 0xff,uVar5._2_2_,
             (*(uint *)&__this->m_specialGiftActive & 0xffff) == 1,
             (byte)(*(uint *)&__this->m_specialGiftActive >> 0x10),in_stack_ffffffe4);
  method_00 = __this->m_gifts;
  pvVar3 = method_00;
  if (cRam00e63024 == '\0') {
    func_0x00b9583c(0x1316);
    pvVar3 = (void *)0x1;
    cRam00e63024 = '\x01';
  }
  uStackY_24 = 0;
  uStackY_28 = 0;
  GameWorld::DestroyGifts(__this_00,pvVar3);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStackY_28,method_00);
  while (iVar7 = func_0x0097fc68(&uStackY_28,_DAT_00e6893c), iVar7 != 0) {
    gift = (CMIGift *)func_0x0097fd2c(&uStackY_28,_DAT_00e68938);
    GameWorld::CreateCMIGift(__this_00,gift,method_01);
  }
  func_0x0097fc48(&uStackY_28,_DAT_00e68940);
  return;
}
