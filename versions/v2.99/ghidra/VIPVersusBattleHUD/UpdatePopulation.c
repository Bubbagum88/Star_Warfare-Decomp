// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusBattleHUD__UpdatePopulation (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c9f78

/* WARNING: Removing unreachable block (ram,0x002da1a0) */
/* WARNING: Removing unreachable block (ram,0x002da1a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdatePopulation(VIPVersusBattleHUD *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar4;
  Player *player;
  void *pvVar5;
  Player *__this_02;
  UIImage *pUVar6;
  uint uVar7;
  UnitUI *ui;
  int iVar8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e728df == '\0') {
    func_0x00b9583c(0x3132);
    cRam00e728df = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar5 + 0x10);
  if (ui != (UnitUI *)0x0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = 0;
    pvVar5 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar5);
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    iStack_4c = 1;
    while (iVar4 = func_0x0097fc68(&uStack_38,_DAT_00e68928), iVar4 != 0) {
      player = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
      if (player != (Player *)0x0) {
        __this_02 = __this->player;
        if (__this_02 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::IsSameTeam(__this_02,player,(void *)0x0);
        if (bVar1) {
          iStack_4c = iStack_4c + 1;
        }
        else {
          iVar8 = iVar8 + 1;
        }
      }
    }
    value.m_XMin = (float)func_0x0097fc48(&uStack_38,_DAT_00e6892c);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    pUVar6 = __this->mLeftPopulationImage;
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::SetTexture(pUVar6,ui,9,iStack_4c + 5,(void *)0x0);
    pUVar6 = __this->mRightPopulationImage;
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    UIImage::SetTexture(pUVar6,ui,9,iVar8,(void *)0x0);
    pUVar6 = __this->mLeftPopulationImage;
    pvVar5 = (void *)(__this->mLeftPopulationRect).m_XMin;
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar6,value,pvVar5);
    pUVar6 = __this->mRightPopulationImage;
    pvVar5 = (void *)(__this->mRightPopulationRect).m_XMin;
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    UIImage::set_Rect(pUVar6,value,pvVar5);
    pUVar6 = __this->mLeftPopulationImage;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00ba83b8();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
    }
    uVar7 = __this->mMyTeamName;
    iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar8 == 0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_05._0_4_;
      value.m_Width = (float)extraout_var_05._4_4_;
      value.m_Height = (float)extraout_var_05._8_4_;
    }
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_06._0_4_;
      value.m_Width = (float)extraout_var_06._4_4_;
      value.m_Height = (float)extraout_var_06._8_4_;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      uVar3 = func_0x00bc04b4();
      value.m_XMin = (float)func_0x00bbf534(uVar3,0);
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
    }
    UIImage::SetColor(pUVar6,(UnityEngine_Color)value,*(void **)(iVar8 + uVar7 * 0x10 + 0x10));
    pUVar6 = __this->mRightPopulationImage;
    uVar7 = __this->mOppositeTeamName;
    iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar8 == 0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_08._0_4_;
      value.m_Width = (float)extraout_var_08._4_4_;
      value.m_Height = (float)extraout_var_08._8_4_;
    }
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_09._0_4_;
      value.m_Width = (float)extraout_var_09._4_4_;
      value.m_Height = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      uVar3 = func_0x00bc04b4();
      value.m_XMin = (float)func_0x00bbf534(uVar3,0);
      value.m_YMin = (float)extraout_var_10._0_4_;
      value.m_Width = (float)extraout_var_10._4_4_;
      value.m_Height = (float)extraout_var_10._8_4_;
    }
    UIImage::SetColor(pUVar6,(UnityEngine_Color)value,*(void **)(iVar8 + uVar7 * 0x10 + 0x10));
  }
  return;
}
