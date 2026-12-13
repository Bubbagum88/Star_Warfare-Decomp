// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int16_t CreateRoomUI__PasswordToShort (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1caec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short CreateRoomUI::PasswordToShort(CreateRoomUI *__this,void *method)

{
  float *method_00;
  undefined *puVar1;
  byte bVar2;
  short sVar3;
  short extraout_r0;
  Res2DManager *pRVar4;
  int *piVar5;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIImage *__this_00;
  undefined4 extraout_r0_02;
  UIControl *pUVar6;
  void *pvVar7;
  UISliderNum *pUVar8;
  int iVar9;
  CreateRoomUI *pCVar10;
  undefined4 uVar11;
  UIMarquee_UINumIcon *__this_01;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  uint uVar12;
  void *pvVar13;
  CreateRoomUI *pCVar14;
  int iVar15;
  UIImage *unaff_r6;
  UIImage *pUVar16;
  int iVar17;
  float extraout_s0;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  float left;
  float top;
  float width;
  float height;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  void *pvStackY_f0;
  CreateRoomUI *pCStackY_ec;
  UIImage *pUStackY_e8;
  void *pvStackY_e4;
  CreateRoomUI *pCStackY_e0;
  UIImage *pUStackY_dc;
  int **ppiStackY_d8;
  undefined4 uStackY_d4;
  UIImage UStack_b8;
  float fStack_7c;
  void *pvStack_78;
  undefined4 *puStack_74;
  int *piStack_28;
  int iStack_24;
  
  if (__this->bPasswordOn == false) {
    return -1;
  }
  pvVar13 = __this->passwordNum;
  if (pvVar13 != (void *)0x0) {
    iVar15 = 0;
    if ((int)*(UIImage **)((int)pvVar13 + 0xc) < 1) {
      return 0;
    }
    iVar17 = 1;
    pUVar16 = *(UIImage **)((int)pvVar13 + 0xc);
    while (pvVar13 != (void *)0x0) {
      unaff_r6 = (UIImage *)((int)&pUVar16[-1].m_TouchFingerId + 3);
      if (*(UIImage **)((int)pvVar13 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UISliderNum **)((int)pvVar13 + (int)pUVar16 * 4 + 0xc);
      if (pUVar8 == (UISliderNum *)0x0) break;
      iVar9 = UISliderNum::GetSelectedIndex(pUVar8,(void *)0x0);
      iVar15 = iVar9 * iVar17 + iVar15;
      if ((int)unaff_r6 < 1) {
        return (short)iVar15;
      }
      iVar17 = iVar17 * 10;
      pUVar16 = unaff_r6;
      pvVar13 = __this->passwordNum;
    }
  }
  pCVar10 = (CreateRoomUI *)func_0x00e899f0();
  iStack_24 = 0x1cef3b;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e308 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141e308 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (pCVar10->gameMode == 2) {
    iVar15 = *(int *)PTR_DAT_0127cb44;
    pvVar13 = (void *)(uint)*(byte *)(iVar15 + 0xad);
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
       (pvVar13 = *(void **)(iVar15 + 0x60), pvVar13 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
      pvVar13 = extraout_r1;
    }
    bVar2 = (byte)*(undefined4 *)(*(int *)(iVar15 + 0x50) + 100);
  }
  else if (pCVar10->gameMode == 1) {
    bVar2 = 0;
    pvVar13 = (void *)0x1;
  }
  else {
    iVar15 = *(int *)PTR_DAT_0127cb44;
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    pvVar13 = *(void **)(*(int *)(iVar15 + 0x50) + 100);
    bVar2 = (char)*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60) + (char)pvVar13;
  }
  pCVar10->stageIdx = bVar2;
  ResetUIStage(pCVar10,pvVar13);
  pvVar13 = (void *)0x141e2d4;
  if (cRam0141e2d4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141e2d4 = '\x01';
  }
  pvVar7 = (void *)0x0;
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar16 = (UIImage *)&UStack_b8.m_ClipRect.m_Height;
  UStack_b8._48_8_ = (ulonglong)(uint)fVar19 << 0x20;
  fStack_7c = fVar21;
  UStack_b8.m_TouchFingerId = (int)fVar20;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar13 = pRVar4->vUI;
  }
  pCVar14 = pCVar10;
  if (pRVar4 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (UIImage *)PTR_DAT_0127cb44;
    iVar15 = *(int *)((int)pvVar13 + 0x24);
    if (pCVar10->gameMode == 2) {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)unaff_r6;
      }
      piVar5 = (int *)(*(int *)(iVar17 + 0x50) + 0x60);
    }
    else {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (pCVar10->gameMode == 1) {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar17 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar17 + 0x50) + 0x5c);
      }
    }
    pvVar13 = (void *)0x0;
    if (iVar15 != 0) {
      iVar17 = *piVar5;
      UVar18 = UnitUI::GetModulePositionRect((UnitUI *)&UStack_b8.m_Visible,iVar15,0,0,(void *)0x5f)
      ;
      UStack_b8._48_8_ = UStack_b8._32_8_;
      UStack_b8.m_TouchFingerId = (int)UStack_b8.m_ClipRect.m_YMin;
      fStack_7c = UStack_b8.m_ClipRect.m_Width;
      UVar18.m_XMin = UnityEngine.Rect::get_y(UVar18,pUVar16);
      UVar18.m_YMin = (float)extraout_var._0_4_;
      UVar18.m_Width = (float)extraout_var._4_4_;
      UVar18.m_Height = (float)extraout_var._8_4_;
      UnityEngine.Rect::get_height(UVar18,pUVar16);
      pvVar13 = extraout_r0_00;
      unaff_r6 = (UIImage *)&UStack_b8.m_Visible;
      if (pCVar10->pageNavImg != (void *)0x0) {
        iVar15 = iVar17 * 0x20 + -0x20;
        uVar22 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,0x20);
        pvVar13 = (void *)0x0;
        uVar23 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        uVar22 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar22,2);
        uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
        uVar22 = FloatVectorSub(uVar22,uVar23,2,0x20);
        while( true ) {
          func_0x00e97d5c((UIImage *)&pvStack_78,0x14);
          iVar15 = (*(code *)*puStack_74)(pvStack_78);
          if (iVar15 <= (int)pvVar13) break;
          pCVar14 = pCVar10;
          unaff_r6 = (UIImage *)&pvStack_78;
          if (pCVar10->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
          func_0x00e97d5c((UIImage *)&pvStack_78,0x1f);
          __this_00 = (UIImage *)(*(code *)*puStack_74)(pvStack_78,pvVar13);
          __this_02.m_YMin = (float)extraout_var_00._0_4_;
          __this_02.m_Width = (float)extraout_var_00._4_4_;
          __this_02.m_Height = (float)extraout_var_00._8_4_;
          __this_02.m_XMin = extraout_s0;
          method_00 = &UStack_b8.m_ClipRect.m_Height;
          __this_03.m_XMin = UnityEngine.Rect::get_x(__this_02,method_00);
          __this_03.m_YMin = (float)extraout_var_01._0_4_;
          __this_03.m_Width = (float)extraout_var_01._4_4_;
          __this_03.m_Height = (float)extraout_var_01._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,method_00);
          __this_04.m_YMin = (float)extraout_var_02._0_4_;
          __this_04.m_Width = (float)extraout_var_02._4_4_;
          __this_04.m_Height = (float)extraout_var_02._8_4_;
          uVar23 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar22,uVar23,2);
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,method_00);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          UStack_b8.m_Rect.m_XMin = (float)pvVar7;
          UStack_b8.m_Rect.m_YMin = fVar19;
          UStack_b8.m_Rect.m_Width = fVar20;
          UStack_b8.m_Rect.m_Height = fVar21;
          UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_b8.m_Rect);
          pCVar14 = (CreateRoomUI *)0x0;
          unaff_r6 = (UIImage *)0x0;
          pUVar16 = (UIImage *)&pvStack_78;
          if ((__this_00 == (UIImage *)0x0) ||
             (UIImage::set_Rect(__this_00,__this_06,(void *)UStack_b8.m_Rect.m_XMin),
             pCVar14 = pCVar10, pCVar10->pageNavImg == (void *)0x0)) goto LAB_001cdfc6;
          func_0x00e97d5c((UIImage *)&pvStack_78,0x1f);
          pUVar6 = (UIControl *)(*(code *)*puStack_74)(pvStack_78,pvVar13);
          unaff_r6 = (UIImage *)&pvStack_78;
          if (pUVar6 == (UIControl *)0x0) goto LAB_001cdfc6;
          uVar22 = FloatVectorAdd(uVar22,0x4200000042000000,2);
          UIControl::set_Visible(pUVar6,(int)pvVar13 < iVar17,(void *)0x0);
          pvVar13 = (void *)((int)pvVar13 + 1);
          if (pCVar10->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
        }
        pUVar16 = pCVar10->pageNavImg;
        unaff_r6 = pCVar10->selectStagePageImg;
        bVar2 = ConvertToUIIndex(pCVar10,pCVar10->stageIdx,method_02);
        pvVar13 = (void *)(uint)bVar2;
        pCVar14 = pCVar10;
        if (pUVar16 != (UIImage *)0x0) {
          func_0x00e97d5c(&pvStack_78,0x1f,pUVar16);
          pvVar7 = (void *)(*(code *)*puStack_74)(pvStack_78,pvVar13);
          if ((pvVar7 != (void *)0x0) &&
             (UVar18 = UIImage::get_Rect(&UStack_b8,pvVar7), unaff_r6 != (UIImage *)0x0)) {
            UIImage::set_Rect(unaff_r6,UVar18,UStack_b8.klass);
            return extraout_r0;
          }
        }
      }
    }
  }
LAB_001cdfc6:
  iVar15 = func_0x00e899f0();
  uStackY_d4 = 0x1cdfcb;
  pUStackY_e8 = pUVar16;
  pvStackY_e4 = pvVar13;
  pCStackY_e0 = pCVar14;
  pUStackY_dc = unaff_r6;
  ppiStackY_d8 = &piStack_28;
  if (*(UIComboBox **)(iVar15 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar15 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar15 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar15 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar15 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar15 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar15 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar15 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar15 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar15 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar15 + 0xc4),(void *)0x0);
                iVar17 = *(int *)(iVar15 + 0xac);
                if (iVar17 != 0) {
                  for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(iVar17 + 0xc); uVar12 = uVar12 + 1)
                  {
                    if (*(uint *)(iVar17 + 0xc) <= uVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pUVar8 = *(UISliderNum **)(iVar17 + 0x10 + uVar12 * 4);
                    if (pUVar8 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(pUVar8,(void *)0x0);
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
  pvVar13 = pvStackY_e4;
  pCVar10 = pCStackY_e0;
  if (*(int *)(iVar15 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_e0,0x1f);
    sVar3 = (*pUStackY_dc->klass)(pCStackY_e0);
    return sVar3;
  }
  uVar22 = func_0x00e899f0(iVar15,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar22 >> 0x20);
  pvStackY_e4 = (void *)0x8927f;
  pvStackY_f0 = pvVar13;
  pCStackY_ec = pCVar10;
  pUStackY_e8 = (UIImage *)&ppiStackY_d8;
  if ((__this_01 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar22,method_01),
     *(int *)((int)(void *)uVar22 + 0x3c) == 0)) {
    pUVar6 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar6,true,(void *)0x0);
    pUVar6->m_Enable = true;
    return (short)pUVar6;
  }
  func_0x00e97d5c(&uStackY_f8,0x16);
  sVar3 = (*(code *)*puStackY_f4)(uStackY_f8,__this_01);
  return sVar3;
}
