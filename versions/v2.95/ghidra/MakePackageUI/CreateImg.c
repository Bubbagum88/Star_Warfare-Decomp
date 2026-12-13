// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIImage_o* MakePackageUI__CreateImg (MakePackageUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1e94b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIImage * MakePackageUI::CreateImg(MakePackageUI *__this,int index,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UIImage *pUVar8;
  UIDragGrid *__this_00;
  char *pcVar9;
  int iVar10;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  UIImage *extraout_r0_01;
  int iVar11;
  UIControl *pUVar12;
  UIImage *__this_01;
  UIImage *extraout_r0_02;
  UIPanelX *__this_02;
  UnityEngine_GUILayoutEntry *pUVar13;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  int extraout_r2;
  UnitUI *ui;
  UnitUI *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar14;
  code *pcVar15;
  void *pvVar16;
  undefined8 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  UnitUI *unaff_r6;
  UnitUI *gridID;
  undefined4 *****pppppuVar20;
  void *unaff_r8;
  UIImage *unaff_r10;
  void *unaff_r11;
  void **ppvVar21;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar23 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar24;
  undefined1 auStackY_70 [8];
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  undefined4 *****pppppuStack_3c;
  code *pcStack_38;
  void *apvStack_2c [4];
  
  pcVar18 = &cRam0141e404;
  if (cRam0141e404 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    cRam0141e404 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pcVar18 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pcVar18 != (char *)0x0) {
    if (*(uint *)(pcVar18 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(UnitUI **)(pcVar18 + 0x40);
    pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    unaff_r11 = (void *)0x0;
    UIImage::_ctor(pUVar8,(void *)0x0);
    pcVar18 = (char *)0x0;
    if (pUVar8 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar8,unaff_r6,0,index,(void *)0x0);
      UVar22 = UIImage::GetObjectRect((UIImage *)apvStack_2c,pUVar8);
      UIImage::set_Rect(pUVar8,UVar22,apvStack_2c[0]);
      return pUVar8;
    }
  }
  uVar24 = func_0x00e899f0();
  gridID = (UnitUI *)((ulonglong)uVar24 >> 0x20);
  iVar11 = (int)uVar24;
  pcStack_38 = SetPackageTexture + 1;
  pppppuStack_3c = apvStack_2c + 9;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = (void *)index;
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar16 = pRVar7->vUI;
  }
  if (pRVar7 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) {
LAB_001ed5d2:
    do {
      __this_00 = (UIDragGrid *)func_0x00e899f0();
      ui = extraout_r2_00;
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(__this_00,(int)gridID,ui,1,extraout_r2 + -0x52,(void *)0x0);
      pcVar9 = *(char **)(iVar11 + 0x24);
    } while (pcVar9 == (char *)0x0);
LAB_001ed5ee:
    pppppuVar20 = &pppppuStack_3c;
    ppvVar21 = (void **)auStackY_70;
    unaff_r8 = (void *)0x3f400000;
    if (*(int *)(pcVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_68,0x1f,*(int *)(pcVar9 + 0x3c),0);
      iVar10 = (*(code *)*puStackY_64)(uStackY_68,gridID);
      iVar11 = extraout_r2_01;
      if (iVar10 != 0) {
        iVar11 = *(int *)(pcVar9 + 0x3c);
      }
      if (iVar10 != 0 && iVar11 != 0) {
        unaff_r10 = *(UIImage **)(iVar10 + 0xc);
        func_0x00e97d5c(&uStackY_68,0x1f);
        iVar11 = (*(code *)*puStackY_64)(uStackY_68,gridID);
        UVar22.m_YMin = (float)extraout_var._0_4_;
        UVar22.m_Width = (float)extraout_var._4_4_;
        UVar22.m_Height = (float)extraout_var._8_4_;
        UVar22.m_XMin = extraout_s0;
        if ((iVar11 != 0) &&
           (UnityEngine.Rect::get_width(UVar22,(void *)(iVar11 + 0x1c)), index = (int)extraout_r0,
           *(int *)(pcVar9 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStackY_68,0x1f);
          iVar11 = (*(code *)*puStackY_64)(uStackY_68,gridID);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0_00;
          if (iVar11 != 0) {
            unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
            index = 0;
            unaff_d8 = 0x3f4000003f400000;
            UnityEngine.Rect::get_height(__this_03,(void *)(iVar11 + 0x1c));
            auVar23._0_8_ =
                 (UnityEngine_Vector2)FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            auVar23._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f4000003f400000,2,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar23._0_8_,(float)auVar23._8_8_,(float)((ulonglong)auVar23._8_8_ >> 0x20),
                       auStackY_70);
            if (unaff_r10 != (UIImage *)0x0) {
              UIImage::SetSize(unaff_r10,auVar23._0_8_,(void *)0x0);
              return extraout_r0_01;
            }
          }
        }
      }
    }
    pcVar15 = (code *)0x27cae7;
    uVar24 = func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar16 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIDragGrid **)(iVar11 + 0x24);
    if (0 < extraout_r2) {
      if (__this_00 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
      ui = *(UnitUI **)((int)pvVar16 + 0x60);
      if (0x51 < extraout_r2) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(__this_00,(int)gridID,ui,0,extraout_r2 + -1,(void *)0x0);
      pcVar9 = *(char **)(iVar11 + 0x24);
      if (pcVar9 == (char *)0x0) {
        __this_00 = (UIDragGrid *)func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    uVar24 = CONCAT44(gridID,__this_00);
    if (__this_00 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
    ppvVar21 = apvStack_2c + -2;
    pcVar9 = pcVar18;
    gridID = unaff_r6;
    pppppuVar20 = pppppuStack_3c;
    pcVar15 = pcStack_38;
  }
  pvVar16 = (void *)((ulonglong)uVar24 >> 0x20);
  pUVar8 = (UIImage *)uVar24;
  ppvVar21[-1] = pcVar15;
  ppvVar21[-2] = pppppuVar20;
  ppvVar21[-3] = pcVar9;
  ppvVar21[-4] = (void *)index;
  ppvVar21[-5] = unaff_r11;
  ppvVar21[-6] = unaff_r10;
  if (pUVar8[1].klass != (void *)0x0) {
    func_0x00e97d5c(ppvVar21 + -8,0x1f);
    iVar11 = (**(code **)ppvVar21[-7])(ppvVar21[-8],pvVar16);
    pUVar12 = (UIControl *)0x0;
    if (iVar11 != 0) {
      pUVar12 = *(UIControl **)(iVar11 + 0xc);
    }
    if ((iVar11 != 0 && pUVar12 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar12,false,(void *)0x0), pUVar8[1].klass != (void *)0x0)) {
      func_0x00e97d5c(ppvVar21 + -8,0x1f);
      iVar11 = (**(code **)ppvVar21[-7])(ppvVar21[-8],pvVar16);
      __this_01 = (UIImage *)0x0;
      if (iVar11 != 0) {
        __this_01 = *(UIImage **)(iVar11 + 0xc);
      }
      if ((iVar11 != 0 && __this_01 != (UIImage *)0x0) &&
         (UIImage::Free(__this_01,(void *)0x0), pUVar8[1].klass != (void *)0x0)) {
        func_0x00e97d5c(ppvVar21 + -8,0x1f);
        iVar11 = (**(code **)ppvVar21[-7])(ppvVar21[-8],pvVar16);
        pvVar14 = extraout_r2_02;
        if (iVar11 != 0) {
          pvVar14 = pUVar8[1].klass;
        }
        if (iVar11 != 0 && pvVar14 != (void *)0x0) {
          pUVar8 = *(UIImage **)(iVar11 + 0xc);
          func_0x00e97d5c(ppvVar21 + -8,0x1f);
          uVar24 = (**(code **)ppvVar21[-7])(ppvVar21[-8],pvVar16);
          pvVar14 = (void *)((ulonglong)uVar24 >> 0x20);
          iVar11 = (int)uVar24;
          if (iVar11 != 0) {
            pvVar14 = *(void **)(iVar11 + 0x14);
          }
          if (iVar11 != 0 && pvVar14 != (void *)0x0) {
            unaff_r11 = (void *)0x0;
            UVar22 = UIImage::get_Rect((UIImage *)(ppvVar21 + -0xc),pvVar14);
            if (pUVar8 != (UIImage *)0x0) {
              ppvVar21[-0xe] = ppvVar21[-9];
              ppvVar21[-0xd] = (void *)0x0;
              UIImage::set_Rect(pUVar8,UVar22,ppvVar21[-0xc]);
              return extraout_r0_02;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  ppvVar21[-0xf] = (void *)0x27cbb3;
  ppvVar21[-0x10] = ppvVar21 + -2;
  ppvVar21[-0x11] = gridID;
  ppvVar21[-0x12] = pUVar8;
  ppvVar21[-0x13] = pvVar16;
  ppvVar21[-0x14] = unaff_r11;
  ppvVar21[-0x15] = unaff_r10;
  ppvVar21[-0x16] = unaff_r8;
  puVar17 = (undefined8 *)((uint)(ppvVar21 + -0x26) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(undefined4 *)((int)puVar17 - 0x44) = uVar6;
  cVar4 = cRam0141ee58;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar17 + -3) = &UNK_0125bb88;
  *(void ***)((int)puVar17 - 0x14) = ppvVar21 + -0x10;
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0x28;
  *(undefined **)(puVar17 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar17 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar6;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar6;
    cRam0141ee58 = '\x01';
  }
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19 = (undefined4 *)((int)puVar17 - 0x7c);
  *(undefined4 *)((int)puVar17 - 0x8c) = 0;
  *(undefined4 *)(puVar17 + -0x11) = uVar6;
  *(undefined4 *)((int)puVar17 - 0x84) = uVar1;
  *(undefined4 *)(puVar17 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar17 - 0x9c) = 0;
  *(undefined4 *)(puVar17 + -0x13) = uVar6;
  *(undefined4 *)((int)puVar17 - 0x94) = uVar1;
  *(undefined4 *)(puVar17 + -0x12) = uVar2;
  *puVar19 = 0;
  *(undefined4 *)(puVar17 + -0xf) = uVar6;
  *(undefined4 *)((int)puVar17 - 0x74) = uVar1;
  *(undefined4 *)(puVar17 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar17 - 0xac) = 0;
  *(undefined4 *)(puVar17 + -0x15) = uVar6;
  *(undefined4 *)((int)puVar17 - 0xa4) = uVar1;
  *(undefined4 *)(puVar17 + -0x14) = uVar2;
  __this_02 = *(UIPanelX **)((int)puVar17 - 0x44);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_02,(void *)0x0);
  pUVar12 = *(UIControl **)((int)puVar17 - 0x44);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  bVar5 = UIControl::get_Visible(pUVar12,(void *)0x0);
  if (!bVar5) goto LAB_0027d1ee;
  pvVar16 = *(void **)(*(int *)((int)puVar17 - 0x44) + 0x3c);
  if (pvVar16 != (void *)0x0) {
    *(undefined **)((int)puVar17 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar17 - 0xbcU),pvVar16);
    uVar6 = *(undefined4 *)(puVar17 + -0x17);
    uVar1 = *(undefined4 *)((int)puVar17 - 0xb4);
    uVar2 = *(undefined4 *)(puVar17 + -0x16);
    *puVar19 = *(undefined4 *)((int)puVar17 - 0xbcU);
    *(undefined4 *)(puVar17 + -0xf) = uVar6;
    *(undefined4 *)((int)puVar17 - 0x74) = uVar1;
    *(undefined4 *)(puVar17 + -0xe) = uVar2;
    *(undefined **)(puVar17 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar17 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar16 = (void *)**(undefined4 **)(puVar17 + -0x24);
      *(undefined4 *)(puVar17 + -6) = 6;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar17 - 0x7c,pvVar16);
      if (!bVar5) break;
      pvVar16 = (void *)**(undefined4 **)((int)puVar17 - 0x124);
      *(undefined4 *)(puVar17 + -6) = 7;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar17 - 0x7c,pvVar16);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar17 + -6) = 1;
        func_0x00e899f0();
        pUVar13 = extraout_r1;
      }
      pUVar12 = (UIControl *)pUVar13->minHeight;
      if (pUVar12 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar17 + -0x25) = pUVar13;
        *(undefined4 *)(puVar17 + -6) = 2;
        bVar5 = UIControl::get_Visible(pUVar12,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar17 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar17 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar17 + -6) = 4;
          func_0x00e97d5c((int)puVar17 - 0x6c,5);
          uVar6 = *(undefined4 *)((int)puVar17 - 0x6c);
          pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xd);
          *(undefined4 *)(puVar17 + -6) = 5;
          (*pcVar15)(uVar6);
        }
      }
    }
    *(undefined4 *)(puVar17 + -0x26) = 0;
    uVar6 = *(undefined4 *)(puVar17 + -0xf);
    uVar1 = *(undefined4 *)((int)puVar17 - 0x74);
    uVar2 = *(undefined4 *)(puVar17 + -0xe);
    puVar19 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar17 - 0xcc) = *(undefined4 *)((int)puVar17 - 0x7c);
    *(undefined4 *)(puVar17 + -0x19) = uVar6;
    *(undefined4 *)((int)puVar17 - 0xc4) = uVar1;
    *(undefined4 *)(puVar17 + -0x18) = uVar2;
    uVar6 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    iVar11 = func_0x00e91990(uVar6);
    if (iVar11 == 0) goto LAB_0027d21c;
    uVar6 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar17 - 0x4c,0,uVar6);
    uVar6 = *(undefined4 *)((int)puVar17 - 0x4c);
    pcVar15 = (code *)**(undefined4 **)(puVar17 + -9);
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    (*pcVar15)(uVar6);
    *(undefined4 *)(puVar17 + -8) = 0;
    pvVar16 = *(void **)(*(int *)((int)puVar17 - 0x44) + 0x3c);
    if (pvVar16 != (void *)0x0) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar17 - 0xdcU),pvVar16);
      uVar6 = *(undefined4 *)(puVar17 + -0x1b);
      uVar1 = *(undefined4 *)((int)puVar17 - 0xd4);
      uVar2 = *(undefined4 *)(puVar17 + -0x1a);
      *(undefined4 *)((int)puVar17 - 0x8c) = *(undefined4 *)((int)puVar17 - 0xdcU);
      *(undefined4 *)(puVar17 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar17 - 0x84) = uVar1;
      *(undefined4 *)(puVar17 + -0x10) = uVar2;
      while( true ) {
        pvVar16 = (void *)**(undefined4 **)(puVar17 + -0x24);
        *(undefined4 *)(puVar17 + -6) = 0xe;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar17 - 0x8c,pvVar16);
        puVar3 = PTR_DAT_0127f390;
        if (!bVar5) break;
        pvVar16 = (void *)**(undefined4 **)((int)puVar17 - 0x124);
        *(undefined4 *)(puVar17 + -6) = 0xf;
        pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar17 - 0x8c,pvVar16);
        if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar17 + -6) = 8;
          func_0x00e899f0();
          pUVar13 = extraout_r1_00;
        }
        uVar24 = CONCAT44(pUVar13,pUVar13->maxHeight);
        if (pUVar13->maxHeight == 0.0) {
          *(undefined4 *)(puVar17 + -6) = 9;
          uVar24 = func_0x00e899f0();
        }
        *(int *)(puVar17 + -0x25) = (int)((ulonglong)uVar24 >> 0x20);
        *(undefined4 *)(puVar17 + -6) = 10;
        bVar5 = UIControl::get_Visible((UIControl *)uVar24,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar17 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar17 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar17 + -6) = 0xc;
          func_0x00e97d5c((int)puVar17 - 100,5);
          uVar6 = *(undefined4 *)((int)puVar17 - 100);
          pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xc);
          *(undefined4 *)(puVar17 + -6) = 0xd;
          (*pcVar15)(uVar6);
        }
      }
      uVar6 = *(undefined4 *)(puVar17 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar17 - 0x84);
      uVar2 = *(undefined4 *)(puVar17 + -0x10);
      puVar19 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar17 - 0xec) = *(undefined4 *)((int)puVar17 - 0x8c);
      *(undefined4 *)(puVar17 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar17 - 0xe4) = uVar1;
      *(undefined4 *)(puVar17 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      iVar11 = func_0x00e91990(uVar6);
      if (iVar11 == 0) goto LAB_0027d21c;
      uVar6 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar17 - 0x4c,0,uVar6);
      uVar6 = *(undefined4 *)((int)puVar17 - 0x4c);
      pcVar15 = (code *)**(undefined4 **)(puVar17 + -9);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      (*pcVar15)(uVar6);
      *(undefined4 *)((int)puVar17 - 0x3c) = 0;
      pUVar12 = *(UIControl **)(*(int *)((int)puVar17 - 0x44) + 0x54);
      if (pUVar12 != (UIControl *)0x0) {
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar11 = UIControl::get_Id(pUVar12,(void *)0x0);
        if (-1 < iVar11) {
          if (*(int *)(*(int *)((int)puVar17 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar17 - 0x4c,5);
          uVar6 = *(undefined4 *)((int)puVar17 - 0x4c);
          pcVar15 = (code *)**(undefined4 **)(puVar17 + -9);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          (*pcVar15)(uVar6);
        }
      }
      pvVar16 = *(void **)(*(int *)((int)puVar17 - 0x44) + 0x3c);
      if (pvVar16 != (void *)0x0) {
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar17 - 0xfcU),pvVar16);
        uVar6 = *(undefined4 *)(puVar17 + -0x1f);
        uVar1 = *(undefined4 *)((int)puVar17 - 0xf4);
        uVar2 = *(undefined4 *)(puVar17 + -0x1e);
        *(undefined4 *)((int)puVar17 - 0x9c) = *(undefined4 *)((int)puVar17 - 0xfcU);
        *(undefined4 *)(puVar17 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar17 - 0x94) = uVar1;
        *(undefined4 *)(puVar17 + -0x12) = uVar2;
        while( true ) {
          pvVar16 = (void *)**(undefined4 **)(puVar17 + -0x24);
          *(undefined4 *)(puVar17 + -6) = 0x16;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar17 - 0x9c,pvVar16);
          puVar3 = PTR_DAT_0127f390;
          if (!bVar5) break;
          pvVar16 = (void *)**(undefined4 **)((int)puVar17 - 0x124);
          *(undefined4 *)(puVar17 + -6) = 0x17;
          pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar17 - 0x9c,pvVar16);
          if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar17 + -6) = 0x10;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uVar24 = CONCAT44(pUVar13,pUVar13->maxWidth);
          if (pUVar13->maxWidth == 0.0) {
            *(undefined4 *)(puVar17 + -6) = 0x11;
            uVar24 = func_0x00e899f0();
          }
          *(int *)(puVar17 + -0x25) = (int)((ulonglong)uVar24 >> 0x20);
          *(undefined4 *)(puVar17 + -6) = 0x12;
          bVar5 = UIControl::get_Visible((UIControl *)uVar24,(void *)0x0);
          if (bVar5) {
            if (*(int *)(*(int *)(puVar17 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar17 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar17 + -6) = 0x14;
            func_0x00e97d5c((int)puVar17 - 0x5c,5);
            uVar6 = *(undefined4 *)((int)puVar17 - 0x5c);
            pcVar15 = (code *)**(undefined4 **)(puVar17 + -0xb);
            *(undefined4 *)(puVar17 + -6) = 0x15;
            (*pcVar15)(uVar6);
          }
        }
        uVar6 = *(undefined4 *)(puVar17 + -0x13);
        uVar1 = *(undefined4 *)((int)puVar17 - 0x94);
        uVar2 = *(undefined4 *)(puVar17 + -0x12);
        puVar19 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar17 - 0x10c) = *(undefined4 *)((int)puVar17 - 0x9c);
        *(undefined4 *)(puVar17 + -0x21) = uVar6;
        *(undefined4 *)((int)puVar17 - 0x104) = uVar1;
        *(undefined4 *)(puVar17 + -0x20) = uVar2;
        uVar6 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        iVar11 = func_0x00e91990(uVar6);
        if (iVar11 == 0) goto LAB_0027d21c;
        uVar6 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar17 - 0x4c,0,uVar6);
        uVar6 = *(undefined4 *)((int)puVar17 - 0x4c);
        pcVar15 = (code *)**(undefined4 **)(puVar17 + -9);
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        (*pcVar15)(uVar6);
        *(undefined4 *)(puVar17 + -7) = 0;
        pvVar16 = *(void **)(*(int *)((int)puVar17 - 0x44) + 0x3c);
        if (pvVar16 != (void *)0x0) {
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar17 - 0xac),pvVar16);
          while( true ) {
            pvVar16 = (void *)**(undefined4 **)(puVar17 + -0x24);
            *(undefined4 *)(puVar17 + -6) = 0x1d;
            bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar17 - 0xac,pvVar16);
            if (!bVar5) break;
            pvVar16 = (void *)**(undefined4 **)((int)puVar17 - 0x124);
            *(undefined4 *)(puVar17 + -6) = 0x1e;
            pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar17 - 0xac,pvVar16);
            if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar17 + -6) = 0x18;
              func_0x00e899f0();
              pUVar13 = extraout_r1_02;
            }
            pUVar12 = (UIControl *)pUVar13->stretchHeight;
            if (pUVar12 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar17 + -0x25) = pUVar13;
              *(undefined4 *)(puVar17 + -6) = 0x19;
              bVar5 = UIControl::get_Visible(pUVar12,(void *)0x0);
              if (bVar5) {
                if (*(int *)(*(int *)(puVar17 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar17 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar17 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar17 - 0x54,5);
                uVar6 = *(undefined4 *)((int)puVar17 - 0x54);
                pcVar15 = (code *)**(undefined4 **)(puVar17 + -10);
                *(undefined4 *)(puVar17 + -6) = 0x1c;
                (*pcVar15)(uVar6);
              }
            }
          }
          uVar6 = *(undefined4 *)(puVar17 + -0x15);
          uVar1 = *(undefined4 *)((int)puVar17 - 0xa4);
          uVar2 = *(undefined4 *)(puVar17 + -0x14);
          puVar19 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar17 - 0x11c) = *(undefined4 *)((int)puVar17 - 0xac);
          *(undefined4 *)(puVar17 + -0x23) = uVar6;
          *(undefined4 *)((int)puVar17 - 0x114) = uVar1;
          *(undefined4 *)(puVar17 + -0x22) = uVar2;
          uVar6 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          iVar11 = func_0x00e91990(uVar6);
          if (iVar11 != 0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar17 - 0x4c,0,uVar6);
            uVar6 = *(undefined4 *)((int)puVar17 - 0x4c);
            pcVar15 = (code *)**(undefined4 **)(puVar17 + -9);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            (*pcVar15)(uVar6);
LAB_0027d1ee:
            pUVar8 = (UIImage *)__Unwind_SjLj_Unregister((int)puVar17 - 0x34);
            return pUVar8;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar17 + -6) = puVar19;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar17 + -0x26));
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
