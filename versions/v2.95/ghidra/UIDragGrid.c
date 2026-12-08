// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragGrid___ctor (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x277fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::_ctor(UIDragGrid *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ee40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x469);
    *(undefined4 *)PTR_DAT_0127f4c4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000265);
    method = PTR_DAT_0127f470;
    *(undefined4 *)PTR_DAT_0127f470 = uVar1;
    cRam0141ee40 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c4,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f470);
  __this->m_dragIcons = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_UIHandler = __this;
  return;
}



// System_Collections_Generic_List_UIDragGrid_UIDragIcon__o* UIDragGrid__GetElements (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x278054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIDragGrid::GetElements(UIDragGrid *__this,void *method)

{
  return __this->m_dragIcons;
}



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



// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x27823c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,void *module,void *method)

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
  UnityEngine_GUILayoutEntry *pUVar16;
  float fVar17;
  void *pvVar18;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UnitUI *ui_00;
  int extraout_r2;
  int iVar19;
  int extraout_r2_00;
  UnitUI *ui_01;
  int extraout_r2_01;
  int extraout_r2_02;
  UIImage *frame_00;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  UIImage *ui_02;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  code *pcVar20;
  int frame_01;
  int module_00;
  int frame_02;
  undefined4 *puVar21;
  UIMove *__this_01;
  undefined *unaff_r8;
  UIImage *__this_02;
  undefined4 unaff_r11;
  undefined1 *puVar22;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar24 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auStackY_240 [128];
  undefined1 auStack_1b8 [28];
  UIImage *pUStack_19c;
  float fStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [8];
  int iStack_170;
  undefined4 *puStack_16c;
  float *pfStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  UIControl UStack_154;
  void **ppvStack_104;
  undefined4 uStack_100;
  UIImage UStack_f4;
  float in_stack_ffffff48;
  void *apvStack_b0 [3];
  float fStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  undefined *puStack_98;
  UnitUI *pUStack_94;
  undefined4 uStack_90;
  UIDragGrid *pUStack_8c;
  UIDragGrid_UIDragIcon *pUStack_88;
  UIMove *pUStack_84;
  void **ppvStack_80;
  void *pvStack_7c;
  UnitUI *in_stack_ffffff88;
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
  __this_01 = (UIMove *)0x0;
  System.Object::_ctor(pUVar5,(void *)0x0);
  if (pUVar5 != (UIDragGrid_UIDragIcon *)0x0) {
    pUVar5->m_draging = false;
    unaff_r8 = PTR_DAT_0127d3a0;
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    pUVar5->m_Background = pUVar6;
    __this_01 = (UIMove *)0x0;
    if (pUVar6 != (UIImage *)0x0) {
      unaff_r11._0_1_ = false;
      unaff_r11._1_1_ = false;
      unaff_r11._2_1_ = false;
      unaff_r11._3_1_ = 0;
      in_stack_ffffff88 = (UnitUI *)0x0;
      UIImage::AddObject(pUVar6,ui,frame,module,(void *)0x0);
      __this_01 = (UIMove *)pUVar5->m_Background;
      if (__this_01 != (UIMove *)0x0) {
        UVar23 = UIImage::GetObjectRect((UIImage *)apvStack_38,__this_01);
        in_stack_ffffff88 = pUStack_2c;
        UIImage::set_Rect((UIImage *)__this_01,UVar23,apvStack_38[0]);
        ui = pUStack_2c;
        if (pUVar5->m_Background != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)pUVar5->m_Background,__this,(void *)0x0);
          __this_01 = (UIMove *)func_0x00e919f4(*(undefined4 *)unaff_r8);
          UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
          pUVar5->m_Image = (UIImage *)__this_01;
          if (pUVar5->m_Background != (UIImage *)0x0) {
            unaff_r11._0_1_ = false;
            unaff_r11._1_1_ = false;
            unaff_r11._2_1_ = false;
            unaff_r11._3_1_ = 0;
            UVar23 = UIImage::get_Rect((UIImage *)apvStack_48,pUVar5->m_Background);
            if (__this_01 != (UIMove *)0x0) {
              in_stack_ffffff88 = pUStack_3c;
              UIImage::set_Rect((UIImage *)__this_01,UVar23,apvStack_48[0]);
              ui = pUStack_3c;
              if (pUVar5->m_Image != (UIImage *)0x0) {
                UIControl::SetParent((UIControl *)pUVar5->m_Image,__this,(void *)0x0);
                __this_01 = (UIMove *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
                UIMove::_ctor(__this_01,(void *)0x0);
                pUVar5->m_UIMove = __this_01;
                if (pUVar5->m_Background != (UIImage *)0x0) {
                  unaff_r11._0_1_ = false;
                  unaff_r11._1_1_ = false;
                  unaff_r11._2_1_ = false;
                  unaff_r11._3_1_ = 0;
                  UVar23 = UIImage::get_Rect((UIImage *)apvStack_58,pUVar5->m_Background);
                  if (__this_01 != (UIMove *)0x0) {
                    in_stack_ffffff88 = pUStack_4c;
                    UIControl::set_Rect((UIControl *)__this_01,UVar23,apvStack_58[0]);
                    ui = pUStack_4c;
                    if (pUVar5->m_UIMove != (UIMove *)0x0) {
                      UIControl::set_Enable((UIControl *)pUVar5->m_UIMove,true,(void *)0x0);
                      __this_01 = pUVar5->m_UIMove;
                      func_0x00e97d5c(&fStack_28,0xf,__this);
                      (*(code *)*puStack_24)(fStack_28,__this_01);
                      if (pUVar5->m_Background != (UIImage *)0x0) {
                        __this_01 = (UIMove *)&pvStack_68;
                        UIImage::get_Rect((UIImage *)__this_01,pUVar5->m_Background);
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
  uVar25 = func_0x00e899f0();
  fVar17 = (float)((ulonglong)uVar25 >> 0x20);
  pvVar12 = (void *)uVar25;
  pvStack_7c = (void *)0x27c41f;
  pUVar6 = (UIImage *)0x141ee4c;
  puStack_98 = unaff_r8;
  pUStack_94 = ui;
  uStack_90 = unaff_r11;
  pUStack_8c = __this;
  pUStack_88 = pUVar5;
  pUStack_84 = __this_01;
  ppvStack_80 = apvStack_38 + 0xc;
  if (cRam0141ee4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee4c = '\x01';
  }
  if (*(int *)((int)pvVar12 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_a0,0x1f);
    __this_01 = (UIMove *)(*(code *)*puStack_9c)(fStack_a0,fVar17);
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    iVar19 = extraout_r2;
    if (__this_01 != (UIMove *)0x0) {
      (__this_01->m_Rect).m_XMin = (float)pUVar6;
      iVar19 = *(int *)((int)pvVar12 + 0x3c);
    }
    if (__this_01 != (UIMove *)0x0 && iVar19 != 0) {
      func_0x00e97d5c(&fStack_a0,0x1f);
      iVar19 = (*(code *)*puStack_9c)(fStack_a0,fVar17);
      pUVar7 = (UIImage *)0x0;
      if (iVar19 != 0) {
        pUVar7 = *(UIImage **)(iVar19 + 0x10);
      }
      if (iVar19 != 0 && pUVar7 != (UIImage *)0x0) {
        in_stack_ffffff48 = 0.0;
        UIImage::AddObject(pUVar7,ui_00,frame_01,(int)in_stack_ffffff88,(void *)0x0);
        if (*(int *)((int)pvVar12 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_a0,0x1f);
          iVar8 = (*(code *)*puStack_9c)(fStack_a0,fVar17);
          iVar19 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar19 = *(int *)((int)pvVar12 + 0x3c);
          }
          if (iVar8 != 0 && iVar19 != 0) {
            __this_01 = *(UIMove **)(iVar8 + 0x10);
            func_0x00e97d5c(&fStack_a0,0x1f);
            uVar26 = (*(code *)*puStack_9c)(fStack_a0,fVar17);
            pvVar18 = (void *)((ulonglong)uVar26 >> 0x20);
            iVar19 = (int)uVar26;
            if (iVar19 != 0) {
              pvVar18 = *(void **)(iVar19 + 0x14);
            }
            if (iVar19 != 0 && pvVar18 != (void *)0x0) {
              pUVar6 = (UIImage *)0x0;
              UVar23 = UIImage::get_Rect((UIImage *)apvStack_b0,pvVar18);
              if ((__this_01 != (UIMove *)0x0) &&
                 (UIImage::set_Rect((UIImage *)__this_01,UVar23,apvStack_b0[0]),
                 in_stack_ffffff48 = fStack_a4, *(int *)((int)pvVar12 + 0x3c) != 0)) {
                func_0x00e97d5c(&fStack_a0,0x1f);
                iVar19 = (*(code *)*puStack_9c)(fStack_a0,fVar17);
                pUVar9 = (UIControl *)0x0;
                if (iVar19 != 0) {
                  pUVar9 = *(UIControl **)(iVar19 + 0x10);
                }
                in_stack_ffffff48 = fStack_a4;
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
  uVar26 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar26 >> 0x20);
  pvVar18 = (void *)uVar26;
  UStack_f4.m_TouchFingerId = 0x27c557;
  UStack_f4.m_ClipRect.m_Width = (float)pUVar6;
  UStack_f4.m_ClipRect.m_Height = (float)__this_01;
  UStack_f4.m_SpriteSet = &ppvStack_80;
  if (cRam0141ee50 == '\0') {
    UStack_f4.m_ClipRect.m_XMin = fVar17;
    UStack_f4.m_ClipRect.m_YMin = (float)pvVar12;
    uVar10 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
  }
  UStack_f4.m_ClipRect.m_XMin = (float)((ulonglong)uVar25 >> 0x20);
  UStack_f4.m_ClipRect.m_YMin = (float)uVar25;
  if (*(int *)((int)pvVar18 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
    iVar8 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
    pUVar11 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(pUVar11,(void *)0x0);
    uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
    iVar19 = extraout_r2_01;
    if (iVar8 != 0) {
      *(UINumeric **)(iVar8 + 0x2c) = pUVar11;
      iVar19 = *(int *)((int)pvVar18 + 0x3c);
    }
    if (iVar8 != 0 && iVar19 != 0) {
      func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
      iVar19 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
      uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
      pUVar11 = (UINumeric *)0x0;
      if (iVar19 != 0) {
        pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
      }
      if ((iVar19 != 0 && pUVar11 != (UINumeric *)0x0) &&
         (UINumeric::set_SpacingOffsetX(pUVar11,value,(void *)0xc0c00000),
         uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin),
         *(int *)((int)pvVar18 + 0x3c) != 0)) {
        func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
        iVar19 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
        uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
        pUVar11 = (UINumeric *)0x0;
        if (iVar19 != 0) {
          pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
        }
        if ((iVar19 != 0 && pUVar11 != (UINumeric *)0x0) &&
           (UINumeric::set_AlignStyle(pUVar11,2,(void *)0x0),
           uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin),
           *(int *)((int)pvVar18 + 0x3c) != 0)) {
          func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
          iVar19 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
          uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
          if (iVar19 != 0) {
            pUVar11 = *(UINumeric **)(iVar19 + 0x2c);
            UStack_f4.m_Rect.m_XMin = in_stack_ffffff48;
            pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&UStack_f4.m_Rect);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            numeric = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar12,(void *)0x0
                                );
            uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
            if (pUVar11 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(pUVar11,ui_01,1,numeric,(void *)0x0);
              uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
              if (*(int *)((int)pvVar18 + 0x3c) != 0) {
                func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
                iVar19 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
                uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
                pUVar9 = (UIControl *)0x0;
                if (iVar19 != 0) {
                  pUVar9 = *(UIControl **)(iVar19 + 0x2c);
                }
                if ((iVar19 != 0 && pUVar9 != (UIControl *)0x0) &&
                   (UIControl::SetParent(pUVar9,pvVar18,(void *)0x0),
                   uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin),
                   *(int *)((int)pvVar18 + 0x3c) != 0)) {
                  func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
                  iVar8 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
                  uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
                  iVar19 = extraout_r2_02;
                  if (iVar8 != 0) {
                    iVar19 = *(int *)((int)pvVar18 + 0x3c);
                  }
                  if (iVar8 != 0 && iVar19 != 0) {
                    pUVar11 = *(UINumeric **)(iVar8 + 0x2c);
                    func_0x00e97d5c(&UStack_f4.m_Rect.m_YMin,0x1f);
                    uVar26 = (**(code **)UStack_f4.m_Rect.m_Width)(UStack_f4.m_Rect.m_YMin,uVar4);
                    uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin);
                    pvVar12 = (void *)((ulonglong)uVar26 >> 0x20);
                    iVar19 = (int)uVar26;
                    if (iVar19 != 0) {
                      pvVar12 = *(void **)(iVar19 + 0x14);
                    }
                    if ((iVar19 != 0 && pvVar12 != (void *)0x0) &&
                       (UVar23 = UIImage::get_Rect(&UStack_f4,pvVar12),
                       uVar25 = CONCAT44(UStack_f4.m_ClipRect.m_XMin,UStack_f4.m_ClipRect.m_YMin),
                       pUVar11 != (UINumeric *)0x0)) {
                      UINumeric::set_Rect(pUVar11,UVar23,UStack_f4.klass);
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
  UStack_f4.m_ClipRect.m_XMin = (float)((ulonglong)uVar25 >> 0x20);
  UStack_f4.m_ClipRect.m_YMin = (float)uVar25;
  uVar25 = func_0x00e899f0();
  pvVar12 = (void *)uVar25;
  uStack_100 = 0x27c78d;
  UStack_154.m_ClipRect.m_Width = (float)&ppvStack_104;
  ppvStack_104 = &UStack_f4.m_SpriteSet;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  UStack_154.m_ClipRect.m_YMin = (float)func_0x00e919f4(uVar4);
  UIImage::_ctor((UIImage *)UStack_154.m_ClipRect.m_YMin,(void *)0x0);
  *(float *)((int)pvVar12 + 0x54) = UStack_154.m_ClipRect.m_YMin;
  if ((UIImage *)UStack_154.m_ClipRect.m_YMin != (UIImage *)0x0) {
    UIImage::AddObject((UIImage *)UStack_154.m_ClipRect.m_YMin,SUB84(uVar25,4),(int)frame_00,
                       module_00,(void *)0x0);
    if (*(UIControl **)((int)pvVar12 + 0x54) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)((int)pvVar12 + 0x54),pvVar12,(void *)0x0);
      if (*(UIControl **)((int)pvVar12 + 0x54) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)pvVar12 + 0x54),false,(void *)0x0);
        pUVar5 = *(UIDragGrid_UIDragIcon **)((int)pvVar12 + 0x54);
        if (pUVar5 != (UIDragGrid_UIDragIcon *)0x0) {
          pUVar5->m_Image = (UIImage *)0xffffffff;
          return pUVar5;
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  UStack_154.m_ClipRect.m_Height = 3.653405e-39;
  pfStack_164 = &UStack_154.m_ClipRect.m_Width;
  UStack_154.m_Rect.m_Height = 0.0;
  UStack_154._32_8_ = uVar25;
  if (*(int *)((int)uVar26 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_154.m_Rect,0x1f);
    iVar8 = (**(code **)UStack_154.m_Rect.m_YMin)
                      (UStack_154.m_Rect.m_XMin,(int)((ulonglong)uVar26 >> 0x20));
    iVar19 = extraout_r2_04;
    if (iVar8 != 0) {
      iVar19 = *(int *)((int)uVar26 + 0x3c);
    }
    if (iVar8 != 0 && iVar19 != 0) {
      pUVar6 = *(UIImage **)(iVar8 + 0xc);
      func_0x00e97d5c(&UStack_154.m_Rect,0x1f);
      uVar25 = (**(code **)UStack_154.m_Rect.m_YMin)(UStack_154.m_Rect.m_XMin,extraout_r2_03);
      pvVar12 = (void *)((ulonglong)uVar25 >> 0x20);
      iVar19 = (int)uVar25;
      if (iVar19 != 0) {
        pvVar12 = *(void **)(iVar19 + 8);
      }
      if ((iVar19 != 0 && pvVar12 != (void *)0x0) &&
         (UVar23 = UIControl::get_Rect(&UStack_154,pvVar12), pUVar6 != (UIImage *)0x0)) {
        uStack_158 = 0;
        UIImage::set_Rect(pUVar6,UVar23,UStack_154.klass);
        return extraout_r0_01;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uStack_160 = 0x27c8af;
  if (*(int *)((int)uVar25 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_170,0x1f);
    iVar19 = (*(code *)*puStack_16c)(iStack_170,(int)((ulonglong)uVar25 >> 0x20));
    pUVar9 = (UIControl *)0x0;
    if (iVar19 != 0) {
      pUVar9 = *(UIControl **)(iVar19 + 0xc);
    }
    if (iVar19 != 0 && pUVar9 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar9,false,(void *)0x0);
      return extraout_r0_02;
    }
  }
  uVar25 = func_0x00e899f0();
  pUVar6 = (UIImage *)((ulonglong)uVar25 >> 0x20);
  iVar19 = (int)uVar25;
  pUVar7 = ui_02;
  __this_02 = frame_00;
  puVar22 = auStackY_240 + 0x80;
  if (*(int *)(iVar19 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_198,0x1f);
    iVar8 = (*(code *)*puStack_194)(fStack_198,pUVar6);
    pUVar9 = (UIControl *)0x0;
    if (iVar8 != 0) {
      pUVar9 = *(UIControl **)(iVar8 + 0xc);
    }
    __this_02 = frame_00;
    puVar22 = auStackY_240 + 0x80;
    if ((iVar8 != 0 && pUVar9 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar9,true,(void *)0x0), __this_02 = frame_00,
       puVar22 = auStackY_240 + 0x80, *(int *)(iVar19 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_198,0x1f);
      iVar8 = (*(code *)*puStack_194)(fStack_198,pUVar6);
      __this_00 = (UIImage *)0x0;
      if (iVar8 != 0) {
        __this_00 = *(UIImage **)(iVar8 + 0xc);
      }
      __this_02 = frame_00;
      puVar22 = auStackY_240 + 0x80;
      if (iVar8 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_02,frame_02,iStack_170,(void *)0x0);
        __this_02 = frame_00;
        puVar22 = auStackY_240 + 0x80;
        if (*(int *)(iVar19 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_198,0x1f);
          iVar13 = (*(code *)*puStack_194)(fStack_198,pUVar6);
          iVar8 = extraout_r2_05;
          if (iVar13 != 0) {
            iVar8 = *(int *)(iVar19 + 0x3c);
          }
          __this_02 = frame_00;
          puVar22 = auStackY_240 + 0x80;
          if (iVar13 != 0 && iVar8 != 0) {
            pUVar7 = *(UIImage **)(iVar13 + 0xc);
            func_0x00e97d5c(&fStack_198,0x1f);
            uVar25 = (*(code *)*puStack_194)(fStack_198,pUVar6);
            pvVar12 = (void *)((ulonglong)uVar25 >> 0x20);
            iVar8 = (int)uVar25;
            if (iVar8 != 0) {
              pvVar12 = *(void **)(iVar8 + 0x14);
            }
            __this_02 = frame_00;
            puVar22 = auStackY_240 + 0x80;
            if ((iVar8 != 0 && pvVar12 != (void *)0x0) &&
               (UVar23 = UIImage::get_Rect((UIImage *)(auStack_1b8 + 0x10),pvVar12),
               __this_02 = frame_00, puVar22 = auStackY_240 + 0x80, pUVar7 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar7,UVar23,(void *)auStack_1b8._16_4_);
              __this_02 = pUStack_19c;
              puVar22 = auStackY_240 + 0x80;
              if (*(int *)(iVar19 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_198,0x1f);
                pUVar7 = (UIImage *)(*(code *)*puStack_194)(fStack_198,pUVar6);
                puVar22 = auStackY_240 + 0x80;
                if (*(int *)(iVar19 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_198,0x1f);
                  uVar25 = (*(code *)*puStack_194)(fStack_198,pUVar6);
                  pvVar12 = (void *)((ulonglong)uVar25 >> 0x20);
                  iVar8 = (int)uVar25;
                  if (iVar8 != 0) {
                    pvVar12 = *(void **)(iVar8 + 0xc);
                  }
                  puVar22 = auStackY_240 + 0x80;
                  if (iVar8 != 0 && pvVar12 != (void *)0x0) {
                    pUVar6 = (UIImage *)auStack_1b8;
                    UIImage::GetObjectRect(pUVar6,pvVar12);
                    pfVar14 = &(pUVar7->m_Rect).m_Height;
                    *pfVar14 = (float)auStack_1b8._0_4_;
                    pUVar7->m_Visible = (bool)auStack_1b8[4];
                    pUVar7->m_Enable = (bool)auStack_1b8[5];
                    pUVar7->m_Clip = (bool)auStack_1b8[6];
                    pUVar7->field_0x23 = auStack_1b8[7];
                    (pUVar7->m_ClipRect).m_XMin = (float)auStack_1b8._8_4_;
                    (pUVar7->m_ClipRect).m_YMin = (float)auStack_1b8._12_4_;
                    puVar22 = auStack_190;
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
  uVar25 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar8 = (int)uVar25;
  *(undefined4 *)(puVar22 + -4) = 0x27ca19;
  *(undefined1 **)(puVar22 + -8) = auStack_178;
  *(UIImage **)(puVar22 + -0xc) = pUVar7;
  *(int *)(puVar22 + -0x10) = iVar19;
  *(UIImage **)(puVar22 + -0x14) = pUVar6;
  *(UIImage **)(puVar22 + -0x18) = __this_02;
  *(int *)(puVar22 + -0x1c) = frame_02;
  *(undefined8 *)(puVar22 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar22 + -0x2c) = unaff_d8;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(puVar22 + -0x34,0x1f);
    iVar13 = (*(code *)**(undefined4 **)(puVar22 + -0x30))(*(undefined4 *)(puVar22 + -0x34),uVar4);
    iVar19 = extraout_r2_07;
    if (iVar13 != 0) {
      iVar19 = *(int *)(iVar8 + 0x3c);
    }
    if (iVar13 != 0 && iVar19 != 0) {
      __this_02 = *(UIImage **)(iVar13 + 0xc);
      func_0x00e97d5c(puVar22 + -0x34,0x1f);
      iVar19 = (*(code *)**(undefined4 **)(puVar22 + -0x30))(*(undefined4 *)(puVar22 + -0x34),uVar4)
      ;
      UVar23.m_YMin = (float)extraout_var._0_4_;
      UVar23.m_Width = (float)extraout_var._4_4_;
      UVar23.m_Height = (float)extraout_var._8_4_;
      UVar23.m_XMin = extraout_s0;
      if ((iVar19 != 0) &&
         (UnityEngine.Rect::get_width(UVar23,(void *)(iVar19 + 0x1c)), pUVar6 = extraout_r0_03,
         *(int *)(iVar8 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar22 + -0x34,0x1f);
        iVar19 = (*(code *)**(undefined4 **)(puVar22 + -0x30))
                           (*(undefined4 *)(puVar22 + -0x34),uVar4);
        __this_03.m_YMin = (float)extraout_var_00._0_4_;
        __this_03.m_Width = (float)extraout_var_00._4_4_;
        __this_03.m_Height = (float)extraout_var_00._8_4_;
        __this_03.m_XMin = extraout_s0_00;
        if (iVar19 != 0) {
          unaff_d10 = CONCAT44(extraout_r0_03,extraout_r0_03);
          pUVar6 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_06,extraout_r2_06);
          UnityEngine.Rect::get_height(__this_03,(void *)(iVar19 + 0x1c));
          auVar24._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar24._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d8,2,0x20);
          *(undefined4 *)(puVar22 + -0x38) = 0;
          *(undefined4 *)(puVar22 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar24._0_8_,(float)auVar24._8_8_,(float)((ulonglong)auVar24._8_8_ >> 0x20),
                     puVar22 + -0x3c);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::SetSize(__this_02,auVar24._0_8_,*(void **)(puVar22 + -0x3c));
            return extraout_r0_05;
          }
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
  pUVar7 = (UIImage *)uVar25;
  *(undefined4 *)(puVar22 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar22 + -0x44) = puVar22 + -8;
  *(int *)(puVar22 + -0x48) = iVar8;
  *(UIImage **)(puVar22 + -0x4c) = pUVar6;
  *(undefined4 *)(puVar22 + -0x50) = 0;
  *(UIImage **)(puVar22 + -0x54) = __this_02;
  if (pUVar7[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar22 + -0x5c,0x1f);
    iVar19 = (*(code *)**(undefined4 **)(puVar22 + -0x58))(*(undefined4 *)(puVar22 + -0x5c),uVar10);
    pUVar9 = (UIControl *)0x0;
    if (iVar19 != 0) {
      pUVar9 = *(UIControl **)(iVar19 + 0xc);
    }
    if ((iVar19 != 0 && pUVar9 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar9,false,(void *)0x0), pUVar7[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar22 + -0x5c,0x1f);
      iVar19 = (*(code *)**(undefined4 **)(puVar22 + -0x58))
                         (*(undefined4 *)(puVar22 + -0x5c),uVar10);
      pUVar6 = (UIImage *)0x0;
      if (iVar19 != 0) {
        pUVar6 = *(UIImage **)(iVar19 + 0xc);
      }
      if ((iVar19 != 0 && pUVar6 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar6,(void *)0x0), pUVar7[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar22 + -0x5c,0x1f);
        iVar19 = (*(code *)**(undefined4 **)(puVar22 + -0x58))
                           (*(undefined4 *)(puVar22 + -0x5c),uVar10);
        pvVar12 = extraout_r2_08;
        if (iVar19 != 0) {
          pvVar12 = pUVar7[1].klass;
        }
        if (iVar19 != 0 && pvVar12 != (void *)0x0) {
          pUVar7 = *(UIImage **)(iVar19 + 0xc);
          func_0x00e97d5c(puVar22 + -0x5c,0x1f);
          uVar25 = (*(code *)**(undefined4 **)(puVar22 + -0x58))
                             (*(undefined4 *)(puVar22 + -0x5c),uVar10);
          pvVar12 = (void *)((ulonglong)uVar25 >> 0x20);
          iVar19 = (int)uVar25;
          if (iVar19 != 0) {
            pvVar12 = *(void **)(iVar19 + 0x14);
          }
          if ((iVar19 != 0 && pvVar12 != (void *)0x0) &&
             (UVar23 = UIImage::get_Rect((UIImage *)(puVar22 + -0x6c),pvVar12),
             pUVar7 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar22 + -0x74) = *(undefined4 *)(puVar22 + -0x60);
            *(undefined4 *)(puVar22 + -0x70) = 0;
            UIImage::set_Rect(pUVar7,UVar23,*(void **)(puVar22 + -0x6c));
            return extraout_r0_06;
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar22 + -0x7c) = puVar22 + -0x44;
  *(undefined4 *)(puVar22 + -0x80) = uVar4;
  *(UIImage **)(puVar22 + -0x84) = pUVar7;
  *(undefined4 *)(puVar22 + -0x88) = uVar10;
  *(undefined4 *)(puVar22 + -0x8c) = 0;
  *(UIImage **)(puVar22 + -0x90) = __this_02;
  *(undefined4 *)(puVar22 + -0x94) = extraout_r2_06;
  *(undefined8 *)(puVar22 + -0xe0) = unaff_d8;
  *(undefined8 *)(puVar22 + -0xd8) = unaff_d9;
  *(undefined8 *)(puVar22 + -0xd0) = unaff_d10;
  *(undefined8 *)(puVar22 + -200) = unaff_d11;
  *(undefined8 *)(puVar22 + -0xc0) = unaff_d12;
  *(undefined8 *)(puVar22 + -0xb8) = unaff_d13;
  *(undefined8 *)(puVar22 + -0xb0) = unaff_d14;
  *(undefined8 *)(puVar22 + -0xa8) = unaff_d15;
  *(undefined4 *)(puVar22 + -0x124) = uVar15;
  cVar2 = cRam0141ee58;
  *(undefined **)(puVar22 + -0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar22 + -0xf8) = &UNK_0125bb88;
  *(undefined1 **)(puVar22 + -0xf4) = puVar22 + -0x7c;
  *(undefined1 **)(puVar22 + -0xec) = puVar22 + -0x220;
  *(undefined **)(puVar22 + -0xf0) = &UNK_0027d12f;
  __Unwind_SjLj_Register(puVar22 + -0x114);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar21 = (undefined4 *)(puVar22 + -0x15c);
  *(undefined4 *)(puVar22 + -0x16c) = 0;
  *(undefined4 *)(puVar22 + -0x168) = uVar4;
  *(undefined4 *)(puVar22 + -0x164) = uVar10;
  *(undefined4 *)(puVar22 + -0x160) = uVar15;
  *(undefined4 *)(puVar22 + -0x17c) = 0;
  *(undefined4 *)(puVar22 + -0x178) = uVar4;
  *(undefined4 *)(puVar22 + -0x174) = uVar10;
  *(undefined4 *)(puVar22 + -0x170) = uVar15;
  *puVar21 = 0;
  *(undefined4 *)(puVar22 + -0x158) = uVar4;
  *(undefined4 *)(puVar22 + -0x154) = uVar10;
  *(undefined4 *)(puVar22 + -0x150) = uVar15;
  *(undefined4 *)(puVar22 + -0x18c) = 0;
  *(undefined4 *)(puVar22 + -0x188) = uVar4;
  *(undefined4 *)(puVar22 + -0x184) = uVar10;
  *(undefined4 *)(puVar22 + -0x180) = uVar15;
  *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
  UIPanelX::Draw(*(UIPanelX **)(puVar22 + -0x124),(void *)0x0);
  *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
  bVar3 = UIControl::get_Visible(*(UIControl **)(puVar22 + -0x124),(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar12 = *(void **)(*(int *)(puVar22 + -0x124) + 0x3c);
  if (pvVar12 != (void *)0x0) {
    *(undefined **)(puVar22 + -0x20c) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar22 + -0x19c,pvVar12);
    *puVar21 = *(undefined4 *)(puVar22 + -0x19c);
    *(undefined4 *)(puVar22 + -0x158) = *(undefined4 *)(puVar22 + -0x198);
    *(undefined4 *)(puVar22 + -0x154) = *(undefined4 *)(puVar22 + -0x194);
    *(undefined4 *)(puVar22 + -0x150) = *(undefined4 *)(puVar22 + -400);
    *(undefined **)(puVar22 + -0x200) = PTR_DAT_0127f2f0;
    *(undefined **)(puVar22 + -0x204) = PTR_DAT_0127f340;
    while( true ) {
      pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x200);
      *(undefined4 *)(puVar22 + -0x110) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar22 + -0x15c,pvVar12);
      if (!bVar3) break;
      pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x204);
      *(undefined4 *)(puVar22 + -0x110) = 7;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar22 + -0x15c,pvVar12);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar22 + -0x110) = 1;
        func_0x00e899f0();
        pUVar16 = extraout_r1;
      }
      pUVar9 = (UIControl *)pUVar16->minHeight;
      if (pUVar9 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar22 + -0x208) = pUVar16;
        *(undefined4 *)(puVar22 + -0x110) = 2;
        bVar3 = UIControl::get_Visible(pUVar9,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar22 + -0x208) + 0x10) == 0) {
            *(undefined4 *)(puVar22 + -0x110) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar22 + -0x110) = 4;
          func_0x00e97d5c(puVar22 + -0x14c,5);
          pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x148);
          *(undefined4 *)(puVar22 + -0x110) = 5;
          (*pcVar20)(*(undefined4 *)(puVar22 + -0x14c));
        }
      }
    }
    *(undefined4 *)(puVar22 + -0x210) = 0;
    puVar21 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar22 + -0x1ac) = *(undefined4 *)(puVar22 + -0x15c);
    *(undefined4 *)(puVar22 + -0x1a8) = *(undefined4 *)(puVar22 + -0x158);
    *(undefined4 *)(puVar22 + -0x1a4) = *(undefined4 *)(puVar22 + -0x154);
    *(undefined4 *)(puVar22 + -0x1a0) = *(undefined4 *)(puVar22 + -0x150);
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    iVar19 = func_0x00e91990(uVar4);
    if (iVar19 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    func_0x00e97d9c(puVar22 + -300,0,uVar4);
    pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x128);
    *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
    (*pcVar20)(*(undefined4 *)(puVar22 + -300));
    *(undefined4 *)(puVar22 + -0x120) = 0;
    pvVar12 = *(void **)(*(int *)(puVar22 + -0x124) + 0x3c);
    if (pvVar12 != (void *)0x0) {
      *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(puVar22 + -0x1bc,pvVar12);
      *(undefined4 *)(puVar22 + -0x16c) = *(undefined4 *)(puVar22 + -0x1bc);
      *(undefined4 *)(puVar22 + -0x168) = *(undefined4 *)(puVar22 + -0x1b8);
      *(undefined4 *)(puVar22 + -0x164) = *(undefined4 *)(puVar22 + -0x1b4);
      *(undefined4 *)(puVar22 + -0x160) = *(undefined4 *)(puVar22 + -0x1b0);
      while( true ) {
        pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x200);
        *(undefined4 *)(puVar22 + -0x110) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (puVar22 + -0x16c,pvVar12);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x204);
        *(undefined4 *)(puVar22 + -0x110) = 0xf;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (puVar22 + -0x16c,pvVar12);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar22 + -0x110) = 8;
          func_0x00e899f0();
          pUVar16 = extraout_r1_00;
        }
        uVar25 = CONCAT44(pUVar16,pUVar16->maxHeight);
        if (pUVar16->maxHeight == 0.0) {
          *(undefined4 *)(puVar22 + -0x110) = 9;
          uVar25 = func_0x00e899f0();
        }
        *(int *)(puVar22 + -0x208) = (int)((ulonglong)uVar25 >> 0x20);
        *(undefined4 *)(puVar22 + -0x110) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar25,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar22 + -0x208) + 0x14) == 0) {
            *(undefined4 *)(puVar22 + -0x110) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar22 + -0x110) = 0xc;
          func_0x00e97d5c(puVar22 + -0x144,5);
          pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x140);
          *(undefined4 *)(puVar22 + -0x110) = 0xd;
          (*pcVar20)(*(undefined4 *)(puVar22 + -0x144));
        }
      }
      puVar21 = (undefined4 *)0xffffffff;
      *(undefined4 *)(puVar22 + -0x1cc) = *(undefined4 *)(puVar22 + -0x16c);
      *(undefined4 *)(puVar22 + -0x1c8) = *(undefined4 *)(puVar22 + -0x168);
      *(undefined4 *)(puVar22 + -0x1c4) = *(undefined4 *)(puVar22 + -0x164);
      *(undefined4 *)(puVar22 + -0x1c0) = *(undefined4 *)(puVar22 + -0x160);
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
      iVar19 = func_0x00e91990(uVar4);
      if (iVar19 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
      func_0x00e97d9c(puVar22 + -300,0,uVar4);
      pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x128);
      *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
      (*pcVar20)(*(undefined4 *)(puVar22 + -300));
      *(undefined4 *)(puVar22 + -0x11c) = 0;
      pUVar9 = *(UIControl **)(*(int *)(puVar22 + -0x124) + 0x54);
      if (pUVar9 != (UIControl *)0x0) {
        *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
        iVar19 = UIControl::get_Id(pUVar9,(void *)0x0);
        if (-1 < iVar19) {
          if (*(int *)(*(int *)(puVar22 + -0x124) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
          func_0x00e97d5c(puVar22 + -300,5);
          pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x128);
          *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
          (*pcVar20)(*(undefined4 *)(puVar22 + -300));
        }
      }
      pvVar12 = *(void **)(*(int *)(puVar22 + -0x124) + 0x3c);
      if (pvVar12 != (void *)0x0) {
        *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(puVar22 + -0x1dc,pvVar12);
        *(undefined4 *)(puVar22 + -0x17c) = *(undefined4 *)(puVar22 + -0x1dc);
        *(undefined4 *)(puVar22 + -0x178) = *(undefined4 *)(puVar22 + -0x1d8);
        *(undefined4 *)(puVar22 + -0x174) = *(undefined4 *)(puVar22 + -0x1d4);
        *(undefined4 *)(puVar22 + -0x170) = *(undefined4 *)(puVar22 + -0x1d0);
        while( true ) {
          pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x200);
          *(undefined4 *)(puVar22 + -0x110) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (puVar22 + -0x17c,pvVar12);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x204);
          *(undefined4 *)(puVar22 + -0x110) = 0x17;
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (puVar22 + -0x17c,pvVar12);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar22 + -0x110) = 0x10;
            func_0x00e899f0();
            pUVar16 = extraout_r1_01;
          }
          uVar25 = CONCAT44(pUVar16,pUVar16->maxWidth);
          if (pUVar16->maxWidth == 0.0) {
            *(undefined4 *)(puVar22 + -0x110) = 0x11;
            uVar25 = func_0x00e899f0();
          }
          *(int *)(puVar22 + -0x208) = (int)((ulonglong)uVar25 >> 0x20);
          *(undefined4 *)(puVar22 + -0x110) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar25,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar22 + -0x208) + 0xc) == 0) {
              *(undefined4 *)(puVar22 + -0x110) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar22 + -0x110) = 0x14;
            func_0x00e97d5c(puVar22 + -0x13c,5);
            pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x138);
            *(undefined4 *)(puVar22 + -0x110) = 0x15;
            (*pcVar20)(*(undefined4 *)(puVar22 + -0x13c));
          }
        }
        puVar21 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar22 + -0x1ec) = *(undefined4 *)(puVar22 + -0x17c);
        *(undefined4 *)(puVar22 + -0x1e8) = *(undefined4 *)(puVar22 + -0x178);
        *(undefined4 *)(puVar22 + -0x1e4) = *(undefined4 *)(puVar22 + -0x174);
        *(undefined4 *)(puVar22 + -0x1e0) = *(undefined4 *)(puVar22 + -0x170);
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
        iVar19 = func_0x00e91990(uVar4);
        if (iVar19 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
        func_0x00e97d9c(puVar22 + -300,0,uVar4);
        pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x128);
        *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
        (*pcVar20)(*(undefined4 *)(puVar22 + -300));
        *(undefined4 *)(puVar22 + -0x118) = 0;
        pvVar12 = *(void **)(*(int *)(puVar22 + -0x124) + 0x3c);
        if (pvVar12 != (void *)0x0) {
          *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(puVar22 + -0x18c,pvVar12);
          while( true ) {
            pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x200);
            *(undefined4 *)(puVar22 + -0x110) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (puVar22 + -0x18c,pvVar12);
            if (!bVar3) break;
            pvVar12 = (void *)**(undefined4 **)(puVar22 + -0x204);
            *(undefined4 *)(puVar22 + -0x110) = 0x1e;
            pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (puVar22 + -0x18c,pvVar12);
            if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar22 + -0x110) = 0x18;
              func_0x00e899f0();
              pUVar16 = extraout_r1_02;
            }
            pUVar9 = (UIControl *)pUVar16->stretchHeight;
            if (pUVar9 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar22 + -0x208) = pUVar16;
              *(undefined4 *)(puVar22 + -0x110) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar9,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar22 + -0x208) + 0x2c) == 0) {
                  *(undefined4 *)(puVar22 + -0x110) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar22 + -0x110) = 0x1b;
                func_0x00e97d5c(puVar22 + -0x134,5);
                pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x130);
                *(undefined4 *)(puVar22 + -0x110) = 0x1c;
                (*pcVar20)(*(undefined4 *)(puVar22 + -0x134));
              }
            }
          }
          puVar21 = (undefined4 *)0xffffffff;
          *(undefined4 *)(puVar22 + -0x1fc) = *(undefined4 *)(puVar22 + -0x18c);
          *(undefined4 *)(puVar22 + -0x1f8) = *(undefined4 *)(puVar22 + -0x188);
          *(undefined4 *)(puVar22 + -500) = *(undefined4 *)(puVar22 + -0x184);
          *(undefined4 *)(puVar22 + -0x1f0) = *(undefined4 *)(puVar22 + -0x180);
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
          iVar19 = func_0x00e91990(uVar4);
          if (iVar19 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
            func_0x00e97d9c(puVar22 + -300,0,uVar4);
            pcVar20 = (code *)**(undefined4 **)(puVar22 + -0x128);
            *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
            (*pcVar20)(*(undefined4 *)(puVar22 + -300));
LAB_0027d1ee:
            pUVar5 = (UIDragGrid_UIDragIcon *)__Unwind_SjLj_Unregister(puVar22 + -0x114);
            return pUVar5;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar22 + -0x110) = puVar21;
  func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar22 + -0x210));
  *(undefined4 *)(puVar22 + -0x110) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddShadow (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x278420

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddShadow
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UIImage *pUVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  int iVar9;
  UINumeric *pUVar10;
  void *arg0;
  System_String *numeric;
  UIImage *__this_00;
  int iVar11;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar12;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar13;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar14;
  void *extraout_r2_00;
  UnitUI *ui_00;
  int extraout_r2_01;
  int extraout_r2_02;
  UIImage *frame_00;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  UIImage *ui_01;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  code *pcVar15;
  int module_00;
  int frame_01;
  undefined8 *puVar16;
  UIImage *pUVar17;
  undefined4 *puVar18;
  UIImage *unaff_r6;
  UIImage *__this_02;
  undefined1 *puVar19;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar21 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStackY_1c8 [128];
  undefined1 auStack_140 [28];
  UIImage *pUStack_124;
  float fStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [8];
  int iStack_f8;
  undefined4 *puStack_f4;
  float *pfStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  UIControl UStack_dc;
  void ***pppvStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_7c [36];
  float fStack_58;
  UIDragGrid *pUStack_54;
  UIImage *pUStack_50;
  UIImage *pUStack_4c;
  void **ppvStack_48;
  int iStack_44;
  float in_stack_ffffffc0;
  void *apvStack_38 [3];
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  pUVar17 = (UIImage *)0x141ee4c;
  if (cRam0141ee4c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee4c = '\x01';
  }
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x1f);
    unaff_r6 = (UIImage *)(*(code *)*puStack_24)(fStack_28,gridID);
    pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar17,(void *)0x0);
    pvVar14 = extraout_r2;
    if (unaff_r6 != (UIImage *)0x0) {
      (unaff_r6->m_Rect).m_XMin = (float)pUVar17;
      pvVar14 = __this->m_dragIcons;
    }
    if (unaff_r6 != (UIImage *)0x0 && pvVar14 != (void *)0x0) {
      func_0x00e97d5c(&fStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
      pUVar6 = (UIImage *)0x0;
      if (iVar5 != 0) {
        pUVar6 = *(UIImage **)(iVar5 + 0x10);
      }
      if (iVar5 != 0 && pUVar6 != (UIImage *)0x0) {
        in_stack_ffffffc0 = 0.0;
        UIImage::AddObject(pUVar6,ui,frame,module,(void *)0x0);
        if (__this->m_dragIcons != (void *)0x0) {
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
          pvVar14 = extraout_r2_00;
          if (iVar5 != 0) {
            pvVar14 = __this->m_dragIcons;
          }
          if (iVar5 != 0 && pvVar14 != (void *)0x0) {
            unaff_r6 = *(UIImage **)(iVar5 + 0x10);
            func_0x00e97d5c(&fStack_28,0x1f);
            uVar22 = (*(code *)*puStack_24)(fStack_28,gridID);
            pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
            iVar5 = (int)uVar22;
            if (iVar5 != 0) {
              pvVar14 = *(void **)(iVar5 + 0x14);
            }
            if (iVar5 != 0 && pvVar14 != (void *)0x0) {
              pUVar17 = (UIImage *)0x0;
              UVar20 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar14);
              if ((unaff_r6 != (UIImage *)0x0) &&
                 (UIImage::set_Rect(unaff_r6,UVar20,apvStack_38[0]), in_stack_ffffffc0 = fStack_2c,
                 __this->m_dragIcons != (void *)0x0)) {
                func_0x00e97d5c(&fStack_28,0x1f);
                iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
                pUVar7 = (UIControl *)0x0;
                if (iVar5 != 0) {
                  pUVar7 = *(UIControl **)(iVar5 + 0x10);
                }
                in_stack_ffffffc0 = fStack_2c;
                if (iVar5 != 0 && pUVar7 != (UIControl *)0x0) {
                  UIControl::SetParent(pUVar7,__this,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pvVar14 = (void *)uVar22;
  iStack_44 = 0x27c557;
  auStack_7c._28_4_ = frame;
  auStack_7c._32_4_ = ui;
  fStack_58 = (float)gridID;
  pUStack_54 = __this;
  pUStack_50 = pUVar17;
  pUStack_4c = unaff_r6;
  ppvStack_48 = apvStack_38 + 0xc;
  if (cRam0141ee50 == '\0') {
    uVar8 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4b4);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
  }
  if (*(int *)((int)pvVar14 + 0x3c) != 0) {
    func_0x00e97d5c(auStack_7c + 0x14,0x1f);
    iVar9 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
    pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(pUVar10,(void *)0x0);
    iVar5 = extraout_r2_01;
    if (iVar9 != 0) {
      *(UINumeric **)(iVar9 + 0x2c) = pUVar10;
      iVar5 = *(int *)((int)pvVar14 + 0x3c);
    }
    if (iVar9 != 0 && iVar5 != 0) {
      func_0x00e97d5c(auStack_7c + 0x14,0x1f);
      iVar5 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
      pUVar10 = (UINumeric *)0x0;
      if (iVar5 != 0) {
        pUVar10 = *(UINumeric **)(iVar5 + 0x2c);
      }
      if ((iVar5 != 0 && pUVar10 != (UINumeric *)0x0) &&
         (UINumeric::set_SpacingOffsetX(pUVar10,value,(void *)0xc0c00000),
         *(int *)((int)pvVar14 + 0x3c) != 0)) {
        func_0x00e97d5c(auStack_7c + 0x14,0x1f);
        iVar5 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
        pUVar10 = (UINumeric *)0x0;
        if (iVar5 != 0) {
          pUVar10 = *(UINumeric **)(iVar5 + 0x2c);
        }
        if ((iVar5 != 0 && pUVar10 != (UINumeric *)0x0) &&
           (UINumeric::set_AlignStyle(pUVar10,2,(void *)0x0), *(int *)((int)pvVar14 + 0x3c) != 0)) {
          func_0x00e97d5c(auStack_7c + 0x14,0x1f);
          iVar5 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
          if (iVar5 != 0) {
            pUVar10 = *(UINumeric **)(iVar5 + 0x2c);
            auStack_7c._16_4_ = in_stack_ffffffc0;
            arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_7c + 0x10);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            numeric = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
            if (pUVar10 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(pUVar10,ui_00,1,numeric,(void *)0x0);
              if (*(int *)((int)pvVar14 + 0x3c) != 0) {
                func_0x00e97d5c(auStack_7c + 0x14,0x1f);
                iVar5 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
                pUVar7 = (UIControl *)0x0;
                if (iVar5 != 0) {
                  pUVar7 = *(UIControl **)(iVar5 + 0x2c);
                }
                if ((iVar5 != 0 && pUVar7 != (UIControl *)0x0) &&
                   (UIControl::SetParent(pUVar7,pvVar14,(void *)0x0),
                   *(int *)((int)pvVar14 + 0x3c) != 0)) {
                  func_0x00e97d5c(auStack_7c + 0x14,0x1f);
                  iVar9 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
                  iVar5 = extraout_r2_02;
                  if (iVar9 != 0) {
                    iVar5 = *(int *)((int)pvVar14 + 0x3c);
                  }
                  if (iVar9 != 0 && iVar5 != 0) {
                    pUVar10 = *(UINumeric **)(iVar9 + 0x2c);
                    func_0x00e97d5c(auStack_7c + 0x14,0x1f);
                    uVar22 = (**(code **)auStack_7c._24_4_)(auStack_7c._20_4_,uVar4);
                    pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
                    iVar5 = (int)uVar22;
                    if (iVar5 != 0) {
                      pvVar14 = *(void **)(iVar5 + 0x14);
                    }
                    if ((iVar5 != 0 && pvVar14 != (void *)0x0) &&
                       (UVar20 = UIImage::get_Rect((UIImage *)auStack_7c,pvVar14),
                       pUVar10 != (UINumeric *)0x0)) {
                      UINumeric::set_Rect(pUVar10,UVar20,(void *)auStack_7c._0_4_);
                      return;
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
  uVar22 = func_0x00e899f0();
  pvVar14 = (void *)uVar22;
  uStack_88 = 0x27c78d;
  UStack_dc.m_ClipRect.m_Width = (float)&pppvStack_8c;
  pppvStack_8c = &ppvStack_48;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  UStack_dc.m_ClipRect.m_YMin = (float)func_0x00e919f4(uVar4);
  UIImage::_ctor((UIImage *)UStack_dc.m_ClipRect.m_YMin,(void *)0x0);
  *(float *)((int)pvVar14 + 0x54) = UStack_dc.m_ClipRect.m_YMin;
  if ((UIImage *)UStack_dc.m_ClipRect.m_YMin != (UIImage *)0x0) {
    UIImage::AddObject((UIImage *)UStack_dc.m_ClipRect.m_YMin,SUB84(uVar22,4),(int)frame_00,
                       module_00,(void *)0x0);
    if (*(UIControl **)((int)pvVar14 + 0x54) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)((int)pvVar14 + 0x54),pvVar14,(void *)0x0);
      if (*(UIControl **)((int)pvVar14 + 0x54) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)pvVar14 + 0x54),false,(void *)0x0);
        if (*(int *)((int)pvVar14 + 0x54) != 0) {
          *(undefined4 *)(*(int *)((int)pvVar14 + 0x54) + 0xc) = 0xffffffff;
          return;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  UStack_dc.m_ClipRect.m_Height = 3.653405e-39;
  pfStack_ec = &UStack_dc.m_ClipRect.m_Width;
  UStack_dc.m_Rect.m_Height = 0.0;
  UStack_dc._32_8_ = uVar22;
  if (*(int *)((int)uVar23 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_dc.m_Rect,0x1f);
    iVar9 = (**(code **)UStack_dc.m_Rect.m_YMin)
                      (UStack_dc.m_Rect.m_XMin,(int)((ulonglong)uVar23 >> 0x20));
    iVar5 = extraout_r2_04;
    if (iVar9 != 0) {
      iVar5 = *(int *)((int)uVar23 + 0x3c);
    }
    if (iVar9 != 0 && iVar5 != 0) {
      pUVar17 = *(UIImage **)(iVar9 + 0xc);
      func_0x00e97d5c(&UStack_dc.m_Rect,0x1f);
      uVar22 = (**(code **)UStack_dc.m_Rect.m_YMin)(UStack_dc.m_Rect.m_XMin,extraout_r2_03);
      pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
      iVar5 = (int)uVar22;
      if (iVar5 != 0) {
        pvVar14 = *(void **)(iVar5 + 8);
      }
      if ((iVar5 != 0 && pvVar14 != (void *)0x0) &&
         (UVar20 = UIControl::get_Rect(&UStack_dc,pvVar14), pUVar17 != (UIImage *)0x0)) {
        uStack_e0 = 0;
        UIImage::set_Rect(pUVar17,UVar20,UStack_dc.klass);
        return;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uStack_e8 = 0x27c8af;
  if (*(int *)((int)uVar22 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_f8,0x1f);
    iVar5 = (*(code *)*puStack_f4)(iStack_f8,(int)((ulonglong)uVar22 >> 0x20));
    pUVar7 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar7 = *(UIControl **)(iVar5 + 0xc);
    }
    if (iVar5 != 0 && pUVar7 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  pUVar17 = (UIImage *)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  pUVar6 = ui_01;
  __this_02 = frame_00;
  puVar19 = auStackY_1c8 + 0x80;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_120,0x1f);
    iVar9 = (*(code *)*puStack_11c)(fStack_120,pUVar17);
    pUVar7 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIControl **)(iVar9 + 0xc);
    }
    __this_02 = frame_00;
    puVar19 = auStackY_1c8 + 0x80;
    if ((iVar9 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this_02 = frame_00,
       puVar19 = auStackY_1c8 + 0x80, *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_120,0x1f);
      iVar9 = (*(code *)*puStack_11c)(fStack_120,pUVar17);
      __this_00 = (UIImage *)0x0;
      if (iVar9 != 0) {
        __this_00 = *(UIImage **)(iVar9 + 0xc);
      }
      __this_02 = frame_00;
      puVar19 = auStackY_1c8 + 0x80;
      if (iVar9 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_01,frame_01,iStack_f8,(void *)0x0);
        __this_02 = frame_00;
        puVar19 = auStackY_1c8 + 0x80;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_120,0x1f);
          iVar11 = (*(code *)*puStack_11c)(fStack_120,pUVar17);
          iVar9 = extraout_r2_05;
          if (iVar11 != 0) {
            iVar9 = *(int *)(iVar5 + 0x3c);
          }
          __this_02 = frame_00;
          puVar19 = auStackY_1c8 + 0x80;
          if (iVar11 != 0 && iVar9 != 0) {
            pUVar6 = *(UIImage **)(iVar11 + 0xc);
            func_0x00e97d5c(&fStack_120,0x1f);
            uVar22 = (*(code *)*puStack_11c)(fStack_120,pUVar17);
            pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
            iVar9 = (int)uVar22;
            if (iVar9 != 0) {
              pvVar14 = *(void **)(iVar9 + 0x14);
            }
            __this_02 = frame_00;
            puVar19 = auStackY_1c8 + 0x80;
            if ((iVar9 != 0 && pvVar14 != (void *)0x0) &&
               (UVar20 = UIImage::get_Rect((UIImage *)(auStack_140 + 0x10),pvVar14),
               __this_02 = frame_00, puVar19 = auStackY_1c8 + 0x80, pUVar6 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar6,UVar20,(void *)auStack_140._16_4_);
              __this_02 = pUStack_124;
              puVar19 = auStackY_1c8 + 0x80;
              if (*(int *)(iVar5 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_120,0x1f);
                pUVar6 = (UIImage *)(*(code *)*puStack_11c)(fStack_120,pUVar17);
                puVar19 = auStackY_1c8 + 0x80;
                if (*(int *)(iVar5 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_120,0x1f);
                  uVar22 = (*(code *)*puStack_11c)(fStack_120,pUVar17);
                  pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
                  iVar9 = (int)uVar22;
                  if (iVar9 != 0) {
                    pvVar14 = *(void **)(iVar9 + 0xc);
                  }
                  puVar19 = auStackY_1c8 + 0x80;
                  if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                    pUVar17 = (UIImage *)auStack_140;
                    UIImage::GetObjectRect(pUVar17,pvVar14);
                    (pUVar6->m_Rect).m_Height = (float)auStack_140._0_4_;
                    pUVar6->m_Visible = (bool)auStack_140[4];
                    pUVar6->m_Enable = (bool)auStack_140[5];
                    pUVar6->m_Clip = (bool)auStack_140[6];
                    pUVar6->field_0x23 = auStack_140[7];
                    (pUVar6->m_ClipRect).m_XMin = (float)auStack_140._8_4_;
                    (pUVar6->m_ClipRect).m_YMin = (float)auStack_140._12_4_;
                    puVar19 = auStack_118;
                    if (pUVar6 != (UIImage *)0x0) {
                      return;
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
  uVar22 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar9 = (int)uVar22;
  *(undefined4 *)(puVar19 + -4) = 0x27ca19;
  *(undefined1 **)(puVar19 + -8) = auStack_100;
  *(UIImage **)(puVar19 + -0xc) = pUVar6;
  *(int *)(puVar19 + -0x10) = iVar5;
  *(UIImage **)(puVar19 + -0x14) = pUVar17;
  *(UIImage **)(puVar19 + -0x18) = __this_02;
  *(int *)(puVar19 + -0x1c) = frame_01;
  *(undefined8 *)(puVar19 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar19 + -0x2c) = unaff_d8;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    func_0x00e97d5c(puVar19 + -0x34,0x1f);
    iVar11 = (*(code *)**(undefined4 **)(puVar19 + -0x30))(*(undefined4 *)(puVar19 + -0x34),uVar4);
    iVar5 = extraout_r2_07;
    if (iVar11 != 0) {
      iVar5 = *(int *)(iVar9 + 0x3c);
    }
    if (iVar11 != 0 && iVar5 != 0) {
      __this_02 = *(UIImage **)(iVar11 + 0xc);
      func_0x00e97d5c(puVar19 + -0x34,0x1f);
      iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x30))(*(undefined4 *)(puVar19 + -0x34),uVar4);
      UVar20.m_YMin = (float)extraout_var._0_4_;
      UVar20.m_Width = (float)extraout_var._4_4_;
      UVar20.m_Height = (float)extraout_var._8_4_;
      UVar20.m_XMin = extraout_s0;
      if ((iVar5 != 0) &&
         (UnityEngine.Rect::get_width(UVar20,(void *)(iVar5 + 0x1c)), pUVar17 = extraout_r0,
         *(int *)(iVar9 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar19 + -0x34,0x1f);
        iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x30))
                          (*(undefined4 *)(puVar19 + -0x34),uVar4);
        __this_03.m_YMin = (float)extraout_var_00._0_4_;
        __this_03.m_Width = (float)extraout_var_00._4_4_;
        __this_03.m_Height = (float)extraout_var_00._8_4_;
        __this_03.m_XMin = extraout_s0_00;
        if (iVar5 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar17 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_06,extraout_r2_06);
          UnityEngine.Rect::get_height(__this_03,(void *)(iVar5 + 0x1c));
          auVar21._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar21._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          *(undefined4 *)(puVar19 + -0x38) = 0;
          *(undefined4 *)(puVar19 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar21._0_8_,(float)auVar21._8_8_,(float)((ulonglong)auVar21._8_8_ >> 0x20),
                     puVar19 + -0x3c);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::SetSize(__this_02,auVar21._0_8_,*(void **)(puVar19 + -0x3c));
            return;
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUVar6 = (UIImage *)uVar22;
  *(undefined4 *)(puVar19 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar19 + -0x44) = puVar19 + -8;
  *(int *)(puVar19 + -0x48) = iVar9;
  *(UIImage **)(puVar19 + -0x4c) = pUVar17;
  *(undefined4 *)(puVar19 + -0x50) = 0;
  *(UIImage **)(puVar19 + -0x54) = __this_02;
  if (pUVar6[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar19 + -0x5c,0x1f);
    iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))(*(undefined4 *)(puVar19 + -0x5c),uVar8);
    pUVar7 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar7 = *(UIControl **)(iVar5 + 0xc);
    }
    if ((iVar5 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,false,(void *)0x0), pUVar6[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar19 + -0x5c,0x1f);
      iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))(*(undefined4 *)(puVar19 + -0x5c),uVar8);
      pUVar17 = (UIImage *)0x0;
      if (iVar5 != 0) {
        pUVar17 = *(UIImage **)(iVar5 + 0xc);
      }
      if ((iVar5 != 0 && pUVar17 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar17,(void *)0x0), pUVar6[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar19 + -0x5c,0x1f);
        iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))
                          (*(undefined4 *)(puVar19 + -0x5c),uVar8);
        pvVar14 = extraout_r2_08;
        if (iVar5 != 0) {
          pvVar14 = pUVar6[1].klass;
        }
        if (iVar5 != 0 && pvVar14 != (void *)0x0) {
          pUVar6 = *(UIImage **)(iVar5 + 0xc);
          func_0x00e97d5c(puVar19 + -0x5c,0x1f);
          uVar22 = (*(code *)**(undefined4 **)(puVar19 + -0x58))
                             (*(undefined4 *)(puVar19 + -0x5c),uVar8);
          pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
          iVar5 = (int)uVar22;
          if (iVar5 != 0) {
            pvVar14 = *(void **)(iVar5 + 0x14);
          }
          if ((iVar5 != 0 && pvVar14 != (void *)0x0) &&
             (UVar20 = UIImage::get_Rect((UIImage *)(puVar19 + -0x6c),pvVar14),
             pUVar6 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar19 + -0x74) = *(undefined4 *)(puVar19 + -0x60);
            *(undefined4 *)(puVar19 + -0x70) = 0;
            UIImage::set_Rect(pUVar6,UVar20,*(void **)(puVar19 + -0x6c));
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar19 + -0x7c) = puVar19 + -0x44;
  *(undefined4 *)(puVar19 + -0x80) = uVar4;
  *(UIImage **)(puVar19 + -0x84) = pUVar6;
  *(undefined4 *)(puVar19 + -0x88) = uVar8;
  *(undefined4 *)(puVar19 + -0x8c) = 0;
  *(UIImage **)(puVar19 + -0x90) = __this_02;
  *(undefined4 *)(puVar19 + -0x94) = extraout_r2_06;
  puVar16 = (undefined8 *)((uint)(puVar19 + -0xd4) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  *(undefined4 *)((int)puVar16 - 0x44) = uVar12;
  cVar2 = cRam0141ee58;
  *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar16 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar16 - 0x14) = puVar19 + -0x7c;
  *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0x28;
  *(undefined **)(puVar16 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar16 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18 = (undefined4 *)((int)puVar16 - 0x7c);
  *(undefined4 *)((int)puVar16 - 0x8c) = 0;
  *(undefined4 *)(puVar16 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar16 - 0x84) = uVar8;
  *(undefined4 *)(puVar16 + -0x10) = uVar12;
  *(undefined4 *)((int)puVar16 - 0x9c) = 0;
  *(undefined4 *)(puVar16 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar16 - 0x94) = uVar8;
  *(undefined4 *)(puVar16 + -0x12) = uVar12;
  *puVar18 = 0;
  *(undefined4 *)(puVar16 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar16 - 0x74) = uVar8;
  *(undefined4 *)(puVar16 + -0xe) = uVar12;
  *(undefined4 *)((int)puVar16 - 0xac) = 0;
  *(undefined4 *)(puVar16 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar16 - 0xa4) = uVar8;
  *(undefined4 *)(puVar16 + -0x14) = uVar12;
  __this_01 = *(UIPanelX **)((int)puVar16 - 0x44);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar7 = *(UIControl **)((int)puVar16 - 0x44);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar14 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
  if (pvVar14 != (void *)0x0) {
    *(undefined **)((int)puVar16 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar16 - 0xbcU),pvVar14);
    uVar4 = *(undefined4 *)(puVar16 + -0x17);
    uVar8 = *(undefined4 *)((int)puVar16 - 0xb4);
    uVar12 = *(undefined4 *)(puVar16 + -0x16);
    *puVar18 = *(undefined4 *)((int)puVar16 - 0xbcU);
    *(undefined4 *)(puVar16 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar16 - 0x74) = uVar8;
    *(undefined4 *)(puVar16 + -0xe) = uVar12;
    *(undefined **)(puVar16 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar16 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar14 = (void *)**(undefined4 **)(puVar16 + -0x24);
      *(undefined4 *)(puVar16 + -6) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar16 - 0x7c,pvVar14);
      if (!bVar3) break;
      pvVar14 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
      *(undefined4 *)(puVar16 + -6) = 7;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar16 - 0x7c,pvVar14);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 1;
        func_0x00e899f0();
        pUVar13 = extraout_r1;
      }
      pUVar7 = (UIControl *)pUVar13->minHeight;
      if (pUVar7 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar16 + -0x25) = pUVar13;
        *(undefined4 *)(puVar16 + -6) = 2;
        bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar16 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar16 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar16 + -6) = 4;
          func_0x00e97d5c((int)puVar16 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar16 - 0x6c);
          pcVar15 = (code *)**(undefined4 **)(puVar16 + -0xd);
          *(undefined4 *)(puVar16 + -6) = 5;
          (*pcVar15)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar16 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar16 + -0xf);
    uVar8 = *(undefined4 *)((int)puVar16 - 0x74);
    uVar12 = *(undefined4 *)(puVar16 + -0xe);
    puVar18 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar16 - 0xcc) = *(undefined4 *)((int)puVar16 - 0x7c);
    *(undefined4 *)(puVar16 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar16 - 0xc4) = uVar8;
    *(undefined4 *)(puVar16 + -0x18) = uVar12;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar4);
    if (iVar5 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar16 - 0x4c);
    pcVar15 = (code *)**(undefined4 **)(puVar16 + -9);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    (*pcVar15)(uVar4);
    *(undefined4 *)(puVar16 + -8) = 0;
    pvVar14 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
    if (pvVar14 != (void *)0x0) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar16 - 0xdcU),pvVar14);
      uVar4 = *(undefined4 *)(puVar16 + -0x1b);
      uVar8 = *(undefined4 *)((int)puVar16 - 0xd4);
      uVar12 = *(undefined4 *)(puVar16 + -0x1a);
      *(undefined4 *)((int)puVar16 - 0x8c) = *(undefined4 *)((int)puVar16 - 0xdcU);
      *(undefined4 *)(puVar16 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar16 - 0x84) = uVar8;
      *(undefined4 *)(puVar16 + -0x10) = uVar12;
      while( true ) {
        pvVar14 = (void *)**(undefined4 **)(puVar16 + -0x24);
        *(undefined4 *)(puVar16 + -6) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar16 - 0x8c,pvVar14);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar14 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
        *(undefined4 *)(puVar16 + -6) = 0xf;
        pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar16 - 0x8c,pvVar14);
        if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar16 + -6) = 8;
          func_0x00e899f0();
          pUVar13 = extraout_r1_00;
        }
        uVar22 = CONCAT44(pUVar13,pUVar13->maxHeight);
        if (pUVar13->maxHeight == 0.0) {
          *(undefined4 *)(puVar16 + -6) = 9;
          uVar22 = func_0x00e899f0();
        }
        *(int *)(puVar16 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
        *(undefined4 *)(puVar16 + -6) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar16 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar16 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar16 + -6) = 0xc;
          func_0x00e97d5c((int)puVar16 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar16 - 100);
          pcVar15 = (code *)**(undefined4 **)(puVar16 + -0xc);
          *(undefined4 *)(puVar16 + -6) = 0xd;
          (*pcVar15)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar16 + -0x11);
      uVar8 = *(undefined4 *)((int)puVar16 - 0x84);
      uVar12 = *(undefined4 *)(puVar16 + -0x10);
      puVar18 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar16 - 0xec) = *(undefined4 *)((int)puVar16 - 0x8c);
      *(undefined4 *)(puVar16 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar16 - 0xe4) = uVar8;
      *(undefined4 *)(puVar16 + -0x1c) = uVar12;
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar4);
      if (iVar5 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar16 - 0x4c);
      pcVar15 = (code *)**(undefined4 **)(puVar16 + -9);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      (*pcVar15)(uVar4);
      *(undefined4 *)((int)puVar16 - 0x3c) = 0;
      pUVar7 = *(UIControl **)(*(int *)((int)puVar16 - 0x44) + 0x54);
      if (pUVar7 != (UIControl *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        iVar5 = UIControl::get_Id(pUVar7,(void *)0x0);
        if (-1 < iVar5) {
          if (*(int *)(*(int *)((int)puVar16 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar16 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar16 - 0x4c);
          pcVar15 = (code *)**(undefined4 **)(puVar16 + -9);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          (*pcVar15)(uVar4);
        }
      }
      pvVar14 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
      if (pvVar14 != (void *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar16 - 0xfcU),pvVar14);
        uVar4 = *(undefined4 *)(puVar16 + -0x1f);
        uVar8 = *(undefined4 *)((int)puVar16 - 0xf4);
        uVar12 = *(undefined4 *)(puVar16 + -0x1e);
        *(undefined4 *)((int)puVar16 - 0x9c) = *(undefined4 *)((int)puVar16 - 0xfcU);
        *(undefined4 *)(puVar16 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar16 - 0x94) = uVar8;
        *(undefined4 *)(puVar16 + -0x12) = uVar12;
        while( true ) {
          pvVar14 = (void *)**(undefined4 **)(puVar16 + -0x24);
          *(undefined4 *)(puVar16 + -6) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar16 - 0x9c,pvVar14);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar14 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
          *(undefined4 *)(puVar16 + -6) = 0x17;
          pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar16 - 0x9c,pvVar14);
          if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar16 + -6) = 0x10;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uVar22 = CONCAT44(pUVar13,pUVar13->maxWidth);
          if (pUVar13->maxWidth == 0.0) {
            *(undefined4 *)(puVar16 + -6) = 0x11;
            uVar22 = func_0x00e899f0();
          }
          *(int *)(puVar16 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
          *(undefined4 *)(puVar16 + -6) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar16 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar16 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar16 + -6) = 0x14;
            func_0x00e97d5c((int)puVar16 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar16 - 0x5c);
            pcVar15 = (code *)**(undefined4 **)(puVar16 + -0xb);
            *(undefined4 *)(puVar16 + -6) = 0x15;
            (*pcVar15)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar16 + -0x13);
        uVar8 = *(undefined4 *)((int)puVar16 - 0x94);
        uVar12 = *(undefined4 *)(puVar16 + -0x12);
        puVar18 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar16 - 0x10c) = *(undefined4 *)((int)puVar16 - 0x9c);
        *(undefined4 *)(puVar16 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar16 - 0x104) = uVar8;
        *(undefined4 *)(puVar16 + -0x20) = uVar12;
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        iVar5 = func_0x00e91990(uVar4);
        if (iVar5 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar16 - 0x4c);
        pcVar15 = (code *)**(undefined4 **)(puVar16 + -9);
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        (*pcVar15)(uVar4);
        *(undefined4 *)(puVar16 + -7) = 0;
        pvVar14 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
        if (pvVar14 != (void *)0x0) {
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar16 - 0xac),pvVar14);
          while( true ) {
            pvVar14 = (void *)**(undefined4 **)(puVar16 + -0x24);
            *(undefined4 *)(puVar16 + -6) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar16 - 0xac,pvVar14);
            if (!bVar3) break;
            pvVar14 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
            *(undefined4 *)(puVar16 + -6) = 0x1e;
            pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar16 - 0xac,pvVar14);
            if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar16 + -6) = 0x18;
              func_0x00e899f0();
              pUVar13 = extraout_r1_02;
            }
            pUVar7 = (UIControl *)pUVar13->stretchHeight;
            if (pUVar7 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar16 + -0x25) = pUVar13;
              *(undefined4 *)(puVar16 + -6) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar16 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar16 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar16 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar16 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar16 - 0x54);
                pcVar15 = (code *)**(undefined4 **)(puVar16 + -10);
                *(undefined4 *)(puVar16 + -6) = 0x1c;
                (*pcVar15)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar16 + -0x15);
          uVar8 = *(undefined4 *)((int)puVar16 - 0xa4);
          uVar12 = *(undefined4 *)(puVar16 + -0x14);
          puVar18 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar16 - 0x11c) = *(undefined4 *)((int)puVar16 - 0xac);
          *(undefined4 *)(puVar16 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar16 - 0x114) = uVar8;
          *(undefined4 *)(puVar16 + -0x22) = uVar12;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          iVar5 = func_0x00e91990(uVar4);
          if (iVar5 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar16 - 0x4c);
            pcVar15 = (code *)**(undefined4 **)(puVar16 + -9);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            (*pcVar15)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar16 + -6) = puVar18;
  func_0x00e899f0();
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar16 + -0x26));
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddNum (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t num, const MethodInfo* method);
// RVA 0x278558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddNum(UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int num,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UINumeric *pUVar6;
  System_String *numeric;
  UIControl *pUVar7;
  int iVar8;
  UIImage *__this_00;
  int iVar9;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar10;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar11;
  undefined4 uVar12;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar13;
  void *extraout_r2_00;
  UIImage *frame_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  UIImage *ui_00;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r2_05;
  void *extraout_r2_06;
  code *pcVar14;
  int module;
  int frame_01;
  undefined8 *puVar15;
  UIImage *pUVar16;
  undefined4 *puVar17;
  UIImage *pUVar18;
  UIImage *__this_02;
  undefined1 *puVar19;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar21 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auStackY_188 [128];
  undefined1 auStack_100 [28];
  UIImage *pUStack_e4;
  float fStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [8];
  int iStack_b8;
  undefined4 *puStack_b4;
  float *pfStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  UIControl UStack_9c;
  void **ppvStack_4c;
  undefined4 uStack_48;
  void *apvStack_3c [4];
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    cRam0141ee50 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
  }
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x1f);
    iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
    pUVar6 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    UINumeric::_ctor(pUVar6,(void *)0x0);
    pvVar13 = extraout_r2;
    if (iVar5 != 0) {
      *(UINumeric **)(iVar5 + 0x2c) = pUVar6;
      pvVar13 = __this->m_dragIcons;
    }
    if (iVar5 != 0 && pvVar13 != (void *)0x0) {
      func_0x00e97d5c(&fStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
      pUVar6 = (UINumeric *)0x0;
      if (iVar5 != 0) {
        pUVar6 = *(UINumeric **)(iVar5 + 0x2c);
      }
      if ((iVar5 != 0 && pUVar6 != (UINumeric *)0x0) &&
         (UINumeric::set_SpacingOffsetX(pUVar6,value,(void *)0xc0c00000),
         __this->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c(&fStack_28,0x1f);
        iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
        pUVar6 = (UINumeric *)0x0;
        if (iVar5 != 0) {
          pUVar6 = *(UINumeric **)(iVar5 + 0x2c);
        }
        if ((iVar5 != 0 && pUVar6 != (UINumeric *)0x0) &&
           (UINumeric::set_AlignStyle(pUVar6,2,(void *)0x0), __this->m_dragIcons != (void *)0x0)) {
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
          if (iVar5 != 0) {
            pUVar6 = *(UINumeric **)(iVar5 + 0x2c);
            fStack_2c = (float)num;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&fStack_2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            numeric = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            if (pUVar6 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(pUVar6,ui,1,numeric,(void *)0x0);
              if (__this->m_dragIcons != (void *)0x0) {
                func_0x00e97d5c(&fStack_28,0x1f);
                iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
                pUVar7 = (UIControl *)0x0;
                if (iVar5 != 0) {
                  pUVar7 = *(UIControl **)(iVar5 + 0x2c);
                }
                if ((iVar5 != 0 && pUVar7 != (UIControl *)0x0) &&
                   (UIControl::SetParent(pUVar7,__this,(void *)0x0),
                   __this->m_dragIcons != (void *)0x0)) {
                  func_0x00e97d5c(&fStack_28,0x1f);
                  iVar5 = (*(code *)*puStack_24)(fStack_28,gridID);
                  pvVar13 = extraout_r2_00;
                  if (iVar5 != 0) {
                    pvVar13 = __this->m_dragIcons;
                  }
                  if (iVar5 != 0 && pvVar13 != (void *)0x0) {
                    pUVar6 = *(UINumeric **)(iVar5 + 0x2c);
                    func_0x00e97d5c(&fStack_28,0x1f);
                    uVar22 = (*(code *)*puStack_24)(fStack_28,gridID);
                    pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
                    iVar5 = (int)uVar22;
                    if (iVar5 != 0) {
                      pvVar13 = *(void **)(iVar5 + 0x14);
                    }
                    if ((iVar5 != 0 && pvVar13 != (void *)0x0) &&
                       (UVar20 = UIImage::get_Rect((UIImage *)apvStack_3c,pvVar13),
                       pUVar6 != (UINumeric *)0x0)) {
                      UINumeric::set_Rect(pUVar6,UVar20,apvStack_3c[0]);
                      return;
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
  uVar22 = func_0x00e899f0();
  pvVar13 = (void *)uVar22;
  uStack_48 = 0x27c78d;
  UStack_9c.m_ClipRect.m_Width = (float)&ppvStack_4c;
  ppvStack_4c = apvStack_3c + 0xd;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  UStack_9c.m_ClipRect.m_YMin = (float)func_0x00e919f4(uVar4);
  UIImage::_ctor((UIImage *)UStack_9c.m_ClipRect.m_YMin,(void *)0x0);
  *(float *)((int)pvVar13 + 0x54) = UStack_9c.m_ClipRect.m_YMin;
  if ((UIImage *)UStack_9c.m_ClipRect.m_YMin != (UIImage *)0x0) {
    UIImage::AddObject((UIImage *)UStack_9c.m_ClipRect.m_YMin,SUB84(uVar22,4),(int)frame_00,module,
                       (void *)0x0);
    if (*(UIControl **)((int)pvVar13 + 0x54) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)((int)pvVar13 + 0x54),pvVar13,(void *)0x0);
      if (*(UIControl **)((int)pvVar13 + 0x54) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)pvVar13 + 0x54),false,(void *)0x0);
        if (*(int *)((int)pvVar13 + 0x54) != 0) {
          *(undefined4 *)(*(int *)((int)pvVar13 + 0x54) + 0xc) = 0xffffffff;
          return;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  UStack_9c.m_ClipRect.m_Height = 3.653405e-39;
  pfStack_ac = &UStack_9c.m_ClipRect.m_Width;
  UStack_9c.m_Rect.m_Height = 0.0;
  UStack_9c._32_8_ = uVar22;
  if (*(int *)((int)uVar23 + 0x3c) != 0) {
    func_0x00e97d5c(&UStack_9c.m_Rect,0x1f);
    iVar8 = (**(code **)UStack_9c.m_Rect.m_YMin)
                      (UStack_9c.m_Rect.m_XMin,(int)((ulonglong)uVar23 >> 0x20));
    iVar5 = extraout_r2_02;
    if (iVar8 != 0) {
      iVar5 = *(int *)((int)uVar23 + 0x3c);
    }
    if (iVar8 != 0 && iVar5 != 0) {
      pUVar16 = *(UIImage **)(iVar8 + 0xc);
      func_0x00e97d5c(&UStack_9c.m_Rect,0x1f);
      uVar22 = (**(code **)UStack_9c.m_Rect.m_YMin)(UStack_9c.m_Rect.m_XMin,extraout_r2_01);
      pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
      iVar5 = (int)uVar22;
      if (iVar5 != 0) {
        pvVar13 = *(void **)(iVar5 + 8);
      }
      if ((iVar5 != 0 && pvVar13 != (void *)0x0) &&
         (UVar20 = UIControl::get_Rect(&UStack_9c,pvVar13), pUVar16 != (UIImage *)0x0)) {
        uStack_a0 = 0;
        UIImage::set_Rect(pUVar16,UVar20,UStack_9c.klass);
        return;
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uStack_a8 = 0x27c8af;
  if (*(int *)((int)uVar22 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_b8,0x1f);
    iVar5 = (*(code *)*puStack_b4)(iStack_b8,(int)((ulonglong)uVar22 >> 0x20));
    pUVar7 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar7 = *(UIControl **)(iVar5 + 0xc);
    }
    if (iVar5 != 0 && pUVar7 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  pUVar16 = (UIImage *)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  pUVar18 = ui_00;
  __this_02 = frame_00;
  puVar19 = auStackY_188 + 0x80;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_e0,0x1f);
    iVar8 = (*(code *)*puStack_dc)(fStack_e0,pUVar16);
    pUVar7 = (UIControl *)0x0;
    if (iVar8 != 0) {
      pUVar7 = *(UIControl **)(iVar8 + 0xc);
    }
    __this_02 = frame_00;
    puVar19 = auStackY_188 + 0x80;
    if ((iVar8 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this_02 = frame_00,
       puVar19 = auStackY_188 + 0x80, *(int *)(iVar5 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_e0,0x1f);
      iVar8 = (*(code *)*puStack_dc)(fStack_e0,pUVar16);
      __this_00 = (UIImage *)0x0;
      if (iVar8 != 0) {
        __this_00 = *(UIImage **)(iVar8 + 0xc);
      }
      __this_02 = frame_00;
      puVar19 = auStackY_188 + 0x80;
      if (iVar8 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_00,frame_01,iStack_b8,(void *)0x0);
        __this_02 = frame_00;
        puVar19 = auStackY_188 + 0x80;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_e0,0x1f);
          iVar9 = (*(code *)*puStack_dc)(fStack_e0,pUVar16);
          iVar8 = extraout_r2_03;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar5 + 0x3c);
          }
          __this_02 = frame_00;
          puVar19 = auStackY_188 + 0x80;
          if (iVar9 != 0 && iVar8 != 0) {
            pUVar18 = *(UIImage **)(iVar9 + 0xc);
            func_0x00e97d5c(&fStack_e0,0x1f);
            uVar22 = (*(code *)*puStack_dc)(fStack_e0,pUVar16);
            pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
            iVar8 = (int)uVar22;
            if (iVar8 != 0) {
              pvVar13 = *(void **)(iVar8 + 0x14);
            }
            __this_02 = frame_00;
            puVar19 = auStackY_188 + 0x80;
            if ((iVar8 != 0 && pvVar13 != (void *)0x0) &&
               (UVar20 = UIImage::get_Rect((UIImage *)(auStack_100 + 0x10),pvVar13),
               __this_02 = frame_00, puVar19 = auStackY_188 + 0x80, pUVar18 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar18,UVar20,(void *)auStack_100._16_4_);
              __this_02 = pUStack_e4;
              puVar19 = auStackY_188 + 0x80;
              if (*(int *)(iVar5 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_e0,0x1f);
                pUVar18 = (UIImage *)(*(code *)*puStack_dc)(fStack_e0,pUVar16);
                puVar19 = auStackY_188 + 0x80;
                if (*(int *)(iVar5 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_e0,0x1f);
                  uVar22 = (*(code *)*puStack_dc)(fStack_e0,pUVar16);
                  pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
                  iVar8 = (int)uVar22;
                  if (iVar8 != 0) {
                    pvVar13 = *(void **)(iVar8 + 0xc);
                  }
                  puVar19 = auStackY_188 + 0x80;
                  if (iVar8 != 0 && pvVar13 != (void *)0x0) {
                    pUVar16 = (UIImage *)auStack_100;
                    UIImage::GetObjectRect(pUVar16,pvVar13);
                    (pUVar18->m_Rect).m_Height = (float)auStack_100._0_4_;
                    pUVar18->m_Visible = (bool)auStack_100[4];
                    pUVar18->m_Enable = (bool)auStack_100[5];
                    pUVar18->m_Clip = (bool)auStack_100[6];
                    pUVar18->field_0x23 = auStack_100[7];
                    (pUVar18->m_ClipRect).m_XMin = (float)auStack_100._8_4_;
                    (pUVar18->m_ClipRect).m_YMin = (float)auStack_100._12_4_;
                    puVar19 = auStack_d8;
                    if (pUVar18 != (UIImage *)0x0) {
                      return;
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
  uVar22 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar8 = (int)uVar22;
  *(undefined4 *)(puVar19 + -4) = 0x27ca19;
  *(undefined1 **)(puVar19 + -8) = auStack_c0;
  *(UIImage **)(puVar19 + -0xc) = pUVar18;
  *(int *)(puVar19 + -0x10) = iVar5;
  *(UIImage **)(puVar19 + -0x14) = pUVar16;
  *(UIImage **)(puVar19 + -0x18) = __this_02;
  *(int *)(puVar19 + -0x1c) = frame_01;
  *(undefined8 *)(puVar19 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar19 + -0x2c) = unaff_d8;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    func_0x00e97d5c(puVar19 + -0x34,0x1f);
    iVar9 = (*(code *)**(undefined4 **)(puVar19 + -0x30))(*(undefined4 *)(puVar19 + -0x34),uVar4);
    iVar5 = extraout_r2_05;
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar8 + 0x3c);
    }
    if (iVar9 != 0 && iVar5 != 0) {
      __this_02 = *(UIImage **)(iVar9 + 0xc);
      func_0x00e97d5c(puVar19 + -0x34,0x1f);
      iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x30))(*(undefined4 *)(puVar19 + -0x34),uVar4);
      UVar20.m_YMin = (float)extraout_var._0_4_;
      UVar20.m_Width = (float)extraout_var._4_4_;
      UVar20.m_Height = (float)extraout_var._8_4_;
      UVar20.m_XMin = extraout_s0;
      if ((iVar5 != 0) &&
         (UnityEngine.Rect::get_width(UVar20,(void *)(iVar5 + 0x1c)), pUVar16 = extraout_r0,
         *(int *)(iVar8 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar19 + -0x34,0x1f);
        iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x30))
                          (*(undefined4 *)(puVar19 + -0x34),uVar4);
        __this_03.m_YMin = (float)extraout_var_00._0_4_;
        __this_03.m_Width = (float)extraout_var_00._4_4_;
        __this_03.m_Height = (float)extraout_var_00._8_4_;
        __this_03.m_XMin = extraout_s0_00;
        if (iVar5 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar16 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_04,extraout_r2_04);
          UnityEngine.Rect::get_height(__this_03,(void *)(iVar5 + 0x1c));
          auVar21._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar21._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          *(undefined4 *)(puVar19 + -0x38) = 0;
          *(undefined4 *)(puVar19 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar21._0_8_,(float)auVar21._8_8_,(float)((ulonglong)auVar21._8_8_ >> 0x20),
                     puVar19 + -0x3c);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::SetSize(__this_02,auVar21._0_8_,*(void **)(puVar19 + -0x3c));
            return;
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUVar18 = (UIImage *)uVar22;
  *(undefined4 *)(puVar19 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar19 + -0x44) = puVar19 + -8;
  *(int *)(puVar19 + -0x48) = iVar8;
  *(UIImage **)(puVar19 + -0x4c) = pUVar16;
  *(undefined4 *)(puVar19 + -0x50) = 0;
  *(UIImage **)(puVar19 + -0x54) = __this_02;
  if (pUVar18[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar19 + -0x5c,0x1f);
    iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))(*(undefined4 *)(puVar19 + -0x5c),uVar12);
    pUVar7 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar7 = *(UIControl **)(iVar5 + 0xc);
    }
    if ((iVar5 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,false,(void *)0x0), pUVar18[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar19 + -0x5c,0x1f);
      iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))(*(undefined4 *)(puVar19 + -0x5c),uVar12)
      ;
      pUVar16 = (UIImage *)0x0;
      if (iVar5 != 0) {
        pUVar16 = *(UIImage **)(iVar5 + 0xc);
      }
      if ((iVar5 != 0 && pUVar16 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar16,(void *)0x0), pUVar18[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar19 + -0x5c,0x1f);
        iVar5 = (*(code *)**(undefined4 **)(puVar19 + -0x58))
                          (*(undefined4 *)(puVar19 + -0x5c),uVar12);
        pvVar13 = extraout_r2_06;
        if (iVar5 != 0) {
          pvVar13 = pUVar18[1].klass;
        }
        if (iVar5 != 0 && pvVar13 != (void *)0x0) {
          pUVar18 = *(UIImage **)(iVar5 + 0xc);
          func_0x00e97d5c(puVar19 + -0x5c,0x1f);
          uVar22 = (*(code *)**(undefined4 **)(puVar19 + -0x58))
                             (*(undefined4 *)(puVar19 + -0x5c),uVar12);
          pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
          iVar5 = (int)uVar22;
          if (iVar5 != 0) {
            pvVar13 = *(void **)(iVar5 + 0x14);
          }
          if ((iVar5 != 0 && pvVar13 != (void *)0x0) &&
             (UVar20 = UIImage::get_Rect((UIImage *)(puVar19 + -0x6c),pvVar13),
             pUVar18 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar19 + -0x74) = *(undefined4 *)(puVar19 + -0x60);
            *(undefined4 *)(puVar19 + -0x70) = 0;
            UIImage::set_Rect(pUVar18,UVar20,*(void **)(puVar19 + -0x6c));
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar19 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar19 + -0x7c) = puVar19 + -0x44;
  *(undefined4 *)(puVar19 + -0x80) = uVar4;
  *(UIImage **)(puVar19 + -0x84) = pUVar18;
  *(undefined4 *)(puVar19 + -0x88) = uVar12;
  *(undefined4 *)(puVar19 + -0x8c) = 0;
  *(UIImage **)(puVar19 + -0x90) = __this_02;
  *(undefined4 *)(puVar19 + -0x94) = extraout_r2_04;
  puVar15 = (undefined8 *)((uint)(puVar19 + -0xd4) & 0xfffffff0);
  *puVar15 = unaff_d8;
  puVar15[1] = unaff_d9;
  puVar15[2] = unaff_d10;
  puVar15[3] = unaff_d11;
  puVar15[4] = unaff_d12;
  puVar15[5] = unaff_d13;
  puVar15[6] = unaff_d14;
  puVar15[7] = unaff_d15;
  *(undefined4 *)((int)puVar15 - 0x44) = uVar10;
  cVar2 = cRam0141ee58;
  *(undefined **)((int)puVar15 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar15 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar15 - 0x14) = puVar19 + -0x7c;
  *(undefined8 **)((int)puVar15 - 0xc) = puVar15 + -0x28;
  *(undefined **)(puVar15 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar15 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined4 *)((int)puVar15 - 0x7c);
  *(undefined4 *)((int)puVar15 - 0x8c) = 0;
  *(undefined4 *)(puVar15 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar15 - 0x84) = uVar12;
  *(undefined4 *)(puVar15 + -0x10) = uVar10;
  *(undefined4 *)((int)puVar15 - 0x9c) = 0;
  *(undefined4 *)(puVar15 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar15 - 0x94) = uVar12;
  *(undefined4 *)(puVar15 + -0x12) = uVar10;
  *puVar17 = 0;
  *(undefined4 *)(puVar15 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar15 - 0x74) = uVar12;
  *(undefined4 *)(puVar15 + -0xe) = uVar10;
  *(undefined4 *)((int)puVar15 - 0xac) = 0;
  *(undefined4 *)(puVar15 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar15 - 0xa4) = uVar12;
  *(undefined4 *)(puVar15 + -0x14) = uVar10;
  __this_01 = *(UIPanelX **)((int)puVar15 - 0x44);
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar7 = *(UIControl **)((int)puVar15 - 0x44);
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar13 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
  if (pvVar13 != (void *)0x0) {
    *(undefined **)((int)puVar15 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar15 - 0xbcU),pvVar13);
    uVar4 = *(undefined4 *)(puVar15 + -0x17);
    uVar12 = *(undefined4 *)((int)puVar15 - 0xb4);
    uVar10 = *(undefined4 *)(puVar15 + -0x16);
    *puVar17 = *(undefined4 *)((int)puVar15 - 0xbcU);
    *(undefined4 *)(puVar15 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar15 - 0x74) = uVar12;
    *(undefined4 *)(puVar15 + -0xe) = uVar10;
    *(undefined **)(puVar15 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar15 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar13 = (void *)**(undefined4 **)(puVar15 + -0x24);
      *(undefined4 *)(puVar15 + -6) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar15 - 0x7c,pvVar13);
      if (!bVar3) break;
      pvVar13 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
      *(undefined4 *)(puVar15 + -6) = 7;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar15 - 0x7c,pvVar13);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 1;
        func_0x00e899f0();
        pUVar11 = extraout_r1;
      }
      pUVar7 = (UIControl *)pUVar11->minHeight;
      if (pUVar7 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar15 + -0x25) = pUVar11;
        *(undefined4 *)(puVar15 + -6) = 2;
        bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar15 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar15 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar15 + -6) = 4;
          func_0x00e97d5c((int)puVar15 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar15 - 0x6c);
          pcVar14 = (code *)**(undefined4 **)(puVar15 + -0xd);
          *(undefined4 *)(puVar15 + -6) = 5;
          (*pcVar14)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar15 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar15 + -0xf);
    uVar12 = *(undefined4 *)((int)puVar15 - 0x74);
    uVar10 = *(undefined4 *)(puVar15 + -0xe);
    puVar17 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar15 - 0xcc) = *(undefined4 *)((int)puVar15 - 0x7c);
    *(undefined4 *)(puVar15 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar15 - 0xc4) = uVar12;
    *(undefined4 *)(puVar15 + -0x18) = uVar10;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar4);
    if (iVar5 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar15 - 0x4c);
    pcVar14 = (code *)**(undefined4 **)(puVar15 + -9);
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    (*pcVar14)(uVar4);
    *(undefined4 *)(puVar15 + -8) = 0;
    pvVar13 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
    if (pvVar13 != (void *)0x0) {
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar15 - 0xdcU),pvVar13);
      uVar4 = *(undefined4 *)(puVar15 + -0x1b);
      uVar12 = *(undefined4 *)((int)puVar15 - 0xd4);
      uVar10 = *(undefined4 *)(puVar15 + -0x1a);
      *(undefined4 *)((int)puVar15 - 0x8c) = *(undefined4 *)((int)puVar15 - 0xdcU);
      *(undefined4 *)(puVar15 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar15 - 0x84) = uVar12;
      *(undefined4 *)(puVar15 + -0x10) = uVar10;
      while( true ) {
        pvVar13 = (void *)**(undefined4 **)(puVar15 + -0x24);
        *(undefined4 *)(puVar15 + -6) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar15 - 0x8c,pvVar13);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar13 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
        *(undefined4 *)(puVar15 + -6) = 0xf;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar15 - 0x8c,pvVar13);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar15 + -6) = 8;
          func_0x00e899f0();
          pUVar11 = extraout_r1_00;
        }
        uVar22 = CONCAT44(pUVar11,pUVar11->maxHeight);
        if (pUVar11->maxHeight == 0.0) {
          *(undefined4 *)(puVar15 + -6) = 9;
          uVar22 = func_0x00e899f0();
        }
        *(int *)(puVar15 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
        *(undefined4 *)(puVar15 + -6) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar15 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar15 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar15 + -6) = 0xc;
          func_0x00e97d5c((int)puVar15 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar15 - 100);
          pcVar14 = (code *)**(undefined4 **)(puVar15 + -0xc);
          *(undefined4 *)(puVar15 + -6) = 0xd;
          (*pcVar14)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar15 + -0x11);
      uVar12 = *(undefined4 *)((int)puVar15 - 0x84);
      uVar10 = *(undefined4 *)(puVar15 + -0x10);
      puVar17 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar15 - 0xec) = *(undefined4 *)((int)puVar15 - 0x8c);
      *(undefined4 *)(puVar15 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar15 - 0xe4) = uVar12;
      *(undefined4 *)(puVar15 + -0x1c) = uVar10;
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar4);
      if (iVar5 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar15 - 0x4c);
      pcVar14 = (code *)**(undefined4 **)(puVar15 + -9);
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      (*pcVar14)(uVar4);
      *(undefined4 *)((int)puVar15 - 0x3c) = 0;
      pUVar7 = *(UIControl **)(*(int *)((int)puVar15 - 0x44) + 0x54);
      if (pUVar7 != (UIControl *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        iVar5 = UIControl::get_Id(pUVar7,(void *)0x0);
        if (-1 < iVar5) {
          if (*(int *)(*(int *)((int)puVar15 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar15 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar15 - 0x4c);
          pcVar14 = (code *)**(undefined4 **)(puVar15 + -9);
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          (*pcVar14)(uVar4);
        }
      }
      pvVar13 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
      if (pvVar13 != (void *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar15 - 0xfcU),pvVar13);
        uVar4 = *(undefined4 *)(puVar15 + -0x1f);
        uVar12 = *(undefined4 *)((int)puVar15 - 0xf4);
        uVar10 = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)((int)puVar15 - 0x9c) = *(undefined4 *)((int)puVar15 - 0xfcU);
        *(undefined4 *)(puVar15 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar15 - 0x94) = uVar12;
        *(undefined4 *)(puVar15 + -0x12) = uVar10;
        while( true ) {
          pvVar13 = (void *)**(undefined4 **)(puVar15 + -0x24);
          *(undefined4 *)(puVar15 + -6) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar15 - 0x9c,pvVar13);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar13 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
          *(undefined4 *)(puVar15 + -6) = 0x17;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar15 - 0x9c,pvVar13);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar15 + -6) = 0x10;
            func_0x00e899f0();
            pUVar11 = extraout_r1_01;
          }
          uVar22 = CONCAT44(pUVar11,pUVar11->maxWidth);
          if (pUVar11->maxWidth == 0.0) {
            *(undefined4 *)(puVar15 + -6) = 0x11;
            uVar22 = func_0x00e899f0();
          }
          *(int *)(puVar15 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
          *(undefined4 *)(puVar15 + -6) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar15 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar15 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0x14;
            func_0x00e97d5c((int)puVar15 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar15 - 0x5c);
            pcVar14 = (code *)**(undefined4 **)(puVar15 + -0xb);
            *(undefined4 *)(puVar15 + -6) = 0x15;
            (*pcVar14)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar15 + -0x13);
        uVar12 = *(undefined4 *)((int)puVar15 - 0x94);
        uVar10 = *(undefined4 *)(puVar15 + -0x12);
        puVar17 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar15 - 0x10c) = *(undefined4 *)((int)puVar15 - 0x9c);
        *(undefined4 *)(puVar15 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar15 - 0x104) = uVar12;
        *(undefined4 *)(puVar15 + -0x20) = uVar10;
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        iVar5 = func_0x00e91990(uVar4);
        if (iVar5 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar15 - 0x4c);
        pcVar14 = (code *)**(undefined4 **)(puVar15 + -9);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        (*pcVar14)(uVar4);
        *(undefined4 *)(puVar15 + -7) = 0;
        pvVar13 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
        if (pvVar13 != (void *)0x0) {
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar15 - 0xac),pvVar13);
          while( true ) {
            pvVar13 = (void *)**(undefined4 **)(puVar15 + -0x24);
            *(undefined4 *)(puVar15 + -6) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar15 - 0xac,pvVar13);
            if (!bVar3) break;
            pvVar13 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
            *(undefined4 *)(puVar15 + -6) = 0x1e;
            pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar15 - 0xac,pvVar13);
            if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar15 + -6) = 0x18;
              func_0x00e899f0();
              pUVar11 = extraout_r1_02;
            }
            pUVar7 = (UIControl *)pUVar11->stretchHeight;
            if (pUVar7 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar15 + -0x25) = pUVar11;
              *(undefined4 *)(puVar15 + -6) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar15 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar15 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar15 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar15 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar15 - 0x54);
                pcVar14 = (code *)**(undefined4 **)(puVar15 + -10);
                *(undefined4 *)(puVar15 + -6) = 0x1c;
                (*pcVar14)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar15 + -0x15);
          uVar12 = *(undefined4 *)((int)puVar15 - 0xa4);
          uVar10 = *(undefined4 *)(puVar15 + -0x14);
          puVar17 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar15 - 0x11c) = *(undefined4 *)((int)puVar15 - 0xac);
          *(undefined4 *)(puVar15 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar15 - 0x114) = uVar12;
          *(undefined4 *)(puVar15 + -0x22) = uVar10;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          iVar5 = func_0x00e91990(uVar4);
          if (iVar5 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar15 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar15 - 0x4c);
            pcVar14 = (code *)**(undefined4 **)(puVar15 + -9);
            *(undefined4 *)(puVar15 + -6) = 0xffffffff;
            (*pcVar14)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar15 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar15 + -6) = puVar17;
  func_0x00e899f0();
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar15 + -0x26));
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x27878c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetSelected(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  UIImage *__this_00;
  int iVar7;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar8;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar9;
  void *pvVar10;
  undefined4 uVar11;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar12;
  UIImage *ui_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  code *pcVar13;
  int frame_00;
  undefined8 *puVar14;
  UIImage *pUVar15;
  undefined4 *puVar16;
  UIImage *pUVar17;
  undefined1 *puVar18;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar20 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar21;
  undefined1 auStackY_144 [128];
  undefined1 auStack_bc [28];
  UIImage *pUStack_a0;
  float fStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [24];
  undefined1 auStack_7c [8];
  int iStack_74;
  undefined4 *puStack_70;
  undefined1 **ppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [36];
  UnitUI *pUStack_34;
  UIImage *pUStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  
  puStack_2c = auStack_58 + 0x50;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  pUStack_30 = (UIImage *)func_0x00e919f4(uVar4);
  UIImage::_ctor(pUStack_30,(void *)0x0);
  __this->m_Selected = pUStack_30;
  if (pUStack_30 != (UIImage *)0x0) {
    UIImage::AddObject(pUStack_30,ui,frame,module,(void *)0x0);
    if (__this->m_Selected != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_Selected,__this,(void *)0x0);
      if (__this->m_Selected != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_Selected,false,(void *)0x0);
        if (__this->m_Selected != (UIImage *)0x0) {
          __this->m_Selected->m_Id = -1;
          return;
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_28 = 3.653405e-39;
  ppuStack_68 = &puStack_2c;
  auStack_58._28_4_ = 0.0;
  auStack_58._24_4_ = frame;
  auStack_58._32_4_ = __this;
  pUStack_34 = ui;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(auStack_58 + 0x10,0x1f);
    iVar5 = (**(code **)auStack_58._20_4_)(auStack_58._16_4_,(int)((ulonglong)uVar21 >> 0x20));
    iVar12 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar12 = *(int *)((int)uVar21 + 0x3c);
    }
    if (iVar5 != 0 && iVar12 != 0) {
      pUVar15 = *(UIImage **)(iVar5 + 0xc);
      func_0x00e97d5c(auStack_58 + 0x10,0x1f);
      uVar21 = (**(code **)auStack_58._20_4_)(auStack_58._16_4_,extraout_r2);
      pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
      iVar12 = (int)uVar21;
      if (iVar12 != 0) {
        pvVar10 = *(void **)(iVar12 + 8);
      }
      if ((iVar12 != 0 && pvVar10 != (void *)0x0) &&
         (UVar19 = UIControl::get_Rect((UIControl *)auStack_58,pvVar10), pUVar15 != (UIImage *)0x0))
      {
        uStack_5c = 0;
        UIImage::set_Rect(pUVar15,UVar19,(void *)auStack_58._0_4_);
        return;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_64 = 0x27c8af;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_74,0x1f);
    iVar12 = (*(code *)*puStack_70)(iStack_74,(int)((ulonglong)uVar21 >> 0x20));
    pUVar6 = (UIControl *)0x0;
    if (iVar12 != 0) {
      pUVar6 = *(UIControl **)(iVar12 + 0xc);
    }
    if (iVar12 != 0 && pUVar6 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar15 = (UIImage *)((ulonglong)uVar21 >> 0x20);
  iVar12 = (int)uVar21;
  pUVar17 = ui_00;
  puVar18 = auStackY_144 + 0x80;
  if (*(int *)(iVar12 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_9c,0x1f);
    iVar5 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
    pUVar6 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar6 = *(UIControl **)(iVar5 + 0xc);
    }
    puVar18 = auStackY_144 + 0x80;
    if ((iVar5 != 0 && pUVar6 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar6,true,(void *)0x0), puVar18 = auStackY_144 + 0x80,
       *(int *)(iVar12 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_9c,0x1f);
      iVar5 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
      __this_00 = (UIImage *)0x0;
      if (iVar5 != 0) {
        __this_00 = *(UIImage **)(iVar5 + 0xc);
      }
      puVar18 = auStackY_144 + 0x80;
      if (iVar5 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_00,frame_00,iStack_74,(void *)0x0);
        puVar18 = auStackY_144 + 0x80;
        if (*(int *)(iVar12 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_9c,0x1f);
          iVar7 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
          iVar5 = extraout_r2_01;
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar12 + 0x3c);
          }
          puVar18 = auStackY_144 + 0x80;
          if (iVar7 != 0 && iVar5 != 0) {
            pUVar17 = *(UIImage **)(iVar7 + 0xc);
            func_0x00e97d5c(&fStack_9c,0x1f);
            uVar21 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
            pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
            iVar5 = (int)uVar21;
            if (iVar5 != 0) {
              pvVar10 = *(void **)(iVar5 + 0x14);
            }
            puVar18 = auStackY_144 + 0x80;
            if ((iVar5 != 0 && pvVar10 != (void *)0x0) &&
               (UVar19 = UIImage::get_Rect((UIImage *)(auStack_bc + 0x10),pvVar10),
               puVar18 = auStackY_144 + 0x80, pUVar17 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar17,UVar19,(void *)auStack_bc._16_4_);
              frame = (int)pUStack_a0;
              puVar18 = auStackY_144 + 0x80;
              if (*(int *)(iVar12 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_9c,0x1f);
                pUVar17 = (UIImage *)(*(code *)*puStack_98)(fStack_9c,pUVar15);
                puVar18 = auStackY_144 + 0x80;
                if (*(int *)(iVar12 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_9c,0x1f);
                  uVar21 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
                  pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
                  iVar5 = (int)uVar21;
                  if (iVar5 != 0) {
                    pvVar10 = *(void **)(iVar5 + 0xc);
                  }
                  puVar18 = auStackY_144 + 0x80;
                  if (iVar5 != 0 && pvVar10 != (void *)0x0) {
                    pUVar15 = (UIImage *)auStack_bc;
                    UIImage::GetObjectRect(pUVar15,pvVar10);
                    (pUVar17->m_Rect).m_Height = (float)auStack_bc._0_4_;
                    pUVar17->m_Visible = (bool)auStack_bc[4];
                    pUVar17->m_Enable = (bool)auStack_bc[5];
                    pUVar17->m_Clip = (bool)auStack_bc[6];
                    pUVar17->field_0x23 = auStack_bc[7];
                    (pUVar17->m_ClipRect).m_XMin = (float)auStack_bc._8_4_;
                    (pUVar17->m_ClipRect).m_YMin = (float)auStack_bc._12_4_;
                    puVar18 = auStack_94;
                    if (pUVar17 != (UIImage *)0x0) {
                      return;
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
  uVar21 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  *(undefined4 *)(puVar18 + -4) = 0x27ca19;
  *(undefined1 **)(puVar18 + -8) = auStack_7c;
  *(UIImage **)(puVar18 + -0xc) = pUVar17;
  *(int *)(puVar18 + -0x10) = iVar12;
  *(UIImage **)(puVar18 + -0x14) = pUVar15;
  *(int *)(puVar18 + -0x18) = frame;
  *(int *)(puVar18 + -0x1c) = frame_00;
  *(undefined8 *)(puVar18 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar18 + -0x2c) = unaff_d8;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(puVar18 + -0x34,0x1f);
    iVar7 = (*(code *)**(undefined4 **)(puVar18 + -0x30))(*(undefined4 *)(puVar18 + -0x34),uVar4);
    iVar12 = extraout_r2_03;
    if (iVar7 != 0) {
      iVar12 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar7 != 0 && iVar12 != 0) {
      frame = *(undefined4 *)(iVar7 + 0xc);
      func_0x00e97d5c(puVar18 + -0x34,0x1f);
      iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x30))(*(undefined4 *)(puVar18 + -0x34),uVar4)
      ;
      UVar19.m_YMin = (float)extraout_var._0_4_;
      UVar19.m_Width = (float)extraout_var._4_4_;
      UVar19.m_Height = (float)extraout_var._8_4_;
      UVar19.m_XMin = extraout_s0;
      if ((iVar12 != 0) &&
         (UnityEngine.Rect::get_width(UVar19,(void *)(iVar12 + 0x1c)), pUVar15 = extraout_r0,
         *(int *)(iVar5 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar18 + -0x34,0x1f);
        iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x30))
                           (*(undefined4 *)(puVar18 + -0x34),uVar4);
        __this_02.m_YMin = (float)extraout_var_00._0_4_;
        __this_02.m_Width = (float)extraout_var_00._4_4_;
        __this_02.m_Height = (float)extraout_var_00._8_4_;
        __this_02.m_XMin = extraout_s0_00;
        if (iVar12 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar15 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_02,extraout_r2_02);
          UnityEngine.Rect::get_height(__this_02,(void *)(iVar12 + 0x1c));
          auVar20._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar20._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          *(undefined4 *)(puVar18 + -0x38) = 0;
          *(undefined4 *)(puVar18 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar20._0_8_,(float)auVar20._8_8_,(float)((ulonglong)auVar20._8_8_ >> 0x20),
                     puVar18 + -0x3c);
          if ((UIImage *)frame != (UIImage *)0x0) {
            UIImage::SetSize((UIImage *)frame,auVar20._0_8_,*(void **)(puVar18 + -0x3c));
            return;
          }
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUVar17 = (UIImage *)uVar21;
  *(undefined4 *)(puVar18 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar18 + -0x44) = puVar18 + -8;
  *(int *)(puVar18 + -0x48) = iVar5;
  *(UIImage **)(puVar18 + -0x4c) = pUVar15;
  *(undefined4 *)(puVar18 + -0x50) = 0;
  *(int *)(puVar18 + -0x54) = frame;
  if (pUVar17[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar18 + -0x5c,0x1f);
    iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))(*(undefined4 *)(puVar18 + -0x5c),uVar11);
    pUVar6 = (UIControl *)0x0;
    if (iVar12 != 0) {
      pUVar6 = *(UIControl **)(iVar12 + 0xc);
    }
    if ((iVar12 != 0 && pUVar6 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar6,false,(void *)0x0), pUVar17[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar18 + -0x5c,0x1f);
      iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                         (*(undefined4 *)(puVar18 + -0x5c),uVar11);
      pUVar15 = (UIImage *)0x0;
      if (iVar12 != 0) {
        pUVar15 = *(UIImage **)(iVar12 + 0xc);
      }
      if ((iVar12 != 0 && pUVar15 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar15,(void *)0x0), pUVar17[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar18 + -0x5c,0x1f);
        iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                           (*(undefined4 *)(puVar18 + -0x5c),uVar11);
        pvVar10 = extraout_r2_04;
        if (iVar12 != 0) {
          pvVar10 = pUVar17[1].klass;
        }
        if (iVar12 != 0 && pvVar10 != (void *)0x0) {
          pUVar17 = *(UIImage **)(iVar12 + 0xc);
          func_0x00e97d5c(puVar18 + -0x5c,0x1f);
          uVar21 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                             (*(undefined4 *)(puVar18 + -0x5c),uVar11);
          pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
          iVar12 = (int)uVar21;
          if (iVar12 != 0) {
            pvVar10 = *(void **)(iVar12 + 0x14);
          }
          if ((iVar12 != 0 && pvVar10 != (void *)0x0) &&
             (UVar19 = UIImage::get_Rect((UIImage *)(puVar18 + -0x6c),pvVar10),
             pUVar17 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(puVar18 + -0x60);
            *(undefined4 *)(puVar18 + -0x70) = 0;
            UIImage::set_Rect(pUVar17,UVar19,*(void **)(puVar18 + -0x6c));
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar18 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar18 + -0x7c) = puVar18 + -0x44;
  *(undefined4 *)(puVar18 + -0x80) = uVar4;
  *(UIImage **)(puVar18 + -0x84) = pUVar17;
  *(undefined4 *)(puVar18 + -0x88) = uVar11;
  *(undefined4 *)(puVar18 + -0x8c) = 0;
  *(int *)(puVar18 + -0x90) = frame;
  *(undefined4 *)(puVar18 + -0x94) = extraout_r2_02;
  puVar14 = (undefined8 *)((uint)(puVar18 + -0xd4) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar8;
  cVar2 = cRam0141ee58;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar14 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar14 - 0x14) = puVar18 + -0x7c;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(undefined **)(puVar14 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar11;
  *(undefined4 *)(puVar14 + -0x10) = uVar8;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar11;
  *(undefined4 *)(puVar14 + -0x12) = uVar8;
  *puVar16 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar11;
  *(undefined4 *)(puVar14 + -0xe) = uVar8;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar11;
  *(undefined4 *)(puVar14 + -0x14) = uVar8;
  __this_01 = *(UIPanelX **)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar6 = *(UIControl **)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (pvVar10 != (void *)0x0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),pvVar10);
    uVar4 = *(undefined4 *)(puVar14 + -0x17);
    uVar11 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar8 = *(undefined4 *)(puVar14 + -0x16);
    *puVar16 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar11;
    *(undefined4 *)(puVar14 + -0xe) = uVar8;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar14 - 0x7c,pvVar10);
      if (!bVar3) break;
      pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((int)puVar14 - 0x7c,pvVar10);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      pUVar6 = (UIControl *)pUVar9->minHeight;
      if (pUVar6 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar14 + -0x25) = pUVar9;
        *(undefined4 *)(puVar14 + -6) = 2;
        bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar13)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar14 + -0xf);
    uVar11 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar8 = *(undefined4 *)(puVar14 + -0xe);
    puVar16 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar11;
    *(undefined4 *)(puVar14 + -0x18) = uVar8;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar12 = func_0x00e91990(uVar4);
    if (iVar12 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar13)(uVar4);
    *(undefined4 *)(puVar14 + -8) = 0;
    pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (pvVar10 != (void *)0x0) {
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),pvVar10);
      uVar4 = *(undefined4 *)(puVar14 + -0x1b);
      uVar11 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar8 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar11;
      *(undefined4 *)(puVar14 + -0x10) = uVar8;
      while( true ) {
        pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar14 - 0x8c,pvVar10);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           ((int)puVar14 - 0x8c,pvVar10);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uVar21 = CONCAT44(pUVar9,pUVar9->maxHeight);
        if (pUVar9->maxHeight == 0.0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar21 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar21,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar13)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar14 + -0x11);
      uVar11 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar8 = *(undefined4 *)(puVar14 + -0x10);
      puVar16 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar11;
      *(undefined4 *)(puVar14 + -0x1c) = uVar8;
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar12 = func_0x00e91990(uVar4);
      if (iVar12 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar13)(uVar4);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      pUVar6 = *(UIControl **)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (pUVar6 != (UIControl *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar12 = UIControl::get_Id(pUVar6,(void *)0x0);
        if (-1 < iVar12) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar13)(uVar4);
        }
      }
      pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (pvVar10 != (void *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),pvVar10);
        uVar4 = *(undefined4 *)(puVar14 + -0x1f);
        uVar11 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar8 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar11;
        *(undefined4 *)(puVar14 + -0x12) = uVar8;
        while( true ) {
          pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar14 - 0x9c,pvVar10);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             ((int)puVar14 - 0x9c,pvVar10);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            pUVar9 = extraout_r1_01;
          }
          uVar21 = CONCAT44(pUVar9,pUVar9->maxWidth);
          if (pUVar9->maxWidth == 0.0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar21 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar21 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar21,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar13)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar14 + -0x13);
        uVar11 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar8 = *(undefined4 *)(puVar14 + -0x12);
        puVar16 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar11;
        *(undefined4 *)(puVar14 + -0x20) = uVar8;
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar12 = func_0x00e91990(uVar4);
        if (iVar12 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar13)(uVar4);
        *(undefined4 *)(puVar14 + -7) = 0;
        pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (pvVar10 != (void *)0x0) {
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar14 - 0xac),pvVar10);
          while( true ) {
            pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar14 - 0xac,pvVar10);
            if (!bVar3) break;
            pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               ((int)puVar14 - 0xac,pvVar10);
            if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              pUVar9 = extraout_r1_02;
            }
            pUVar6 = (UIControl *)pUVar9->stretchHeight;
            if (pUVar6 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar14 + -0x25) = pUVar9;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar13)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar14 + -0x15);
          uVar11 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar8 = *(undefined4 *)(puVar14 + -0x14);
          puVar16 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar11;
          *(undefined4 *)(puVar14 + -0x22) = uVar8;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar12 = func_0x00e91990(uVar4);
          if (iVar12 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar13)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexturePosition (UIDragGrid_o* __this, int32_t fromID, int32_t toID, const MethodInfo* method);
// RVA 0x278834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexturePosition(UIDragGrid *__this,int fromID,int toID,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  UIControl *pUVar5;
  UIImage *__this_00;
  int iVar6;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  void *pvVar9;
  void *pvVar10;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar11;
  UIImage *ui;
  int extraout_r2_00;
  void *extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  code *pcVar12;
  void *frame;
  UIImage *pUVar13;
  void **ppvVar14;
  UIImage *pUVar15;
  UIImage *unaff_r10;
  void *unaff_r11;
  void **ppvVar16;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 auVar18 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar19;
  undefined1 auStackY_120 [128];
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *apvStack_88 [3];
  UIImage *pUStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  void ***pppvStack_58;
  code *pcStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  void **ppvStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [3];
  int iStack_28;
  float fStack_24;
  undefined4 *puStack_20;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_24,0x1f);
    iVar4 = (*(code *)*puStack_20)(fStack_24,fromID);
    pvVar11 = extraout_r2;
    if (iVar4 != 0) {
      pvVar11 = __this->m_dragIcons;
    }
    if (iVar4 != 0 && pvVar11 != (void *)0x0) {
      pUVar13 = *(UIImage **)(iVar4 + 0xc);
      func_0x00e97d5c(&fStack_24,0x1f);
      uVar19 = (*(code *)*puStack_20)(fStack_24,toID);
      pvVar11 = (void *)((ulonglong)uVar19 >> 0x20);
      iVar4 = (int)uVar19;
      if (iVar4 != 0) {
        pvVar11 = *(void **)(iVar4 + 8);
      }
      if (iVar4 != 0 && pvVar11 != (void *)0x0) {
        unaff_r11 = (void *)0x0;
        UVar17 = UIControl::get_Rect((UIControl *)apvStack_34,pvVar11);
        if (pUVar13 != (UIImage *)0x0) {
          iStack_3c = iStack_28;
          uStack_38 = 0;
          UIImage::set_Rect(pUVar13,UVar17,apvStack_34[0]);
          return;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uStack_40 = 0x27c8af;
  iStack_48 = toID;
  ppvStack_44 = apvStack_34 + 0xb;
  if (*(int *)((int)uVar19 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_50,0x1f);
    iVar4 = (*(code *)*puStack_4c)(iStack_50,(int)((ulonglong)uVar19 >> 0x20));
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && pUVar5 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar5,false,(void *)0x0);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  pUVar13 = (UIImage *)((ulonglong)uVar19 >> 0x20);
  pvVar11 = (void *)uVar19;
  pcStack_54 = SetGridTexture + 1;
  pUVar15 = ui;
  ppvVar16 = (void **)(auStackY_120 + 0x80);
  pppvStack_58 = &ppvStack_44;
  if (*(int *)((int)pvVar11 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_78,0x1f);
    iVar4 = (*(code *)*puStack_74)(fStack_78,pUVar13);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    ppvVar16 = (void **)(auStackY_120 + 0x80);
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,true,(void *)0x0), ppvVar16 = (void **)(auStackY_120 + 0x80),
       *(int *)((int)pvVar11 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_78,0x1f);
      iVar4 = (*(code *)*puStack_74)(fStack_78,pUVar13);
      __this_00 = (UIImage *)0x0;
      if (iVar4 != 0) {
        __this_00 = *(UIImage **)(iVar4 + 0xc);
      }
      ppvVar16 = (void **)(auStackY_120 + 0x80);
      if (iVar4 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui,(int)frame,iStack_50,(void *)0x0);
        ppvVar16 = (void **)(auStackY_120 + 0x80);
        if (*(int *)((int)pvVar11 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_78,0x1f);
          iVar6 = (*(code *)*puStack_74)(fStack_78,pUVar13);
          iVar4 = extraout_r2_00;
          if (iVar6 != 0) {
            iVar4 = *(int *)((int)pvVar11 + 0x3c);
          }
          ppvVar16 = (void **)(auStackY_120 + 0x80);
          if (iVar6 != 0 && iVar4 != 0) {
            pUVar15 = *(UIImage **)(iVar6 + 0xc);
            func_0x00e97d5c(&fStack_78,0x1f);
            uVar19 = (*(code *)*puStack_74)(fStack_78,pUVar13);
            pvVar9 = (void *)((ulonglong)uVar19 >> 0x20);
            iVar4 = (int)uVar19;
            if (iVar4 != 0) {
              pvVar9 = *(void **)(iVar4 + 0x14);
            }
            ppvVar16 = (void **)(auStackY_120 + 0x80);
            if (iVar4 != 0 && pvVar9 != (void *)0x0) {
              unaff_r11 = (void *)0x0;
              UVar17 = UIImage::get_Rect((UIImage *)apvStack_88,pvVar9);
              ppvVar16 = (void **)(auStackY_120 + 0x80);
              if ((pUVar15 != (UIImage *)0x0) &&
                 (UIImage::set_Rect(pUVar15,UVar17,apvStack_88[0]), unaff_r10 = pUStack_7c,
                 ppvVar16 = (void **)(auStackY_120 + 0x80), *(int *)((int)pvVar11 + 0x3c) != 0)) {
                func_0x00e97d5c(&fStack_78,0x1f);
                pUVar15 = (UIImage *)(*(code *)*puStack_74)(fStack_78,pUVar13);
                ppvVar16 = (void **)(auStackY_120 + 0x80);
                if (*(int *)((int)pvVar11 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_78,0x1f);
                  uVar19 = (*(code *)*puStack_74)(fStack_78,pUVar13);
                  pvVar9 = (void *)((ulonglong)uVar19 >> 0x20);
                  iVar4 = (int)uVar19;
                  if (iVar4 != 0) {
                    pvVar9 = *(void **)(iVar4 + 0xc);
                  }
                  ppvVar16 = (void **)(auStackY_120 + 0x80);
                  if (iVar4 != 0 && pvVar9 != (void *)0x0) {
                    pUVar13 = (UIImage *)&pvStack_98;
                    UIImage::GetObjectRect(pUVar13,pvVar9);
                    (pUVar15->m_Rect).m_Height = (float)pvStack_98;
                    *(void **)&pUVar15->m_Visible = pvStack_94;
                    (pUVar15->m_ClipRect).m_XMin = (float)pvStack_90;
                    (pUVar15->m_ClipRect).m_YMin = fStack_8c;
                    ppvVar16 = apvStack_88 + 6;
                    if (pUVar15 != (UIImage *)0x0) {
                      return;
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
  uVar19 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar19 >> 0x20);
  pvVar9 = (void *)uVar19;
  ppvVar16[-1] = SetGridTexture + 1;
  ppvVar16[-2] = &pppvStack_58;
  ppvVar16[-3] = pUVar15;
  ppvVar16[-4] = pvVar11;
  ppvVar16[-5] = pUVar13;
  ppvVar16[-6] = unaff_r10;
  ppvVar16[-7] = frame;
  *(undefined8 *)(ppvVar16 + -9) = unaff_d10;
  *(undefined8 *)(ppvVar16 + -0xb) = unaff_d8;
  if (*(int *)((int)pvVar9 + 0x3c) != 0) {
    func_0x00e97d5c(ppvVar16 + -0xd,0x1f);
    iVar6 = (**(code **)ppvVar16[-0xc])(ppvVar16[-0xd],pvVar10);
    iVar4 = extraout_r2_02;
    if (iVar6 != 0) {
      iVar4 = *(int *)((int)pvVar9 + 0x3c);
    }
    if (iVar6 != 0 && iVar4 != 0) {
      unaff_r10 = *(UIImage **)(iVar6 + 0xc);
      func_0x00e97d5c(ppvVar16 + -0xd,0x1f);
      iVar4 = (**(code **)ppvVar16[-0xc])(ppvVar16[-0xd],pvVar10);
      UVar17.m_YMin = (float)extraout_var._0_4_;
      UVar17.m_Width = (float)extraout_var._4_4_;
      UVar17.m_Height = (float)extraout_var._8_4_;
      UVar17.m_XMin = extraout_s0;
      if ((iVar4 != 0) &&
         (UnityEngine.Rect::get_width(UVar17,(void *)(iVar4 + 0x1c)), pUVar13 = extraout_r0,
         *(int *)((int)pvVar9 + 0x3c) != 0)) {
        func_0x00e97d5c(ppvVar16 + -0xd,0x1f);
        iVar4 = (**(code **)ppvVar16[-0xc])(ppvVar16[-0xd],pvVar10);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        __this_01.m_XMin = extraout_s0_00;
        if (iVar4 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar13 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_01,extraout_r2_01);
          UnityEngine.Rect::get_height(__this_01,(void *)(iVar4 + 0x1c));
          auVar18._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar18._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          ppvVar16[-0xe] = (void *)0x0;
          ppvVar16[-0xf] = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar18._0_8_,(float)auVar18._8_8_,(float)((ulonglong)auVar18._8_8_ >> 0x20),
                     ppvVar16 + -0xf);
          if (unaff_r10 != (UIImage *)0x0) {
            UIImage::SetSize(unaff_r10,auVar18._0_8_,ppvVar16[-0xf]);
            return;
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar19 >> 0x20);
  pUVar15 = (UIImage *)uVar19;
  ppvVar16[-0x10] = (void *)0x27cae7;
  ppvVar16[-0x11] = ppvVar16 + -2;
  ppvVar16[-0x12] = pvVar9;
  ppvVar16[-0x13] = pUVar13;
  ppvVar16[-0x14] = unaff_r11;
  ppvVar16[-0x15] = unaff_r10;
  if (pUVar15[1].klass != (void *)0x0) {
    func_0x00e97d5c(ppvVar16 + -0x17,0x1f);
    iVar4 = (**(code **)ppvVar16[-0x16])(ppvVar16[-0x17],pvVar11);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,false,(void *)0x0), pUVar15[1].klass != (void *)0x0)) {
      func_0x00e97d5c(ppvVar16 + -0x17,0x1f);
      iVar4 = (**(code **)ppvVar16[-0x16])(ppvVar16[-0x17],pvVar11);
      pUVar13 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar13 = *(UIImage **)(iVar4 + 0xc);
      }
      if ((iVar4 != 0 && pUVar13 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar13,(void *)0x0), pUVar15[1].klass != (void *)0x0)) {
        func_0x00e97d5c(ppvVar16 + -0x17,0x1f);
        iVar4 = (**(code **)ppvVar16[-0x16])(ppvVar16[-0x17],pvVar11);
        pvVar9 = extraout_r2_03;
        if (iVar4 != 0) {
          pvVar9 = pUVar15[1].klass;
        }
        if (iVar4 != 0 && pvVar9 != (void *)0x0) {
          pUVar15 = *(UIImage **)(iVar4 + 0xc);
          func_0x00e97d5c(ppvVar16 + -0x17,0x1f);
          uVar19 = (**(code **)ppvVar16[-0x16])(ppvVar16[-0x17],pvVar11);
          pvVar9 = (void *)((ulonglong)uVar19 >> 0x20);
          iVar4 = (int)uVar19;
          if (iVar4 != 0) {
            pvVar9 = *(void **)(iVar4 + 0x14);
          }
          if (iVar4 != 0 && pvVar9 != (void *)0x0) {
            unaff_r11 = (void *)0x0;
            UVar17 = UIImage::get_Rect((UIImage *)(ppvVar16 + -0x1b),pvVar9);
            if (pUVar15 != (UIImage *)0x0) {
              ppvVar16[-0x1d] = ppvVar16[-0x18];
              ppvVar16[-0x1c] = (void *)0x0;
              UIImage::set_Rect(pUVar15,UVar17,ppvVar16[-0x1b]);
              return;
            }
          }
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00e899f0();
  ppvVar16[-0x1e] = (void *)0x27cbb3;
  ppvVar16[-0x1f] = ppvVar16 + -0x11;
  ppvVar16[-0x20] = pvVar10;
  ppvVar16[-0x21] = pUVar15;
  ppvVar16[-0x22] = pvVar11;
  ppvVar16[-0x23] = unaff_r11;
  ppvVar16[-0x24] = unaff_r10;
  ppvVar16[-0x25] = extraout_r2_01;
  *(undefined8 *)(ppvVar16 + -0x38) = unaff_d8;
  *(undefined8 *)(ppvVar16 + -0x36) = unaff_d9;
  *(undefined8 *)(ppvVar16 + -0x34) = unaff_d10;
  *(undefined8 *)(ppvVar16 + -0x32) = unaff_d11;
  *(undefined8 *)(ppvVar16 + -0x30) = unaff_d12;
  *(undefined8 *)(ppvVar16 + -0x2e) = unaff_d13;
  *(undefined8 *)(ppvVar16 + -0x2c) = unaff_d14;
  *(undefined8 *)(ppvVar16 + -0x2a) = unaff_d15;
  ppvVar16[-0x49] = pvVar9;
  cVar2 = cRam0141ee58;
  ppvVar16[-0x3f] = PTR____gxx_personality_sj0_0127c070;
  ppvVar16[-0x3e] = &UNK_0125bb88;
  ppvVar16[-0x3d] = ppvVar16 + -0x1f;
  ppvVar16[-0x3b] = ppvVar16 + -0x88;
  ppvVar16[-0x3c] = &UNK_0027d12f;
  __Unwind_SjLj_Register(ppvVar16 + -0x45);
  if (cVar2 == '\0') {
    ppvVar16[-0x44] = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar7;
    ppvVar16[-0x44] = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppvVar16[-0x44] = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar7;
    ppvVar16[-0x44] = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar7;
    ppvVar16[-0x44] = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar7;
    cRam0141ee58 = '\x01';
  }
  pvVar11 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar9 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar10 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar14 = ppvVar16 + -0x57;
  ppvVar16[-0x5b] = (void *)0x0;
  ppvVar16[-0x5a] = pvVar11;
  ppvVar16[-0x59] = pvVar9;
  ppvVar16[-0x58] = pvVar10;
  ppvVar16[-0x5f] = (void *)0x0;
  ppvVar16[-0x5e] = pvVar11;
  ppvVar16[-0x5d] = pvVar9;
  ppvVar16[-0x5c] = pvVar10;
  *ppvVar14 = (void *)0x0;
  ppvVar16[-0x56] = pvVar11;
  ppvVar16[-0x55] = pvVar9;
  ppvVar16[-0x54] = pvVar10;
  ppvVar16[-99] = (void *)0x0;
  ppvVar16[-0x62] = pvVar11;
  ppvVar16[-0x61] = pvVar9;
  ppvVar16[-0x60] = pvVar10;
  ppvVar16[-0x44] = (void *)0xffffffff;
  UIPanelX::Draw(ppvVar16[-0x49],(void *)0x0);
  ppvVar16[-0x44] = (void *)0xffffffff;
  bVar3 = UIControl::get_Visible(ppvVar16[-0x49],(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar11 = *(void **)((int)ppvVar16[-0x49] + 0x3c);
  if (pvVar11 != (void *)0x0) {
    ppvVar16[-0x83] = PTR_DAT_0127f418;
    ppvVar16[-0x44] = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar16 + -0x67,pvVar11);
    *ppvVar14 = ppvVar16[-0x67];
    ppvVar16[-0x56] = ppvVar16[-0x66];
    ppvVar16[-0x55] = ppvVar16[-0x65];
    ppvVar16[-0x54] = ppvVar16[-100];
    ppvVar16[-0x80] = PTR_DAT_0127f2f0;
    ppvVar16[-0x81] = PTR_DAT_0127f340;
    while( true ) {
      pvVar11 = *(void **)ppvVar16[-0x80];
      ppvVar16[-0x44] = (void *)0x6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (ppvVar16 + -0x57,pvVar11);
      if (!bVar3) break;
      pvVar11 = *(void **)ppvVar16[-0x81];
      ppvVar16[-0x44] = (void *)0x7;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (ppvVar16 + -0x57,pvVar11);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppvVar16[-0x44] = (void *)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r1;
      }
      pUVar5 = (UIControl *)pUVar8->minHeight;
      if (pUVar5 != (UIControl *)0x0) {
        ppvVar16[-0x82] = pUVar8;
        ppvVar16[-0x44] = (void *)0x2;
        bVar3 = UIControl::get_Visible(pUVar5,(void *)0x0);
        if (bVar3) {
          if (*(int *)((int)ppvVar16[-0x82] + 0x10) == 0) {
            ppvVar16[-0x44] = (void *)0x3;
            func_0x00e899f0();
          }
          ppvVar16[-0x44] = (void *)0x4;
          func_0x00e97d5c(ppvVar16 + -0x53,5);
          pcVar12 = *(code **)ppvVar16[-0x52];
          ppvVar16[-0x44] = (void *)0x5;
          (*pcVar12)(ppvVar16[-0x53]);
        }
      }
    }
    ppvVar16[-0x84] = (void *)0x0;
    ppvVar14 = (void **)0xffffffff;
    ppvVar16[-0x6b] = ppvVar16[-0x57];
    ppvVar16[-0x6a] = ppvVar16[-0x56];
    ppvVar16[-0x69] = ppvVar16[-0x55];
    ppvVar16[-0x68] = ppvVar16[-0x54];
    uVar7 = *(undefined4 *)PTR_DAT_0127f390;
    ppvVar16[-0x44] = (void *)0xffffffff;
    iVar4 = func_0x00e91990(uVar7);
    if (iVar4 == 0) goto LAB_0027d21c;
    uVar7 = *(undefined4 *)PTR_DAT_0127c314;
    ppvVar16[-0x44] = (void *)0xffffffff;
    func_0x00e97d9c(ppvVar16 + -0x4b,0,uVar7);
    pcVar12 = *(code **)ppvVar16[-0x4a];
    ppvVar16[-0x44] = (void *)0xffffffff;
    (*pcVar12)(ppvVar16[-0x4b]);
    ppvVar16[-0x48] = (void *)0x0;
    pvVar11 = *(void **)((int)ppvVar16[-0x49] + 0x3c);
    if (pvVar11 != (void *)0x0) {
      ppvVar16[-0x44] = (void *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar16 + -0x6f,pvVar11);
      ppvVar16[-0x5b] = ppvVar16[-0x6f];
      ppvVar16[-0x5a] = ppvVar16[-0x6e];
      ppvVar16[-0x59] = ppvVar16[-0x6d];
      ppvVar16[-0x58] = ppvVar16[-0x6c];
      while( true ) {
        pvVar11 = *(void **)ppvVar16[-0x80];
        ppvVar16[-0x44] = (void *)0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (ppvVar16 + -0x5b,pvVar11);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar11 = *(void **)ppvVar16[-0x81];
        ppvVar16[-0x44] = (void *)0xf;
        pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (ppvVar16 + -0x5b,pvVar11);
        if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
          ppvVar16[-0x44] = (void *)0x8;
          func_0x00e899f0();
          pUVar8 = extraout_r1_00;
        }
        uVar19 = CONCAT44(pUVar8,pUVar8->maxHeight);
        if (pUVar8->maxHeight == 0.0) {
          ppvVar16[-0x44] = (void *)0x9;
          uVar19 = func_0x00e899f0();
        }
        ppvVar16[-0x82] = (void *)((ulonglong)uVar19 >> 0x20);
        ppvVar16[-0x44] = (void *)0xa;
        bVar3 = UIControl::get_Visible((UIControl *)uVar19,(void *)0x0);
        if (bVar3) {
          if (*(int *)((int)ppvVar16[-0x82] + 0x14) == 0) {
            ppvVar16[-0x44] = (void *)0xb;
            func_0x00e899f0();
          }
          ppvVar16[-0x44] = (void *)0xc;
          func_0x00e97d5c(ppvVar16 + -0x51,5);
          pcVar12 = *(code **)ppvVar16[-0x50];
          ppvVar16[-0x44] = (void *)0xd;
          (*pcVar12)(ppvVar16[-0x51]);
        }
      }
      ppvVar14 = (void **)0xffffffff;
      ppvVar16[-0x73] = ppvVar16[-0x5b];
      ppvVar16[-0x72] = ppvVar16[-0x5a];
      ppvVar16[-0x71] = ppvVar16[-0x59];
      ppvVar16[-0x70] = ppvVar16[-0x58];
      uVar7 = *(undefined4 *)puVar1;
      ppvVar16[-0x44] = (void *)0xffffffff;
      iVar4 = func_0x00e91990(uVar7);
      if (iVar4 == 0) goto LAB_0027d21c;
      uVar7 = *(undefined4 *)PTR_DAT_0127c314;
      ppvVar16[-0x44] = (void *)0xffffffff;
      func_0x00e97d9c(ppvVar16 + -0x4b,0,uVar7);
      pcVar12 = *(code **)ppvVar16[-0x4a];
      ppvVar16[-0x44] = (void *)0xffffffff;
      (*pcVar12)(ppvVar16[-0x4b]);
      ppvVar16[-0x47] = (void *)0x0;
      pUVar5 = *(UIControl **)((int)ppvVar16[-0x49] + 0x54);
      if (pUVar5 != (UIControl *)0x0) {
        ppvVar16[-0x44] = (void *)0xffffffff;
        iVar4 = UIControl::get_Id(pUVar5,(void *)0x0);
        if (-1 < iVar4) {
          if (*(int *)((int)ppvVar16[-0x49] + 0x54) == 0) goto LAB_0027d212;
          ppvVar16[-0x44] = (void *)0xffffffff;
          func_0x00e97d5c(ppvVar16 + -0x4b,5);
          pcVar12 = *(code **)ppvVar16[-0x4a];
          ppvVar16[-0x44] = (void *)0xffffffff;
          (*pcVar12)(ppvVar16[-0x4b]);
        }
      }
      pvVar11 = *(void **)((int)ppvVar16[-0x49] + 0x3c);
      if (pvVar11 != (void *)0x0) {
        ppvVar16[-0x44] = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar16 + -0x77,pvVar11);
        ppvVar16[-0x5f] = ppvVar16[-0x77];
        ppvVar16[-0x5e] = ppvVar16[-0x76];
        ppvVar16[-0x5d] = ppvVar16[-0x75];
        ppvVar16[-0x5c] = ppvVar16[-0x74];
        while( true ) {
          pvVar11 = *(void **)ppvVar16[-0x80];
          ppvVar16[-0x44] = (void *)0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (ppvVar16 + -0x5f,pvVar11);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar11 = *(void **)ppvVar16[-0x81];
          ppvVar16[-0x44] = (void *)0x17;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (ppvVar16 + -0x5f,pvVar11);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            ppvVar16[-0x44] = (void *)0x10;
            func_0x00e899f0();
            pUVar8 = extraout_r1_01;
          }
          uVar19 = CONCAT44(pUVar8,pUVar8->maxWidth);
          if (pUVar8->maxWidth == 0.0) {
            ppvVar16[-0x44] = (void *)0x11;
            uVar19 = func_0x00e899f0();
          }
          ppvVar16[-0x82] = (void *)((ulonglong)uVar19 >> 0x20);
          ppvVar16[-0x44] = (void *)0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar19,(void *)0x0);
          if (bVar3) {
            if (*(int *)((int)ppvVar16[-0x82] + 0xc) == 0) {
              ppvVar16[-0x44] = (void *)0x13;
              func_0x00e899f0();
            }
            ppvVar16[-0x44] = (void *)0x14;
            func_0x00e97d5c(ppvVar16 + -0x4f,5);
            pcVar12 = *(code **)ppvVar16[-0x4e];
            ppvVar16[-0x44] = (void *)0x15;
            (*pcVar12)(ppvVar16[-0x4f]);
          }
        }
        ppvVar14 = (void **)0xffffffff;
        ppvVar16[-0x7b] = ppvVar16[-0x5f];
        ppvVar16[-0x7a] = ppvVar16[-0x5e];
        ppvVar16[-0x79] = ppvVar16[-0x5d];
        ppvVar16[-0x78] = ppvVar16[-0x5c];
        uVar7 = *(undefined4 *)puVar1;
        ppvVar16[-0x44] = (void *)0xffffffff;
        iVar4 = func_0x00e91990(uVar7);
        if (iVar4 == 0) goto LAB_0027d21c;
        uVar7 = *(undefined4 *)PTR_DAT_0127c314;
        ppvVar16[-0x44] = (void *)0xffffffff;
        func_0x00e97d9c(ppvVar16 + -0x4b,0,uVar7);
        pcVar12 = *(code **)ppvVar16[-0x4a];
        ppvVar16[-0x44] = (void *)0xffffffff;
        (*pcVar12)(ppvVar16[-0x4b]);
        ppvVar16[-0x46] = (void *)0x0;
        pvVar11 = *(void **)((int)ppvVar16[-0x49] + 0x3c);
        if (pvVar11 != (void *)0x0) {
          ppvVar16[-0x44] = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar16 + -99,pvVar11);
          while( true ) {
            pvVar11 = *(void **)ppvVar16[-0x80];
            ppvVar16[-0x44] = (void *)0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (ppvVar16 + -99,pvVar11);
            if (!bVar3) break;
            pvVar11 = *(void **)ppvVar16[-0x81];
            ppvVar16[-0x44] = (void *)0x1e;
            pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (ppvVar16 + -99,pvVar11);
            if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
              ppvVar16[-0x44] = (void *)0x18;
              func_0x00e899f0();
              pUVar8 = extraout_r1_02;
            }
            pUVar5 = (UIControl *)pUVar8->stretchHeight;
            if (pUVar5 != (UIControl *)0x0) {
              ppvVar16[-0x82] = pUVar8;
              ppvVar16[-0x44] = (void *)0x19;
              bVar3 = UIControl::get_Visible(pUVar5,(void *)0x0);
              if (bVar3) {
                if (*(int *)((int)ppvVar16[-0x82] + 0x2c) == 0) {
                  ppvVar16[-0x44] = (void *)0x1a;
                  func_0x00e899f0();
                }
                ppvVar16[-0x44] = (void *)0x1b;
                func_0x00e97d5c(ppvVar16 + -0x4d,5);
                pcVar12 = *(code **)ppvVar16[-0x4c];
                ppvVar16[-0x44] = (void *)0x1c;
                (*pcVar12)(ppvVar16[-0x4d]);
              }
            }
          }
          ppvVar14 = (void **)0xffffffff;
          ppvVar16[-0x7f] = ppvVar16[-99];
          ppvVar16[-0x7e] = ppvVar16[-0x62];
          ppvVar16[-0x7d] = ppvVar16[-0x61];
          ppvVar16[-0x7c] = ppvVar16[-0x60];
          uVar7 = *(undefined4 *)PTR_DAT_0127f390;
          ppvVar16[-0x44] = (void *)0xffffffff;
          iVar4 = func_0x00e91990(uVar7);
          if (iVar4 != 0) {
            uVar7 = *(undefined4 *)PTR_DAT_0127c314;
            ppvVar16[-0x44] = (void *)0xffffffff;
            func_0x00e97d9c(ppvVar16 + -0x4b,0,uVar7);
            pcVar12 = *(code **)ppvVar16[-0x4a];
            ppvVar16[-0x44] = (void *)0xffffffff;
            (*pcVar12)(ppvVar16[-0x4b]);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(ppvVar16 + -0x45);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  ppvVar16[-0x44] = (void *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  ppvVar16[-0x44] = ppvVar14;
  func_0x00e899f0();
  ppvVar16[-0x44] = (void *)0xffffffff;
  func_0x00237844(ppvVar16[-0x84]);
  ppvVar16[-0x44] = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__HideGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x2788b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HideGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  UIControl *pUVar7;
  UIImage *__this_00;
  int iVar8;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar9;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UIImage *ui;
  int extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  code *pcVar14;
  void *frame;
  UIImage *pUVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  UIImage *pUVar18;
  UIImage *unaff_r10;
  void *unaff_r11;
  void **ppvVar19;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar21 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined1 auStackY_e4 [128];
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  void *apvStack_4c [3];
  UIImage *pUStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  void **ppvStack_1c;
  code *pcStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    iVar6 = (*(code *)*puStack_10)(iStack_14,gridID);
    pUVar7 = (UIControl *)0x0;
    if (iVar6 != 0) {
      pUVar7 = *(UIControl **)(iVar6 + 0xc);
    }
    if (iVar6 != 0 && pUVar7 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  pUVar15 = (UIImage *)((ulonglong)uVar22 >> 0x20);
  pvVar13 = (void *)uVar22;
  pcStack_18 = SetGridTexture + 1;
  pUVar18 = ui;
  ppvVar19 = (void **)(auStackY_e4 + 0x80);
  ppvStack_1c = apvStack_4c + 0x11;
  if (*(int *)((int)pvVar13 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_3c,0x1f);
    iVar6 = (*(code *)*puStack_38)(fStack_3c,pUVar15);
    pUVar7 = (UIControl *)0x0;
    if (iVar6 != 0) {
      pUVar7 = *(UIControl **)(iVar6 + 0xc);
    }
    ppvVar19 = (void **)(auStackY_e4 + 0x80);
    if ((iVar6 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,true,(void *)0x0), ppvVar19 = (void **)(auStackY_e4 + 0x80),
       *(int *)((int)pvVar13 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_3c,0x1f);
      iVar6 = (*(code *)*puStack_38)(fStack_3c,pUVar15);
      __this_00 = (UIImage *)0x0;
      if (iVar6 != 0) {
        __this_00 = *(UIImage **)(iVar6 + 0xc);
      }
      ppvVar19 = (void **)(auStackY_e4 + 0x80);
      if (iVar6 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui,(int)frame,iStack_14,(void *)0x0);
        ppvVar19 = (void **)(auStackY_e4 + 0x80);
        if (*(int *)((int)pvVar13 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_3c,0x1f);
          iVar8 = (*(code *)*puStack_38)(fStack_3c,pUVar15);
          iVar6 = extraout_r2;
          if (iVar8 != 0) {
            iVar6 = *(int *)((int)pvVar13 + 0x3c);
          }
          ppvVar19 = (void **)(auStackY_e4 + 0x80);
          if (iVar8 != 0 && iVar6 != 0) {
            pUVar18 = *(UIImage **)(iVar8 + 0xc);
            func_0x00e97d5c(&fStack_3c,0x1f);
            uVar22 = (*(code *)*puStack_38)(fStack_3c,pUVar15);
            pvVar11 = (void *)((ulonglong)uVar22 >> 0x20);
            iVar6 = (int)uVar22;
            if (iVar6 != 0) {
              pvVar11 = *(void **)(iVar6 + 0x14);
            }
            ppvVar19 = (void **)(auStackY_e4 + 0x80);
            if (iVar6 != 0 && pvVar11 != (void *)0x0) {
              unaff_r11 = (void *)0x0;
              UVar20 = UIImage::get_Rect((UIImage *)apvStack_4c,pvVar11);
              ppvVar19 = (void **)(auStackY_e4 + 0x80);
              if ((pUVar18 != (UIImage *)0x0) &&
                 (UIImage::set_Rect(pUVar18,UVar20,apvStack_4c[0]), unaff_r10 = pUStack_40,
                 ppvVar19 = (void **)(auStackY_e4 + 0x80), *(int *)((int)pvVar13 + 0x3c) != 0)) {
                func_0x00e97d5c(&fStack_3c,0x1f);
                pUVar18 = (UIImage *)(*(code *)*puStack_38)(fStack_3c,pUVar15);
                ppvVar19 = (void **)(auStackY_e4 + 0x80);
                if (*(int *)((int)pvVar13 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_3c,0x1f);
                  uVar22 = (*(code *)*puStack_38)(fStack_3c,pUVar15);
                  pvVar11 = (void *)((ulonglong)uVar22 >> 0x20);
                  iVar6 = (int)uVar22;
                  if (iVar6 != 0) {
                    pvVar11 = *(void **)(iVar6 + 0xc);
                  }
                  ppvVar19 = (void **)(auStackY_e4 + 0x80);
                  if (iVar6 != 0 && pvVar11 != (void *)0x0) {
                    pUVar15 = (UIImage *)&pvStack_5c;
                    UIImage::GetObjectRect(pUVar15,pvVar11);
                    (pUVar18->m_Rect).m_Height = (float)pvStack_5c;
                    *(void **)&pUVar18->m_Visible = pvStack_58;
                    (pUVar18->m_ClipRect).m_XMin = (float)pvStack_54;
                    (pUVar18->m_ClipRect).m_YMin = fStack_50;
                    ppvVar19 = apvStack_4c + 6;
                    if (pUVar18 != (UIImage *)0x0) {
                      return;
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
  uVar22 = func_0x00e899f0();
  pvVar12 = (void *)((ulonglong)uVar22 >> 0x20);
  pvVar11 = (void *)uVar22;
  ppvVar19[-1] = SetGridTexture + 1;
  ppvVar19[-2] = &ppvStack_1c;
  ppvVar19[-3] = pUVar18;
  ppvVar19[-4] = pvVar13;
  ppvVar19[-5] = pUVar15;
  ppvVar19[-6] = unaff_r10;
  ppvVar19[-7] = frame;
  *(undefined8 *)(ppvVar19 + -9) = unaff_d10;
  *(undefined8 *)(ppvVar19 + -0xb) = unaff_d8;
  if (*(int *)((int)pvVar11 + 0x3c) != 0) {
    func_0x00e97d5c(ppvVar19 + -0xd,0x1f);
    iVar8 = (**(code **)ppvVar19[-0xc])(ppvVar19[-0xd],pvVar12);
    iVar6 = extraout_r2_01;
    if (iVar8 != 0) {
      iVar6 = *(int *)((int)pvVar11 + 0x3c);
    }
    if (iVar8 != 0 && iVar6 != 0) {
      unaff_r10 = *(UIImage **)(iVar8 + 0xc);
      func_0x00e97d5c(ppvVar19 + -0xd,0x1f);
      iVar6 = (**(code **)ppvVar19[-0xc])(ppvVar19[-0xd],pvVar12);
      UVar20.m_YMin = (float)extraout_var._0_4_;
      UVar20.m_Width = (float)extraout_var._4_4_;
      UVar20.m_Height = (float)extraout_var._8_4_;
      UVar20.m_XMin = extraout_s0;
      if ((iVar6 != 0) &&
         (UnityEngine.Rect::get_width(UVar20,(void *)(iVar6 + 0x1c)), pUVar15 = extraout_r0,
         *(int *)((int)pvVar11 + 0x3c) != 0)) {
        func_0x00e97d5c(ppvVar19 + -0xd,0x1f);
        iVar6 = (**(code **)ppvVar19[-0xc])(ppvVar19[-0xd],pvVar12);
        __this_02.m_YMin = (float)extraout_var_00._0_4_;
        __this_02.m_Width = (float)extraout_var_00._4_4_;
        __this_02.m_Height = (float)extraout_var_00._8_4_;
        __this_02.m_XMin = extraout_s0_00;
        if (iVar6 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar15 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_00,extraout_r2_00);
          UnityEngine.Rect::get_height(__this_02,(void *)(iVar6 + 0x1c));
          auVar21._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar21._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          ppvVar19[-0xe] = (void *)0x0;
          ppvVar19[-0xf] = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar21._0_8_,(float)auVar21._8_8_,(float)((ulonglong)auVar21._8_8_ >> 0x20),
                     ppvVar19 + -0xf);
          if (unaff_r10 != (UIImage *)0x0) {
            UIImage::SetSize(unaff_r10,auVar21._0_8_,ppvVar19[-0xf]);
            return;
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  pvVar13 = (void *)((ulonglong)uVar22 >> 0x20);
  pUVar18 = (UIImage *)uVar22;
  ppvVar19[-0x10] = (void *)0x27cae7;
  ppvVar19[-0x11] = ppvVar19 + -2;
  ppvVar19[-0x12] = pvVar11;
  ppvVar19[-0x13] = pUVar15;
  ppvVar19[-0x14] = unaff_r11;
  ppvVar19[-0x15] = unaff_r10;
  if (pUVar18[1].klass != (void *)0x0) {
    func_0x00e97d5c(ppvVar19 + -0x17,0x1f);
    iVar6 = (**(code **)ppvVar19[-0x16])(ppvVar19[-0x17],pvVar13);
    pUVar7 = (UIControl *)0x0;
    if (iVar6 != 0) {
      pUVar7 = *(UIControl **)(iVar6 + 0xc);
    }
    if ((iVar6 != 0 && pUVar7 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar7,false,(void *)0x0), pUVar18[1].klass != (void *)0x0)) {
      func_0x00e97d5c(ppvVar19 + -0x17,0x1f);
      iVar6 = (**(code **)ppvVar19[-0x16])(ppvVar19[-0x17],pvVar13);
      pUVar15 = (UIImage *)0x0;
      if (iVar6 != 0) {
        pUVar15 = *(UIImage **)(iVar6 + 0xc);
      }
      if ((iVar6 != 0 && pUVar15 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar15,(void *)0x0), pUVar18[1].klass != (void *)0x0)) {
        func_0x00e97d5c(ppvVar19 + -0x17,0x1f);
        iVar6 = (**(code **)ppvVar19[-0x16])(ppvVar19[-0x17],pvVar13);
        pvVar11 = extraout_r2_02;
        if (iVar6 != 0) {
          pvVar11 = pUVar18[1].klass;
        }
        if (iVar6 != 0 && pvVar11 != (void *)0x0) {
          pUVar18 = *(UIImage **)(iVar6 + 0xc);
          func_0x00e97d5c(ppvVar19 + -0x17,0x1f);
          uVar22 = (**(code **)ppvVar19[-0x16])(ppvVar19[-0x17],pvVar13);
          pvVar11 = (void *)((ulonglong)uVar22 >> 0x20);
          iVar6 = (int)uVar22;
          if (iVar6 != 0) {
            pvVar11 = *(void **)(iVar6 + 0x14);
          }
          if (iVar6 != 0 && pvVar11 != (void *)0x0) {
            unaff_r11 = (void *)0x0;
            UVar20 = UIImage::get_Rect((UIImage *)(ppvVar19 + -0x1b),pvVar11);
            if (pUVar18 != (UIImage *)0x0) {
              ppvVar19[-0x1d] = ppvVar19[-0x18];
              ppvVar19[-0x1c] = (void *)0x0;
              UIImage::set_Rect(pUVar18,UVar20,ppvVar19[-0x1b]);
              return;
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  ppvVar19[-0x1e] = (void *)0x27cbb3;
  ppvVar19[-0x1f] = ppvVar19 + -0x11;
  ppvVar19[-0x20] = pvVar12;
  ppvVar19[-0x21] = pUVar18;
  ppvVar19[-0x22] = pvVar13;
  ppvVar19[-0x23] = unaff_r11;
  ppvVar19[-0x24] = unaff_r10;
  ppvVar19[-0x25] = extraout_r2_00;
  puVar16 = (undefined8 *)((uint)(ppvVar19 + -0x35) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  *(undefined4 *)((int)puVar16 - 0x44) = uVar9;
  cVar4 = cRam0141ee58;
  *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar16 + -3) = &UNK_0125bb88;
  *(void ***)((int)puVar16 - 0x14) = ppvVar19 + -0x1f;
  *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0x28;
  *(undefined **)(puVar16 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar16 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar9;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar9;
    cRam0141ee58 = '\x01';
  }
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined4 *)((int)puVar16 - 0x7c);
  *(undefined4 *)((int)puVar16 - 0x8c) = 0;
  *(undefined4 *)(puVar16 + -0x11) = uVar9;
  *(undefined4 *)((int)puVar16 - 0x84) = uVar1;
  *(undefined4 *)(puVar16 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar16 - 0x9c) = 0;
  *(undefined4 *)(puVar16 + -0x13) = uVar9;
  *(undefined4 *)((int)puVar16 - 0x94) = uVar1;
  *(undefined4 *)(puVar16 + -0x12) = uVar2;
  *puVar17 = 0;
  *(undefined4 *)(puVar16 + -0xf) = uVar9;
  *(undefined4 *)((int)puVar16 - 0x74) = uVar1;
  *(undefined4 *)(puVar16 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar16 - 0xac) = 0;
  *(undefined4 *)(puVar16 + -0x15) = uVar9;
  *(undefined4 *)((int)puVar16 - 0xa4) = uVar1;
  *(undefined4 *)(puVar16 + -0x14) = uVar2;
  __this_01 = *(UIPanelX **)((int)puVar16 - 0x44);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar7 = *(UIControl **)((int)puVar16 - 0x44);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  bVar5 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (!bVar5) goto LAB_0027d1ee;
  pvVar13 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
  if (pvVar13 != (void *)0x0) {
    *(undefined **)((int)puVar16 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar16 - 0xbcU),pvVar13);
    uVar9 = *(undefined4 *)(puVar16 + -0x17);
    uVar1 = *(undefined4 *)((int)puVar16 - 0xb4);
    uVar2 = *(undefined4 *)(puVar16 + -0x16);
    *puVar17 = *(undefined4 *)((int)puVar16 - 0xbcU);
    *(undefined4 *)(puVar16 + -0xf) = uVar9;
    *(undefined4 *)((int)puVar16 - 0x74) = uVar1;
    *(undefined4 *)(puVar16 + -0xe) = uVar2;
    *(undefined **)(puVar16 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar16 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar13 = (void *)**(undefined4 **)(puVar16 + -0x24);
      *(undefined4 *)(puVar16 + -6) = 6;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar16 - 0x7c,pvVar13);
      if (!bVar5) break;
      pvVar13 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
      *(undefined4 *)(puVar16 + -6) = 7;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar16 - 0x7c,pvVar13);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 1;
        func_0x00e899f0();
        pUVar10 = extraout_r1;
      }
      pUVar7 = (UIControl *)pUVar10->minHeight;
      if (pUVar7 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar16 + -0x25) = pUVar10;
        *(undefined4 *)(puVar16 + -6) = 2;
        bVar5 = UIControl::get_Visible(pUVar7,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar16 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar16 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar16 + -6) = 4;
          func_0x00e97d5c((int)puVar16 - 0x6c,5);
          uVar9 = *(undefined4 *)((int)puVar16 - 0x6c);
          pcVar14 = (code *)**(undefined4 **)(puVar16 + -0xd);
          *(undefined4 *)(puVar16 + -6) = 5;
          (*pcVar14)(uVar9);
        }
      }
    }
    *(undefined4 *)(puVar16 + -0x26) = 0;
    uVar9 = *(undefined4 *)(puVar16 + -0xf);
    uVar1 = *(undefined4 *)((int)puVar16 - 0x74);
    uVar2 = *(undefined4 *)(puVar16 + -0xe);
    puVar17 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar16 - 0xcc) = *(undefined4 *)((int)puVar16 - 0x7c);
    *(undefined4 *)(puVar16 + -0x19) = uVar9;
    *(undefined4 *)((int)puVar16 - 0xc4) = uVar1;
    *(undefined4 *)(puVar16 + -0x18) = uVar2;
    uVar9 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    iVar6 = func_0x00e91990(uVar9);
    if (iVar6 == 0) goto LAB_0027d21c;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar9);
    uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
    pcVar14 = (code *)**(undefined4 **)(puVar16 + -9);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    (*pcVar14)(uVar9);
    *(undefined4 *)(puVar16 + -8) = 0;
    pvVar13 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
    if (pvVar13 != (void *)0x0) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar16 - 0xdcU),pvVar13);
      uVar9 = *(undefined4 *)(puVar16 + -0x1b);
      uVar1 = *(undefined4 *)((int)puVar16 - 0xd4);
      uVar2 = *(undefined4 *)(puVar16 + -0x1a);
      *(undefined4 *)((int)puVar16 - 0x8c) = *(undefined4 *)((int)puVar16 - 0xdcU);
      *(undefined4 *)(puVar16 + -0x11) = uVar9;
      *(undefined4 *)((int)puVar16 - 0x84) = uVar1;
      *(undefined4 *)(puVar16 + -0x10) = uVar2;
      while( true ) {
        pvVar13 = (void *)**(undefined4 **)(puVar16 + -0x24);
        *(undefined4 *)(puVar16 + -6) = 0xe;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar16 - 0x8c,pvVar13);
        puVar3 = PTR_DAT_0127f390;
        if (!bVar5) break;
        pvVar13 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
        *(undefined4 *)(puVar16 + -6) = 0xf;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar16 - 0x8c,pvVar13);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar16 + -6) = 8;
          func_0x00e899f0();
          pUVar10 = extraout_r1_00;
        }
        uVar22 = CONCAT44(pUVar10,pUVar10->maxHeight);
        if (pUVar10->maxHeight == 0.0) {
          *(undefined4 *)(puVar16 + -6) = 9;
          uVar22 = func_0x00e899f0();
        }
        *(int *)(puVar16 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
        *(undefined4 *)(puVar16 + -6) = 10;
        bVar5 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar16 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar16 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar16 + -6) = 0xc;
          func_0x00e97d5c((int)puVar16 - 100,5);
          uVar9 = *(undefined4 *)((int)puVar16 - 100);
          pcVar14 = (code *)**(undefined4 **)(puVar16 + -0xc);
          *(undefined4 *)(puVar16 + -6) = 0xd;
          (*pcVar14)(uVar9);
        }
      }
      uVar9 = *(undefined4 *)(puVar16 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar16 - 0x84);
      uVar2 = *(undefined4 *)(puVar16 + -0x10);
      puVar17 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar16 - 0xec) = *(undefined4 *)((int)puVar16 - 0x8c);
      *(undefined4 *)(puVar16 + -0x1d) = uVar9;
      *(undefined4 *)((int)puVar16 - 0xe4) = uVar1;
      *(undefined4 *)(puVar16 + -0x1c) = uVar2;
      uVar9 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar9);
      if (iVar6 == 0) goto LAB_0027d21c;
      uVar9 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar9);
      uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
      pcVar14 = (code *)**(undefined4 **)(puVar16 + -9);
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      (*pcVar14)(uVar9);
      *(undefined4 *)((int)puVar16 - 0x3c) = 0;
      pUVar7 = *(UIControl **)(*(int *)((int)puVar16 - 0x44) + 0x54);
      if (pUVar7 != (UIControl *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        iVar6 = UIControl::get_Id(pUVar7,(void *)0x0);
        if (-1 < iVar6) {
          if (*(int *)(*(int *)((int)puVar16 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar16 - 0x4c,5);
          uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
          pcVar14 = (code *)**(undefined4 **)(puVar16 + -9);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          (*pcVar14)(uVar9);
        }
      }
      pvVar13 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
      if (pvVar13 != (void *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar16 - 0xfcU),pvVar13);
        uVar9 = *(undefined4 *)(puVar16 + -0x1f);
        uVar1 = *(undefined4 *)((int)puVar16 - 0xf4);
        uVar2 = *(undefined4 *)(puVar16 + -0x1e);
        *(undefined4 *)((int)puVar16 - 0x9c) = *(undefined4 *)((int)puVar16 - 0xfcU);
        *(undefined4 *)(puVar16 + -0x13) = uVar9;
        *(undefined4 *)((int)puVar16 - 0x94) = uVar1;
        *(undefined4 *)(puVar16 + -0x12) = uVar2;
        while( true ) {
          pvVar13 = (void *)**(undefined4 **)(puVar16 + -0x24);
          *(undefined4 *)(puVar16 + -6) = 0x16;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar16 - 0x9c,pvVar13);
          puVar3 = PTR_DAT_0127f390;
          if (!bVar5) break;
          pvVar13 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
          *(undefined4 *)(puVar16 + -6) = 0x17;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar16 - 0x9c,pvVar13);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar16 + -6) = 0x10;
            func_0x00e899f0();
            pUVar10 = extraout_r1_01;
          }
          uVar22 = CONCAT44(pUVar10,pUVar10->maxWidth);
          if (pUVar10->maxWidth == 0.0) {
            *(undefined4 *)(puVar16 + -6) = 0x11;
            uVar22 = func_0x00e899f0();
          }
          *(int *)(puVar16 + -0x25) = (int)((ulonglong)uVar22 >> 0x20);
          *(undefined4 *)(puVar16 + -6) = 0x12;
          bVar5 = UIControl::get_Visible((UIControl *)uVar22,(void *)0x0);
          if (bVar5) {
            if (*(int *)(*(int *)(puVar16 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar16 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar16 + -6) = 0x14;
            func_0x00e97d5c((int)puVar16 - 0x5c,5);
            uVar9 = *(undefined4 *)((int)puVar16 - 0x5c);
            pcVar14 = (code *)**(undefined4 **)(puVar16 + -0xb);
            *(undefined4 *)(puVar16 + -6) = 0x15;
            (*pcVar14)(uVar9);
          }
        }
        uVar9 = *(undefined4 *)(puVar16 + -0x13);
        uVar1 = *(undefined4 *)((int)puVar16 - 0x94);
        uVar2 = *(undefined4 *)(puVar16 + -0x12);
        puVar17 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar16 - 0x10c) = *(undefined4 *)((int)puVar16 - 0x9c);
        *(undefined4 *)(puVar16 + -0x21) = uVar9;
        *(undefined4 *)((int)puVar16 - 0x104) = uVar1;
        *(undefined4 *)(puVar16 + -0x20) = uVar2;
        uVar9 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        iVar6 = func_0x00e91990(uVar9);
        if (iVar6 == 0) goto LAB_0027d21c;
        uVar9 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar9);
        uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
        pcVar14 = (code *)**(undefined4 **)(puVar16 + -9);
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        (*pcVar14)(uVar9);
        *(undefined4 *)(puVar16 + -7) = 0;
        pvVar13 = *(void **)(*(int *)((int)puVar16 - 0x44) + 0x3c);
        if (pvVar13 != (void *)0x0) {
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar16 - 0xac),pvVar13);
          while( true ) {
            pvVar13 = (void *)**(undefined4 **)(puVar16 + -0x24);
            *(undefined4 *)(puVar16 + -6) = 0x1d;
            bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar16 - 0xac,pvVar13);
            if (!bVar5) break;
            pvVar13 = (void *)**(undefined4 **)((int)puVar16 - 0x124);
            *(undefined4 *)(puVar16 + -6) = 0x1e;
            pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar16 - 0xac,pvVar13);
            if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar16 + -6) = 0x18;
              func_0x00e899f0();
              pUVar10 = extraout_r1_02;
            }
            pUVar7 = (UIControl *)pUVar10->stretchHeight;
            if (pUVar7 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar16 + -0x25) = pUVar10;
              *(undefined4 *)(puVar16 + -6) = 0x19;
              bVar5 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (bVar5) {
                if (*(int *)(*(int *)(puVar16 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar16 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar16 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar16 - 0x54,5);
                uVar9 = *(undefined4 *)((int)puVar16 - 0x54);
                pcVar14 = (code *)**(undefined4 **)(puVar16 + -10);
                *(undefined4 *)(puVar16 + -6) = 0x1c;
                (*pcVar14)(uVar9);
              }
            }
          }
          uVar9 = *(undefined4 *)(puVar16 + -0x15);
          uVar1 = *(undefined4 *)((int)puVar16 - 0xa4);
          uVar2 = *(undefined4 *)(puVar16 + -0x14);
          puVar17 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar16 - 0x11c) = *(undefined4 *)((int)puVar16 - 0xac);
          *(undefined4 *)(puVar16 + -0x23) = uVar9;
          *(undefined4 *)((int)puVar16 - 0x114) = uVar1;
          *(undefined4 *)(puVar16 + -0x22) = uVar2;
          uVar9 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          iVar6 = func_0x00e91990(uVar9);
          if (iVar6 != 0) {
            uVar9 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar16 - 0x4c,0,uVar9);
            uVar9 = *(undefined4 *)((int)puVar16 - 0x4c);
            pcVar14 = (code *)**(undefined4 **)(puVar16 + -9);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            (*pcVar14)(uVar9);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar16 + -6) = puVar17;
  func_0x00e899f0();
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar16 + -0x26));
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2788e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  UIControl *pUVar5;
  UIImage *pUVar6;
  int iVar7;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  UIImage *__this_00;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  void *pvVar10;
  void *pvVar11;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar12;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  code *pcVar13;
  void **ppvVar14;
  UIImage *unaff_r10;
  void *unaff_r11;
  void **ppvVar15;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 auVar17 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar18;
  undefined1 auStackY_d0 [128];
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *apvStack_38 [3];
  UIImage *pUStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  ppvVar15 = (void **)(auStackY_d0 + 0x80);
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x1f);
    iVar4 = (*(code *)*puStack_24)(fStack_28,gridID);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    ppvVar15 = (void **)(auStackY_d0 + 0x80);
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,true,(void *)0x0), ppvVar15 = (void **)(auStackY_d0 + 0x80),
       __this->m_dragIcons != (void *)0x0)) {
      func_0x00e97d5c(&fStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(fStack_28,gridID);
      pUVar6 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar6 = *(UIImage **)(iVar4 + 0xc);
      }
      ppvVar15 = (void **)(auStackY_d0 + 0x80);
      if (iVar4 != 0 && pUVar6 != (UIImage *)0x0) {
        UIImage::SetTexture(pUVar6,ui,frame,module,(void *)0x0);
        ppvVar15 = (void **)(auStackY_d0 + 0x80);
        if (__this->m_dragIcons != (void *)0x0) {
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar4 = (*(code *)*puStack_24)(fStack_28,gridID);
          pvVar12 = extraout_r2;
          if (iVar4 != 0) {
            pvVar12 = __this->m_dragIcons;
          }
          ppvVar15 = (void **)(auStackY_d0 + 0x80);
          if (iVar4 != 0 && pvVar12 != (void *)0x0) {
            ui = *(UnitUI **)(iVar4 + 0xc);
            func_0x00e97d5c(&fStack_28,0x1f);
            uVar18 = (*(code *)*puStack_24)(fStack_28,gridID);
            pvVar12 = (void *)((ulonglong)uVar18 >> 0x20);
            iVar4 = (int)uVar18;
            if (iVar4 != 0) {
              pvVar12 = *(void **)(iVar4 + 0x14);
            }
            ppvVar15 = (void **)(auStackY_d0 + 0x80);
            if (iVar4 != 0 && pvVar12 != (void *)0x0) {
              unaff_r11 = (void *)0x0;
              UVar16 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar12);
              ppvVar15 = (void **)(auStackY_d0 + 0x80);
              if (((UIImage *)ui != (UIImage *)0x0) &&
                 (UIImage::set_Rect((UIImage *)ui,UVar16,apvStack_38[0]), unaff_r10 = pUStack_2c,
                 ppvVar15 = (void **)(auStackY_d0 + 0x80), __this->m_dragIcons != (void *)0x0)) {
                func_0x00e97d5c(&fStack_28,0x1f);
                ui = (UnitUI *)(*(code *)*puStack_24)(fStack_28,gridID);
                ppvVar15 = (void **)(auStackY_d0 + 0x80);
                if (__this->m_dragIcons != (void *)0x0) {
                  func_0x00e97d5c(&fStack_28,0x1f);
                  uVar18 = (*(code *)*puStack_24)(fStack_28,gridID);
                  pvVar12 = (void *)((ulonglong)uVar18 >> 0x20);
                  iVar4 = (int)uVar18;
                  if (iVar4 != 0) {
                    pvVar12 = *(void **)(iVar4 + 0xc);
                  }
                  ppvVar15 = (void **)(auStackY_d0 + 0x80);
                  if (iVar4 != 0 && pvVar12 != (void *)0x0) {
                    gridID = (int)&pvStack_48;
                    UIImage::GetObjectRect((UIImage *)gridID,pvVar12);
                    (((UIImage *)ui)->m_Rect).m_Height = (float)pvStack_48;
                    *(void **)&((UIImage *)ui)->m_Visible = pvStack_44;
                    (((UIImage *)ui)->m_ClipRect).m_XMin = (float)pvStack_40;
                    (((UIImage *)ui)->m_ClipRect).m_YMin = fStack_3c;
                    ppvVar15 = apvStack_38 + 6;
                    if ((UIImage *)ui != (UIImage *)0x0) {
                      return;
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
  uVar18 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar18 >> 0x20);
  pvVar12 = (void *)uVar18;
  ppvVar15[-1] = SetGridTexture + 1;
  ppvVar15[-2] = apvStack_38 + 0xc;
  ppvVar15[-3] = ui;
  ppvVar15[-4] = __this;
  ppvVar15[-5] = (void *)gridID;
  ppvVar15[-6] = unaff_r10;
  ppvVar15[-7] = (void *)frame;
  *(undefined8 *)(ppvVar15 + -9) = unaff_d10;
  *(undefined8 *)(ppvVar15 + -0xb) = unaff_d8;
  if (*(int *)((int)pvVar12 + 0x3c) != 0) {
    func_0x00e97d5c(ppvVar15 + -0xd,0x1f);
    iVar7 = (**(code **)ppvVar15[-0xc])(ppvVar15[-0xd],pvVar10);
    iVar4 = extraout_r2_01;
    if (iVar7 != 0) {
      iVar4 = *(int *)((int)pvVar12 + 0x3c);
    }
    if (iVar7 != 0 && iVar4 != 0) {
      unaff_r10 = *(UIImage **)(iVar7 + 0xc);
      func_0x00e97d5c(ppvVar15 + -0xd,0x1f);
      iVar4 = (**(code **)ppvVar15[-0xc])(ppvVar15[-0xd],pvVar10);
      UVar16.m_YMin = (float)extraout_var._0_4_;
      UVar16.m_Width = (float)extraout_var._4_4_;
      UVar16.m_Height = (float)extraout_var._8_4_;
      UVar16.m_XMin = extraout_s0;
      if ((iVar4 != 0) &&
         (UnityEngine.Rect::get_width(UVar16,(void *)(iVar4 + 0x1c)), gridID = (int)extraout_r0,
         *(int *)((int)pvVar12 + 0x3c) != 0)) {
        func_0x00e97d5c(ppvVar15 + -0xd,0x1f);
        iVar4 = (**(code **)ppvVar15[-0xc])(ppvVar15[-0xd],pvVar10);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        __this_01.m_XMin = extraout_s0_00;
        if (iVar4 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          gridID = 0;
          unaff_d8 = CONCAT44(extraout_r2_00,extraout_r2_00);
          UnityEngine.Rect::get_height(__this_01,(void *)(iVar4 + 0x1c));
          auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar17._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          ppvVar15[-0xe] = (void *)0x0;
          ppvVar15[-0xf] = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                     ppvVar15 + -0xf);
          if (unaff_r10 != (UIImage *)0x0) {
            UIImage::SetSize(unaff_r10,auVar17._0_8_,ppvVar15[-0xf]);
            return;
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pvVar11 = (void *)((ulonglong)uVar18 >> 0x20);
  pUVar6 = (UIImage *)uVar18;
  ppvVar15[-0x10] = (void *)0x27cae7;
  ppvVar15[-0x11] = ppvVar15 + -2;
  ppvVar15[-0x12] = pvVar12;
  ppvVar15[-0x13] = (void *)gridID;
  ppvVar15[-0x14] = unaff_r11;
  ppvVar15[-0x15] = unaff_r10;
  if (pUVar6[1].klass != (void *)0x0) {
    func_0x00e97d5c(ppvVar15 + -0x17,0x1f);
    iVar4 = (**(code **)ppvVar15[-0x16])(ppvVar15[-0x17],pvVar11);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,false,(void *)0x0), pUVar6[1].klass != (void *)0x0)) {
      func_0x00e97d5c(ppvVar15 + -0x17,0x1f);
      iVar4 = (**(code **)ppvVar15[-0x16])(ppvVar15[-0x17],pvVar11);
      __this_00 = (UIImage *)0x0;
      if (iVar4 != 0) {
        __this_00 = *(UIImage **)(iVar4 + 0xc);
      }
      if ((iVar4 != 0 && __this_00 != (UIImage *)0x0) &&
         (UIImage::Free(__this_00,(void *)0x0), pUVar6[1].klass != (void *)0x0)) {
        func_0x00e97d5c(ppvVar15 + -0x17,0x1f);
        iVar4 = (**(code **)ppvVar15[-0x16])(ppvVar15[-0x17],pvVar11);
        pvVar12 = extraout_r2_02;
        if (iVar4 != 0) {
          pvVar12 = pUVar6[1].klass;
        }
        if (iVar4 != 0 && pvVar12 != (void *)0x0) {
          pUVar6 = *(UIImage **)(iVar4 + 0xc);
          func_0x00e97d5c(ppvVar15 + -0x17,0x1f);
          uVar18 = (**(code **)ppvVar15[-0x16])(ppvVar15[-0x17],pvVar11);
          pvVar12 = (void *)((ulonglong)uVar18 >> 0x20);
          iVar4 = (int)uVar18;
          if (iVar4 != 0) {
            pvVar12 = *(void **)(iVar4 + 0x14);
          }
          if (iVar4 != 0 && pvVar12 != (void *)0x0) {
            unaff_r11 = (void *)0x0;
            UVar16 = UIImage::get_Rect((UIImage *)(ppvVar15 + -0x1b),pvVar12);
            if (pUVar6 != (UIImage *)0x0) {
              ppvVar15[-0x1d] = ppvVar15[-0x18];
              ppvVar15[-0x1c] = (void *)0x0;
              UIImage::set_Rect(pUVar6,UVar16,ppvVar15[-0x1b]);
              return;
            }
          }
        }
      }
    }
  }
  pvVar12 = (void *)func_0x00e899f0();
  ppvVar15[-0x1e] = (void *)0x27cbb3;
  ppvVar15[-0x1f] = ppvVar15 + -0x11;
  ppvVar15[-0x20] = pvVar10;
  ppvVar15[-0x21] = pUVar6;
  ppvVar15[-0x22] = pvVar11;
  ppvVar15[-0x23] = unaff_r11;
  ppvVar15[-0x24] = unaff_r10;
  ppvVar15[-0x25] = extraout_r2_00;
  *(undefined8 *)(ppvVar15 + -0x38) = unaff_d8;
  *(undefined8 *)(ppvVar15 + -0x36) = unaff_d9;
  *(undefined8 *)(ppvVar15 + -0x34) = unaff_d10;
  *(undefined8 *)(ppvVar15 + -0x32) = unaff_d11;
  *(undefined8 *)(ppvVar15 + -0x30) = unaff_d12;
  *(undefined8 *)(ppvVar15 + -0x2e) = unaff_d13;
  *(undefined8 *)(ppvVar15 + -0x2c) = unaff_d14;
  *(undefined8 *)(ppvVar15 + -0x2a) = unaff_d15;
  ppvVar15[-0x49] = pvVar12;
  cVar2 = cRam0141ee58;
  ppvVar15[-0x3f] = PTR____gxx_personality_sj0_0127c070;
  ppvVar15[-0x3e] = &UNK_0125bb88;
  ppvVar15[-0x3d] = ppvVar15 + -0x1f;
  ppvVar15[-0x3b] = ppvVar15 + -0x88;
  ppvVar15[-0x3c] = &UNK_0027d12f;
  __Unwind_SjLj_Register(ppvVar15 + -0x45);
  if (cVar2 == '\0') {
    ppvVar15[-0x44] = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar8;
    ppvVar15[-0x44] = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    ppvVar15[-0x44] = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar8;
    ppvVar15[-0x44] = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar8;
    ppvVar15[-0x44] = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar8;
    cRam0141ee58 = '\x01';
  }
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar10 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar11 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar14 = ppvVar15 + -0x57;
  ppvVar15[-0x5b] = (void *)0x0;
  ppvVar15[-0x5a] = pvVar12;
  ppvVar15[-0x59] = pvVar10;
  ppvVar15[-0x58] = pvVar11;
  ppvVar15[-0x5f] = (void *)0x0;
  ppvVar15[-0x5e] = pvVar12;
  ppvVar15[-0x5d] = pvVar10;
  ppvVar15[-0x5c] = pvVar11;
  *ppvVar14 = (void *)0x0;
  ppvVar15[-0x56] = pvVar12;
  ppvVar15[-0x55] = pvVar10;
  ppvVar15[-0x54] = pvVar11;
  ppvVar15[-99] = (void *)0x0;
  ppvVar15[-0x62] = pvVar12;
  ppvVar15[-0x61] = pvVar10;
  ppvVar15[-0x60] = pvVar11;
  ppvVar15[-0x44] = (void *)0xffffffff;
  UIPanelX::Draw(ppvVar15[-0x49],(void *)0x0);
  ppvVar15[-0x44] = (void *)0xffffffff;
  bVar3 = UIControl::get_Visible(ppvVar15[-0x49],(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar12 = *(void **)((int)ppvVar15[-0x49] + 0x3c);
  if (pvVar12 != (void *)0x0) {
    ppvVar15[-0x83] = PTR_DAT_0127f418;
    ppvVar15[-0x44] = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar15 + -0x67,pvVar12);
    *ppvVar14 = ppvVar15[-0x67];
    ppvVar15[-0x56] = ppvVar15[-0x66];
    ppvVar15[-0x55] = ppvVar15[-0x65];
    ppvVar15[-0x54] = ppvVar15[-100];
    ppvVar15[-0x80] = PTR_DAT_0127f2f0;
    ppvVar15[-0x81] = PTR_DAT_0127f340;
    while( true ) {
      pvVar12 = *(void **)ppvVar15[-0x80];
      ppvVar15[-0x44] = (void *)0x6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (ppvVar15 + -0x57,pvVar12);
      if (!bVar3) break;
      pvVar12 = *(void **)ppvVar15[-0x81];
      ppvVar15[-0x44] = (void *)0x7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (ppvVar15 + -0x57,pvVar12);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppvVar15[-0x44] = (void *)0x1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      pUVar5 = (UIControl *)pUVar9->minHeight;
      if (pUVar5 != (UIControl *)0x0) {
        ppvVar15[-0x82] = pUVar9;
        ppvVar15[-0x44] = (void *)0x2;
        bVar3 = UIControl::get_Visible(pUVar5,(void *)0x0);
        if (bVar3) {
          if (*(int *)((int)ppvVar15[-0x82] + 0x10) == 0) {
            ppvVar15[-0x44] = (void *)0x3;
            func_0x00e899f0();
          }
          ppvVar15[-0x44] = (void *)0x4;
          func_0x00e97d5c(ppvVar15 + -0x53,5);
          pcVar13 = *(code **)ppvVar15[-0x52];
          ppvVar15[-0x44] = (void *)0x5;
          (*pcVar13)(ppvVar15[-0x53]);
        }
      }
    }
    ppvVar15[-0x84] = (void *)0x0;
    ppvVar14 = (void **)0xffffffff;
    ppvVar15[-0x6b] = ppvVar15[-0x57];
    ppvVar15[-0x6a] = ppvVar15[-0x56];
    ppvVar15[-0x69] = ppvVar15[-0x55];
    ppvVar15[-0x68] = ppvVar15[-0x54];
    uVar8 = *(undefined4 *)PTR_DAT_0127f390;
    ppvVar15[-0x44] = (void *)0xffffffff;
    iVar4 = func_0x00e91990(uVar8);
    if (iVar4 == 0) goto LAB_0027d21c;
    uVar8 = *(undefined4 *)PTR_DAT_0127c314;
    ppvVar15[-0x44] = (void *)0xffffffff;
    func_0x00e97d9c(ppvVar15 + -0x4b,0,uVar8);
    pcVar13 = *(code **)ppvVar15[-0x4a];
    ppvVar15[-0x44] = (void *)0xffffffff;
    (*pcVar13)(ppvVar15[-0x4b]);
    ppvVar15[-0x48] = (void *)0x0;
    pvVar12 = *(void **)((int)ppvVar15[-0x49] + 0x3c);
    if (pvVar12 != (void *)0x0) {
      ppvVar15[-0x44] = (void *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar15 + -0x6f,pvVar12);
      ppvVar15[-0x5b] = ppvVar15[-0x6f];
      ppvVar15[-0x5a] = ppvVar15[-0x6e];
      ppvVar15[-0x59] = ppvVar15[-0x6d];
      ppvVar15[-0x58] = ppvVar15[-0x6c];
      while( true ) {
        pvVar12 = *(void **)ppvVar15[-0x80];
        ppvVar15[-0x44] = (void *)0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (ppvVar15 + -0x5b,pvVar12);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar12 = *(void **)ppvVar15[-0x81];
        ppvVar15[-0x44] = (void *)0xf;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (ppvVar15 + -0x5b,pvVar12);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          ppvVar15[-0x44] = (void *)0x8;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uVar18 = CONCAT44(pUVar9,pUVar9->maxHeight);
        if (pUVar9->maxHeight == 0.0) {
          ppvVar15[-0x44] = (void *)0x9;
          uVar18 = func_0x00e899f0();
        }
        ppvVar15[-0x82] = (void *)((ulonglong)uVar18 >> 0x20);
        ppvVar15[-0x44] = (void *)0xa;
        bVar3 = UIControl::get_Visible((UIControl *)uVar18,(void *)0x0);
        if (bVar3) {
          if (*(int *)((int)ppvVar15[-0x82] + 0x14) == 0) {
            ppvVar15[-0x44] = (void *)0xb;
            func_0x00e899f0();
          }
          ppvVar15[-0x44] = (void *)0xc;
          func_0x00e97d5c(ppvVar15 + -0x51,5);
          pcVar13 = *(code **)ppvVar15[-0x50];
          ppvVar15[-0x44] = (void *)0xd;
          (*pcVar13)(ppvVar15[-0x51]);
        }
      }
      ppvVar14 = (void **)0xffffffff;
      ppvVar15[-0x73] = ppvVar15[-0x5b];
      ppvVar15[-0x72] = ppvVar15[-0x5a];
      ppvVar15[-0x71] = ppvVar15[-0x59];
      ppvVar15[-0x70] = ppvVar15[-0x58];
      uVar8 = *(undefined4 *)puVar1;
      ppvVar15[-0x44] = (void *)0xffffffff;
      iVar4 = func_0x00e91990(uVar8);
      if (iVar4 == 0) goto LAB_0027d21c;
      uVar8 = *(undefined4 *)PTR_DAT_0127c314;
      ppvVar15[-0x44] = (void *)0xffffffff;
      func_0x00e97d9c(ppvVar15 + -0x4b,0,uVar8);
      pcVar13 = *(code **)ppvVar15[-0x4a];
      ppvVar15[-0x44] = (void *)0xffffffff;
      (*pcVar13)(ppvVar15[-0x4b]);
      ppvVar15[-0x47] = (void *)0x0;
      pUVar5 = *(UIControl **)((int)ppvVar15[-0x49] + 0x54);
      if (pUVar5 != (UIControl *)0x0) {
        ppvVar15[-0x44] = (void *)0xffffffff;
        iVar4 = UIControl::get_Id(pUVar5,(void *)0x0);
        if (-1 < iVar4) {
          if (*(int *)((int)ppvVar15[-0x49] + 0x54) == 0) goto LAB_0027d212;
          ppvVar15[-0x44] = (void *)0xffffffff;
          func_0x00e97d5c(ppvVar15 + -0x4b,5);
          pcVar13 = *(code **)ppvVar15[-0x4a];
          ppvVar15[-0x44] = (void *)0xffffffff;
          (*pcVar13)(ppvVar15[-0x4b]);
        }
      }
      pvVar12 = *(void **)((int)ppvVar15[-0x49] + 0x3c);
      if (pvVar12 != (void *)0x0) {
        ppvVar15[-0x44] = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar15 + -0x77,pvVar12);
        ppvVar15[-0x5f] = ppvVar15[-0x77];
        ppvVar15[-0x5e] = ppvVar15[-0x76];
        ppvVar15[-0x5d] = ppvVar15[-0x75];
        ppvVar15[-0x5c] = ppvVar15[-0x74];
        while( true ) {
          pvVar12 = *(void **)ppvVar15[-0x80];
          ppvVar15[-0x44] = (void *)0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (ppvVar15 + -0x5f,pvVar12);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar12 = *(void **)ppvVar15[-0x81];
          ppvVar15[-0x44] = (void *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (ppvVar15 + -0x5f,pvVar12);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            ppvVar15[-0x44] = (void *)0x10;
            func_0x00e899f0();
            pUVar9 = extraout_r1_01;
          }
          uVar18 = CONCAT44(pUVar9,pUVar9->maxWidth);
          if (pUVar9->maxWidth == 0.0) {
            ppvVar15[-0x44] = (void *)0x11;
            uVar18 = func_0x00e899f0();
          }
          ppvVar15[-0x82] = (void *)((ulonglong)uVar18 >> 0x20);
          ppvVar15[-0x44] = (void *)0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar18,(void *)0x0);
          if (bVar3) {
            if (*(int *)((int)ppvVar15[-0x82] + 0xc) == 0) {
              ppvVar15[-0x44] = (void *)0x13;
              func_0x00e899f0();
            }
            ppvVar15[-0x44] = (void *)0x14;
            func_0x00e97d5c(ppvVar15 + -0x4f,5);
            pcVar13 = *(code **)ppvVar15[-0x4e];
            ppvVar15[-0x44] = (void *)0x15;
            (*pcVar13)(ppvVar15[-0x4f]);
          }
        }
        ppvVar14 = (void **)0xffffffff;
        ppvVar15[-0x7b] = ppvVar15[-0x5f];
        ppvVar15[-0x7a] = ppvVar15[-0x5e];
        ppvVar15[-0x79] = ppvVar15[-0x5d];
        ppvVar15[-0x78] = ppvVar15[-0x5c];
        uVar8 = *(undefined4 *)puVar1;
        ppvVar15[-0x44] = (void *)0xffffffff;
        iVar4 = func_0x00e91990(uVar8);
        if (iVar4 == 0) goto LAB_0027d21c;
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
        ppvVar15[-0x44] = (void *)0xffffffff;
        func_0x00e97d9c(ppvVar15 + -0x4b,0,uVar8);
        pcVar13 = *(code **)ppvVar15[-0x4a];
        ppvVar15[-0x44] = (void *)0xffffffff;
        (*pcVar13)(ppvVar15[-0x4b]);
        ppvVar15[-0x46] = (void *)0x0;
        pvVar12 = *(void **)((int)ppvVar15[-0x49] + 0x3c);
        if (pvVar12 != (void *)0x0) {
          ppvVar15[-0x44] = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(ppvVar15 + -99,pvVar12);
          while( true ) {
            pvVar12 = *(void **)ppvVar15[-0x80];
            ppvVar15[-0x44] = (void *)0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (ppvVar15 + -99,pvVar12);
            if (!bVar3) break;
            pvVar12 = *(void **)ppvVar15[-0x81];
            ppvVar15[-0x44] = (void *)0x1e;
            pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (ppvVar15 + -99,pvVar12);
            if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
              ppvVar15[-0x44] = (void *)0x18;
              func_0x00e899f0();
              pUVar9 = extraout_r1_02;
            }
            pUVar5 = (UIControl *)pUVar9->stretchHeight;
            if (pUVar5 != (UIControl *)0x0) {
              ppvVar15[-0x82] = pUVar9;
              ppvVar15[-0x44] = (void *)0x19;
              bVar3 = UIControl::get_Visible(pUVar5,(void *)0x0);
              if (bVar3) {
                if (*(int *)((int)ppvVar15[-0x82] + 0x2c) == 0) {
                  ppvVar15[-0x44] = (void *)0x1a;
                  func_0x00e899f0();
                }
                ppvVar15[-0x44] = (void *)0x1b;
                func_0x00e97d5c(ppvVar15 + -0x4d,5);
                pcVar13 = *(code **)ppvVar15[-0x4c];
                ppvVar15[-0x44] = (void *)0x1c;
                (*pcVar13)(ppvVar15[-0x4d]);
              }
            }
          }
          ppvVar14 = (void **)0xffffffff;
          ppvVar15[-0x7f] = ppvVar15[-99];
          ppvVar15[-0x7e] = ppvVar15[-0x62];
          ppvVar15[-0x7d] = ppvVar15[-0x61];
          ppvVar15[-0x7c] = ppvVar15[-0x60];
          uVar8 = *(undefined4 *)PTR_DAT_0127f390;
          ppvVar15[-0x44] = (void *)0xffffffff;
          iVar4 = func_0x00e91990(uVar8);
          if (iVar4 != 0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127c314;
            ppvVar15[-0x44] = (void *)0xffffffff;
            func_0x00e97d9c(ppvVar15 + -0x4b,0,uVar8);
            pcVar13 = *(code **)ppvVar15[-0x4a];
            ppvVar15[-0x44] = (void *)0xffffffff;
            (*pcVar13)(ppvVar15[-0x4b]);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(ppvVar15 + -0x45);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  ppvVar15[-0x44] = (void *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  ppvVar15[-0x44] = ppvVar14;
  func_0x00e899f0();
  ppvVar15[-0x44] = (void *)0xffffffff;
  func_0x00237844(ppvVar15[-0x84]);
  ppvVar15[-0x44] = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x278a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture(UIDragGrid *__this,int gridID,float factory,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar4;
  UIControl *pUVar5;
  UIImage *pUVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar10;
  int extraout_r2_00;
  undefined4 *puVar11;
  UIImage *unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_00;
  undefined1 auVar12 [16];
  UnityEngine_Rect UVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined *puStack_20c;
  UnityEngine_GUILayoutEntry *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  UIPanelX *pUStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 *puStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  void ****ppppvStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  undefined8 uStack_e0;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  int iStack_60;
  float fStack_5c;
  undefined4 *puStack_58;
  UIImage *pUStack_54;
  void **ppvStack_44;
  float fStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_34,0x1f);
    iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
    pvVar10 = extraout_r2;
    if (iVar3 != 0) {
      pvVar10 = __this->m_dragIcons;
    }
    if (iVar3 != 0 && pvVar10 != (void *)0x0) {
      unaff_r10 = *(UIImage **)(iVar3 + 0xc);
      func_0x00e97d5c(&iStack_34,0x1f);
      iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
      UVar13.m_YMin = (float)extraout_var._0_4_;
      UVar13.m_Width = (float)extraout_var._4_4_;
      UVar13.m_Height = (float)extraout_var._8_4_;
      UVar13.m_XMin = extraout_s0;
      if ((iVar3 != 0) &&
         (UnityEngine.Rect::get_width(UVar13,(void *)(iVar3 + 0x1c)),
         __this->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c(&iStack_34,0x1f);
        iVar3 = (*(code *)*puStack_30)(iStack_34,gridID);
        __this_00.m_YMin = (float)extraout_var_00._0_4_;
        __this_00.m_Width = (float)extraout_var_00._4_4_;
        __this_00.m_Height = (float)extraout_var_00._8_4_;
        __this_00.m_XMin = extraout_s0_00;
        if (iVar3 != 0) {
          unaff_d8 = CONCAT44(method,method);
          UnityEngine.Rect::get_height(__this_00,(void *)(iVar3 + 0x1c));
          auVar12._0_8_ =
               (UnityEngine_Vector2)
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
          auVar12._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          pvStack_38 = (void *)0x0;
          pvStack_3c = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar12._0_8_,(float)auVar12._8_8_,(float)((ulonglong)auVar12._8_8_ >> 0x20),
                     &pvStack_3c);
          if (unaff_r10 != (UIImage *)0x0) {
            UIImage::SetSize(unaff_r10,auVar12._0_8_,pvStack_3c);
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  fStack_40 = 3.654372e-39;
  pUStack_54 = unaff_r10;
  ppvStack_44 = apvStack_6c + 0x19;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_5c,0x1f);
    iVar4 = (*(code *)*puStack_58)(fStack_5c,uVar8);
    pUVar5 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UIControl **)(iVar4 + 0xc);
    }
    if ((iVar4 != 0 && pUVar5 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar5,false,(void *)0x0), *(int *)(iVar3 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_5c,0x1f);
      iVar4 = (*(code *)*puStack_58)(fStack_5c,uVar8);
      pUVar6 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar6 = *(UIImage **)(iVar4 + 0xc);
      }
      if ((iVar4 != 0 && pUVar6 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar6,(void *)0x0), *(int *)(iVar3 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStack_5c,0x1f);
        iVar7 = (*(code *)*puStack_58)(fStack_5c,uVar8);
        iVar4 = extraout_r2_00;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar3 + 0x3c);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          pUVar6 = *(UIImage **)(iVar7 + 0xc);
          func_0x00e97d5c(&fStack_5c,0x1f);
          uVar14 = (*(code *)*puStack_58)(fStack_5c,uVar8);
          pvVar10 = (void *)((ulonglong)uVar14 >> 0x20);
          iVar3 = (int)uVar14;
          if (iVar3 != 0) {
            pvVar10 = *(void **)(iVar3 + 0x14);
          }
          if ((iVar3 != 0 && pvVar10 != (void *)0x0) &&
             (UVar13 = UIImage::get_Rect((UIImage *)apvStack_6c,pvVar10), pUVar6 != (UIImage *)0x0))
          {
            iStack_74 = iStack_60;
            uStack_70 = 0;
            UIImage::set_Rect(pUVar6,UVar13,apvStack_6c[0]);
            return;
          }
        }
      }
    }
  }
  pUStack_124 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_78 = 0x27cbb3;
  ppppvStack_f4 = &pppvStack_7c;
  puStack_ec = auStack_220;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_0125bb88;
  puStack_f0 = &UNK_0027d12f;
  uStack_e0 = unaff_d8;
  pppvStack_7c = &ppvStack_44;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar8;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar8;
    cRam0141ee58 = '\x01';
  }
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_15c;
  uStack_16c = 0;
  uStack_17c = 0;
  uStack_15c = 0;
  uStack_18c = 0;
  puStack_110 = (undefined4 *)0xffffffff;
  uStack_178 = uStack_188;
  uStack_174 = uStack_184;
  uStack_170 = uStack_180;
  uStack_168 = uStack_188;
  uStack_164 = uStack_184;
  uStack_160 = uStack_180;
  uStack_158 = uStack_188;
  uStack_154 = uStack_184;
  uStack_150 = uStack_180;
  UIPanelX::Draw(pUStack_124,(void *)0x0);
  puStack_110 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_124,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_124[1].klass != (void *)0x0) {
    puStack_20c = PTR_DAT_0127f418;
    puStack_110 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,pUStack_124[1].klass);
    uStack_15c = uStack_19c;
    uStack_158 = uStack_198;
    uStack_154 = uStack_194;
    uStack_150 = uStack_190;
    puStack_200 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_204 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_110 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_15c,(void *)*puStack_200);
      if (!bVar2) break;
      puStack_110 = (undefined4 *)0x7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_15c,(void *)*puStack_204);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_110 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      if ((UIControl *)pUVar9->minHeight != (UIControl *)0x0) {
        puStack_110 = (undefined4 *)0x2;
        pUStack_208 = pUVar9;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar9->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_208->minHeight == 0.0) {
            puStack_110 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_14c,5);
          puStack_110 = (undefined4 *)0x5;
          (*(code *)*puStack_148)(uStack_14c);
        }
      }
    }
    uStack_210 = 0;
    puVar11 = (undefined4 *)0xffffffff;
    uStack_1ac = uStack_15c;
    uStack_1a8 = uStack_158;
    uStack_1a4 = uStack_154;
    uStack_1a0 = uStack_150;
    puStack_110 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_110 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_110 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_128)(uStack_12c);
    uStack_120 = 0;
    if (pUStack_124[1].klass != (void *)0x0) {
      puStack_110 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1bc,pUStack_124[1].klass);
      uStack_16c = uStack_1bc;
      uStack_168 = uStack_1b8;
      uStack_164 = uStack_1b4;
      uStack_160 = uStack_1b0;
      while( true ) {
        puStack_110 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,(void *)*puStack_200);
        if (!bVar2) break;
        puStack_110 = (undefined4 *)0xf;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_16c,(void *)*puStack_204);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_110 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uVar14 = CONCAT44(pUVar9,pUVar9->maxHeight);
        if (pUVar9->maxHeight == 0.0) {
          puStack_110 = (undefined4 *)0x9;
          uVar14 = func_0x00e899f0();
        }
        pUStack_208 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar14 >> 0x20);
        puStack_110 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar14,(void *)0x0);
        if (bVar2) {
          if (pUStack_208->maxHeight == 0.0) {
            puStack_110 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_110 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_144,5);
          puStack_110 = (undefined4 *)0xd;
          (*(code *)*puStack_140)(uStack_144);
        }
      }
      puVar11 = (undefined4 *)0xffffffff;
      uStack_1cc = uStack_16c;
      uStack_1c8 = uStack_168;
      uStack_1c4 = uStack_164;
      uStack_1c0 = uStack_160;
      puStack_110 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_110 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_110 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_128)(uStack_12c);
      uStack_11c = 0;
      pUVar5 = (UIControl *)pUStack_124[1].m_Rect.m_Width;
      if (pUVar5 != (UIControl *)0x0) {
        puStack_110 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(pUVar5,(void *)0x0);
        if (-1 < iVar3) {
          if (pUStack_124[1].m_Rect.m_Width == 0.0) goto LAB_0027d212;
          puStack_110 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_12c,5);
          puStack_110 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_128)(uStack_12c);
        }
      }
      if (pUStack_124[1].klass != (void *)0x0) {
        puStack_110 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1dc,pUStack_124[1].klass);
        uStack_17c = uStack_1dc;
        uStack_178 = uStack_1d8;
        uStack_174 = uStack_1d4;
        uStack_170 = uStack_1d0;
        while( true ) {
          puStack_110 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_17c,(void *)*puStack_200);
          if (!bVar2) break;
          puStack_110 = (undefined4 *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_17c,(void *)*puStack_204);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_110 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar9 = extraout_r1_01;
          }
          uVar14 = CONCAT44(pUVar9,pUVar9->maxWidth);
          if (pUVar9->maxWidth == 0.0) {
            puStack_110 = (undefined4 *)0x11;
            uVar14 = func_0x00e899f0();
          }
          pUStack_208 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar14 >> 0x20);
          puStack_110 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar14,(void *)0x0);
          if (bVar2) {
            if (pUStack_208->maxWidth == 0.0) {
              puStack_110 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_110 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_13c,5);
            puStack_110 = (undefined4 *)0x15;
            (*(code *)*puStack_138)(uStack_13c);
          }
        }
        puVar11 = (undefined4 *)0xffffffff;
        uStack_1ec = uStack_17c;
        uStack_1e8 = uStack_178;
        uStack_1e4 = uStack_174;
        uStack_1e0 = uStack_170;
        puStack_110 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_110 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_110 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        uStack_118 = 0;
        if (pUStack_124[1].klass != (void *)0x0) {
          puStack_110 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_18c,pUStack_124[1].klass);
          while( true ) {
            puStack_110 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_18c,(void *)*puStack_200);
            if (!bVar2) break;
            puStack_110 = (undefined4 *)0x1e;
            pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_18c,(void *)*puStack_204);
            if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_110 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar9 = extraout_r1_02;
            }
            if ((UIControl *)pUVar9->stretchHeight != (UIControl *)0x0) {
              puStack_110 = (undefined4 *)0x19;
              pUStack_208 = pUVar9;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar9->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_208->stretchHeight == 0) {
                  puStack_110 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_110 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_134,5);
                puStack_110 = (undefined4 *)0x1c;
                (*(code *)*puStack_130)(uStack_134);
              }
            }
          }
          puVar11 = (undefined4 *)0xffffffff;
          uStack_1fc = uStack_18c;
          uStack_1f8 = uStack_188;
          uStack_1f4 = uStack_184;
          uStack_1f0 = uStack_180;
          puStack_110 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_110 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_110 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_128)(uStack_12c);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_114);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_110 = puVar11;
  func_0x00e899f0();
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_210);
  puStack_110 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__ClearGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x278ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::ClearGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  UIControl *pUVar4;
  UIImage *pUVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  void *extraout_r2;
  void *pvVar8;
  undefined4 *puVar9;
  UnityEngine_Rect value;
  undefined8 uVar10;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined *puStack_1cc;
  UnityEngine_GUILayoutEntry *pUStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  UIPanelX *pUStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  void ***pppvStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  void **ppvStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  int iStack_24;
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (__this->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c(&fStack_20,0x1f);
    iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
    pUVar4 = (UIControl *)0x0;
    if (iVar3 != 0) {
      pUVar4 = *(UIControl **)(iVar3 + 0xc);
    }
    if ((iVar3 != 0 && pUVar4 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar4,false,(void *)0x0), __this->m_dragIcons != (void *)0x0)) {
      func_0x00e97d5c(&fStack_20,0x1f);
      iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
      pUVar5 = (UIImage *)0x0;
      if (iVar3 != 0) {
        pUVar5 = *(UIImage **)(iVar3 + 0xc);
      }
      if ((iVar3 != 0 && pUVar5 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar5,(void *)0x0), __this->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c(&fStack_20,0x1f);
        iVar3 = (*(code *)*puStack_1c)(fStack_20,gridID);
        pvVar8 = extraout_r2;
        if (iVar3 != 0) {
          pvVar8 = __this->m_dragIcons;
        }
        if (iVar3 != 0 && pvVar8 != (void *)0x0) {
          pUVar5 = *(UIImage **)(iVar3 + 0xc);
          func_0x00e97d5c(&fStack_20,0x1f);
          uVar10 = (*(code *)*puStack_1c)(fStack_20,gridID);
          pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
          iVar3 = (int)uVar10;
          if (iVar3 != 0) {
            pvVar8 = *(void **)(iVar3 + 0x14);
          }
          if ((iVar3 != 0 && pvVar8 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar8), pUVar5 != (UIImage *)0x0)) {
            iStack_38 = iStack_24;
            uStack_34 = 0;
            UIImage::set_Rect(pUVar5,value,apvStack_30[0]);
            return;
          }
        }
      }
    }
  }
  pUStack_e4 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee58;
  uStack_3c = 0x27cbb3;
  pppvStack_b4 = &ppvStack_40;
  puStack_ac = auStack_1e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125bb88;
  puStack_b0 = &UNK_0027d12f;
  ppvStack_40 = apvStack_30 + 10;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar6;
    cRam0141ee58 = '\x01';
  }
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_11c;
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_11c = 0;
  uStack_14c = 0;
  puStack_d0 = (undefined4 *)0xffffffff;
  uStack_138 = uStack_148;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_128 = uStack_148;
  uStack_124 = uStack_144;
  uStack_120 = uStack_140;
  uStack_118 = uStack_148;
  uStack_114 = uStack_144;
  uStack_110 = uStack_140;
  UIPanelX::Draw(pUStack_e4,(void *)0x0);
  puStack_d0 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_e4,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_e4[1].klass != (void *)0x0) {
    puStack_1cc = PTR_DAT_0127f418;
    puStack_d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_15c,pUStack_e4[1].klass);
    uStack_11c = uStack_15c;
    uStack_118 = uStack_158;
    uStack_114 = uStack_154;
    uStack_110 = uStack_150;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_1c4 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_d0 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_11c,(void *)*puStack_1c0);
      if (!bVar2) break;
      puStack_d0 = (undefined4 *)0x7;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_11c,(void *)*puStack_1c4);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar7 = extraout_r1;
      }
      if ((UIControl *)pUVar7->minHeight != (UIControl *)0x0) {
        puStack_d0 = (undefined4 *)0x2;
        pUStack_1c8 = pUVar7;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar7->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_1c8->minHeight == 0.0) {
            puStack_d0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_10c,5);
          puStack_d0 = (undefined4 *)0x5;
          (*(code *)*puStack_108)(uStack_10c);
        }
      }
    }
    uStack_1d0 = 0;
    puVar9 = (undefined4 *)0xffffffff;
    uStack_16c = uStack_11c;
    uStack_168 = uStack_118;
    uStack_164 = uStack_114;
    uStack_160 = uStack_110;
    puStack_d0 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar3 == 0) goto LAB_0027d21c;
    puStack_d0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_d0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_e8)(uStack_ec);
    uStack_e0 = 0;
    if (pUStack_e4[1].klass != (void *)0x0) {
      puStack_d0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_17c,pUStack_e4[1].klass);
      uStack_12c = uStack_17c;
      uStack_128 = uStack_178;
      uStack_124 = uStack_174;
      uStack_120 = uStack_170;
      while( true ) {
        puStack_d0 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puStack_1c0);
        if (!bVar2) break;
        puStack_d0 = (undefined4 *)0xf;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_12c,(void *)*puStack_1c4);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_d0 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar7 = extraout_r1_00;
        }
        uVar10 = CONCAT44(pUVar7,pUVar7->maxHeight);
        if (pUVar7->maxHeight == 0.0) {
          puStack_d0 = (undefined4 *)0x9;
          uVar10 = func_0x00e899f0();
        }
        pUStack_1c8 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar10 >> 0x20);
        puStack_d0 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar10,(void *)0x0);
        if (bVar2) {
          if (pUStack_1c8->maxHeight == 0.0) {
            puStack_d0 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_d0 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_104,5);
          puStack_d0 = (undefined4 *)0xd;
          (*(code *)*puStack_100)(uStack_104);
        }
      }
      puVar9 = (undefined4 *)0xffffffff;
      uStack_18c = uStack_12c;
      uStack_188 = uStack_128;
      uStack_184 = uStack_124;
      uStack_180 = uStack_120;
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar3 == 0) goto LAB_0027d21c;
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      uStack_dc = 0;
      pUVar4 = (UIControl *)pUStack_e4[1].m_Rect.m_Width;
      if (pUVar4 != (UIControl *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = UIControl::get_Id(pUVar4,(void *)0x0);
        if (-1 < iVar3) {
          if (pUStack_e4[1].m_Rect.m_Width == 0.0) goto LAB_0027d212;
          puStack_d0 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ec,5);
          puStack_d0 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_e8)(uStack_ec);
        }
      }
      if (pUStack_e4[1].klass != (void *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,pUStack_e4[1].klass);
        uStack_13c = uStack_19c;
        uStack_138 = uStack_198;
        uStack_134 = uStack_194;
        uStack_130 = uStack_190;
        while( true ) {
          puStack_d0 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_13c,(void *)*puStack_1c0);
          if (!bVar2) break;
          puStack_d0 = (undefined4 *)0x17;
          pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_13c,(void *)*puStack_1c4);
          if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_d0 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar7 = extraout_r1_01;
          }
          uVar10 = CONCAT44(pUVar7,pUVar7->maxWidth);
          if (pUVar7->maxWidth == 0.0) {
            puStack_d0 = (undefined4 *)0x11;
            uVar10 = func_0x00e899f0();
          }
          pUStack_1c8 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar10 >> 0x20);
          puStack_d0 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar10,(void *)0x0);
          if (bVar2) {
            if (pUStack_1c8->maxWidth == 0.0) {
              puStack_d0 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_d0 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_fc,5);
            puStack_d0 = (undefined4 *)0x15;
            (*(code *)*puStack_f8)(uStack_fc);
          }
        }
        puVar9 = (undefined4 *)0xffffffff;
        uStack_1ac = uStack_13c;
        uStack_1a8 = uStack_138;
        uStack_1a4 = uStack_134;
        uStack_1a0 = uStack_130;
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar3 == 0) goto LAB_0027d21c;
        puStack_d0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_d0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_e8)(uStack_ec);
        uStack_d8 = 0;
        if (pUStack_e4[1].klass != (void *)0x0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_14c,pUStack_e4[1].klass);
          while( true ) {
            puStack_d0 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,(void *)*puStack_1c0);
            if (!bVar2) break;
            puStack_d0 = (undefined4 *)0x1e;
            pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_14c,(void *)*puStack_1c4);
            if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_d0 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar7 = extraout_r1_02;
            }
            if ((UIControl *)pUVar7->stretchHeight != (UIControl *)0x0) {
              puStack_d0 = (undefined4 *)0x19;
              pUStack_1c8 = pUVar7;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar7->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_1c8->stretchHeight == 0) {
                  puStack_d0 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_d0 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_f4,5);
                puStack_d0 = (undefined4 *)0x1c;
                (*(code *)*puStack_f0)(uStack_f4);
              }
            }
          }
          puVar9 = (undefined4 *)0xffffffff;
          uStack_1bc = uStack_14c;
          uStack_1b8 = uStack_148;
          uStack_1b4 = uStack_144;
          uStack_1b0 = uStack_140;
          puStack_d0 = (undefined4 *)0xffffffff;
          iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar3 != 0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_d0 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_e8)(uStack_ec);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_d4);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_d0 = puVar9;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_1d0);
  puStack_d0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x278bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Draw(UIDragGrid *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined *puStack_18c;
  UnityEngine_GUILayoutEntry *pUStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  UIDragGrid *pUStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ee58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb88;
  puStack_70 = &UNK_0027d12f;
  pUStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar3;
    cRam0141ee58 = '\x01';
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = &uStack_dc;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_dc = 0;
  uStack_10c = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_f8 = uStack_108;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_e8 = uStack_108;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_d8 = uStack_108;
  uStack_d4 = uStack_104;
  uStack_d0 = uStack_100;
  UIPanelX::Draw((UIPanelX *)pUStack_a4,(void *)0x0);
  puStack_90 = (undefined4 *)0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_a4,(void *)0x0);
  if (!bVar2) goto LAB_0027d1ee;
  if (pUStack_a4->m_dragIcons != (void *)0x0) {
    puStack_18c = PTR_DAT_0127f418;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_11c,pUStack_a4->m_dragIcons);
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    puStack_180 = (undefined4 *)PTR_DAT_0127f2f0;
    puStack_184 = (undefined4 *)PTR_DAT_0127f340;
    while( true ) {
      puStack_90 = (undefined4 *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_180);
      if (!bVar2) break;
      puStack_90 = (undefined4 *)0x7;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_184);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar4 = extraout_r1;
      }
      if ((UIControl *)pUVar4->minHeight != (UIControl *)0x0) {
        puStack_90 = (undefined4 *)0x2;
        pUStack_188 = pUVar4;
        bVar2 = UIControl::get_Visible((UIControl *)pUVar4->minHeight,(void *)0x0);
        if (bVar2) {
          if (pUStack_188->minHeight == 0.0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_cc,5);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_c8)(uStack_cc);
        }
      }
    }
    uStack_190 = 0;
    puVar6 = (undefined4 *)0xffffffff;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    uStack_124 = uStack_d4;
    uStack_120 = uStack_d0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
    if (iVar5 == 0) goto LAB_0027d21c;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    uStack_a0 = 0;
    if (pUStack_a4->m_dragIcons != (void *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_13c,pUStack_a4->m_dragIcons);
      uStack_ec = uStack_13c;
      uStack_e8 = uStack_138;
      uStack_e4 = uStack_134;
      uStack_e0 = uStack_130;
      while( true ) {
        puStack_90 = (undefined4 *)0xe;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ec,(void *)*puStack_180);
        if (!bVar2) break;
        puStack_90 = (undefined4 *)0xf;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_ec,(void *)*puStack_184);
        if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_90 = (undefined4 *)0x8;
          func_0x00e899f0();
          pUVar4 = extraout_r1_00;
        }
        uVar7 = CONCAT44(pUVar4,pUVar4->maxHeight);
        if (pUVar4->maxHeight == 0.0) {
          puStack_90 = (undefined4 *)0x9;
          uVar7 = func_0x00e899f0();
        }
        pUStack_188 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar7 >> 0x20);
        puStack_90 = (undefined4 *)0xa;
        bVar2 = UIControl::get_Visible((UIControl *)uVar7,(void *)0x0);
        if (bVar2) {
          if (pUStack_188->maxHeight == 0.0) {
            puStack_90 = (undefined4 *)0xb;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xc;
          func_0x00e97d5c(&uStack_c4,5);
          puStack_90 = (undefined4 *)0xd;
          (*(code *)*puStack_c0)(uStack_c4);
        }
      }
      puVar6 = (undefined4 *)0xffffffff;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
      if (iVar5 == 0) goto LAB_0027d21c;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      uStack_9c = 0;
      if (pUStack_a4->m_Selected != (UIImage *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = UIControl::get_Id((UIControl *)pUStack_a4->m_Selected,(void *)0x0);
        if (-1 < iVar5) {
          if (pUStack_a4->m_Selected == (UIImage *)0x0) goto LAB_0027d212;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_ac,5);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_a8)(uStack_ac);
        }
      }
      if (pUStack_a4->m_dragIcons != (void *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_15c,pUStack_a4->m_dragIcons);
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = uStack_154;
        uStack_f0 = uStack_150;
        while( true ) {
          puStack_90 = (undefined4 *)0x16;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,(void *)*puStack_180);
          if (!bVar2) break;
          puStack_90 = (undefined4 *)0x17;
          pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_fc,(void *)*puStack_184);
          if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
            puStack_90 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar4 = extraout_r1_01;
          }
          uVar7 = CONCAT44(pUVar4,pUVar4->maxWidth);
          if (pUVar4->maxWidth == 0.0) {
            puStack_90 = (undefined4 *)0x11;
            uVar7 = func_0x00e899f0();
          }
          pUStack_188 = (UnityEngine_GUILayoutEntry *)((ulonglong)uVar7 >> 0x20);
          puStack_90 = (undefined4 *)0x12;
          bVar2 = UIControl::get_Visible((UIControl *)uVar7,(void *)0x0);
          if (bVar2) {
            if (pUStack_188->maxWidth == 0.0) {
              puStack_90 = (undefined4 *)0x13;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x14;
            func_0x00e97d5c(&uStack_bc,5);
            puStack_90 = (undefined4 *)0x15;
            (*(code *)*puStack_b8)(uStack_bc);
          }
        }
        puVar6 = (undefined4 *)0xffffffff;
        uStack_16c = uStack_fc;
        uStack_168 = uStack_f8;
        uStack_164 = uStack_f4;
        uStack_160 = uStack_f0;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
        if (iVar5 == 0) goto LAB_0027d21c;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
        uStack_98 = 0;
        if (pUStack_a4->m_dragIcons != (void *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_10c,pUStack_a4->m_dragIcons);
          while( true ) {
            puStack_90 = (undefined4 *)0x1d;
            bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,(void *)*puStack_180);
            if (!bVar2) break;
            puStack_90 = (undefined4 *)0x1e;
            pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_10c,(void *)*puStack_184);
            if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
              puStack_90 = (undefined4 *)0x18;
              func_0x00e899f0();
              pUVar4 = extraout_r1_02;
            }
            if ((UIControl *)pUVar4->stretchHeight != (UIControl *)0x0) {
              puStack_90 = (undefined4 *)0x19;
              pUStack_188 = pUVar4;
              bVar2 = UIControl::get_Visible((UIControl *)pUVar4->stretchHeight,(void *)0x0);
              if (bVar2) {
                if (pUStack_188->stretchHeight == 0) {
                  puStack_90 = (undefined4 *)0x1a;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x1b;
                func_0x00e97d5c(&uStack_b4,5);
                puStack_90 = (undefined4 *)0x1c;
                (*(code *)*puStack_b0)(uStack_b4);
              }
            }
          }
          puVar6 = (undefined4 *)0xffffffff;
          uStack_17c = uStack_10c;
          uStack_178 = uStack_108;
          uStack_174 = uStack_104;
          uStack_170 = uStack_100;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
          if (iVar5 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
            puStack_90 = (undefined4 *)0xffffffff;
            (*(code *)*puStack_a8)(uStack_ac);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  puStack_90 = puVar6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(uStack_190);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Destory(UIDragGrid *__this,void *method)

{
  UnityEngine_Vector2 point;
  undefined1 auVar1 [16];
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  void *method_00;
  int iVar7;
  int iVar8;
  UIImage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar9;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar10;
  void *pvVar11;
  code *pcVar12;
  int iVar13;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar15;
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
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s5;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 *puVar23;
  undefined1 auStack_1b0 [28];
  float fStack_194;
  void *pvStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float afStack_180 [2];
  undefined1 auStack_178 [32];
  void *pvStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  float fStack_138;
  undefined4 *puStack_134;
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIDragGrid *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141ee5c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bbd0;
  puStack_70 = &UNK_0027d3a5;
  pUStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar5;
    cRam0141ee5c = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,(void *)0x0);
  if (pUStack_98->m_dragIcons == (void *)0x0) {
LAB_0027d450:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,pUStack_98->m_dragIcons);
  puStack_c4 = (undefined4 *)PTR_DAT_0127f2f0;
  puStack_c8 = (undefined4 *)PTR_DAT_0127f340;
  while( true ) {
    uStack_90 = 2;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,(void *)*puStack_c4);
    if (!bVar4) break;
    uStack_90 = 3;
    __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b0,(void *)*puStack_c8);
    if (__this_00 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      UIDragGrid.UIDragIcon::Destory((UIDragGrid_UIDragIcon *)__this_00,(void *)0x1);
    }
  }
  uStack_c0 = CONCAT44(uStack_ac,uStack_b0);
  auVar1._8_4_ = uStack_a8;
  auVar1._0_8_ = uStack_c0;
  auVar1._12_4_ = uStack_a4;
  uStack_b8 = auVar1._8_8_;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f390);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_dragIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0027d450;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iVar6 = extraout_r3 * 0x10;
  if (cRam0141ee60 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141ee60 = '\x01';
  }
  puVar2 = PTR_DAT_0127d394;
  pvVar16 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_148 = (ulonglong)(uint)fVar17 << 0x20;
  uStack_140 = CONCAT44(fVar19,fVar18);
  if (*(int *)(iVar6 + 0x3c) != 0) {
    uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_d0[0]);
    iVar13 = 0;
    method_00 = (void *)(iVar6 + 0x44);
    do {
      func_0x00e97d5c(&fStack_138,0x14);
      iVar7 = (*(code *)*puStack_134)(fStack_138);
      if (iVar7 <= iVar13) {
        return;
      }
      if (*(int *)(iVar6 + 0x3c) == 0) break;
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(fStack_138,iVar13);
      iVar7 = extraout_r2_00;
      if (iVar8 != 0) {
        *(undefined1 *)(iVar8 + 0x18) = 0;
        iVar7 = *(int *)(iVar6 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar8 = (*(code *)*puStack_134)(fStack_138,iVar13);
      iVar7 = extraout_r2_01;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar6 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      pvVar11 = *(void **)(iVar8 + 8);
      func_0x00e97d5c(&fStack_138,0x1f);
      iVar7 = (*(code *)*puStack_134)(fStack_138,iVar13);
      UVar15.m_YMin = (float)extraout_var._0_4_;
      UVar15.m_Width = (float)extraout_var._4_4_;
      UVar15.m_Height = (float)extraout_var._8_4_;
      UVar15.m_XMin = extraout_s0;
      if (iVar7 == 0) break;
      if (extraout_r1 == pvVar11) {
        if (extraout_r2 == 0) {
          if (*(int *)(iVar6 + 8) == 0) break;
          func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2);
          uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          uVar9 = 0;
          pcVar12 = (code *)*puStack_134;
          uVar10 = (undefined4)uVar21;
          uVar5 = auStack_d0[0];
        }
        else {
          __this_01 = *(UIImage **)(iVar7 + 0xc);
          if (extraout_r2 == 2) {
            if ((pvVar11 == (void *)0x0) ||
               (UVar15 = UIControl::get_Rect((UIControl *)(auStack_178 + 0x10),pvVar11),
               __this_01 == (UIImage *)0x0)) break;
            iVar8 = 0;
            UIImage::set_Rect(__this_01,UVar15,(void *)auStack_178._16_4_);
            iVar7 = *(int *)(iVar6 + 0x3c);
            while( true ) {
              if (iVar7 == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_138,0x14);
              iVar7 = (*(code *)*puStack_134)(fStack_138);
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0_00;
              if (iVar7 <= iVar8) goto LAB_0027d7ca;
              if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_138,0x1f);
              uVar21 = (*(code *)*puStack_134)(fStack_138,iVar8);
              pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
              iVar7 = (int)uVar21;
              if (iVar7 != 0) {
                pvVar11 = *(void **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pvVar11 == (void *)0x0) goto LAB_0027d8f4;
              __this_02 = UIControl::get_Rect((UIControl *)auStack_178,pvVar11);
              afStack_180[1] = 0.0;
              lStack_148 = auStack_178._0_8_;
              uStack_140 = auStack_178._8_8_;
              afStack_180[0] = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_02._0_8_,__this_02.m_Width,__this_02.m_Height,afStack_180);
              point.y = extraout_s5;
              point.x = extraout_s4;
              bVar4 = UnityEngine.Rect::Contains(__this_02,point,&lStack_148);
              if (bVar4) break;
              iVar7 = *(int *)(iVar6 + 0x3c);
              iVar8 = iVar8 + 1;
            }
            if (iVar8 == -1) {
LAB_0027d7ca:
              __this_07.m_XMin = UnityEngine.Rect::get_width(__this_02,method_00);
              __this_07.m_YMin = (float)extraout_var_05._0_4_;
              __this_07.m_Width = (float)extraout_var_05._4_4_;
              __this_07.m_Height = (float)extraout_var_05._8_4_;
              uVar21 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                       0x20);
              __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,method_00);
              __this_08.m_YMin = (float)extraout_var_06._0_4_;
              __this_08.m_Width = (float)extraout_var_06._4_4_;
              __this_08.m_Height = (float)extraout_var_06._8_4_;
              uVar14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar21,2,0x20);
              FloatVectorSub(uVar20,uVar14,2,0x20);
              __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,method_00);
              __this_09.m_YMin = (float)extraout_var_07._0_4_;
              __this_09.m_Width = (float)extraout_var_07._4_4_;
              __this_09.m_Height = (float)extraout_var_07._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,method_00);
              __this_10.m_YMin = (float)extraout_var_08._0_4_;
              __this_10.m_Width = (float)extraout_var_08._4_4_;
              __this_10.m_Height = (float)extraout_var_08._8_4_;
              pvStack_190 = pvVar16;
              fStack_18c = fVar17;
              fStack_188 = fVar18;
              fStack_184 = fVar19;
              UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,&pvStack_190);
              uVar5 = 0;
              fVar22 = fStack_184;
              UIImage::set_Rect(__this_01,__this_10,pvStack_190);
              if (*(int *)(iVar6 + 8) == 0) break;
              func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),fVar22,uVar5);
              uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iVar7 = 0;
              puVar23 = puStack_134;
              (*(code *)*puStack_134)(fStack_138,iVar6,4,(int)uVar21,0,puStack_134);
            }
            else {
              if (*(int *)(iVar6 + 0x3c) == 0) break;
              func_0x00e97d5c(&fStack_138,0x1f);
              uVar21 = (*(code *)*puStack_134)(fStack_138,iVar8);
              pvVar11 = (void *)((ulonglong)uVar21 >> 0x20);
              iVar7 = (int)uVar21;
              if (iVar7 != 0) {
                pvVar11 = *(void **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pvVar11 == (void *)0x0) break;
              if (iVar13 == iVar8) {
                UVar15 = UIControl::get_Rect((UIControl *)auStack_1b0,pvVar11);
                puVar23 = (undefined4 *)0x0;
                iVar7 = auStack_1b0._12_4_;
                UIImage::set_Rect(__this_01,UVar15,(void *)auStack_1b0._0_4_);
              }
              else {
                UVar15 = UIControl::get_Rect((UIControl *)(auStack_1b0 + 0x10),pvVar11);
                uVar5 = 0;
                fVar22 = fStack_194;
                UIImage::set_Rect(__this_01,UVar15,(void *)auStack_1b0._16_4_);
                if (*(int *)(iVar6 + 8) == 0) break;
                func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),fVar22,uVar5
                               );
                uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                uVar14 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                iVar7 = (int)uVar14;
                puVar23 = puStack_134;
                (*(code *)*puStack_134)(fStack_138,iVar6,3,(int)uVar21,iVar7,puStack_134);
              }
            }
            if (*(int *)(iVar6 + 8) == 0) break;
            func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2,*(int *)(iVar6 + 8),iVar7,puVar23);
            uVar9 = 2;
            uVar10 = 0;
            pcVar12 = (code *)*puStack_134;
            uVar5 = 0;
          }
          else {
            if (extraout_r2 != 3) goto LAB_0027d8e6;
            __this_03.m_XMin = UnityEngine.Rect::get_width(UVar15,method_00);
            __this_03.m_YMin = (float)extraout_var_01._0_4_;
            __this_03.m_Width = (float)extraout_var_01._4_4_;
            __this_03.m_Height = (float)extraout_var_01._8_4_;
            uVar21 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_02._0_4_;
            __this_04.m_Width = (float)extraout_var_02._4_4_;
            __this_04.m_Height = (float)extraout_var_02._8_4_;
            uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                     0x20);
            FloatVectorSub(CONCAT44(extraout_r3,extraout_r3),uVar21,2,0x20);
            FloatVectorSub(uVar20,uVar14,2,0x20);
            __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,method_00);
            __this_05.m_YMin = (float)extraout_var_03._0_4_;
            __this_05.m_Width = (float)extraout_var_03._4_4_;
            __this_05.m_Height = (float)extraout_var_03._8_4_;
            __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
            __this_06.m_YMin = (float)extraout_var_04._0_4_;
            __this_06.m_Width = (float)extraout_var_04._4_4_;
            __this_06.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar16;
            fStack_154 = fVar17;
            fStack_150 = fVar18;
            fStack_14c = fVar19;
            UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&pvStack_158);
            if (__this_01 == (UIImage *)0x0) break;
            uVar5 = 0;
            fVar22 = fStack_14c;
            UIImage::set_Rect(__this_01,__this_06,pvStack_158);
            if (*(int *)(iVar6 + 0x3c) == 0) break;
            func_0x00e97d5c(&fStack_138,0x1f);
            iVar8 = (*(code *)*puStack_134)
                              (fStack_138,iVar13,puStack_134,(code *)*puStack_134,fVar22,uVar5);
            iVar7 = extraout_r3_00;
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0x18) = 1;
              iVar7 = *(int *)(iVar6 + 8);
            }
            if (iVar8 == 0 || iVar7 == 0) break;
            func_0x00e97d9c(&fStack_138,1,*(undefined4 *)puVar2);
            uVar21 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            uVar9 = 1;
            pcVar12 = (code *)*puStack_134;
            uVar10 = (undefined4)uVar21;
            uVar5 = 0;
          }
        }
        (*pcVar12)(fStack_138,iVar6,uVar9,uVar10,uVar5,puStack_134);
      }
LAB_0027d8e6:
      iVar13 = iVar13 + 1;
    } while (*(int *)(iVar6 + 0x3c) != 0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}



// void UIDragGrid__HandleEvent (UIDragGrid_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27949c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HandleEvent
               (UIDragGrid *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Vector2 point;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Rect *method_00;
  int iVar4;
  UIImage *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r2;
  void *pvVar6;
  void *extraout_r2_00;
  undefined4 uVar7;
  void *extraout_r3;
  undefined4 uVar8;
  UIControl *method_01;
  code *pcVar9;
  int iVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s5;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar13;
  float fVar14;
  void *pvVar15;
  float fVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 in_stack_00000000;
  float fVar19;
  undefined4 *puVar20;
  undefined1 auStack_e0 [28];
  float fStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float afStack_b0 [2];
  undefined1 auStack_a8 [32];
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141ee60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ee60 = '\x01';
  }
  puVar1 = PTR_DAT_0127d394;
  pvVar13 = (void *)0x0;
  fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar15 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar14 << 0x20;
  fStack_6c = fVar16;
  pvStack_70 = pvVar15;
  if (__this->m_dragIcons != (void *)0x0) {
    uVar17 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),in_stack_00000000);
    iVar10 = 0;
    method_00 = &__this->m_IconRect;
    do {
      func_0x00e97d5c(&fStack_68,0x14);
      iVar4 = (*(code *)*puStack_64)(fStack_68);
      if (iVar4 <= iVar10) {
        return;
      }
      if (__this->m_dragIcons == (void *)0x0) break;
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      pvVar6 = extraout_r2;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x18) = 0;
        pvVar6 = __this->m_dragIcons;
      }
      if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      pvVar6 = extraout_r2_00;
      if (iVar4 != 0) {
        pvVar6 = __this->m_dragIcons;
      }
      if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
      method_01 = *(UIControl **)(iVar4 + 8);
      func_0x00e97d5c(&fStack_68,0x1f);
      iVar4 = (*(code *)*puStack_64)(fStack_68,iVar10);
      UVar12.m_YMin = (float)extraout_var._0_4_;
      UVar12.m_Width = (float)extraout_var._4_4_;
      UVar12.m_Height = (float)extraout_var._8_4_;
      UVar12.m_XMin = extraout_s0;
      if (iVar4 == 0) break;
      if (control == method_01) {
        if (command == 0) {
          if (__this->m_Parent == (void *)0x0) break;
          func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1);
          uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar7 = 0;
          pcVar9 = (code *)*puStack_64;
          uVar8 = (undefined4)uVar18;
          uVar3 = in_stack_00000000;
        }
        else {
          __this_00 = *(UIImage **)(iVar4 + 0xc);
          if (command == 2) {
            if ((method_01 == (UIControl *)0x0) ||
               (UVar12 = UIControl::get_Rect((UIControl *)(auStack_a8 + 0x10),method_01),
               __this_00 == (UIImage *)0x0)) break;
            iVar4 = 0;
            UIImage::set_Rect(__this_00,UVar12,(void *)auStack_a8._16_4_);
            pvVar6 = __this->m_dragIcons;
            while( true ) {
              if (pvVar6 == (void *)0x0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_68,0x14);
              iVar5 = (*(code *)*puStack_64)(fStack_68);
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0_00;
              if (iVar5 <= iVar4) goto LAB_0027d7ca;
              if (__this->m_dragIcons == (void *)0x0) goto LAB_0027d8f4;
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,iVar4);
              pvVar6 = (void *)((ulonglong)uVar18 >> 0x20);
              iVar5 = (int)uVar18;
              if (iVar5 != 0) {
                pvVar6 = *(void **)(iVar5 + 8);
              }
              if (iVar5 == 0 || pvVar6 == (void *)0x0) goto LAB_0027d8f4;
              __this_01 = UIControl::get_Rect((UIControl *)auStack_a8,pvVar6);
              afStack_b0[1] = 0.0;
              lStack_78 = auStack_a8._0_8_;
              pvStack_70 = (void *)auStack_a8._8_4_;
              fStack_6c = (float)auStack_a8._12_4_;
              afStack_b0[0] = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_01._0_8_,__this_01.m_Width,__this_01.m_Height,afStack_b0);
              point.y = extraout_s5;
              point.x = extraout_s4;
              bVar2 = UnityEngine.Rect::Contains(__this_01,point,&lStack_78);
              if (bVar2) break;
              pvVar6 = __this->m_dragIcons;
              iVar4 = iVar4 + 1;
            }
            if (iVar4 == -1) {
LAB_0027d7ca:
              __this_06.m_XMin = UnityEngine.Rect::get_width(__this_01,method_00);
              __this_06.m_YMin = (float)extraout_var_05._0_4_;
              __this_06.m_Width = (float)extraout_var_05._4_4_;
              __this_06.m_Height = (float)extraout_var_05._8_4_;
              uVar18 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                       0x20);
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
              __this_07.m_YMin = (float)extraout_var_06._0_4_;
              __this_07.m_Width = (float)extraout_var_06._4_4_;
              __this_07.m_Height = (float)extraout_var_06._8_4_;
              uVar11 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                       0x20);
              FloatVectorSub(CONCAT44(method,method),uVar18,2,0x20);
              FloatVectorSub(uVar17,uVar11,2,0x20);
              __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,method_00);
              __this_08.m_YMin = (float)extraout_var_07._0_4_;
              __this_08.m_Width = (float)extraout_var_07._4_4_;
              __this_08.m_Height = (float)extraout_var_07._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,method_00);
              __this_09.m_YMin = (float)extraout_var_08._0_4_;
              __this_09.m_Width = (float)extraout_var_08._4_4_;
              __this_09.m_Height = (float)extraout_var_08._8_4_;
              pvStack_c0 = pvVar13;
              fStack_bc = fVar14;
              pvStack_b8 = pvVar15;
              fStack_b4 = fVar16;
              UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pvStack_c0);
              uVar3 = 0;
              fVar19 = fStack_b4;
              UIImage::set_Rect(__this_00,__this_09,pvStack_c0);
              if (__this->m_Parent == (void *)0x0) break;
              func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,fVar19,uVar3);
              uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              iVar4 = 0;
              puVar20 = puStack_64;
              (*(code *)*puStack_64)(fStack_68,__this,4,(int)uVar18,0,puStack_64);
            }
            else {
              if (__this->m_dragIcons == (void *)0x0) break;
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,iVar4);
              pvVar6 = (void *)((ulonglong)uVar18 >> 0x20);
              iVar5 = (int)uVar18;
              if (iVar5 != 0) {
                pvVar6 = *(void **)(iVar5 + 8);
              }
              if (iVar5 == 0 || pvVar6 == (void *)0x0) break;
              if (iVar10 == iVar4) {
                UVar12 = UIControl::get_Rect((UIControl *)auStack_e0,pvVar6);
                puVar20 = (undefined4 *)0x0;
                iVar4 = auStack_e0._12_4_;
                UIImage::set_Rect(__this_00,UVar12,(void *)auStack_e0._0_4_);
              }
              else {
                UVar12 = UIControl::get_Rect((UIControl *)(auStack_e0 + 0x10),pvVar6);
                uVar3 = 0;
                fVar19 = fStack_c4;
                UIImage::set_Rect(__this_00,UVar12,(void *)auStack_e0._16_4_);
                if (__this->m_Parent == (void *)0x0) break;
                func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,fVar19,uVar3);
                uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                uVar11 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                iVar4 = (int)uVar11;
                puVar20 = puStack_64;
                (*(code *)*puStack_64)(fStack_68,__this,3,(int)uVar18,iVar4,puStack_64);
              }
            }
            if (__this->m_Parent == (void *)0x0) break;
            func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1,__this->m_Parent,iVar4,puVar20);
            uVar7 = 2;
            uVar8 = 0;
            pcVar9 = (code *)*puStack_64;
            uVar3 = 0;
          }
          else {
            if (command != 3) goto LAB_0027d8e6;
            __this_02.m_XMin = UnityEngine.Rect::get_width(UVar12,method_00);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            uVar18 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
            __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,method_00);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                     0x20);
            FloatVectorSub(CONCAT44(method,method),uVar18,2,0x20);
            FloatVectorSub(uVar17,uVar11,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,method_00);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pvStack_88 = pvVar13;
            fStack_84 = fVar14;
            pvStack_80 = pvVar15;
            fStack_7c = fVar16;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pvStack_88);
            if (__this_00 == (UIImage *)0x0) break;
            uVar3 = 0;
            fVar19 = fStack_7c;
            UIImage::set_Rect(__this_00,__this_05,pvStack_88);
            if (__this->m_dragIcons == (void *)0x0) break;
            func_0x00e97d5c(&fStack_68,0x1f);
            iVar4 = (*(code *)*puStack_64)
                              (fStack_68,iVar10,puStack_64,(code *)*puStack_64,fVar19,uVar3);
            pvVar6 = extraout_r3;
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0x18) = 1;
              pvVar6 = __this->m_Parent;
            }
            if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
            func_0x00e97d9c(&fStack_68,1,*(undefined4 *)puVar1);
            uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uVar7 = 1;
            pcVar9 = (code *)*puStack_64;
            uVar8 = (undefined4)uVar18;
            uVar3 = 0;
          }
        }
        (*pcVar9)(fStack_68,__this,uVar7,uVar8,uVar3,puStack_64);
      }
LAB_0027d8e6:
      iVar10 = iVar10 + 1;
    } while (__this->m_dragIcons != (void *)0x0);
  }
LAB_0027d8f4:
  func_0x00e899f0();
  return;
}



// void UIDragGrid__Clear (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Clear(UIDragGrid *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_dragIcons == (void *)0x0) {
    uVar1 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar1,(void *)0x0);
    ((UIPanelX *)uVar1)[1].klass = (void *)((ulonglong)uVar1 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  return;
}



