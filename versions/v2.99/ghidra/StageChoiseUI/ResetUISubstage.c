// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__ResetUISubstage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x113b98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUISubstage(StageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar4;
  void *pvVar5;
  UIClickButton *__this_02;
  int iVar6;
  UIControl *pUVar7;
  UIImage *pUVar8;
  uint uVar9;
  UnitUI *ui;
  UIButtonBase *pUVar10;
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
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_26 [12];
  void *apvStack_34 [4];
  
  if (cRam00e62f3f == '\0') {
    func_0x00b9583c(0x273e);
    cRam00e62f3f = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar2->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = __this->stageIdx;
  ui = *(UnitUI **)((int)pvVar4 + 0x1c);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)(uint)bVar1) {
    uVar9 = 0;
    while( true ) {
      pvVar4 = __this->subStageBtn;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar9) break;
      pvVar4 = __this->subStageBtn;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar7 = *(UIControl **)((int)pvVar4 + uVar9 * 4 + 0x10);
      if (pUVar7 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      uVar9 = uVar9 + 1;
    }
    pUVar8 = __this->selectSubStageImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    pUVar8->m_Visible = false;
    return;
  }
  uVar9 = 0;
  while( true ) {
    pvVar4 = __this->subStageBtn;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar9) break;
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect((UnitUI *)apvStack_34,(int)ui,0,0,(void *)(uVar9 + 0xc));
    pvVar4 = apvStack_34[0];
    uVar3 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    value.m_XMin = (float)func_0x00bd28a4(uVar3,2);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00ba83b8();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    bVar1 = __this->stageIdx;
    if (__this_01 == (UserState *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    bVar1 = UserState::GetStageState(__this_01,(uint)bVar1,uVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00ba83b8();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    pvVar5 = __this->subStageBtn;
    iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
    if (pvVar5 == (void *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      value.m_XMin = (float)func_0x00bbf534(uVar3,0);
      value.m_YMin = (float)extraout_var_05._0_4_;
      value.m_Width = (float)extraout_var_05._4_4_;
      value.m_Height = (float)extraout_var_05._8_4_;
    }
    pUVar10 = *(UIButtonBase **)((int)pvVar5 + uVar9 * 4 + 0x10);
    if (uVar9 == iVar6 - 1U) {
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_06._0_4_;
        value.m_Width = (float)extraout_var_06._4_4_;
        value.m_Height = (float)extraout_var_06._8_4_;
      }
      iVar6 = uVar9 + 1;
      UIButtonBase::SetTexture(pUVar10,0,ui,iVar6,1,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_07._0_4_;
        value.m_Width = (float)extraout_var_07._4_4_;
        value.m_Height = (float)extraout_var_07._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_08._0_4_;
        value.m_Width = (float)extraout_var_08._4_4_;
        value.m_Height = (float)extraout_var_08._8_4_;
      }
      pUVar10 = *(UIButtonBase **)((int)pvVar5 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_09._0_4_;
        value.m_Width = (float)extraout_var_09._4_4_;
        value.m_Height = (float)extraout_var_09._8_4_;
      }
      UIButtonBase::SetTexture(pUVar10,1,ui,iVar6,0,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_10._0_4_;
        value.m_Width = (float)extraout_var_10._4_4_;
        value.m_Height = (float)extraout_var_10._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_11._0_4_;
        value.m_Width = (float)extraout_var_11._4_4_;
        value.m_Height = (float)extraout_var_11._8_4_;
      }
      pUVar10 = *(UIButtonBase **)((int)pvVar5 + uVar9 * 4 + 0x10);
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_12._0_4_;
        value.m_Width = (float)extraout_var_12._4_4_;
        value.m_Height = (float)extraout_var_12._8_4_;
      }
      UIButtonBase::SetTexture(pUVar10,2,ui,iVar6,2,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_13._0_4_;
        value.m_Width = (float)extraout_var_13._4_4_;
        value.m_Height = (float)extraout_var_13._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_14._0_4_;
        value.m_Width = (float)extraout_var_14._4_4_;
        value.m_Height = (float)extraout_var_14._8_4_;
      }
      __this_02 = *(UIClickButton **)((int)pvVar5 + uVar9 * 4 + 0x10);
    }
    else {
      if (((*(byte *)(_DAT_00e65af4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af4 + 0x60) == 0)) {
        value.m_XMin = (float)func_0x00ba83b8();
        value.m_YMin = (float)extraout_var_15._0_4_;
        value.m_Width = (float)extraout_var_15._4_4_;
        value.m_Height = (float)extraout_var_15._8_4_;
      }
      pvVar5 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 8);
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_16._0_4_;
        value.m_Width = (float)extraout_var_16._4_4_;
        value.m_Height = (float)extraout_var_16._8_4_;
      }
      iVar6 = uVar9 + 1;
      UIButtonBase::SetTexture(pUVar10,0,ui,iVar6,pvVar5,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_17._0_4_;
        value.m_Width = (float)extraout_var_17._4_4_;
        value.m_Height = (float)extraout_var_17._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_18._0_4_;
        value.m_Width = (float)extraout_var_18._4_4_;
        value.m_Height = (float)extraout_var_18._8_4_;
      }
      pUVar10 = *(UIButtonBase **)((int)pvVar5 + uVar9 * 4 + 0x10);
      pvVar5 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 0xc);
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_19._0_4_;
        value.m_Width = (float)extraout_var_19._4_4_;
        value.m_Height = (float)extraout_var_19._8_4_;
      }
      UIButtonBase::SetTexture(pUVar10,1,ui,iVar6,pvVar5,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_20._0_4_;
        value.m_Width = (float)extraout_var_20._4_4_;
        value.m_Height = (float)extraout_var_20._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_21._0_4_;
        value.m_Width = (float)extraout_var_21._4_4_;
        value.m_Height = (float)extraout_var_21._8_4_;
      }
      pUVar10 = *(UIButtonBase **)((int)pvVar5 + uVar9 * 4 + 0x10);
      pvVar5 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 4);
      if (pUVar10 == (UIButtonBase *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_22._0_4_;
        value.m_Width = (float)extraout_var_22._4_4_;
        value.m_Height = (float)extraout_var_22._8_4_;
      }
      UIButtonBase::SetTexture(pUVar10,2,ui,iVar6,pvVar5,(void *)0x0);
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_23._0_4_;
        value.m_Width = (float)extraout_var_23._4_4_;
        value.m_Height = (float)extraout_var_23._8_4_;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        value.m_XMin = (float)func_0x00bbf534(uVar3,0);
        value.m_YMin = (float)extraout_var_24._0_4_;
        value.m_Width = (float)extraout_var_24._4_4_;
        value.m_Height = (float)extraout_var_24._8_4_;
      }
      __this_02 = *(UIClickButton **)((int)pvVar5 + uVar9 * 4 + 0x10);
    }
    if (__this_02 == (UIClickButton *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_25._0_4_;
      value.m_Width = (float)extraout_var_25._4_4_;
      value.m_Height = (float)extraout_var_25._8_4_;
    }
    UIClickButton::set_Rect(__this_02,value,pvVar4);
    pvVar4 = __this->subStageBtn;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar7 = *(UIControl **)((int)pvVar4 + uVar9 * 4 + 0x10);
    if (pUVar7 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable(pUVar7,bVar1 == 1,(void *)0x0);
    pvVar4 = __this->subStageBtn;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar7 = *(UIControl **)((int)pvVar4 + uVar9 * 4 + 0x10);
    if (pUVar7 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar7,true,(void *)0x0);
    uVar9 = uVar9 + 1;
  }
  bVar1 = __this->subStageIdx;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e6504c + 0x60) != 0)) {
    uVar9 = (uint)bVar1;
  }
  else {
    func_0x00ba83b8();
    uVar9 = (uint)__this->subStageIdx;
  }
  pUVar8 = __this->selectSubStageImg;
  if ((uint)bVar1 == *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) - 1U) {
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::SetTexture(pUVar8,ui,uVar9 + 1,0,(void *)0x0);
  }
  else {
    if (((*(byte *)(_DAT_00e65af4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 0xc);
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::SetTexture(pUVar8,ui,uVar9 + 1,pvVar4,(void *)0x0);
  }
  pvVar4 = __this->subStageBtn;
  pUVar8 = __this->selectSubStageImg;
  bVar1 = __this->subStageIdx;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar4 = *(void **)((int)pvVar4 + (uint)bVar1 * 4 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIClickButton::get_Rect((UIClickButton *)apvStack_34,pvVar4);
  if (pUVar8 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_26._0_4_;
    value_00.m_Width = (float)extraout_var_26._4_4_;
    value_00.m_Height = (float)extraout_var_26._8_4_;
  }
  UIImage::set_Rect(pUVar8,value_00,apvStack_34[0]);
  pUVar8 = __this->selectSubStageImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
  return;
}
