// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetPackageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetPackageTexture(MakePackageUI *__this,int index,int val,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  Res2DManager *pRVar6;
  UIDragGrid *__this_00;
  UIDragGrid *pUVar7;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  int iVar8;
  UIControl *pUVar9;
  UIImage *__this_01;
  undefined4 uVar10;
  UIPanelX *__this_02;
  UnityEngine_GUILayoutEntry *pUVar11;
  int iVar12;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UnitUI *ui;
  UnitUI *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  code *pcVar13;
  void *unaff_r4;
  void *pvVar14;
  undefined8 *puVar15;
  UIDragGrid *unaff_r5;
  undefined4 *puVar16;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  UIImage *unaff_r10;
  undefined4 unaff_r11;
  void **ppvVar17;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar18 [16];
  UnityEngine_Rect UVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  void *pvStackY_3c;
  undefined4 uStackY_38;
  undefined4 uStackY_34;
  undefined4 uStackY_30;
  
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = unaff_r4;
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar14 = pRVar6->vUI;
  }
  if (pRVar6 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) {
LAB_001ed5d2:
    do {
      __this_00 = (UIDragGrid *)func_0x00e899f0();
      ui = extraout_r2;
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(__this_00,index,ui,1,val + -0x52,(void *)0x0);
      pUVar7 = __this->gridPackage;
    } while (pUVar7 == (UIDragGrid *)0x0);
LAB_001ed5ee:
    unaff_r7 = (int)register0x00000054 + -8;
    ppvVar17 = &pvStackY_3c;
    unaff_r8 = 0x3f400000;
    if (pUVar7->m_dragIcons != (void *)0x0) {
      func_0x00e97d5c(&uStackY_34,0x1f,pUVar7->m_dragIcons,0);
      iVar12 = (*(code *)*uStackY_30)(uStackY_34,index);
      pvVar14 = extraout_r2_00;
      if (iVar12 != 0) {
        pvVar14 = pUVar7->m_dragIcons;
      }
      if (iVar12 != 0 && pvVar14 != (void *)0x0) {
        unaff_r10 = *(UIImage **)(iVar12 + 0xc);
        func_0x00e97d5c(&uStackY_34,0x1f);
        iVar12 = (*(code *)*uStackY_30)(uStackY_34,index);
        UVar19.m_YMin = (float)extraout_var._0_4_;
        UVar19.m_Width = (float)extraout_var._4_4_;
        UVar19.m_Height = (float)extraout_var._8_4_;
        UVar19.m_XMin = extraout_s0;
        if ((iVar12 != 0) &&
           (UnityEngine.Rect::get_width(UVar19,(void *)(iVar12 + 0x1c)), unaff_r4 = extraout_r0,
           pUVar7->m_dragIcons != (void *)0x0)) {
          func_0x00e97d5c(&uStackY_34,0x1f);
          iVar12 = (*(code *)*uStackY_30)(uStackY_34,index);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0_00;
          if (iVar12 != 0) {
            unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
            unaff_r4 = (void *)0x0;
            unaff_d8 = 0x3f4000003f400000;
            UnityEngine.Rect::get_height(__this_03,(void *)(iVar12 + 0x1c));
            auVar18._0_8_ =
                 (UnityEngine_Vector2)FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            auVar18._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f4000003f400000,2,0x20);
            uStackY_38 = 0;
            pvStackY_3c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar18._0_8_,(float)auVar18._8_8_,(float)((ulonglong)auVar18._8_8_ >> 0x20),
                       &pvStackY_3c);
            if (unaff_r10 != (UIImage *)0x0) {
              UIImage::SetSize(unaff_r10,auVar18._0_8_,pvStackY_3c);
              return;
            }
          }
        }
      }
    }
    unaff_lr = 0x27cae7;
    uVar20 = func_0x00e899f0();
    iVar12 = (int)((ulonglong)uVar20 >> 0x20);
    __this_00 = (UIDragGrid *)uVar20;
  }
  else {
    if (*(uint *)((int)pvVar14 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = __this->gridPackage;
    if (0 < val) {
      if (__this_00 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
      ui = *(UnitUI **)((int)pvVar14 + 0x60);
      if (0x51 < val) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(__this_00,index,ui,0,val + -1,(void *)0x0);
      pUVar7 = __this->gridPackage;
      if (pUVar7 == (UIDragGrid *)0x0) {
        __this_00 = (UIDragGrid *)func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    if (__this_00 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
    iVar12 = index;
    pUVar7 = unaff_r5;
    index = unaff_r6;
    ppvVar17 = (void **)register0x00000054;
  }
  *(undefined4 *)((int)ppvVar17 + -4) = unaff_lr;
  *(int *)((int)ppvVar17 + -8) = unaff_r7;
  *(UIDragGrid **)((int)ppvVar17 + -0xc) = pUVar7;
  *(void **)((int)ppvVar17 + -0x10) = unaff_r4;
  *(undefined4 *)((int)ppvVar17 + -0x14) = unaff_r11;
  *(UIImage **)((int)ppvVar17 + -0x18) = unaff_r10;
  if (__this_00->m_dragIcons != (void *)0x0) {
    func_0x00e97d5c((undefined1 *)((int)ppvVar17 + -0x20),0x1f);
    iVar8 = (*(code *)**(undefined4 **)((int)ppvVar17 + -0x1c))
                      (*(undefined4 *)((int)ppvVar17 + -0x20),iVar12);
    pUVar9 = (UIControl *)0x0;
    if (iVar8 != 0) {
      pUVar9 = *(UIControl **)(iVar8 + 0xc);
    }
    if ((iVar8 != 0 && pUVar9 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar9,false,(void *)0x0), __this_00->m_dragIcons != (void *)0x0)) {
      func_0x00e97d5c((undefined1 *)((int)ppvVar17 + -0x20),0x1f);
      iVar8 = (*(code *)**(undefined4 **)((int)ppvVar17 + -0x1c))
                        (*(undefined4 *)((int)ppvVar17 + -0x20),iVar12);
      __this_01 = (UIImage *)0x0;
      if (iVar8 != 0) {
        __this_01 = *(UIImage **)(iVar8 + 0xc);
      }
      if ((iVar8 != 0 && __this_01 != (UIImage *)0x0) &&
         (UIImage::Free(__this_01,(void *)0x0), __this_00->m_dragIcons != (void *)0x0)) {
        func_0x00e97d5c((undefined1 *)((int)ppvVar17 + -0x20),0x1f);
        iVar8 = (*(code *)**(undefined4 **)((int)ppvVar17 + -0x1c))
                          (*(undefined4 *)((int)ppvVar17 + -0x20),iVar12);
        pvVar14 = extraout_r2_01;
        if (iVar8 != 0) {
          pvVar14 = __this_00->m_dragIcons;
        }
        if (iVar8 != 0 && pvVar14 != (void *)0x0) {
          __this_00 = *(UIDragGrid **)(iVar8 + 0xc);
          func_0x00e97d5c((undefined1 *)((int)ppvVar17 + -0x20),0x1f);
          uVar20 = (*(code *)**(undefined4 **)((int)ppvVar17 + -0x1c))
                             (*(undefined4 *)((int)ppvVar17 + -0x20),iVar12);
          pvVar14 = (void *)((ulonglong)uVar20 >> 0x20);
          iVar8 = (int)uVar20;
          if (iVar8 != 0) {
            pvVar14 = *(void **)(iVar8 + 0x14);
          }
          if (iVar8 != 0 && pvVar14 != (void *)0x0) {
            unaff_r11 = 0;
            UVar19 = UIImage::get_Rect((UIImage *)((int)ppvVar17 + -0x30),pvVar14);
            if (__this_00 != (UIDragGrid *)0x0) {
              *(undefined4 *)((int)ppvVar17 + -0x38) = *(undefined4 *)((int)ppvVar17 + -0x24);
              *(undefined4 *)((int)ppvVar17 + -0x34) = 0;
              UIImage::set_Rect((UIImage *)__this_00,UVar19,*(void **)((int)ppvVar17 + -0x30));
              return;
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  *(undefined4 *)((int)ppvVar17 + -0x3c) = 0x27cbb3;
  *(undefined1 **)((int)ppvVar17 + -0x40) = (undefined1 *)((int)ppvVar17 + -8);
  *(int *)((int)ppvVar17 + -0x44) = index;
  *(UIDragGrid **)((int)ppvVar17 + -0x48) = __this_00;
  *(int *)((int)ppvVar17 + -0x4c) = iVar12;
  *(undefined4 *)((int)ppvVar17 + -0x50) = unaff_r11;
  *(UIImage **)((int)ppvVar17 + -0x54) = unaff_r10;
  *(undefined4 *)((int)ppvVar17 + -0x58) = unaff_r8;
  puVar15 = (undefined8 *)((uint)((int)ppvVar17 + -0x98) & 0xfffffff0);
  *puVar15 = unaff_d8;
  puVar15[1] = unaff_d9;
  puVar15[2] = unaff_d10;
  puVar15[3] = unaff_d11;
  puVar15[4] = unaff_d12;
  puVar15[5] = unaff_d13;
  puVar15[6] = unaff_d14;
  puVar15[7] = unaff_d15;
  *(undefined4 *)((int)puVar15 - 0x44) = uVar10;
  cVar4 = cRam0141ee58;
  *(undefined **)((int)puVar15 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar15 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar15 - 0x14) = (undefined1 *)((int)ppvVar17 + -0x40);
  *(undefined8 **)((int)puVar15 - 0xc) = puVar15 + -0x28;
  *(undefined **)(puVar15 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar15 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar10;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar10;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar10;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar10;
    cRam0141ee58 = '\x01';
  }
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = (undefined4 *)((int)puVar15 - 0x7c);
  *(undefined4 *)((int)puVar15 - 0x8c) = 0;
  *(undefined4 *)(puVar15 + -0x11) = uVar10;
  *(undefined4 *)((int)puVar15 - 0x84) = uVar1;
  *(undefined4 *)(puVar15 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar15 - 0x9c) = 0;
  *(undefined4 *)(puVar15 + -0x13) = uVar10;
  *(undefined4 *)((int)puVar15 - 0x94) = uVar1;
  *(undefined4 *)(puVar15 + -0x12) = uVar2;
  *puVar16 = 0;
  *(undefined4 *)(puVar15 + -0xf) = uVar10;
  *(undefined4 *)((int)puVar15 - 0x74) = uVar1;
  *(undefined4 *)(puVar15 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar15 - 0xac) = 0;
  *(undefined4 *)(puVar15 + -0x15) = uVar10;
  *(undefined4 *)((int)puVar15 - 0xa4) = uVar1;
  *(undefined4 *)(puVar15 + -0x14) = uVar2;
  __this_02 = *(UIPanelX **)((int)puVar15 - 0x44);
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_02,(void *)0x0);
  pUVar9 = *(UIControl **)((int)puVar15 - 0x44);
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  bVar5 = UIControl::get_Visible(pUVar9,(void *)0x0);
  if (!bVar5) goto LAB_0027d1ee;
  pvVar14 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
  if (pvVar14 != (void *)0x0) {
    *(undefined **)((int)puVar15 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar15 - 0xbcU),pvVar14);
    uVar10 = *(undefined4 *)(puVar15 + -0x17);
    uVar1 = *(undefined4 *)((int)puVar15 - 0xb4);
    uVar2 = *(undefined4 *)(puVar15 + -0x16);
    *puVar16 = *(undefined4 *)((int)puVar15 - 0xbcU);
    *(undefined4 *)(puVar15 + -0xf) = uVar10;
    *(undefined4 *)((int)puVar15 - 0x74) = uVar1;
    *(undefined4 *)(puVar15 + -0xe) = uVar2;
    *(undefined **)(puVar15 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar15 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar14 = (void *)**(undefined4 **)(puVar15 + -0x24);
      *(undefined4 *)(puVar15 + -6) = 6;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar15 - 0x7c,pvVar14);
      if (!bVar5) break;
      pvVar14 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
      *(undefined4 *)(puVar15 + -6) = 7;
      pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar15 - 0x7c,pvVar14);
      if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 1;
        func_0x00e899f0();
        pUVar11 = extraout_r1;
      }
      pUVar9 = (UIControl *)pUVar11->minHeight;
      if (pUVar9 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar15 + -0x25) = pUVar11;
        *(undefined4 *)(puVar15 + -6) = 2;
        bVar5 = UIControl::get_Visible(pUVar9,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar15 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar15 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar15 + -6) = 4;
          func_0x00e97d5c((int)puVar15 - 0x6c,5);
          uVar10 = *(undefined4 *)((int)puVar15 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar15 + -0xd);
          *(undefined4 *)(puVar15 + -6) = 5;
          (*pcVar13)(uVar10);
        }
      }
    }
    *(undefined4 *)(puVar15 + -0x26) = 0;
    uVar10 = *(undefined4 *)(puVar15 + -0xf);
    uVar1 = *(undefined4 *)((int)puVar15 - 0x74);
    uVar2 = *(undefined4 *)(puVar15 + -0xe);
    puVar16 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar15 - 0xcc) = *(undefined4 *)((int)puVar15 - 0x7c);
    *(undefined4 *)(puVar15 + -0x19) = uVar10;
    *(undefined4 *)((int)puVar15 - 0xc4) = uVar1;
    *(undefined4 *)(puVar15 + -0x18) = uVar2;
    uVar10 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    iVar12 = func_0x00e91990(uVar10);
    if (iVar12 == 0) goto LAB_0027d21c;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar10);
    uVar10 = *(undefined4 *)((int)puVar15 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar15 + -9);
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    (*pcVar13)(uVar10);
    *(undefined4 *)(puVar15 + -8) = 0;
    pvVar14 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
    if (pvVar14 != (void *)0x0) {
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar15 - 0xdcU),pvVar14);
      uVar10 = *(undefined4 *)(puVar15 + -0x1b);
      uVar1 = *(undefined4 *)((int)puVar15 - 0xd4);
      uVar2 = *(undefined4 *)(puVar15 + -0x1a);
      *(undefined4 *)((int)puVar15 - 0x8c) = *(undefined4 *)((int)puVar15 - 0xdcU);
      *(undefined4 *)(puVar15 + -0x11) = uVar10;
      *(undefined4 *)((int)puVar15 - 0x84) = uVar1;
      *(undefined4 *)(puVar15 + -0x10) = uVar2;
      while( true ) {
        pvVar14 = (void *)**(undefined4 **)(puVar15 + -0x24);
        *(undefined4 *)(puVar15 + -6) = 0xe;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar15 - 0x8c,pvVar14);
        puVar3 = PTR_DAT_0127f390;
        if (!bVar5) break;
        pvVar14 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
        *(undefined4 *)(puVar15 + -6) = 0xf;
        pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar15 - 0x8c,pvVar14);
        if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar15 + -6) = 8;
          func_0x00e899f0();
          pUVar11 = extraout_r1_00;
        }
        uVar20 = CONCAT44(pUVar11,pUVar11->maxHeight);
        if (pUVar11->maxHeight == 0.0) {
          *(undefined4 *)(puVar15 + -6) = 9;
          uVar20 = func_0x00e899f0();
        }
        *(int *)(puVar15 + -0x25) = (int)((ulonglong)uVar20 >> 0x20);
        *(undefined4 *)(puVar15 + -6) = 10;
        bVar5 = UIControl::get_Visible((UIControl *)uVar20,(void *)0x0);
        if (bVar5) {
          if (*(int *)(*(int *)(puVar15 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar15 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar15 + -6) = 0xc;
          func_0x00e97d5c((int)puVar15 - 100,5);
          uVar10 = *(undefined4 *)((int)puVar15 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar15 + -0xc);
          *(undefined4 *)(puVar15 + -6) = 0xd;
          (*pcVar13)(uVar10);
        }
      }
      uVar10 = *(undefined4 *)(puVar15 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar15 - 0x84);
      uVar2 = *(undefined4 *)(puVar15 + -0x10);
      puVar16 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar15 - 0xec) = *(undefined4 *)((int)puVar15 - 0x8c);
      *(undefined4 *)(puVar15 + -0x1d) = uVar10;
      *(undefined4 *)((int)puVar15 - 0xe4) = uVar1;
      *(undefined4 *)(puVar15 + -0x1c) = uVar2;
      uVar10 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      iVar12 = func_0x00e91990(uVar10);
      if (iVar12 == 0) goto LAB_0027d21c;
      uVar10 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar10);
      uVar10 = *(undefined4 *)((int)puVar15 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar15 + -9);
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      (*pcVar13)(uVar10);
      *(undefined4 *)((int)puVar15 - 0x3c) = 0;
      pUVar9 = *(UIControl **)(*(int *)((int)puVar15 - 0x44) + 0x54);
      if (pUVar9 != (UIControl *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        iVar12 = UIControl::get_Id(pUVar9,(void *)0x0);
        if (-1 < iVar12) {
          if (*(int *)(*(int *)((int)puVar15 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar15 - 0x4c,5);
          uVar10 = *(undefined4 *)((int)puVar15 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar15 + -9);
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          (*pcVar13)(uVar10);
        }
      }
      pvVar14 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
      if (pvVar14 != (void *)0x0) {
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar15 - 0xfcU),pvVar14);
        uVar10 = *(undefined4 *)(puVar15 + -0x1f);
        uVar1 = *(undefined4 *)((int)puVar15 - 0xf4);
        uVar2 = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)((int)puVar15 - 0x9c) = *(undefined4 *)((int)puVar15 - 0xfcU);
        *(undefined4 *)(puVar15 + -0x13) = uVar10;
        *(undefined4 *)((int)puVar15 - 0x94) = uVar1;
        *(undefined4 *)(puVar15 + -0x12) = uVar2;
        while( true ) {
          pvVar14 = (void *)**(undefined4 **)(puVar15 + -0x24);
          *(undefined4 *)(puVar15 + -6) = 0x16;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar15 - 0x9c,pvVar14);
          puVar3 = PTR_DAT_0127f390;
          if (!bVar5) break;
          pvVar14 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
          *(undefined4 *)(puVar15 + -6) = 0x17;
          pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar15 - 0x9c,pvVar14);
          if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar15 + -6) = 0x10;
            func_0x00e899f0();
            pUVar11 = extraout_r1_01;
          }
          uVar20 = CONCAT44(pUVar11,pUVar11->maxWidth);
          if (pUVar11->maxWidth == 0.0) {
            *(undefined4 *)(puVar15 + -6) = 0x11;
            uVar20 = func_0x00e899f0();
          }
          *(int *)(puVar15 + -0x25) = (int)((ulonglong)uVar20 >> 0x20);
          *(undefined4 *)(puVar15 + -6) = 0x12;
          bVar5 = UIControl::get_Visible((UIControl *)uVar20,(void *)0x0);
          if (bVar5) {
            if (*(int *)(*(int *)(puVar15 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar15 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0x14;
            func_0x00e97d5c((int)puVar15 - 0x5c,5);
            uVar10 = *(undefined4 *)((int)puVar15 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar15 + -0xb);
            *(undefined4 *)(puVar15 + -6) = 0x15;
            (*pcVar13)(uVar10);
          }
        }
        uVar10 = *(undefined4 *)(puVar15 + -0x13);
        uVar1 = *(undefined4 *)((int)puVar15 - 0x94);
        uVar2 = *(undefined4 *)(puVar15 + -0x12);
        puVar16 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar15 - 0x10c) = *(undefined4 *)((int)puVar15 - 0x9c);
        *(undefined4 *)(puVar15 + -0x21) = uVar10;
        *(undefined4 *)((int)puVar15 - 0x104) = uVar1;
        *(undefined4 *)(puVar15 + -0x20) = uVar2;
        uVar10 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        iVar12 = func_0x00e91990(uVar10);
        if (iVar12 == 0) goto LAB_0027d21c;
        uVar10 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar10);
        uVar10 = *(undefined4 *)((int)puVar15 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar15 + -9);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        (*pcVar13)(uVar10);
        *(undefined4 *)(puVar15 + -7) = 0;
        pvVar14 = *(void **)(*(int *)((int)puVar15 - 0x44) + 0x3c);
        if (pvVar14 != (void *)0x0) {
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar15 - 0xac),pvVar14);
          while( true ) {
            pvVar14 = (void *)**(undefined4 **)(puVar15 + -0x24);
            *(undefined4 *)(puVar15 + -6) = 0x1d;
            bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar15 - 0xac,pvVar14);
            if (!bVar5) break;
            pvVar14 = (void *)**(undefined4 **)((int)puVar15 - 0x124);
            *(undefined4 *)(puVar15 + -6) = 0x1e;
            pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar15 - 0xac,pvVar14);
            if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar15 + -6) = 0x18;
              func_0x00e899f0();
              pUVar11 = extraout_r1_02;
            }
            pUVar9 = (UIControl *)pUVar11->stretchHeight;
            if (pUVar9 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar15 + -0x25) = pUVar11;
              *(undefined4 *)(puVar15 + -6) = 0x19;
              bVar5 = UIControl::get_Visible(pUVar9,(void *)0x0);
              if (bVar5) {
                if (*(int *)(*(int *)(puVar15 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar15 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar15 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar15 - 0x54,5);
                uVar10 = *(undefined4 *)((int)puVar15 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar15 + -10);
                *(undefined4 *)(puVar15 + -6) = 0x1c;
                (*pcVar13)(uVar10);
              }
            }
          }
          uVar10 = *(undefined4 *)(puVar15 + -0x15);
          uVar1 = *(undefined4 *)((int)puVar15 - 0xa4);
          uVar2 = *(undefined4 *)(puVar15 + -0x14);
          puVar16 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar15 - 0x11c) = *(undefined4 *)((int)puVar15 - 0xac);
          *(undefined4 *)(puVar15 + -0x23) = uVar10;
          *(undefined4 *)((int)puVar15 - 0x114) = uVar1;
          *(undefined4 *)(puVar15 + -0x22) = uVar2;
          uVar10 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar15 + -6) = 0xffffffff;
          iVar12 = func_0x00e91990(uVar10);
          if (iVar12 != 0) {
            uVar10 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar15 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar15 - 0x4c,0,uVar10);
            uVar10 = *(undefined4 *)((int)puVar15 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar15 + -9);
            *(undefined4 *)(puVar15 + -6) = 0xffffffff;
            (*pcVar13)(uVar10);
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
  *(undefined4 **)(puVar15 + -6) = puVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar15 + -0x26));
  *(undefined4 *)(puVar15 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
