// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
