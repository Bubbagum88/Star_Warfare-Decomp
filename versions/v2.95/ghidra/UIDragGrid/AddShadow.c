// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
