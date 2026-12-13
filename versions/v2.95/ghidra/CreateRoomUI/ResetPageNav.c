// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetPageNav (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetPageNav(CreateRoomUI *__this,void *method)

{
  float *method_00;
  byte bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  int *piVar5;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  UIImage *__this_00;
  undefined4 extraout_r0_01;
  UIControl *pUVar6;
  void *pvVar7;
  UISliderNum *__this_01;
  UIMarquee_UINumIcon *__this_02;
  void *method_01;
  void *method_02;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  CreateRoomUI *pCVar11;
  UIImage *unaff_r6;
  UIImage *method_03;
  float extraout_s0;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  float left;
  float top;
  float width;
  float height;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStackY_d8;
  undefined4 *puStackY_d4;
  void *pvStackY_d0;
  CreateRoomUI *pCStackY_cc;
  UIImage *pUStackY_c8;
  void *pvStackY_c4;
  CreateRoomUI *pCStackY_c0;
  UIImage *pUStackY_bc;
  undefined1 *puStackY_b8;
  undefined4 uStackY_b4;
  UIImage UStack_98;
  float fStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  pvVar8 = (void *)0x141e2d4;
  if (cRam0141e2d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e2d4 = '\x01';
  }
  pvVar7 = (void *)0x0;
  fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (UIImage *)&UStack_98.m_ClipRect.m_Height;
  UStack_98._48_8_ = (ulonglong)(uint)fVar13 << 0x20;
  fStack_5c = fVar15;
  UStack_98.m_TouchFingerId = (int)fVar14;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar8 = pRVar3->vUI;
  }
  pCVar11 = __this;
  if (pRVar3 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (UIImage *)PTR_DAT_0127cb44;
    iVar9 = *(int *)((int)pvVar8 + 0x24);
    if (__this->gameMode == 2) {
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)unaff_r6;
      }
      piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x60);
    }
    else {
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (__this->gameMode == 1) {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x5c);
      }
    }
    pvVar8 = (void *)0x0;
    if (iVar9 != 0) {
      iVar4 = *piVar5;
      UVar12 = UnitUI::GetModulePositionRect((UnitUI *)&UStack_98.m_Visible,iVar9,0,0,(void *)0x5f);
      UStack_98._48_8_ = UStack_98._32_8_;
      UStack_98.m_TouchFingerId = (int)UStack_98.m_ClipRect.m_YMin;
      fStack_5c = UStack_98.m_ClipRect.m_Width;
      UVar12.m_XMin = UnityEngine.Rect::get_y(UVar12,method_03);
      UVar12.m_YMin = (float)extraout_var._0_4_;
      UVar12.m_Width = (float)extraout_var._4_4_;
      UVar12.m_Height = (float)extraout_var._8_4_;
      UnityEngine.Rect::get_height(UVar12,method_03);
      pvVar8 = extraout_r0;
      unaff_r6 = (UIImage *)&UStack_98.m_Visible;
      if (__this->pageNavImg != (void *)0x0) {
        iVar9 = iVar4 * 0x20 + -0x20;
        uVar16 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        pvVar8 = (void *)0x0;
        uVar17 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar16,2);
        uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorSub(uVar16,uVar17,2,0x20);
        while( true ) {
          func_0x00e97d5c((UIImage *)&pvStack_58,0x14);
          iVar9 = (*(code *)*puStack_54)(pvStack_58);
          if (iVar9 <= (int)pvVar8) break;
          pCVar11 = __this;
          unaff_r6 = (UIImage *)&pvStack_58;
          if (__this->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
          func_0x00e97d5c((UIImage *)&pvStack_58,0x1f);
          __this_00 = (UIImage *)(*(code *)*puStack_54)(pvStack_58,pvVar8);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0;
          method_00 = &UStack_98.m_ClipRect.m_Height;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,method_00);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,method_00);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar16,uVar17,2);
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,method_00);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          UStack_98.m_Rect.m_XMin = (float)pvVar7;
          UStack_98.m_Rect.m_YMin = fVar13;
          UStack_98.m_Rect.m_Width = fVar14;
          UStack_98.m_Rect.m_Height = fVar15;
          UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_98.m_Rect);
          pCVar11 = (CreateRoomUI *)0x0;
          unaff_r6 = (UIImage *)0x0;
          method_03 = (UIImage *)&pvStack_58;
          if ((__this_00 == (UIImage *)0x0) ||
             (UIImage::set_Rect(__this_00,__this_07,(void *)UStack_98.m_Rect.m_XMin),
             pCVar11 = __this, __this->pageNavImg == (void *)0x0)) goto LAB_001cdfc6;
          func_0x00e97d5c((UIImage *)&pvStack_58,0x1f);
          pUVar6 = (UIControl *)(*(code *)*puStack_54)(pvStack_58,pvVar8);
          unaff_r6 = (UIImage *)&pvStack_58;
          if (pUVar6 == (UIControl *)0x0) goto LAB_001cdfc6;
          uVar16 = FloatVectorAdd(uVar16,0x4200000042000000,2);
          UIControl::set_Visible(pUVar6,(int)pvVar8 < iVar4,(void *)0x0);
          pvVar8 = (void *)((int)pvVar8 + 1);
          if (__this->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
        }
        method_03 = __this->pageNavImg;
        unaff_r6 = __this->selectStagePageImg;
        bVar1 = ConvertToUIIndex(__this,__this->stageIdx,method_02);
        pvVar8 = (void *)(uint)bVar1;
        pCVar11 = __this;
        if (method_03 != (UIImage *)0x0) {
          func_0x00e97d5c(&pvStack_58,0x1f,method_03);
          pvVar7 = (void *)(*(code *)*puStack_54)(pvStack_58,pvVar8);
          if ((pvVar7 != (void *)0x0) &&
             (UVar12 = UIImage::get_Rect(&UStack_98,pvVar7), unaff_r6 != (UIImage *)0x0)) {
            UIImage::set_Rect(unaff_r6,UVar12,UStack_98.klass);
            return;
          }
        }
      }
    }
  }
LAB_001cdfc6:
  iVar9 = func_0x00e899f0();
  uStackY_b4 = 0x1cdfcb;
  pUStackY_c8 = method_03;
  pvStackY_c4 = pvVar8;
  pCStackY_c0 = pCVar11;
  pUStackY_bc = unaff_r6;
  puStackY_b8 = auStack_50 + 0x48;
  if (*(UIComboBox **)(iVar9 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar9 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar9 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar9 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar9 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar9 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar9 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar9 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar9 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar9 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar9 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar9 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar9 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar9 + 0xc4),(void *)0x0);
                iVar4 = *(int *)(iVar9 + 0xac);
                if (iVar4 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar4 + 0xc); uVar10 = uVar10 + 1) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_01 = *(UISliderNum **)(iVar4 + 0x10 + uVar10 * 4);
                    if (__this_01 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_01,(void *)0x0);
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
  pvVar8 = pvStackY_c4;
  pCVar11 = pCStackY_c0;
  if (*(int *)(iVar9 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_c0,0x1f);
    (*pUStackY_bc->klass)(pCStackY_c0);
    return;
  }
  uVar16 = func_0x00e899f0(iVar9,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar16 >> 0x20);
  pvStackY_c4 = (void *)0x8927f;
  pvStackY_d0 = pvVar8;
  pCStackY_cc = pCVar11;
  pUStackY_c8 = (UIImage *)&puStackY_b8;
  if ((__this_02 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar16,method_01),
     *(int *)((int)(void *)uVar16 + 0x3c) == 0)) {
    pUVar6 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar6,true,(void *)0x0);
    pUVar6->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_d8,0x16);
  (*(code *)*puStackY_d4)(uStackY_d8,__this_02);
  return;
}
