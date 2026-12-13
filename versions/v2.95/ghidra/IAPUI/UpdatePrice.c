// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPUI__UpdatePrice (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e02fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::UpdatePrice(IAPUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UnitUI *ui;
  int iVar9;
  int iVar10;
  UISliderIAP_UIIAPIcon *__this_00;
  System_String *pSVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int extraout_r2;
  int iVar12;
  int extraout_r2_00;
  void *pvVar13;
  uint module;
  UnitUI *ui_00;
  UnityEngine_Rect UVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar15;
  void *pvVar16;
  Anim *pAVar17;
  Frame *pFVar18;
  int iStack_c0;
  undefined1 auStack_bc [48];
  void *pvStack_8c;
  void *pvStack_88;
  Anim *pAStack_84;
  Frame *pFStack_80;
  undefined1 auStack_7c [32];
  void *pvStack_5c;
  longlong lStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  pvVar13 = (void *)0x141e394;
  if (cRam0141e394 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e394 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  pvVar15 = (void *)0x0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar17 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = ZEXT48(pvVar16) << 0x20;
  pFStack_4c = pFVar18;
  pAStack_50 = pAVar17;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar13 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(UnitUI **)((int)pvVar13 + 100);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar13 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
      if (*(uint *)((int)pvVar13 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->swapIAPList == (void *)0x0) {
        return;
      }
      ui = *(UnitUI **)((int)pvVar13 + 0x54);
      func_0x00e97d5c(&uStack_48,0x14);
      iVar9 = (*(code *)*puStack_44)(uStack_48);
      puVar6 = PTR_DAT_0127f0f0;
      puVar5 = PTR_DAT_0127f0a8;
      puVar4 = PTR_DAT_0127ccd8;
      puVar3 = PTR_DAT_0127ca98;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c378;
      if (iVar9 < 1) {
        return;
      }
      if (__this->swapIAPList != (void *)0x0) {
        iVar9 = 4;
        iStack_c0 = 0x10;
        do {
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar12 = extraout_r2;
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) break;
          module = iVar9 - 4;
          func_0x00e97d5c(&uStack_48,0x14);
          iVar12 = (*(code *)*puStack_44)(uStack_48);
          if (iVar12 <= (int)module) goto LAB_001e4946;
          if (__this->swapIAPList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar12 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          __this_00 = (UISliderIAP_UIIAPIcon *)(*(code *)*puStack_44)(uStack_48,module);
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) break;
          UISliderIAP.UIIAPIcon::ResetBackground(__this_00,ui_00,iVar9 + -2,(void *)0x0);
          UISliderIAP.UIIAPIcon::ResetBuyBtn(__this_00,ui_00,0,9,8,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x18);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvStack_5c = *(void **)(iVar12 + iStack_c0);
          pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pvStack_5c);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar13,(void *)0x0);
          UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_00,ui,1,pSVar11,(void *)0x0);
          if (ui_00 == (UnitUI *)0x0) break;
          UVar14 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_7c + 0x10),(int)ui_00,0,0,(void *)0x7);
          lStack_58 = auStack_7c._16_8_;
          pAStack_50 = (Anim *)auStack_7c._24_4_;
          pFStack_4c = (Frame *)auStack_7c._28_4_;
          iVar12 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            UVar14.m_XMin = (float)func_0x00e89944();
            UVar14.m_YMin = (float)extraout_var._0_4_;
            UVar14.m_Width = (float)extraout_var._4_4_;
            UVar14.m_Height = (float)extraout_var._8_4_;
          }
          if (0 < *(int *)(iVar12 + iVar9 * 4)) {
            iVar12 = *(int *)puVar4;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_00._0_4_;
              UVar14.m_Width = (float)extraout_var_00._4_4_;
              UVar14.m_Height = (float)extraout_var_00._8_4_;
              iVar12 = *(int *)puVar4;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x14);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              UVar14.m_XMin = (float)func_0x00e89944();
              UVar14.m_YMin = (float)extraout_var_01._0_4_;
              UVar14.m_Width = (float)extraout_var_01._4_4_;
              UVar14.m_Height = (float)extraout_var_01._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_02._0_4_;
              UVar14.m_Width = (float)extraout_var_02._4_4_;
              UVar14.m_Height = (float)extraout_var_02._8_4_;
            }
            pSVar11 = System.Convert::ToString((void *)0x0,*(int *)(iVar12 + iVar9 * 4),(void *)0x0)
            ;
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              UVar14.m_XMin = (float)func_0x00e97f1c();
              UVar14.m_YMin = (float)extraout_var_03._0_4_;
              UVar14.m_Width = (float)extraout_var_03._4_4_;
              UVar14.m_Height = (float)extraout_var_03._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar6,pSVar11,(void *)0x0);
            UISliderIAP.UIIAPIcon::SetMithril(__this_00,ui,1,pSVar11,UVar14,(void *)lStack_58);
          }
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x20);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar11 = *(System_String **)(iVar12 + iVar9 * 4);
          if (pSVar11 == (System_String *)0x0) break;
          iVar12 = System.String::get_Length(pSVar11,(void *)0x0);
          if ((0 < iVar12) || (iVar9 == 4)) {
            UISliderIAP.UIIAPIcon::ResetDecorate(__this_00,ui_00,1,module,(void *)0x0);
          }
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x20);
          if (iVar12 == 0) break;
          if (*(uint *)(iVar12 + 0xc) <= module) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pSVar11 = *(System_String **)(iVar12 + iVar9 * 4);
          if (pSVar11 == (System_String *)0x0) break;
          iVar12 = System.String::get_Length(pSVar11,(void *)0x0);
          if (0 < iVar12) {
            __this_01 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_7c,(int)ui_00,0,0,(void *)0x6);
            lStack_58 = auStack_7c._0_8_;
            pAStack_50 = (Anim *)auStack_7c._8_4_;
            pFStack_4c = (Frame *)auStack_7c._12_4_;
            iVar12 = *(int *)puVar4;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              __this_01.m_XMin = (float)func_0x00e97f1c();
              __this_01.m_YMin = (float)extraout_var_04._0_4_;
              __this_01.m_Width = (float)extraout_var_04._4_4_;
              __this_01.m_Height = (float)extraout_var_04._8_4_;
              iVar12 = *(int *)puVar4;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x1c);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              __this_01.m_XMin = (float)func_0x00e89944();
              __this_01.m_YMin = (float)extraout_var_05._0_4_;
              __this_01.m_Width = (float)extraout_var_05._4_4_;
              __this_01.m_Height = (float)extraout_var_05._8_4_;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              __this_01.m_XMin = (float)func_0x00e97f1c();
              __this_01.m_YMin = (float)extraout_var_06._0_4_;
              __this_01.m_Width = (float)extraout_var_06._4_4_;
              __this_01.m_Height = (float)extraout_var_06._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar5,
                                 *(System_String **)(iVar12 + iVar9 * 4),(void *)0x0);
            __this_02.m_XMin = UnityEngine.Rect::get_x(__this_01,&lStack_58);
            __this_02.m_YMin = (float)extraout_var_07._0_4_;
            __this_02.m_Width = (float)extraout_var_07._4_4_;
            __this_02.m_Height = (float)extraout_var_07._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,&lStack_58);
            __this_03.m_YMin = (float)extraout_var_08._0_4_;
            __this_03.m_Width = (float)extraout_var_08._4_4_;
            __this_03.m_Height = (float)extraout_var_08._8_4_;
            FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1a00000c1a00000,2);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&lStack_58);
            __this_04.m_YMin = (float)extraout_var_09._0_4_;
            __this_04.m_Width = (float)extraout_var_09._4_4_;
            __this_04.m_Height = (float)extraout_var_09._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,&lStack_58);
            __this_05.m_YMin = (float)extraout_var_10._0_4_;
            __this_05.m_Width = (float)extraout_var_10._4_4_;
            __this_05.m_Height = (float)extraout_var_10._8_4_;
            pvStack_8c = pvVar15;
            pvStack_88 = pvVar16;
            pAStack_84 = pAVar17;
            pFStack_80 = pFVar18;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pvStack_8c);
            UISliderIAP.UIIAPIcon::SetOriginal(__this_00,ui,2,pSVar11,__this_05,pvStack_8c);
            __this_06 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)(auStack_bc + 0x20),(int)ui_00,0,0,(void *)0x5);
            lStack_58 = auStack_bc._32_8_;
            pAStack_50 = (Anim *)auStack_bc._40_4_;
            pFStack_4c = (Frame *)auStack_bc._44_4_;
            iVar12 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
            if (iVar12 == 0) break;
            if (*(uint *)(iVar12 + 0xc) <= module) {
              func_0x00e89b48();
              __this_06.m_XMin = (float)func_0x00e89944();
              __this_06.m_YMin = (float)extraout_var_11._0_4_;
              __this_06.m_Width = (float)extraout_var_11._4_4_;
              __this_06.m_Height = (float)extraout_var_11._8_4_;
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)puVar5,
                                 *(System_String **)(iVar12 + iVar9 * 4),(void *)0x0);
            __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&lStack_58);
            __this_07.m_YMin = (float)extraout_var_12._0_4_;
            __this_07.m_Width = (float)extraout_var_12._4_4_;
            __this_07.m_Height = (float)extraout_var_12._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&lStack_58);
            __this_08.m_YMin = (float)extraout_var_13._0_4_;
            __this_08.m_Width = (float)extraout_var_13._4_4_;
            __this_08.m_Height = (float)extraout_var_13._8_4_;
            FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
            __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&lStack_58);
            __this_09.m_YMin = (float)extraout_var_14._0_4_;
            __this_09.m_Width = (float)extraout_var_14._4_4_;
            __this_09.m_Height = (float)extraout_var_14._8_4_;
            __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,&lStack_58);
            __this_10.m_YMin = (float)extraout_var_15._0_4_;
            __this_10.m_Width = (float)extraout_var_15._4_4_;
            __this_10.m_Height = (float)extraout_var_15._8_4_;
            auStack_bc._16_4_ = pvVar15;
            auStack_bc._20_4_ = pvVar16;
            auStack_bc._24_4_ = pAVar17;
            auStack_bc._28_4_ = pFVar18;
            UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,auStack_bc + 0x10);
            UISliderIAP.UIIAPIcon::SetSaving
                      (__this_00,ui,3,pSVar11,__this_10,(void *)auStack_bc._16_4_);
          }
          if (__this_00->m_buyBtn == (UINumericButton *)0x0) break;
          UIControl::set_Id((UIControl *)__this_00->m_buyBtn,module,(void *)0x0);
          UIControl::set_Id((UIControl *)__this_00,module,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
          if (__this_00->m_background == (UIImage *)0x0) break;
          UVar14 = UIImage::get_Rect((UIImage *)auStack_bc,__this_00->m_background);
          UISliderIAP.UIIAPIcon::set_Rect(__this_00,UVar14,(void *)auStack_bc._0_4_);
          iVar9 = iVar9 + 1;
          iStack_c0 = iStack_c0 + 4;
        } while (__this->swapIAPList != (void *)0x0);
      }
    }
  }
  func_0x00e899f0();
LAB_001e4946:
  puVar1 = PTR_DAT_0127e7d4;
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x1c) = 0;
  return;
}
