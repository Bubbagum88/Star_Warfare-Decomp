// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
