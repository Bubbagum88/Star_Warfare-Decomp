// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__OnGUI (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x394fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::OnGUI(RefuelUI *__this,void *method)

{
  UnityEngine_Rect position;
  undefined8 uVar1;
  bool bVar2;
  uint uVar3;
  UnityEngine_RectOffset *pUVar4;
  int iVar5;
  GameApp *__this_00;
  UserState *__this_01;
  int max;
  RefuelUI *__this_02;
  void *extraout_r1;
  void *method_00;
  UIStateManager *pUVar6;
  UnityEngine_GUIStyle *pUVar7;
  UISliderCustomize *pUVar8;
  void *pvVar9;
  System_String *replacement;
  System_String *pSVar10;
  float fVar11;
  uint in_fpscr;
  float extraout_s0;
  void *extraout_s0_00;
  void *method_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined1 in_register_00000304 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  float fVar12;
  
  uVar3 = (uint)bRam00e72bac;
  if (uVar3 == 0) {
    func_0x00b9583c(0x2238);
    in_register_00000304._4_8_ = extraout_d1;
    in_register_00000304._0_4_ = extraout_s1;
    uVar3 = 0xacdbac;
    method = (void *)0x1;
    bRam00e72bac = 1;
  }
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    uVar3 = func_0x00bbf674(uVar3,method);
    in_register_00000304._4_8_ = extraout_d1_00;
    in_register_00000304._0_4_ = extraout_s1_00;
    method = extraout_r1;
  }
  pUVar7 = pUVar6->txtStyle;
  if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
    func_0x00bbf674(uVar3,method);
    in_register_00000304._4_8_ = extraout_d1_01;
    in_register_00000304._0_4_ = extraout_s1_01;
  }
  pUVar4 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
    in_register_00000304._4_8_ = extraout_d1_02;
    in_register_00000304._0_4_ = extraout_s1_02;
  }
  iVar5 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1c,(void *)0x0);
  if (pUVar4 == (UnityEngine_RectOffset *)0x0) {
    func_0x00bbf674();
    in_register_00000304._4_8_ = extraout_d1_03;
    in_register_00000304._0_4_ = extraout_s1_03;
  }
  UnityEngine.RectOffset::set_right(pUVar4,iVar5,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
    in_register_00000304._4_8_ = extraout_d1_04;
    in_register_00000304._0_4_ = extraout_s1_04;
  }
  pUVar7 = pUVar6->txtStyle;
  if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
    func_0x00bbf674();
    in_register_00000304._4_8_ = extraout_d1_05;
    in_register_00000304._0_4_ = extraout_s1_05;
  }
  pUVar4 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
  iVar5 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,0x1e,(void *)0x0);
  if (pUVar4 == (UnityEngine_RectOffset *)0x0) {
    func_0x00bbf674();
    in_register_00000304._4_8_ = extraout_d1_06;
    in_register_00000304._0_4_ = extraout_s1_06;
  }
  UnityEngine.RectOffset::set_bottom(pUVar4,iVar5,(void *)0x0);
  pSVar10 = (System_String *)(__this->energyTxtRect).m_XMin;
  fVar11 = (__this->energyTxtRect).m_YMin;
  pUVar7 = (UnityEngine_GUIStyle *)(__this->energyTxtRect).m_Width;
  pvVar9 = (void *)(__this->energyTxtRect).m_Height;
  fVar12 = extraout_s0;
  if (__this->stateMgr == (UIStateManager *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar12 = (float)uVar1;
    in_register_00000304._4_8_ = extraout_d1_07;
    in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    uVar1 = func_0x00ba83b8();
    fVar12 = (float)uVar1;
    in_register_00000304._4_8_ = extraout_d1_08;
    in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  position.m_YMin = (float)in_register_00000304._0_4_;
  position.m_Width = (float)in_register_00000304._4_4_;
  position.m_Height = (float)in_register_00000304._8_4_;
  position.m_XMin = fVar12;
  pSVar10 = UnityEngine.GUI::TextField((void *)0x0,position,pSVar10,(int)fVar11,pUVar7,pvVar9);
  __this->strEnergy = pSVar10;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  replacement = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (((*(byte *)(_DAT_00e63fa0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63fa0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.Text.RegularExpressions.Regex::Replace
                      ((void *)0x0,pSVar10,_DAT_00e719e4,replacement,(void *)0x0);
  __this->strEnergy = pSVar10;
  if (pSVar10 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.String::get_Length(pSVar10,(void *)0x0);
  if (0 < iVar5) {
    pSVar10 = __this->strEnergy;
    if (pSVar10 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar10 = System.String::Replace(pSVar10,_DAT_00e6bfa4,_DAT_00e6bf74,(void *)0x0);
    iVar5 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
    __this->energy = iVar5;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    max = UserState::GetCash(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_02 = (RefuelUI *)UnityEngine.Mathf::Clamp((void *)0x0,iVar5,0,max,(void *)0x0);
    __this->energy = (int)__this_02;
    pSVar10 = FormatNum(__this_02,(int)__this_02,method_00);
    __this->strEnergy = pSVar10;
    pUVar8 = __this->energySlider;
    if (pUVar8 == (UISliderCustomize *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UISliderCustomize::GetScrollerMoving(pUVar8,(void *)0x0);
    if (!bVar2) {
      fVar12 = __this->energyFactor;
      pUVar8 = __this->energySlider;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar12 == 0.0) {
        pvVar9 = extraout_s0_00;
        if (pUVar8 == (UISliderCustomize *)0x0) {
          pvVar9 = (void *)func_0x00bbf674();
        }
        method_01 = (void *)0x0;
      }
      else {
        iVar5 = __this->energy;
        if (pUVar8 == (UISliderCustomize *)0x0) {
          func_0x00bbf674();
        }
        fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        method_01 = (void *)(fVar11 / fVar12);
        pvVar9 = method_01;
      }
      UISliderCustomize::SetSelection(pUVar8,(float)pvVar9,method_01);
      __this->cash = __this->energy;
    }
  }
  return;
}
