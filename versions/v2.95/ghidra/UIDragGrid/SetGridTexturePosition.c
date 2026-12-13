// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
