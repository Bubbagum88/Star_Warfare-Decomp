// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x278058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UIDragGrid_UIDragIcon *pUVar5;
  UIImage *pUVar6;
  UIImage *pUVar7;
  int iVar8;
  UIControl *pUVar9;
  UIDragGrid_UIDragIcon *extraout_r0;
  undefined4 uVar10;
  UINumeric *pUVar11;
  void *pvVar12;
  System_String *numeric;
  UIDragGrid_UIDragIcon *extraout_r0_00;
  UIDragGrid_UIDragIcon *extraout_r0_01;
  UIDragGrid_UIDragIcon *extraout_r0_02;
  UIImage *__this_00;
  int iVar13;
  float *pfVar14;
  UIImage *extraout_r0_03;
  undefined4 extraout_r0_04;
  UIDragGrid_UIDragIcon *extraout_r0_05;
  UIDragGrid_UIDragIcon *extraout_r0_06;
  undefined4 uVar15;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar16;
  float fVar17;
  void *pvVar18;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  int frame_00;
  UnitUI *ui_00;
  int extraout_r2;
  int iVar19;
  int extraout_r2_00;
  UnitUI *ui_01;
  int extraout_r2_01;
  int extraout_r2_02;
  UIImage *frame_01;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  UIImage *ui_02;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  code *pcVar20;
  void *module_00;
  int frame_02;
  int module_01;
  int frame_03;
  undefined8 *puVar21;
  undefined4 *puVar22;
  UIMove *pUVar23;
  undefined *unaff_r8;
  UnitUI *ui_03;
  UIImage *__this_02;
  float unaff_r11;
  undefined1 *puVar24;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar26 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auStackY_2b8 [128];
  undefined1 auStack_230 [28];
  UIImage *pUStack_214;
  float fStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [24];
  undefined1 auStack_1f0 [8];
  int iStack_1e8;
  undefined4 *puStack_1e4;
  float *pfStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d0;
  UIControl UStack_1cc;
  void **ppvStack_17c;
  undefined4 uStack_178;
  UIImage UStack_16c;
  float in_stack_fffffed0;
  void *apvStack_128 [3];
  float fStack_11c;
  float fStack_118;
  undefined4 *puStack_114;
  undefined *puStack_110;
  UnitUI *pUStack_10c;
  float fStack_108;
  void *pvStack_104;
  UIDragGrid_UIDragIcon *pUStack_100;
  UIMove *pUStack_fc;
  void ***pppvStack_f8;
  void *pvStack_f4;
  UnitUI *in_stack_ffffff10;
  undefined1 auStack_e0 [28];
  UnitUI *pUStack_c4;
  undefined1 auStack_c0 [32];
  float fStack_a0;
  undefined4 *puStack_9c;
  undefined *puStack_98;
  UnitUI *pUStack_94;
  float fStack_90;
  UIDragGrid *pUStack_8c;
  UIDragGrid_UIDragIcon *pUStack_88;
  UIMove *pUStack_84;
  void **ppvStack_80;
  undefined4 uStack_7c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *apvStack_58 [3];
  UnitUI *pUStack_4c;
  void *apvStack_48 [3];
  UnitUI *pUStack_3c;
  void *apvStack_38 [3];
  UnitUI *pUStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x468);
    *(undefined4 *)PTR_DAT_0127f580 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar4;
    cRam0141ee44 = '\x01';
  }
  pUVar5 = (UIDragGrid_UIDragIcon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f580);
  pUVar23 = (UIMove *)0x0;
  System.Object::_ctor(pUVar5,(void *)0x0);
  if (pUVar5 != (UIDragGrid_UIDragIcon *)0x0) {
    pUVar5->m_draging = false;
    unaff_r8 = PTR_DAT_0127d3a0;
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    pUVar5->m_Background = pUVar6;
    pUVar23 = (UIMove *)0x0;
    if (pUVar6 != (UIImage *)0x0) {
      unaff_r11 = 0.0;
      UIImage::AddObject(pUVar6,ui,frame,module,(void *)0x0);
      pUVar23 = (UIMove *)pUVar5->m_Background;
      if (pUVar23 != (UIMove *)0x0) {
        UVar25 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar23);
        UIImage::set_Rect((UIImage *)pUVar23,UVar25,apvStack_38[0]);
        ui = pUStack_2c;
        if (pUVar5->m_Background != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)pUVar5->m_Background,__this,(void *)0x0);
          pUVar23 = (UIMove *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
          pUVar5->m_Image = (UIImage *)pUVar23;
          if (pUVar5->m_Background != (UIImage *)0x0) {
            unaff_r11 = 0.0;
            UVar25 = UIImage::get_Rect((UIImage *)apvStack_48,pUVar5->m_Background);
            if (pUVar23 != (UIMove *)0x0) {
              UIImage::set_Rect((UIImage *)pUVar23,UVar25,apvStack_48[0]);
              ui = pUStack_3c;
              if (pUVar5->m_Image != (UIImage *)0x0) {
                UIControl::SetParent((UIControl *)pUVar5->m_Image,__this,(void *)0x0);
                pUVar23 = (UIMove *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(pUVar23,(void *)0x0);
                pUVar5->m_UIMove = pUVar23;
                if (pUVar5->m_Background != (UIImage *)0x0) {
                  unaff_r11 = 0.0;
                  UVar25 = UIImage::get_Rect((UIImage *)apvStack_58,pUVar5->m_Background);
                  if (pUVar23 != (UIMove *)0x0) {
                    UIControl::set_Rect((UIControl *)pUVar23,UVar25,apvStack_58[0]);
                    ui = pUStack_4c;
                    if (pUVar5->m_UIMove != (UIMove *)0x0) {
                      UIControl::set_Enable((UIControl *)pUVar5->m_UIMove,true,(void *)0x0);
                      pUVar23 = pUVar5->m_UIMove;
                      func_0x00e97d5c(&fStack_28,0xf,__this);
                      (*(code *)*puStack_24)(fStack_28,pUVar23);
                      if (pUVar5->m_Background != (UIImage *)0x0) {
                        pUVar23 = (UIMove *)&pvStack_68;
                        UIImage::get_Rect((UIImage *)pUVar23,pUVar5->m_Background);
                        (__this->m_IconRect).m_XMin = (float)pvStack_68;
                        (__this->m_IconRect).m_YMin = (float)pvStack_64;
                        (__this->m_IconRect).m_Width = (float)pvStack_60;
                        (__this->m_IconRect).m_Height = fStack_5c;
                        if (__this->m_dragIcons != (void *)0x0) {
                          func_0x00e97d5c(&fStack_28,0x16);
                          (*(code *)*puStack_24)(fStack_28,pUVar5);
                          return pUVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  ui_03 = (UnitUI *)((ulonglong)uVar27 >> 0x20);
  pvVar18 = (void *)uVar27;
  uStack_7c = 0x27c23b;
  puStack_98 = unaff_r8;
  pUStack_94 = ui;
  fStack_90 = unaff_r11;
  pUStack_8c = __this;
  pUStack_88 = pUVar5;
  pUStack_84 = pUVar23;
  ppvStack_80 = apvStack_38 + 0xc;
  if (cRam0141ee48 == '\0') {
    uVar4 = func_0x00e8e7f8(0x468);
    *(undefined4 *)PTR_DAT_0127f580 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar4;
    cRam0141ee48 = '\x01';
  }
  pUVar5 = (UIDragGrid_UIDragIcon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f580);
  pUVar23 = (UIMove *)0x0;
  System.Object::_ctor(pUVar5,(void *)0x0);
  if (pUVar5 != (UIDragGrid_UIDragIcon *)0x0) {
    pUVar5->m_draging = false;
    unaff_r8 = PTR_DAT_0127d3a0;
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    pUVar5->m_Background = pUVar6;
    pUVar23 = (UIMove *)0x0;
    if (pUVar6 != (UIImage *)0x0) {
      unaff_r11 = 0.0;
      in_stack_ffffff10 = (UnitUI *)0x0;
      UIImage::AddObject(pUVar6,ui_03,frame_00,module_00,(void *)0x0);
      pUVar23 = (UIMove *)pUVar5->m_Background;
      if (pUVar23 != (UIMove *)0x0) {
        UVar25 = UIImage::GetObjectRect((UIImage *)(auStack_c0 + 0x10),pUVar23);
        in_stack_ffffff10 = (UnitUI *)auStack_c0._28_4_;
        UIImage::set_Rect((UIImage *)pUVar23,UVar25,(void *)auStack_c0._16_4_);
        ui_03 = (UnitUI *)auStack_c0._28_4_;
        if (pUVar5->m_Background != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)pUVar5->m_Background,pvVar18,(void *)0x0);
          pUVar23 = (UIMove *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
          pUVar5->m_Image = (UIImage *)pUVar23;
          if (pUVar5->m_Background != (UIImage *)0x0) {
            unaff_r11 = 0.0;
            UVar25 = UIImage::get_Rect((UIImage *)auStack_c0,pUVar5->m_Background);
            if (pUVar23 != (UIMove *)0x0) {
              in_stack_ffffff10 = (UnitUI *)auStack_c0._12_4_;
              UIImage::set_Rect((UIImage *)pUVar23,UVar25,(void *)auStack_c0._0_4_);
              ui_03 = (UnitUI *)auStack_c0._12_4_;
              if (pUVar5->m_Image != (UIImage *)0x0) {
                UIControl::SetParent((UIControl *)pUVar5->m_Image,pvVar18,(void *)0x0);
                pUVar23 = (UIMove *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(pUVar23,(void *)0x0);
                pUVar5->m_UIMove = pUVar23;
                if (pUVar5->m_Background != (UIImage *)0x0) {
                  unaff_r11 = 0.0;
                  UVar25 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pUVar5->m_Background);
                  if (pUVar23 != (UIMove *)0x0) {
                    in_stack_ffffff10 = pUStack_c4;
                    UIControl::set_Rect((UIControl *)pUVar23,UVar25,(void *)auStack_e0._16_4_);
                    ui_03 = pUStack_c4;
                    if (pUVar5->m_UIMove != (UIMove *)0x0) {
                      UIControl::set_Enable((UIControl *)pUVar5->m_UIMove,true,(void *)0x0);
                      pUVar23 = pUVar5->m_UIMove;
                      func_0x00e97d5c(&fStack_a0,0xf,pvVar18);
                      (*(code *)*puStack_9c)(fStack_a0,pUVar23);
                      if (pUVar5->m_Background != (UIImage *)0x0) {
                        pUVar23 = (UIMove *)auStack_e0;
                        UIImage::get_Rect((UIImage *)pUVar23,pUVar5->m_Background);
                        *(undefined4 *)((int)pvVar18 + 0x44) = auStack_e0._0_4_;
                        *(undefined4 *)((int)pvVar18 + 0x48) = auStack_e0._4_4_;
                        *(undefined4 *)((int)pvVar18 + 0x4c) = auStack_e0._8_4_;
                        *(undefined4 *)((int)pvVar18 + 0x50) = auStack_e0._12_4_;
                        if (*(int *)((int)pvVar18 + 0x3c) != 0) {
                          func_0x00e97d5c(&fStack_a0,0x16);
                          (*(code *)*puStack_9c)(fStack_a0,pUVar5);
                          return pUVar5;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  fVar17 = (float)((ulonglong)uVar27 >> 0x20);
  pvVar12 = (void *)uVar27;
  pvStack_f4 = (void *)0x27c41f;
  pUVar6 = (UIImage *)0x141ee4c;
  puStack_110 = unaff_r8;
  pUStack_10c = ui_03;
  fStack_108 = unaff_r11;
  pvStack_104 = pvVar18;
  pUStack_100 = pUVar5;
  pUStack_fc = pUVar23;
  pppvStack_f8 = &ppvStack_80;
  if (cRam0141ee4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee4c = '\x01';
  }
  if (*(int *)((int)pvVar12 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_118,0x1f);
    pUVar23 = (UIMove *)(*(code *)*puStack_114)(fStack_118,fVar17);
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    iVar19 = extraout_r2;
    if (pUVar23 != (UIMove *)0x0) {
      (pUVar23->m_Rect).m_XMin = (float)pUVar6;
      iVar19 = *(int *)((int)pvVar12 + 0x3c);
    }
    if (pUVar23 != (UIMove *)0x0 && iVar19 != 0) {
      func_0x00e97d5c(&fStack_118,0x1f);
      iVar19 = (*(code *)*puStack_114)(fStack_118,fVar17);
      pUVar7 = (UIImage *)0x0;
      if (iVar19 != 0) {
        pUVar7 = *(UIImage **)(iVar19 + 0x10);
      }
      if (iVar19 != 0 && pUVar7 != (UIImage *)0x0) {
        in_stack_fffffed0 = 0.0;
        UIImage::AddObject(pUVar7,ui_00,frame_02,(int)in_stack_ffffff10,(void *)0x0);
        if (*(int *)((int)pvVar12 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_118,0x1f);
          iVar8 = (*(code *)*puStack_114)(fStack_118,fVar17);
          iVar19 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar19 = *(int *)((int)pvVar12 + 0x3c);
          }
          if (iVar8 != 0 && iVar19 != 0) {
            pUVar23 = *(UIMove **)(iVar8 + 0x10);
            func_0x00e97d5c(&fStack_118,0x1f);
            uVar28 = (*(code *)*puStack_114)(fStack_118,fVar17);
            pvVar18 = (void *)((ulonglong)uVar28 >> 0x20);
            iVar19 = (int)uVar28;
            if (iVar19 != 0) {
              pvVar18 = *(void **)(iVar19 + 0x14);
            }
            if (iVar19 != 0 && pvVar18 != (void *)0x0) {
              pUVar6 = (UIImage *)0x0;
              UVar25 = UIImage::get_Rect((UIImage *)apvStack_128,pvVar18);
              if ((pUVar23 != (UIMove *)0x0) &&
                 (UIImage::set_Rect((UIImage *)pUVar23,UVar25,apvStack_128[0]),
                 in_stack_fffffed0 = fStack_11c, *(int *)((int)pvVar12 + 0x3c) != 0)) {
                func_0x00e97d5c(&fStack_118,0x1f);
                iVar19 = (*(code *)*puStack_114)(fStack_118,fVar17);
                pUVar9 = (UIControl *)0x0;
                if (iVar19 != 0) {
                  pUVar9 = *(UIControl **)(iVar19 + 0x10);
                }
                in_stack_fffffed0 = fStack_11c;
                if (iVar19 != 0 && pUVar9 != (UIControl *)0x0) {
                  UIControl::SetParent(pUVar9,pvVar12,(void *)0x0);
                  return extraout_r0;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pvVar18 = (void *)uVar28;
  UStack_16c.m_TouchFingerId = 0x27c557;
  UStack_16c.m_ClipRect.m_Width = (float)pUVar6;
  UStack_16c.m_ClipRect.m_Height = (float)pUVar23;
  UStack_16c.m_SpriteSet = &pppvStack_f8;
  if (cRam0141ee50 == '\0') {
    UStack_16c.m_ClipRect.m_XMin = fVar17;
    UStack_16c.m_ClipRect.m_YMin = (float)pvVar12;
    uVar10 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
  }
  UStack_16c.m_ClipRect.m_XMin = (float)((ulonglong)uVar27 >> 0x20);
  UStack_16c.m_ClipRect.m_YMin = (float)uVar27;
  if (*(int *)((int)pvVar18 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
    iVar8 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
    pUVar11 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(pUVar11,(void *)0x0);
    uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
    iVar19 = extraout_r2_01;
    if (iVar8 != 0) {
      *(UINumeric **)(iVar8 + 0x2c) = pUVar11;
      iVar19 = *(int *)((int)pvVar18 + 0x3c);
    }
    if (iVar8 != 0 && iVar19 != 0) {
      func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
      iVar19 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
      uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
      pUVar11 = (UINumeric *)0x0;
      if (iVar19 != 0) {
        pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
      }
      if ((iVar19 != 0 && pUVar11 != (UINumeric *)0x0) &&
         (UINumeric::set_SpacingOffsetX(pUVar11,value,(void *)0xc0c00000),
         uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin),
         *(int *)((int)pvVar18 + 0x3c) != 0)) {
        func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
        iVar19 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
        uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
        pUVar11 = (UINumeric *)0x0;
        if (iVar19 != 0) {
          pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
        }
        if ((iVar19 != 0 && pUVar11 != (UINumeric *)0x0) &&
           (UINumeric::set_AlignStyle(pUVar11,2,(void *)0x0),
           uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin),
           *(int *)((int)pvVar18 + 0x3c) != 0)) {
          func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
          iVar19 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
          uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
          if (iVar19 != 0) {
            pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
            UStack_16c.m_Rect.m_XMin = in_stack_fffffed0;
            pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&UStack_16c.m_Rect);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            numeric = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar12,(void *)0x0
                                );
            uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
            if (pUVar11 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(pUVar11,ui_01,1,numeric,(void *)0x0);
              uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
              if (*(int *)((int)pvVar18 + 0x3c) != 0) {
                func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
                iVar19 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
                uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
                pUVar9 = (UIControl *)0x0;
                if (iVar19 != 0) {
                  pUVar9 = *(UIControl **)(iVar19 + 0x2c);
                }
                if ((iVar19 != 0 && pUVar9 != (UIControl *)0x0) &&
                   (UIControl::SetParent(pUVar9,pvVar18,(void *)0x0),
                   uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin),
                   *(int *)((int)pvVar18 + 0x3c) != 0)) {
                  func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
                  iVar8 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
                  uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
                  iVar19 = extraout_r2_02;
                  if (iVar8 != 0) {
                    iVar19 = *(int *)((int)pvVar18 + 0x3c);
                  }
                  if (iVar8 != 0 && iVar19 != 0) {
                    pUVar11 = *(UINumeric **)(iVar8 + 0x2c);
                    func_0x00e97d5c(&UStack_16c.m_Rect.m_YMin,0x1f);
                    uVar28 = (**(code **)UStack_16c.m_Rect.m_Width)(UStack_16c.m_Rect.m_YMin,uVar4);
                    uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin);
                    pvVar18 = (void *)((ulonglong)uVar28 >> 0x20);
                    iVar19 = (int)uVar28;
                    if (iVar19 != 0) {
                      pvVar18 = *(void **)(iVar19 + 0x14);
                    }
                    if ((iVar19 != 0 && pvVar18 != (void *)0x0) &&
                       (UVar25 = UIImage::get_Rect(&UStack_16c,pvVar18),
                       uVar27 = CONCAT44(UStack_16c.m_ClipRect.m_XMin,UStack_16c.m_ClipRect.m_YMin),
                       pUVar11 != (UINumeric *)0x0)) {
                      UINumeric::set_Rect(pUVar11,UVar25,UStack_16c.klass);
                      return extraout_r0_00;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  UStack_16c.m_ClipRect.m_XMin = (float)((ulonglong)uVar27 >> 0x20);
  UStack_16c.m_ClipRect.m_YMin = (float)uVar27;
  uVar27 = func_0x00e899f0();
  pvVar18 = (void *)uVar27;
  uStack_178 = 0x27c78d;
  UStack_1cc.m_ClipRect.m_Width = (float)&ppvStack_17c;
  ppvStack_17c = &UStack_16c.m_SpriteSet;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  UStack_1cc.m_ClipRect.m_YMin = (float)func_0x00e919f4(uVar4);
  UIImage::_ctor((UIImage *)UStack_1cc.m_ClipRect.m_YMin,(void *)0x0);
  *(float *)((int)pvVar18 + 0x54) = UStack_1cc.m_ClipRect.m_YMin;
  if ((UIImage *)UStack_1cc.m_ClipRect.m_YMin != (UIImage *)0x0) {
    UIImage::AddObject((UIImage *)UStack_1cc.m_ClipRect.m_YMin,SUB84(uVar27,4),(int)frame_01,
                       module_01,(void *)0x0);
    if (*(UIControl **)((int)pvVar18 + 0x54) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)((int)pvVar18 + 0x54),pvVar18,(void *)0x0);
      if (*(UIControl **)((int)pvVar18 + 0x54) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)pvVar18 + 0x54),false,(void *)0x0);
        pUVar5 = *(UIDragGrid_UIDragIcon **)((int)pvVar18 + 0x54);
        if (pUVar5 != (UIDragGrid_UIDragIcon *)0x0) {
          pUVar5->m_Image = (UIImage *)0xffffffff;
          return pUVar5;
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  UStack_1cc.m_ClipRect.m_Height = 3.653405e-39;
  pfStack_1dc = &UStack_1cc.m_ClipRect.m_Width;
  UStack_1cc.m_Rect.m_Height = 0.0;
  UStack_1cc._32_8_ = uVar27;
  if (*(int *)((int)uVar28 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_1cc.m_Rect,0x1f);
    iVar8 = (**(code **)UStack_1cc.m_Rect.m_YMin)
                      (UStack_1cc.m_Rect.m_XMin,(int)((ulonglong)uVar28 >> 0x20));
    iVar19 = extraout_r2_04;
    if (iVar8 != 0) {
      iVar19 = *(int *)((int)uVar28 + 0x3c);
    }
    if (iVar8 != 0 && iVar19 != 0) {
      pUVar6 = *(UIImage **)(iVar8 + 0xc);
      func_0x00e97d5c(&UStack_1cc.m_Rect,0x1f);
      uVar27 = (**(code **)UStack_1cc.m_Rect.m_YMin)(UStack_1cc.m_Rect.m_XMin,extraout_r2_03);
      pvVar18 = (void *)((ulonglong)uVar27 >> 0x20);
      iVar19 = (int)uVar27;
      if (iVar19 != 0) {
        pvVar18 = *(void **)(iVar19 + 8);
      }
      if ((iVar19 != 0 && pvVar18 != (void *)0x0) &&
         (UVar25 = UIControl::get_Rect(&UStack_1cc,pvVar18), pUVar6 != (UIImage *)0x0)) {
        uStack_1d0 = 0;
        UIImage::set_Rect(pUVar6,UVar25,UStack_1cc.klass);
        return extraout_r0_01;
      }
    }
  }
  uVar27 = func_0x00e899f0();
  uStack_1d8 = 0x27c8af;
  if (*(int *)((int)uVar27 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_1e8,0x1f);
    iVar19 = (*(code *)*puStack_1e4)(iStack_1e8,(int)((ulonglong)uVar27 >> 0x20));
    pUVar9 = (UIControl *)0x0;
    if (iVar19 != 0) {
      pUVar9 = *(UIControl **)(iVar19 + 0xc);
    }
    if (iVar19 != 0 && pUVar9 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar9,false,(void *)0x0);
      return extraout_r0_02;
    }
  }
  uVar27 = func_0x00e899f0();
  pUVar6 = (UIImage *)((ulonglong)uVar27 >> 0x20);
  iVar19 = (int)uVar27;
  pUVar7 = ui_02;
  __this_02 = frame_01;
  puVar24 = auStackY_2b8 + 0x80;
  if (*(int *)(iVar19 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_210,0x1f);
    iVar8 = (*(code *)*puStack_20c)(fStack_210,pUVar6);
    pUVar9 = (UIControl *)0x0;
    if (iVar8 != 0) {
      pUVar9 = *(UIControl **)(iVar8 + 0xc);
    }
    __this_02 = frame_01;
    puVar24 = auStackY_2b8 + 0x80;
    if ((iVar8 != 0 && pUVar9 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar9,true,(void *)0x0), __this_02 = frame_01,
       puVar24 = auStackY_2b8 + 0x80, *(int *)(iVar19 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_210,0x1f);
      iVar8 = (*(code *)*puStack_20c)(fStack_210,pUVar6);
      __this_00 = (UIImage *)0x0;
      if (iVar8 != 0) {
        __this_00 = *(UIImage **)(iVar8 + 0xc);
      }
      __this_02 = frame_01;
      puVar24 = auStackY_2b8 + 0x80;
      if (iVar8 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_02,frame_03,iStack_1e8,(void *)0x0);
        __this_02 = frame_01;
        puVar24 = auStackY_2b8 + 0x80;
        if (*(int *)(iVar19 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_210,0x1f);
          iVar13 = (*(code *)*puStack_20c)(fStack_210,pUVar6);
          iVar8 = extraout_r2_05;
          if (iVar13 != 0) {
            iVar8 = *(int *)(iVar19 + 0x3c);
          }
          __this_02 = frame_01;
          puVar24 = auStackY_2b8 + 0x80;
          if (iVar13 != 0 && iVar8 != 0) {
            pUVar7 = *(UIImage **)(iVar13 + 0xc);
            func_0x00e97d5c(&fStack_210,0x1f);
            uVar27 = (*(code *)*puStack_20c)(fStack_210,pUVar6);
            pvVar18 = (void *)((ulonglong)uVar27 >> 0x20);
            iVar8 = (int)uVar27;
            if (iVar8 != 0) {
              pvVar18 = *(void **)(iVar8 + 0x14);
            }
            __this_02 = frame_01;
            puVar24 = auStackY_2b8 + 0x80;
            if ((iVar8 != 0 && pvVar18 != (void *)0x0) &&
               (UVar25 = UIImage::get_Rect((UIImage *)(auStack_230 + 0x10),pvVar18),
               __this_02 = frame_01, puVar24 = auStackY_2b8 + 0x80, pUVar7 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar7,UVar25,(void *)auStack_230._16_4_);
              __this_02 = pUStack_214;
              puVar24 = auStackY_2b8 + 0x80;
              if (*(int *)(iVar19 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_210,0x1f);
                pUVar7 = (UIImage *)(*(code *)*puStack_20c)(fStack_210,pUVar6);
                puVar24 = auStackY_2b8 + 0x80;
                if (*(int *)(iVar19 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_210,0x1f);
                  uVar27 = (*(code *)*puStack_20c)(fStack_210,pUVar6);
                  pvVar18 = (void *)((ulonglong)uVar27 >> 0x20);
                  iVar8 = (int)uVar27;
                  if (iVar8 != 0) {
                    pvVar18 = *(void **)(iVar8 + 0xc);
                  }
                  puVar24 = auStackY_2b8 + 0x80;
                  if (iVar8 != 0 && pvVar18 != (void *)0x0) {
                    pUVar6 = (UIImage *)auStack_230;
                    UIImage::GetObjectRect(pUVar6,pvVar18);
                    pfVar14 = &(pUVar7->m_Rect).m_Height;
                    *pfVar14 = (float)auStack_230._0_4_;
                    pUVar7->m_Visible = (bool)auStack_230[4];
                    pUVar7->m_Enable = (bool)auStack_230[5];
                    pUVar7->m_Clip = (bool)auStack_230[6];
                    pUVar7->field_0x23 = auStack_230[7];
                    (pUVar7->m_ClipRect).m_XMin = (float)auStack_230._8_4_;
                    (pUVar7->m_ClipRect).m_YMin = (float)auStack_230._12_4_;
                    puVar24 = auStack_208;
                    if (pUVar7 != (UIImage *)0x0) {
                      return (UIDragGrid_UIDragIcon *)pfVar14;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar8 = (int)uVar27;
  *(undefined4 *)(puVar24 + -4) = 0x27ca19;
  *(undefined1 **)(puVar24 + -8) = auStack_1f0;
  *(UIImage **)(puVar24 + -0xc) = pUVar7;
  *(int *)(puVar24 + -0x10) = iVar19;
  *(UIImage **)(puVar24 + -0x14) = pUVar6;
  *(UIImage **)(puVar24 + -0x18) = __this_02;
  *(int *)(puVar24 + -0x1c) = frame_03;
  *(undefined8 *)(puVar24 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar24 + -0x2c) = unaff_d8;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(puVar24 + -0x34,0x1f);
    iVar13 = (*(code *)**(undefined4 **)(puVar24 + -0x30))(*(undefined4 *)(puVar24 + -0x34),uVar4);
    iVar19 = extraout_r2_07;
    if (iVar13 != 0) {
      iVar19 = *(int *)(iVar8 + 0x3c);
    }
    if (iVar13 != 0 && iVar19 != 0) {
      __this_02 = *(UIImage **)(iVar13 + 0xc);
      func_0x00e97d5c(puVar24 + -0x34,0x1f);
      iVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x30))(*(undefined4 *)(puVar24 + -0x34),uVar4)
      ;
      UVar25.m_YMin = (float)extraout_var._0_4_;
      UVar25.m_Width = (float)extraout_var._4_4_;
      UVar25.m_Height = (float)extraout_var._8_4_;
      UVar25.m_XMin = extraout_s0;
      if ((iVar19 != 0) &&
         (UnityEngine.Rect::get_width(UVar25,(void *)(iVar19 + 0x1c)), pUVar6 = extraout_r0_03,
         *(int *)(iVar8 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar24 + -0x34,0x1f);
        iVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x30))
                           (*(undefined4 *)(puVar24 + -0x34),uVar4);
        __this_03.m_YMin = (float)extraout_var_00._0_4_;
        __this_03.m_Width = (float)extraout_var_00._4_4_;
        __this_03.m_Height = (float)extraout_var_00._8_4_;
        __this_03.m_XMin = extraout_s0_00;
        if (iVar19 != 0) {
          unaff_d10 = CONCAT44(extraout_r0_03,extraout_r0_03);
          pUVar6 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_06,extraout_r2_06);
          UnityEngine.Rect::get_height(__this_03,(void *)(iVar19 + 0x1c));
          auVar26._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar26._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2,0x20);
          *(undefined4 *)(puVar24 + -0x38) = 0;
          *(undefined4 *)(puVar24 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar26._0_8_,(float)auVar26._8_8_,(float)((ulonglong)auVar26._8_8_ >> 0x20),
                     puVar24 + -0x3c);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::SetSize(__this_02,auVar26._0_8_,*(void **)(puVar24 + -0x3c));
            return extraout_r0_05;
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
  pUVar7 = (UIImage *)uVar27;
  *(undefined4 *)(puVar24 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar24 + -0x44) = puVar24 + -8;
  *(int *)(puVar24 + -0x48) = iVar8;
  *(UIImage **)(puVar24 + -0x4c) = pUVar6;
  *(undefined4 *)(puVar24 + -0x50) = 0;
  *(UIImage **)(puVar24 + -0x54) = __this_02;
  if (pUVar7[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar24 + -0x5c,0x1f);
    iVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x58))(*(undefined4 *)(puVar24 + -0x5c),uVar10);
    pUVar9 = (UIControl *)0x0;
    if (iVar19 != 0) {
      pUVar9 = *(UIControl **)(iVar19 + 0xc);
    }
    if ((iVar19 != 0 && pUVar9 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar9,false,(void *)0x0), pUVar7[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar24 + -0x5c,0x1f);
      iVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x58))
                         (*(undefined4 *)(puVar24 + -0x5c),uVar10);
      pUVar6 = (UIImage *)0x0;
      if (iVar19 != 0) {
        pUVar6 = *(UIImage **)(iVar19 + 0xc);
      }
      if ((iVar19 != 0 && pUVar6 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar6,(void *)0x0), pUVar7[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar24 + -0x5c,0x1f);
        iVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x58))
                           (*(undefined4 *)(puVar24 + -0x5c),uVar10);
        pvVar18 = extraout_r2_08;
        if (iVar19 != 0) {
          pvVar18 = pUVar7[1].klass;
        }
        if (iVar19 != 0 && pvVar18 != (void *)0x0) {
          pUVar7 = *(UIImage **)(iVar19 + 0xc);
          func_0x00e97d5c(puVar24 + -0x5c,0x1f);
          uVar27 = (*(code *)**(undefined4 **)(puVar24 + -0x58))
                             (*(undefined4 *)(puVar24 + -0x5c),uVar10);
          pvVar18 = (void *)((ulonglong)uVar27 >> 0x20);
          iVar19 = (int)uVar27;
          if (iVar19 != 0) {
            pvVar18 = *(void **)(iVar19 + 0x14);
          }
          if ((iVar19 != 0 && pvVar18 != (void *)0x0) &&
             (UVar25 = UIImage::get_Rect((UIImage *)(puVar24 + -0x6c),pvVar18),
             pUVar7 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar24 + -0x74) = *(undefined4 *)(puVar24 + -0x60);
            *(undefined4 *)(puVar24 + -0x70) = 0;
            UIImage::set_Rect(pUVar7,UVar25,*(void **)(puVar24 + -0x6c));
            return extraout_r0_06;
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  *(undefined4 *)(puVar24 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar24 + -0x7c) = puVar24 + -0x44;
  *(undefined4 *)(puVar24 + -0x80) = uVar4;
  *(UIImage **)(puVar24 + -0x84) = pUVar7;
  *(undefined4 *)(puVar24 + -0x88) = uVar10;
  *(undefined4 *)(puVar24 + -0x8c) = 0;
  *(UIImage **)(puVar24 + -0x90) = __this_02;
  *(undefined4 *)(puVar24 + -0x94) = extraout_r2_06;
  puVar21 = (undefined8 *)((uint)(puVar24 + -0xd4) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined4 *)((int)puVar21 - 0x44) = uVar15;
  cVar2 = cRam0141ee58;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar21 - 0x14) = puVar24 + -0x7c;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x28;
  *(undefined **)(puVar21 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar22 = (undefined4 *)((int)puVar21 - 0x7c);
  *(undefined4 *)((int)puVar21 - 0x8c) = 0;
  *(undefined4 *)(puVar21 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar21 - 0x84) = uVar10;
  *(undefined4 *)(puVar21 + -0x10) = uVar15;
  *(undefined4 *)((int)puVar21 - 0x9c) = 0;
  *(undefined4 *)(puVar21 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar21 - 0x94) = uVar10;
  *(undefined4 *)(puVar21 + -0x12) = uVar15;
  *puVar22 = 0;
  *(undefined4 *)(puVar21 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar21 - 0x74) = uVar10;
  *(undefined4 *)(puVar21 + -0xe) = uVar15;
  *(undefined4 *)((int)puVar21 - 0xac) = 0;
  *(undefined4 *)(puVar21 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar21 - 0xa4) = uVar10;
  *(undefined4 *)(puVar21 + -0x14) = uVar15;
  __this_01 = *(UIPanelX **)((int)puVar21 - 0x44);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar9 = *(UIControl **)((int)puVar21 - 0x44);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar9,(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar18 = *(void **)(*(int *)((int)puVar21 - 0x44) + 0x3c);
  if (pvVar18 != (void *)0x0) {
    *(undefined **)((int)puVar21 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar21 - 0xbcU),pvVar18);
    uVar4 = *(undefined4 *)(puVar21 + -0x17);
    uVar10 = *(undefined4 *)((int)puVar21 - 0xb4);
    uVar15 = *(undefined4 *)(puVar21 + -0x16);
    *puVar22 = *(undefined4 *)((int)puVar21 - 0xbcU);
    *(undefined4 *)(puVar21 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar21 - 0x74) = uVar10;
    *(undefined4 *)(puVar21 + -0xe) = uVar15;
    *(undefined **)(puVar21 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar21 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar18 = (void *)**(undefined4 **)(puVar21 + -0x24);
      *(undefined4 *)(puVar21 + -6) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar21 - 0x7c,pvVar18);
      if (!bVar3) break;
      pvVar18 = (void *)**(undefined4 **)((int)puVar21 - 0x124);
      *(undefined4 *)(puVar21 + -6) = 7;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar21 - 0x7c,pvVar18);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar21 + -6) = 1;
        func_0x00e899f0();
        pUVar16 = extraout_r1;
      }
      pUVar9 = (UIControl *)pUVar16->minHeight;
      if (pUVar9 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar21 + -0x25) = pUVar16;
        *(undefined4 *)(puVar21 + -6) = 2;
        bVar3 = UIControl::get_Visible(pUVar9,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar21 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar21 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -6) = 4;
          func_0x00e97d5c((int)puVar21 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar21 - 0x6c);
          pcVar20 = (code *)**(undefined4 **)(puVar21 + -0xd);
          *(undefined4 *)(puVar21 + -6) = 5;
          (*pcVar20)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar21 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar21 + -0xf);
    uVar10 = *(undefined4 *)((int)puVar21 - 0x74);
    uVar15 = *(undefined4 *)(puVar21 + -0xe);
    puVar22 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar21 - 0xcc) = *(undefined4 *)((int)puVar21 - 0x7c);
    *(undefined4 *)(puVar21 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar21 - 0xc4) = uVar10;
    *(undefined4 *)(puVar21 + -0x18) = uVar15;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar19 = func_0x00e91990(uVar4);
    if (iVar19 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar21 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar21 - 0x4c);
    pcVar20 = (code *)**(undefined4 **)(puVar21 + -9);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    (*pcVar20)(uVar4);
    *(undefined4 *)(puVar21 + -8) = 0;
    pvVar18 = *(void **)(*(int *)((int)puVar21 - 0x44) + 0x3c);
    if (pvVar18 != (void *)0x0) {
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar21 - 0xdcU),pvVar18);
      uVar4 = *(undefined4 *)(puVar21 + -0x1b);
      uVar10 = *(undefined4 *)((int)puVar21 - 0xd4);
      uVar15 = *(undefined4 *)(puVar21 + -0x1a);
      *(undefined4 *)((int)puVar21 - 0x8c) = *(undefined4 *)((int)puVar21 - 0xdcU);
      *(undefined4 *)(puVar21 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar21 - 0x84) = uVar10;
      *(undefined4 *)(puVar21 + -0x10) = uVar15;
      while( true ) {
        pvVar18 = (void *)**(undefined4 **)(puVar21 + -0x24);
        *(undefined4 *)(puVar21 + -6) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar21 - 0x8c,pvVar18);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar18 = (void *)**(undefined4 **)((int)puVar21 - 0x124);
        *(undefined4 *)(puVar21 + -6) = 0xf;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar21 - 0x8c,pvVar18);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 8;
          func_0x00e899f0();
          pUVar16 = extraout_r1_00;
        }
        uVar27 = CONCAT44(pUVar16,pUVar16->maxHeight);
        if (pUVar16->maxHeight == 0.0) {
          *(undefined4 *)(puVar21 + -6) = 9;
          uVar27 = func_0x00e899f0();
        }
        *(int *)(puVar21 + -0x25) = (int)((ulonglong)uVar27 >> 0x20);
        *(undefined4 *)(puVar21 + -6) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar27,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar21 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar21 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -6) = 0xc;
          func_0x00e97d5c((int)puVar21 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar21 - 100);
          pcVar20 = (code *)**(undefined4 **)(puVar21 + -0xc);
          *(undefined4 *)(puVar21 + -6) = 0xd;
          (*pcVar20)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar21 + -0x11);
      uVar10 = *(undefined4 *)((int)puVar21 - 0x84);
      uVar15 = *(undefined4 *)(puVar21 + -0x10);
      puVar22 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar21 - 0xec) = *(undefined4 *)((int)puVar21 - 0x8c);
      *(undefined4 *)(puVar21 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar21 - 0xe4) = uVar10;
      *(undefined4 *)(puVar21 + -0x1c) = uVar15;
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      iVar19 = func_0x00e91990(uVar4);
      if (iVar19 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar21 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar21 - 0x4c);
      pcVar20 = (code *)**(undefined4 **)(puVar21 + -9);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      (*pcVar20)(uVar4);
      *(undefined4 *)((int)puVar21 - 0x3c) = 0;
      pUVar9 = *(UIControl **)(*(int *)((int)puVar21 - 0x44) + 0x54);
      if (pUVar9 != (UIControl *)0x0) {
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar19 = UIControl::get_Id(pUVar9,(void *)0x0);
        if (-1 < iVar19) {
          if (*(int *)(*(int *)((int)puVar21 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar21 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar21 - 0x4c);
          pcVar20 = (code *)**(undefined4 **)(puVar21 + -9);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          (*pcVar20)(uVar4);
        }
      }
      pvVar18 = *(void **)(*(int *)((int)puVar21 - 0x44) + 0x3c);
      if (pvVar18 != (void *)0x0) {
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar21 - 0xfcU),pvVar18);
        uVar4 = *(undefined4 *)(puVar21 + -0x1f);
        uVar10 = *(undefined4 *)((int)puVar21 - 0xf4);
        uVar15 = *(undefined4 *)(puVar21 + -0x1e);
        *(undefined4 *)((int)puVar21 - 0x9c) = *(undefined4 *)((int)puVar21 - 0xfcU);
        *(undefined4 *)(puVar21 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar21 - 0x94) = uVar10;
        *(undefined4 *)(puVar21 + -0x12) = uVar15;
        while( true ) {
          pvVar18 = (void *)**(undefined4 **)(puVar21 + -0x24);
          *(undefined4 *)(puVar21 + -6) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar21 - 0x9c,pvVar18);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar18 = (void *)**(undefined4 **)((int)puVar21 - 0x124);
          *(undefined4 *)(puVar21 + -6) = 0x17;
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar21 - 0x9c,pvVar18);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar21 + -6) = 0x10;
            func_0x00e899f0();
            pUVar16 = extraout_r1_01;
          }
          uVar27 = CONCAT44(pUVar16,pUVar16->maxWidth);
          if (pUVar16->maxWidth == 0.0) {
            *(undefined4 *)(puVar21 + -6) = 0x11;
            uVar27 = func_0x00e899f0();
          }
          *(int *)(puVar21 + -0x25) = (int)((ulonglong)uVar27 >> 0x20);
          *(undefined4 *)(puVar21 + -6) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar27,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar21 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar21 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar21 + -6) = 0x14;
            func_0x00e97d5c((int)puVar21 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar21 - 0x5c);
            pcVar20 = (code *)**(undefined4 **)(puVar21 + -0xb);
            *(undefined4 *)(puVar21 + -6) = 0x15;
            (*pcVar20)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar21 + -0x13);
        uVar10 = *(undefined4 *)((int)puVar21 - 0x94);
        uVar15 = *(undefined4 *)(puVar21 + -0x12);
        puVar22 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar21 - 0x10c) = *(undefined4 *)((int)puVar21 - 0x9c);
        *(undefined4 *)(puVar21 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar21 - 0x104) = uVar10;
        *(undefined4 *)(puVar21 + -0x20) = uVar15;
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar19 = func_0x00e91990(uVar4);
        if (iVar19 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar21 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar21 - 0x4c);
        pcVar20 = (code *)**(undefined4 **)(puVar21 + -9);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        (*pcVar20)(uVar4);
        *(undefined4 *)(puVar21 + -7) = 0;
        pvVar18 = *(void **)(*(int *)((int)puVar21 - 0x44) + 0x3c);
        if (pvVar18 != (void *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar21 - 0xac),pvVar18);
          while( true ) {
            pvVar18 = (void *)**(undefined4 **)(puVar21 + -0x24);
            *(undefined4 *)(puVar21 + -6) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar21 - 0xac,pvVar18);
            if (!bVar3) break;
            pvVar18 = (void *)**(undefined4 **)((int)puVar21 - 0x124);
            *(undefined4 *)(puVar21 + -6) = 0x1e;
            pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar21 - 0xac,pvVar18);
            if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 0x18;
              func_0x00e899f0();
              pUVar16 = extraout_r1_02;
            }
            pUVar9 = (UIControl *)pUVar16->stretchHeight;
            if (pUVar9 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar21 + -0x25) = pUVar16;
              *(undefined4 *)(puVar21 + -6) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar9,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar21 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar21 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar21 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar21 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar21 - 0x54);
                pcVar20 = (code *)**(undefined4 **)(puVar21 + -10);
                *(undefined4 *)(puVar21 + -6) = 0x1c;
                (*pcVar20)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar21 + -0x15);
          uVar10 = *(undefined4 *)((int)puVar21 - 0xa4);
          uVar15 = *(undefined4 *)(puVar21 + -0x14);
          puVar22 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar21 - 0x11c) = *(undefined4 *)((int)puVar21 - 0xac);
          *(undefined4 *)(puVar21 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar21 - 0x114) = uVar10;
          *(undefined4 *)(puVar21 + -0x22) = uVar15;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar19 = func_0x00e91990(uVar4);
          if (iVar19 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar21 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar21 - 0x4c);
            pcVar20 = (code *)**(undefined4 **)(puVar21 + -9);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            (*pcVar20)(uVar4);
LAB_0027d1ee:
            pUVar5 = (UIDragGrid_UIDragIcon *)__Unwind_SjLj_Unregister((int)puVar21 - 0x34);
            return pUVar5;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar21 + -6) = puVar22;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar21 + -0x26));
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
