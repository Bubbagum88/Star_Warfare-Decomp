// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9798

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIStage(CreateRoomUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  int iVar10;
  UISliderNetStage_UIStageIcon *__this_00;
  UIImage *pUVar11;
  int iVar12;
  GameApp *__this_01;
  UserState *__this_02;
  int *piVar13;
  CreateRoomUI *extraout_r0;
  CreateRoomUI *pCVar14;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *pUVar15;
  void *pvVar16;
  UISliderNum *__this_03;
  UIMarquee_UINumIcon *__this_04;
  uint uVar17;
  void *method_00;
  int iVar18;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar19;
  UnitUI *ui;
  int iVar20;
  UISliderNetStage *__this_05;
  CreateRoomUI *pCVar21;
  CreateRoomUI *pCVar22;
  CreateRoomUI *pCVar23;
  float extraout_s0;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_14;
  float left;
  undefined4 extraout_s4;
  float left_00;
  float top;
  undefined4 extraout_s5;
  float top_00;
  float width;
  undefined4 extraout_s6;
  float width_00;
  float height;
  float height_00;
  void *pvVar26;
  void *pvVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Rect rct;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  void *pvStackY_190;
  CreateRoomUI *pCStackY_18c;
  CreateRoomUI *pCStackY_188;
  void *pvStackY_184;
  CreateRoomUI *pCStackY_180;
  CreateRoomUI *pCStackY_17c;
  UIComboBox **ppUStackY_178;
  undefined4 uStackY_174;
  undefined1 auStack_158 [36];
  void *pvStack_134;
  void *pvStack_130;
  float fStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  undefined4 *puStack_114;
  UIComboBox *pUStack_c8;
  UIComboBox *pUStack_c4;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  void *pvStack_48;
  UIImage *pUStack_44;
  CreateRoomUI *pCStack_40;
  Frame *pFStack_3c;
  UISliderNetStage *pUStack_38;
  UIImage *pUStack_34;
  CreateRoomUI *pCStack_30;
  Frame *pFStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  pvVar19 = (void *)0x141e2cc;
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  pUStack_44 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pCStack_40 = *(CreateRoomUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_38 = (UISliderNetStage *)0x0;
  pvStack_48 = (void *)0x0;
  pCVar22 = __this;
  pUStack_34 = pUStack_44;
  pCStack_30 = pCStack_40;
  pFStack_2c = pFStack_3c;
  if (__this->swapStage != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(__this->swapStage,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar19 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
      if (*(uint *)((int)pvVar19 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = *(UnitUI **)((int)pvVar19 + 0x24);
      __this->stageCount = 0;
      puVar1 = PTR_DAT_0127cb44;
      if (__this->gameMode == 2) {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        piVar13 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
        iVar10 = *piVar13;
      }
      else {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (__this->gameMode == 1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          piVar13 = (int *)(*(int *)(iVar10 + 0x50) + 100);
          iVar10 = *piVar13;
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          piVar13 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
          iVar10 = *piVar13;
        }
      }
      __this->stageCount = iVar10;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar2 = PTR_DAT_0127cb44;
      puVar1 = PTR_DAT_0127cb14;
      iVar10 = *piVar13;
      if (0 < iVar10) {
        iVar20 = 0;
        do {
          __this_00 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_00,(void *)0x0);
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar11,(void *)0x0);
          pCVar22 = __this;
          if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_00->m_background = pUVar11;
          pCVar22 = (CreateRoomUI *)__this->gameMode;
          iVar12 = ___modsi3(iVar20,__this->stageCount);
          if (pCVar22 == (CreateRoomUI *)0x1) {
            if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar18 = 4;
          }
          else if (pCVar22 == (CreateRoomUI *)0x2) {
            if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar18 = 5;
          }
          else {
            if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar18 = 6;
          }
          UIImage::AddObject(pUVar11,ui,iVar18,iVar12,(void *)0x0);
          pUVar11 = __this_00->m_background;
          pCVar22 = (CreateRoomUI *)0x0;
          if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar24 = UIImage::GetObjectRect((UIImage *)(auStack_68 + 0x10),pUVar11);
          UIImage::set_Rect(pUVar11,UVar24,(void *)auStack_68._16_4_);
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this_00->m_Lock = pUVar11;
          pCVar22 = (CreateRoomUI *)0x0;
          if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar11,ui,0,0x60,(void *)0x0);
          pUVar11 = __this_00->m_Lock;
          pCVar22 = (CreateRoomUI *)0x0;
          if (pUVar11 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar24 = UIImage::GetObjectRect((UIImage *)auStack_68,pUVar11);
          UIImage::set_Rect(pUVar11,UVar24,(void *)auStack_68._0_4_);
          __this_00->m_bLock = false;
          iVar18 = __this->gameMode;
          pvVar19 = extraout_r3;
          if (iVar18 == 1) {
            iVar18 = *(int *)puVar2;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar2;
              pvVar19 = extraout_r3_00;
            }
            if (*(int *)(*(int *)(iVar18 + 0x50) + 0x50) <= iVar12) {
LAB_001cdace:
              iVar18 = __this->gameMode;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            pCVar22 = __this;
            if (__this_01 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
            if (__this_02 == (UserState *)0x0) goto LAB_001cdd18;
            piVar13 = UserState::GetStageState(__this_02,(void *)0x0);
            if (piVar13 == (int *)0x0) goto LAB_001cdd18;
            pvVar19 = extraout_r3_01;
            if (*(char *)((int)piVar13 +
                         iVar12 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_00->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (iVar18 == 9) {
              iVar18 = *(int *)puVar3;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *(int *)puVar3;
                pvVar19 = extraout_r3_02;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar18 + 0x50),iVar12,
                                       (*(CreateRoomUI **)(iVar18 + 0x50))->rankLowerMaskImg,pvVar19
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_00,iVar12,(void *)0x0);
          pCVar22 = __this;
          if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar24 = UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),__this_00->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_00,UVar24,(void *)auStack_88._16_4_);
          func_0x00e97d5c(&fStack_28,0xe,__this_00);
          (*(code *)*puStack_24)(fStack_28);
          if (__this->swapStage == (UISliderNetStage *)0x0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_28,0x11);
          (*(code *)*puStack_24)(fStack_28,__this_00);
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar10);
      }
      pCVar22 = __this;
      if (ui != (UnitUI *)0x0) {
        UVar24 = UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x2c);
        pUStack_38 = (UISliderNetStage *)auStack_88._0_4_;
        pUStack_34 = (UIImage *)auStack_88._4_4_;
        pCStack_30 = (CreateRoomUI *)auStack_88._8_4_;
        pFStack_2c = (Frame *)auStack_88._12_4_;
        UVar24.m_XMin = UnityEngine.Rect::get_x(UVar24,&pUStack_38);
        UVar24.m_YMin = (float)extraout_var._0_4_;
        UVar24.m_Width = (float)extraout_var._4_4_;
        UVar24.m_Height = (float)extraout_var._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_y(UVar24,&pUStack_38);
        __this_06.m_YMin = (float)extraout_var_00._0_4_;
        __this_06.m_Width = (float)extraout_var_00._4_4_;
        __this_06.m_Height = (float)extraout_var_00._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&pUStack_38);
        __this_07.m_YMin = (float)extraout_var_01._0_4_;
        __this_07.m_Width = (float)extraout_var_01._4_4_;
        __this_07.m_Height = (float)extraout_var_01._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&pUStack_38);
        __this_08.m_YMin = (float)extraout_var_02._0_4_;
        __this_08.m_Width = (float)extraout_var_02._4_4_;
        __this_08.m_Height = (float)extraout_var_02._8_4_;
        UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&pvStack_48);
        pCVar22 = extraout_r0;
        if (__this->swapStage != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(__this->swapStage,__this_08,pvStack_48);
          pCVar14 = pCStack_40;
          pCVar22 = (CreateRoomUI *)0x0;
          if (__this->swapStage != (UISliderNetStage *)0x0) {
            auVar25._4_12_ = __this_08._4_12_;
            auVar25._0_4_ = 0x43340000;
            uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uVar29 = FloatVectorMult(uVar29,auVar25._0_8_,2,0x20);
            rct.m_XMin = __this_08.m_Height;
            rct.m_YMin = (float)extraout_s4;
            rct.m_Height = (float)extraout_s6;
            rct.m_Width = (float)extraout_s5;
            UISliderNetStage::SetScroller
                      (__this->swapStage,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                       __this_08.m_Width,rct,(void *)0x0);
            pCVar22 = (CreateRoomUI *)PTR_DAT_0127cb44;
            iVar10 = __this->gameMode;
            if (iVar10 == 9) {
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)pCVar22;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              iVar12 = *(int *)(iVar10 + 0x60);
              iVar20 = *(int *)(iVar10 + 100);
              bVar7 = ((char)iVar20 + (char)iVar12 + (char)*(undefined4 *)(iVar10 + 0x5c)) - 1;
              __this->stageIdx = bVar7;
              __this_05 = __this->swapStage;
              pCVar22 = pCVar14;
              if (__this_05 != (UISliderNetStage *)0x0) {
                uVar17 = ((uint)bVar7 - iVar12) - iVar20;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 2) {
              bVar7 = __this->stageIdx;
              __this_05 = __this->swapStage;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (__this_05 != (UISliderNetStage *)0x0) {
                uVar17 = (uint)bVar7 - *(int *)(*(int *)(*(int *)pCVar22 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 1) {
              __this_05 = __this->swapStage;
              pCVar22 = pCVar14;
              if (__this_05 != (UISliderNetStage *)0x0) {
                uVar17 = (uint)__this->stageIdx;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = __this->stageIdx;
              __this_05 = __this->swapStage;
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)pCVar22;
              }
              if (__this_05 != (UISliderNetStage *)0x0) {
                uVar17 = ((uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar10 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(__this_05,uVar17,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar14 = (CreateRoomUI *)func_0x00e899f0();
  pUStack_c4 = (UIComboBox *)0x1cdd1d;
  pvVar19 = (void *)0x141e2d4;
  pUStack_c8 = (UIComboBox *)(auStack_68 + 0x60);
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  pvVar16 = (void *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_128 = (void *)0x0;
  pvStack_124 = pvVar26;
  pvStack_120 = pvVar27;
  fStack_11c = fVar28;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar19 = pRVar9->vUI;
  }
  pCVar21 = pCVar14;
  pCVar23 = (CreateRoomUI *)&pvStack_128;
  if (pRVar9 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
    if (*(uint *)((int)pvVar19 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pCVar22 = (CreateRoomUI *)PTR_DAT_0127cb44;
    iVar10 = *(int *)((int)pvVar19 + 0x24);
    if (pCVar14->gameMode == 2) {
      iVar20 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)pCVar22;
      }
      piVar13 = (int *)(*(int *)(iVar20 + 0x50) + 0x60);
    }
    else {
      iVar20 = *(int *)PTR_DAT_0127cb44;
      if (pCVar14->gameMode == 1) {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)pCVar22;
        }
        piVar13 = (int *)(*(int *)(iVar20 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)pCVar22;
        }
        piVar13 = (int *)(*(int *)(iVar20 + 0x50) + 0x5c);
      }
    }
    pvVar19 = (void *)0x0;
    if (iVar10 != 0) {
      iVar20 = *piVar13;
      UVar24 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_158 + 0x20),iVar10,0,0,(void *)0x5f)
      ;
      pvStack_128 = (void *)auStack_158._32_4_;
      pvStack_124 = pvStack_134;
      pvStack_120 = pvStack_130;
      fStack_11c = fStack_12c;
      __this_09.m_XMin = UnityEngine.Rect::get_y(UVar24,(CreateRoomUI *)&pvStack_128);
      __this_09.m_YMin = (float)extraout_var_03._0_4_;
      __this_09.m_Width = (float)extraout_var_03._4_4_;
      __this_09.m_Height = (float)extraout_var_03._8_4_;
      UnityEngine.Rect::get_height(__this_09,(CreateRoomUI *)&pvStack_128);
      pvVar19 = extraout_r0_00;
      pCVar22 = (CreateRoomUI *)(auStack_158 + 0x20);
      if (pCVar14->pageNavImg != (void *)0x0) {
        iVar10 = iVar20 * 0x20 + -0x20;
        uVar29 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
        pvVar19 = (void *)0x0;
        uVar30 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar29,2);
        uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
        uVar29 = FloatVectorSub(uVar29,uVar30,2,0x20);
        do {
          func_0x00e97d5c((CreateRoomUI *)&pvStack_118,0x14);
          iVar10 = (*(code *)*puStack_114)(pvStack_118);
          if (iVar10 <= (int)pvVar19) {
            pCVar23 = pCVar14->pageNavImg;
            pCVar22 = (CreateRoomUI *)pCVar14->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar14,pCVar14->stageIdx,method_01);
            pvVar19 = (void *)(uint)bVar7;
            pCVar21 = pCVar14;
            if (pCVar23 != (CreateRoomUI *)0x0) {
              func_0x00e97d5c(&pvStack_118,0x1f,pCVar23);
              pvVar16 = (void *)(*(code *)*puStack_114)(pvStack_118,pvVar19);
              if (pvVar16 != (void *)0x0) {
                UVar24 = UIImage::get_Rect((UIImage *)auStack_158,pvVar16);
                if (pCVar22 != (CreateRoomUI *)0x0) {
                  UIImage::set_Rect((UIImage *)pCVar22,UVar24,(void *)auStack_158._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar21 = pCVar14;
          pCVar22 = (CreateRoomUI *)&pvStack_118;
          if (pCVar14->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((CreateRoomUI *)&pvStack_118,0x1f);
          pUVar11 = (UIImage *)(*(code *)*puStack_114)(pvStack_118,pvVar19);
          __this_10.m_YMin = (float)extraout_var_04._0_4_;
          __this_10.m_Width = (float)extraout_var_04._4_4_;
          __this_10.m_Height = (float)extraout_var_04._8_4_;
          __this_10.m_XMin = extraout_s0;
          __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&pvStack_128);
          __this_11.m_YMin = (float)extraout_var_05._0_4_;
          __this_11.m_Width = (float)extraout_var_05._4_4_;
          __this_11.m_Height = (float)extraout_var_05._8_4_;
          __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&pvStack_128);
          __this_12.m_YMin = (float)extraout_var_06._0_4_;
          __this_12.m_Width = (float)extraout_var_06._4_4_;
          __this_12.m_Height = (float)extraout_var_06._8_4_;
          uVar30 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar29,uVar30,2);
          __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStack_128);
          __this_13.m_YMin = (float)extraout_var_07._0_4_;
          __this_13.m_Width = (float)extraout_var_07._4_4_;
          __this_13.m_Height = (float)extraout_var_07._8_4_;
          __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&pvStack_128);
          __this_14.m_YMin = (float)extraout_var_08._0_4_;
          __this_14.m_Width = (float)extraout_var_08._4_4_;
          __this_14.m_Height = (float)extraout_var_08._8_4_;
          auStack_158._16_4_ = pvVar16;
          auStack_158._20_4_ = pvVar26;
          auStack_158._24_4_ = pvVar27;
          auStack_158._28_4_ = fVar28;
          UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_158 + 0x10);
          pCVar21 = (CreateRoomUI *)0x0;
          pCVar22 = (CreateRoomUI *)0x0;
          pCVar23 = (CreateRoomUI *)&pvStack_118;
          if (pUVar11 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar11,__this_14,(void *)auStack_158._16_4_);
          pCVar21 = pCVar14;
          if (pCVar14->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((CreateRoomUI *)&pvStack_118,0x1f);
          pUVar15 = (UIControl *)(*(code *)*puStack_114)(pvStack_118,pvVar19);
          pCVar22 = (CreateRoomUI *)&pvStack_118;
          if (pUVar15 == (UIControl *)0x0) break;
          uVar29 = FloatVectorAdd(uVar29,0x4200000042000000,2);
          UIControl::set_Visible(pUVar15,(int)pvVar19 < iVar20,(void *)0x0);
          pvVar19 = (void *)((int)pvVar19 + 1);
        } while (pCVar14->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStackY_174 = 0x1cdfcb;
  pCStackY_188 = pCVar23;
  pvStackY_184 = pvVar19;
  pCStackY_180 = pCVar21;
  pCStackY_17c = pCVar22;
  ppUStackY_178 = &pUStack_c8;
  if (*(UIComboBox **)(iVar10 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar10 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar10 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar10 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar10 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar10 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar10 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar10 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar10 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar10 + 0xc4),(void *)0x0);
                iVar20 = *(int *)(iVar10 + 0xac);
                if (iVar20 != 0) {
                  for (uVar17 = 0; (int)uVar17 < (int)*(uint *)(iVar20 + 0xc); uVar17 = uVar17 + 1)
                  {
                    if (*(uint *)(iVar20 + 0xc) <= uVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = *(UISliderNum **)(iVar20 + 0x10 + uVar17 * 4);
                    if (__this_03 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_03,(void *)0x0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  pvVar19 = pvStackY_184;
  pCVar22 = pCStackY_180;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_180,0x1f);
    (*pCStackY_17c->klass)(pCStackY_180);
    return;
  }
  uVar29 = func_0x00e899f0(iVar10,0);
  __this_04 = (UIMarquee_UINumIcon *)((ulonglong)uVar29 >> 0x20);
  pvStackY_184 = (void *)0x8927f;
  pvStackY_190 = pvVar19;
  pCStackY_18c = pCVar22;
  pCStackY_188 = (CreateRoomUI *)&ppUStackY_178;
  if ((__this_04 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_04,(void *)uVar29,method_00),
     *(int *)((int)(void *)uVar29 + 0x3c) == 0)) {
    pUVar15 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar15,true,(void *)0x0);
    pUVar15->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_198,0x16);
  (*(code *)*puStackY_194)(uStackY_198,__this_04);
  return;
}
