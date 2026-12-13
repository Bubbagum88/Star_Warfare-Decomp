// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
