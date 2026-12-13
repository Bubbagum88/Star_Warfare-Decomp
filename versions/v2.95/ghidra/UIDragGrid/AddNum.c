// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
