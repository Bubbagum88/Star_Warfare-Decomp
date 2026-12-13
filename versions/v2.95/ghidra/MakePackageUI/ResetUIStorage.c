// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__ResetUIStorage (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e9204

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::ResetUIStorage(MakePackageUI *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UIImage *pUVar10;
  int iVar11;
  UIMove *__this_00;
  UIDragGrid *extraout_r0;
  char *pcVar12;
  int iVar13;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIControl *pUVar14;
  UIImage *__this_01;
  UIPanelX *__this_02;
  UnityEngine_GUILayoutEntry *pUVar15;
  int *piVar16;
  void *module;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UIDragGrid *pUVar17;
  int val;
  int extraout_r2;
  UnitUI *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar18;
  code *pcVar19;
  void *method_00;
  void *method_01;
  undefined8 *puVar20;
  UnitUI *pUVar21;
  char *pcVar22;
  undefined4 *puVar23;
  UIDragGrid *unaff_r6;
  UIDragGrid *pUVar24;
  undefined4 *****pppppuVar25;
  UIPanelX *unaff_r8;
  UIImage *unaff_r10;
  void *unaff_r11;
  void *pvVar26;
  void **ppvVar27;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 auVar29 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar30;
  undefined1 auStackY_b8 [8];
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  undefined4 *****pppppuStack_84;
  code *pcStack_80;
  void *apvStack_74 [4];
  UIImage *pUStack_64;
  void *pvStack_60;
  MakePackageUI *pMStack_5c;
  UnitUI *pUStack_58;
  UIDragGrid *pUStack_54;
  undefined4 ****ppppuStack_50;
  float fStack_4c;
  void *pvStack_28;
  undefined4 ***pppuStack_24;
  
  pUVar21 = (UnitUI *)&cRam0141e40c;
  if (cRam0141e40c == '\0') {
    uVar8 = func_0x00e8e7f8(0x3a8);
    *(undefined4 *)PTR_DAT_0127ef80 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a6);
    *(undefined4 *)PTR_DAT_0127ef7c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e40c = '\x01';
  }
  if (__this->swapStorage != (UISliderStorage *)0x0) {
    UISliderStorage::Clear(__this->swapStorage,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pUVar21 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pUVar21 != (UnitUI *)0x0) {
      if (pUVar21->vFrame < (Frame *)0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar21 = pUVar21[2].vModule;
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && unaff_r6 != (UIDragGrid *)0x0) {
        if ((uint)unaff_r6->m_Id < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar5 = PTR_DAT_0127ef80;
        puVar4 = PTR_DAT_0127ef7c;
        puVar3 = PTR_DAT_0127cb44;
        pUVar10 = unaff_r6->m_Selected;
        pvVar26 = (void *)0x0;
        pUVar24 = (UIDragGrid *)0x0;
        while( true ) {
          unaff_r10 = (UIImage *)&pvStack_28;
          iVar11 = *(int *)puVar3;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar3;
          }
          unaff_r11 = pvVar26;
          if ((int)(uint)*(byte *)(*(int *)(iVar11 + 0x50) + 0x74) <= (int)pUVar24) break;
          unaff_r8 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderStorage.UIDragPanel::_ctor(unaff_r8,(void *)0x0);
          unaff_r6 = (UIDragGrid *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIDragGrid::_ctor(unaff_r6,(void *)0x0);
          if (unaff_r8 != (UIPanelX *)0x0) {
            unaff_r8[1].klass = unaff_r6;
          }
          if (unaff_r8 == (UIPanelX *)0x0 || unaff_r6 == (UIDragGrid *)0x0) goto LAB_001ed4b0;
          UIControl::SetParent((UIControl *)unaff_r6,unaff_r8,(void *)0x0);
          if (unaff_r8[1].klass == (UIDragGrid *)0x0) goto LAB_001ed4b0;
          UIDragGrid::SetSelected(unaff_r8[1].klass,pUVar21,0,5,(void *)0x0);
          unaff_r6 = (UIDragGrid *)0x0;
          if (__this->swapStorage == (UISliderStorage *)0x0) goto LAB_001ed4b0;
          func_0x00e97d5c(unaff_r10,0x11);
          value = (float)(*(code *)*pppuStack_24)(pvStack_28,unaff_r8);
          unaff_r10 = (UIImage *)0x0;
          while( true ) {
            unaff_r6 = (UIDragGrid *)0x0;
            pUVar17 = unaff_r8[1].klass;
            if (8 < (int)unaff_r10) break;
            if (pUVar17 == (UIDragGrid *)0x0) goto LAB_001ed4b0;
            unaff_r6 = (UIDragGrid *)UIDragGrid::AddGrid(pUVar17,pUVar21,0,6,(void *)0x0);
            __this_00 = (UIMove *)0x0;
            if (unaff_r6 != (UIDragGrid *)0x0) {
              __this_00 = unaff_r6->m_Parent;
            }
            if (unaff_r6 == (UIDragGrid *)0x0 || __this_00 == (UIMove *)0x0) goto LAB_001ed4b0;
            UIMove::set_MinY(__this_00,value,(void *)0x41200000);
            if (unaff_r6->m_Parent == (UIMove *)0x0) goto LAB_001ed4b0;
            UIMove::set_MinX(unaff_r6->m_Parent,value,(void *)0x461c4000);
            if (unaff_r8[1].klass == (UIDragGrid *)0x0) goto LAB_001ed4b0;
            unaff_r6 = (UIDragGrid *)0x0;
            UIDragGrid::AddShadow(unaff_r8[1].klass,(int)unaff_r10,pUVar21,0,4,(void *)0x0);
            piVar16 = (int *)__this->m_storagePosition;
            pUVar17 = extraout_r0;
            if (piVar16 != (int *)0x0) {
              pUVar17 = unaff_r8[1].klass;
            }
            if ((piVar16 == (int *)0x0 || pUVar17 == (UIDragGrid *)0x0) ||
               (UIDragGrid::AddNum(pUVar17,(int)unaff_r10,(UnitUI *)pUVar10,1,
                                   (uint)*(byte *)((int)piVar16 +
                                                  (*(int *)(piVar16[2] + 8) * (int)unaff_r11 + 1) *
                                                  *(int *)(*piVar16 + 0x80) + 0x10),(void *)0x0),
               __this->m_storagePosition == 0)) goto LAB_001ed4b0;
            SetStorageNum(__this,(int)unaff_r11,val,method_00);
            piVar16 = (int *)__this->m_storagePosition;
            if (piVar16 == (int *)0x0) goto LAB_001ed4b0;
            SetStorageTexture(__this,(int)unaff_r11,
                              (uint)*(byte *)((int)piVar16 +
                                             *(int *)(*piVar16 + 0x80) * (int)unaff_r11 *
                                             *(int *)(piVar16[2] + 8) + 0x10),method_01);
            unaff_r11 = (void *)((int)unaff_r11 + 1);
            unaff_r10 = (UIImage *)((int)&unaff_r10->klass + 1);
          }
          if (pUVar17 == (UIDragGrid *)0x0) goto LAB_001ed4b0;
          func_0x00e97d5c(&pvStack_28,0xe);
          (*(code *)*pppuStack_24)(pvStack_28);
          func_0x00e97d5c(&pvStack_28,0xe,unaff_r8);
          (*(code *)*pppuStack_24)(pvStack_28);
          pvVar26 = (void *)((int)pvVar26 + 9);
          pUVar24 = (UIDragGrid *)((int)&pUVar24->klass + 1);
        }
        unaff_r6 = pUVar24;
        if (__this->swapStorage != (UISliderStorage *)0x0) {
          func_0x00e97d5c(&pvStack_28,6);
          (*(code *)*pppuStack_24)(pvStack_28);
          return;
        }
      }
    }
  }
LAB_001ed4b0:
  func_0x00e899f0();
  fStack_4c = 2.83137e-39;
  pcVar22 = &cRam0141e404;
  pUStack_64 = unaff_r10;
  pvStack_60 = unaff_r11;
  pMStack_5c = __this;
  pUStack_58 = pUVar21;
  pUStack_54 = unaff_r6;
  ppppuStack_50 = apvStack_74 + 0x1b;
  if (cRam0141e404 == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e404 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pcVar22 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pcVar22 != (char *)0x0) {
    if (*(uint *)(pcVar22 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = *(UIDragGrid **)(pcVar22 + 0x40);
    pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    unaff_r11 = (void *)0x0;
    UIImage::_ctor(pUVar10,(void *)0x0);
    pcVar22 = (char *)0x0;
    if (pUVar10 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar10,(UnitUI *)unaff_r6,0,(int)module,(void *)0x0);
      UVar28 = UIImage::GetObjectRect((UIImage *)apvStack_74,pUVar10);
      UIImage::set_Rect(pUVar10,UVar28,apvStack_74[0]);
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pUVar24 = (UIDragGrid *)((ulonglong)uVar30 >> 0x20);
  iVar11 = (int)uVar30;
  pcStack_80 = SetPackageTexture + 1;
  pppppuStack_84 = &ppppuStack_50;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar26 = module;
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar26 = pRVar9->vUI;
  }
  pvVar18 = module;
  if (pRVar9 == (Res2DManager *)0x0 || pvVar26 == (void *)0x0) {
LAB_001ed5d2:
    do {
      pUVar17 = (UIDragGrid *)func_0x00e899f0();
      pUVar21 = extraout_r2_00;
LAB_001ed5d6:
      UIDragGrid::SetGridTexture(pUVar17,(int)pUVar24,pUVar21,1,extraout_r2 + -0x52,(void *)0x0);
      pcVar12 = *(char **)(iVar11 + 0x24);
    } while (pcVar12 == (char *)0x0);
LAB_001ed5ee:
    pppppuVar25 = &pppppuStack_84;
    ppvVar27 = (void **)auStackY_b8;
    unaff_r8 = (UIPanelX *)0x3f400000;
    if (*(int *)(pcVar12 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_b0,0x1f,*(int *)(pcVar12 + 0x3c),0);
      iVar13 = (*(code *)*puStackY_ac)(uStackY_b0,pUVar24);
      iVar11 = extraout_r2_01;
      if (iVar13 != 0) {
        iVar11 = *(int *)(pcVar12 + 0x3c);
      }
      if (iVar13 != 0 && iVar11 != 0) {
        unaff_r10 = *(UIImage **)(iVar13 + 0xc);
        func_0x00e97d5c(&uStackY_b0,0x1f);
        iVar11 = (*(code *)*puStackY_ac)(uStackY_b0,pUVar24);
        UVar28.m_YMin = (float)extraout_var._0_4_;
        UVar28.m_Width = (float)extraout_var._4_4_;
        UVar28.m_Height = (float)extraout_var._8_4_;
        UVar28.m_XMin = extraout_s0;
        if ((iVar11 != 0) &&
           (UnityEngine.Rect::get_width(UVar28,(void *)(iVar11 + 0x1c)), pvVar18 = extraout_r0_00,
           *(int *)(pcVar12 + 0x3c) != 0)) {
          func_0x00e97d5c(&uStackY_b0,0x1f);
          iVar11 = (*(code *)*puStackY_ac)(uStackY_b0,pUVar24);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0_00;
          if (iVar11 != 0) {
            unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
            pvVar18 = (void *)0x0;
            unaff_d8 = 0x3f4000003f400000;
            UnityEngine.Rect::get_height(__this_03,(void *)(iVar11 + 0x1c));
            auVar29._0_8_ =
                 (UnityEngine_Vector2)FloatVectorMult(unaff_d10,0x3f4000003f400000,2,0x20);
            auVar29._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f4000003f400000,2,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar29._0_8_,(float)auVar29._8_8_,(float)((ulonglong)auVar29._8_8_ >> 0x20),
                       auStackY_b8);
            if (unaff_r10 != (UIImage *)0x0) {
              UIImage::SetSize(unaff_r10,auVar29._0_8_,(void *)0x0);
              return;
            }
          }
        }
      }
    }
    pcVar19 = (code *)0x27cae7;
    uVar30 = func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar26 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar17 = *(UIDragGrid **)(iVar11 + 0x24);
    if (0 < extraout_r2) {
      if (pUVar17 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
      pUVar21 = *(UnitUI **)((int)pvVar26 + 0x60);
      if (0x51 < extraout_r2) goto LAB_001ed5d6;
      UIDragGrid::SetGridTexture(pUVar17,(int)pUVar24,pUVar21,0,extraout_r2 + -1,(void *)0x0);
      pcVar12 = *(char **)(iVar11 + 0x24);
      if (pcVar12 == (char *)0x0) {
        pUVar17 = (UIDragGrid *)func_0x00e899f0();
        goto LAB_001ed5ba;
      }
      goto LAB_001ed5ee;
    }
LAB_001ed5ba:
    uVar30 = CONCAT44(pUVar24,pUVar17);
    if (pUVar17 == (UIDragGrid *)0x0) goto LAB_001ed5d2;
    ppvVar27 = apvStack_74 + -2;
    pcVar12 = pcVar22;
    pUVar24 = unaff_r6;
    pppppuVar25 = pppppuStack_84;
    pcVar19 = pcStack_80;
  }
  pvVar26 = (void *)((ulonglong)uVar30 >> 0x20);
  pUVar10 = (UIImage *)uVar30;
  ppvVar27[-1] = pcVar19;
  ppvVar27[-2] = pppppuVar25;
  ppvVar27[-3] = pcVar12;
  ppvVar27[-4] = pvVar18;
  ppvVar27[-5] = unaff_r11;
  ppvVar27[-6] = unaff_r10;
  if (pUVar10[1].klass != (void *)0x0) {
    func_0x00e97d5c(ppvVar27 + -8,0x1f);
    iVar11 = (**(code **)ppvVar27[-7])(ppvVar27[-8],pvVar26);
    pUVar14 = (UIControl *)0x0;
    if (iVar11 != 0) {
      pUVar14 = *(UIControl **)(iVar11 + 0xc);
    }
    if ((iVar11 != 0 && pUVar14 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar14,false,(void *)0x0), pUVar10[1].klass != (void *)0x0)) {
      func_0x00e97d5c(ppvVar27 + -8,0x1f);
      iVar11 = (**(code **)ppvVar27[-7])(ppvVar27[-8],pvVar26);
      __this_01 = (UIImage *)0x0;
      if (iVar11 != 0) {
        __this_01 = *(UIImage **)(iVar11 + 0xc);
      }
      if ((iVar11 != 0 && __this_01 != (UIImage *)0x0) &&
         (UIImage::Free(__this_01,(void *)0x0), pUVar10[1].klass != (void *)0x0)) {
        func_0x00e97d5c(ppvVar27 + -8,0x1f);
        iVar11 = (**(code **)ppvVar27[-7])(ppvVar27[-8],pvVar26);
        pvVar18 = extraout_r2_02;
        if (iVar11 != 0) {
          pvVar18 = pUVar10[1].klass;
        }
        if (iVar11 != 0 && pvVar18 != (void *)0x0) {
          pUVar10 = *(UIImage **)(iVar11 + 0xc);
          func_0x00e97d5c(ppvVar27 + -8,0x1f);
          uVar30 = (**(code **)ppvVar27[-7])(ppvVar27[-8],pvVar26);
          pvVar18 = (void *)((ulonglong)uVar30 >> 0x20);
          iVar11 = (int)uVar30;
          if (iVar11 != 0) {
            pvVar18 = *(void **)(iVar11 + 0x14);
          }
          if (iVar11 != 0 && pvVar18 != (void *)0x0) {
            unaff_r11 = (void *)0x0;
            UVar28 = UIImage::get_Rect((UIImage *)(ppvVar27 + -0xc),pvVar18);
            if (pUVar10 != (UIImage *)0x0) {
              ppvVar27[-0xe] = ppvVar27[-9];
              ppvVar27[-0xd] = (void *)0x0;
              UIImage::set_Rect(pUVar10,UVar28,ppvVar27[-0xc]);
              return;
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  ppvVar27[-0xf] = (void *)0x27cbb3;
  ppvVar27[-0x10] = ppvVar27 + -2;
  ppvVar27[-0x11] = pUVar24;
  ppvVar27[-0x12] = pUVar10;
  ppvVar27[-0x13] = pvVar26;
  ppvVar27[-0x14] = unaff_r11;
  ppvVar27[-0x15] = unaff_r10;
  ppvVar27[-0x16] = unaff_r8;
  puVar20 = (undefined8 *)((uint)(ppvVar27 + -0x26) & 0xfffffff0);
  *puVar20 = unaff_d8;
  puVar20[1] = unaff_d9;
  puVar20[2] = unaff_d10;
  puVar20[3] = unaff_d11;
  puVar20[4] = unaff_d12;
  puVar20[5] = unaff_d13;
  puVar20[6] = unaff_d14;
  puVar20[7] = unaff_d15;
  *(undefined4 *)((int)puVar20 - 0x44) = uVar8;
  cVar6 = cRam0141ee58;
  *(undefined **)((int)puVar20 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -3) = &UNK_0125bb88;
  *(void ***)((int)puVar20 - 0x14) = ppvVar27 + -0x10;
  *(undefined8 **)((int)puVar20 - 0xc) = puVar20 + -0x28;
  *(undefined **)(puVar20 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar20 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar8;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar8;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar8;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar8;
    cRam0141ee58 = '\x01';
  }
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar23 = (undefined4 *)((int)puVar20 - 0x7c);
  *(undefined4 *)((int)puVar20 - 0x8c) = 0;
  *(undefined4 *)(puVar20 + -0x11) = uVar8;
  *(undefined4 *)((int)puVar20 - 0x84) = uVar1;
  *(undefined4 *)(puVar20 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar20 - 0x9c) = 0;
  *(undefined4 *)(puVar20 + -0x13) = uVar8;
  *(undefined4 *)((int)puVar20 - 0x94) = uVar1;
  *(undefined4 *)(puVar20 + -0x12) = uVar2;
  *puVar23 = 0;
  *(undefined4 *)(puVar20 + -0xf) = uVar8;
  *(undefined4 *)((int)puVar20 - 0x74) = uVar1;
  *(undefined4 *)(puVar20 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar20 - 0xac) = 0;
  *(undefined4 *)(puVar20 + -0x15) = uVar8;
  *(undefined4 *)((int)puVar20 - 0xa4) = uVar1;
  *(undefined4 *)(puVar20 + -0x14) = uVar2;
  __this_02 = *(UIPanelX **)((int)puVar20 - 0x44);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_02,(void *)0x0);
  pUVar14 = *(UIControl **)((int)puVar20 - 0x44);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  bVar7 = UIControl::get_Visible(pUVar14,(void *)0x0);
  if (!bVar7) goto LAB_0027d1ee;
  pvVar26 = *(void **)(*(int *)((int)puVar20 - 0x44) + 0x3c);
  if (pvVar26 != (void *)0x0) {
    *(undefined **)((int)puVar20 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar20 - 0xbcU),pvVar26);
    uVar8 = *(undefined4 *)(puVar20 + -0x17);
    uVar1 = *(undefined4 *)((int)puVar20 - 0xb4);
    uVar2 = *(undefined4 *)(puVar20 + -0x16);
    *puVar23 = *(undefined4 *)((int)puVar20 - 0xbcU);
    *(undefined4 *)(puVar20 + -0xf) = uVar8;
    *(undefined4 *)((int)puVar20 - 0x74) = uVar1;
    *(undefined4 *)(puVar20 + -0xe) = uVar2;
    *(undefined **)(puVar20 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar20 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar26 = (void *)**(undefined4 **)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -6) = 6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar20 - 0x7c,pvVar26);
      if (!bVar7) break;
      pvVar26 = (void *)**(undefined4 **)((int)puVar20 - 0x124);
      *(undefined4 *)(puVar20 + -6) = 7;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar20 - 0x7c,pvVar26);
      if (pUVar15 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 1;
        func_0x00e899f0();
        pUVar15 = extraout_r1;
      }
      pUVar14 = (UIControl *)pUVar15->minHeight;
      if (pUVar14 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar20 + -0x25) = pUVar15;
        *(undefined4 *)(puVar20 + -6) = 2;
        bVar7 = UIControl::get_Visible(pUVar14,(void *)0x0);
        if (bVar7) {
          if (*(int *)(*(int *)(puVar20 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar20 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar20 + -6) = 4;
          func_0x00e97d5c((int)puVar20 - 0x6c,5);
          uVar8 = *(undefined4 *)((int)puVar20 - 0x6c);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0xd);
          *(undefined4 *)(puVar20 + -6) = 5;
          (*pcVar19)(uVar8);
        }
      }
    }
    *(undefined4 *)(puVar20 + -0x26) = 0;
    uVar8 = *(undefined4 *)(puVar20 + -0xf);
    uVar1 = *(undefined4 *)((int)puVar20 - 0x74);
    uVar2 = *(undefined4 *)(puVar20 + -0xe);
    puVar23 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar20 - 0xcc) = *(undefined4 *)((int)puVar20 - 0x7c);
    *(undefined4 *)(puVar20 + -0x19) = uVar8;
    *(undefined4 *)((int)puVar20 - 0xc4) = uVar1;
    *(undefined4 *)(puVar20 + -0x18) = uVar2;
    uVar8 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    iVar11 = func_0x00e91990(uVar8);
    if (iVar11 == 0) goto LAB_0027d21c;
    uVar8 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar20 - 0x4c,0,uVar8);
    uVar8 = *(undefined4 *)((int)puVar20 - 0x4c);
    pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    (*pcVar19)(uVar8);
    *(undefined4 *)(puVar20 + -8) = 0;
    pvVar26 = *(void **)(*(int *)((int)puVar20 - 0x44) + 0x3c);
    if (pvVar26 != (void *)0x0) {
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar20 - 0xdcU),pvVar26);
      uVar8 = *(undefined4 *)(puVar20 + -0x1b);
      uVar1 = *(undefined4 *)((int)puVar20 - 0xd4);
      uVar2 = *(undefined4 *)(puVar20 + -0x1a);
      *(undefined4 *)((int)puVar20 - 0x8c) = *(undefined4 *)((int)puVar20 - 0xdcU);
      *(undefined4 *)(puVar20 + -0x11) = uVar8;
      *(undefined4 *)((int)puVar20 - 0x84) = uVar1;
      *(undefined4 *)(puVar20 + -0x10) = uVar2;
      while( true ) {
        pvVar26 = (void *)**(undefined4 **)(puVar20 + -0x24);
        *(undefined4 *)(puVar20 + -6) = 0xe;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar20 - 0x8c,pvVar26);
        puVar3 = PTR_DAT_0127f390;
        if (!bVar7) break;
        pvVar26 = (void *)**(undefined4 **)((int)puVar20 - 0x124);
        *(undefined4 *)(puVar20 + -6) = 0xf;
        pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((int)puVar20 - 0x8c,pvVar26);
        if (pUVar15 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar20 + -6) = 8;
          func_0x00e899f0();
          pUVar15 = extraout_r1_00;
        }
        uVar30 = CONCAT44(pUVar15,pUVar15->maxHeight);
        if (pUVar15->maxHeight == 0.0) {
          *(undefined4 *)(puVar20 + -6) = 9;
          uVar30 = func_0x00e899f0();
        }
        *(int *)(puVar20 + -0x25) = (int)((ulonglong)uVar30 >> 0x20);
        *(undefined4 *)(puVar20 + -6) = 10;
        bVar7 = UIControl::get_Visible((UIControl *)uVar30,(void *)0x0);
        if (bVar7) {
          if (*(int *)(*(int *)(puVar20 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar20 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar20 + -6) = 0xc;
          func_0x00e97d5c((int)puVar20 - 100,5);
          uVar8 = *(undefined4 *)((int)puVar20 - 100);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0xc);
          *(undefined4 *)(puVar20 + -6) = 0xd;
          (*pcVar19)(uVar8);
        }
      }
      uVar8 = *(undefined4 *)(puVar20 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar20 - 0x84);
      uVar2 = *(undefined4 *)(puVar20 + -0x10);
      puVar23 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar20 - 0xec) = *(undefined4 *)((int)puVar20 - 0x8c);
      *(undefined4 *)(puVar20 + -0x1d) = uVar8;
      *(undefined4 *)((int)puVar20 - 0xe4) = uVar1;
      *(undefined4 *)(puVar20 + -0x1c) = uVar2;
      uVar8 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      iVar11 = func_0x00e91990(uVar8);
      if (iVar11 == 0) goto LAB_0027d21c;
      uVar8 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar20 - 0x4c,0,uVar8);
      uVar8 = *(undefined4 *)((int)puVar20 - 0x4c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      (*pcVar19)(uVar8);
      *(undefined4 *)((int)puVar20 - 0x3c) = 0;
      pUVar14 = *(UIControl **)(*(int *)((int)puVar20 - 0x44) + 0x54);
      if (pUVar14 != (UIControl *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 0xffffffff;
        iVar11 = UIControl::get_Id(pUVar14,(void *)0x0);
        if (-1 < iVar11) {
          if (*(int *)(*(int *)((int)puVar20 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar20 - 0x4c,5);
          uVar8 = *(undefined4 *)((int)puVar20 - 0x4c);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          (*pcVar19)(uVar8);
        }
      }
      pvVar26 = *(void **)(*(int *)((int)puVar20 - 0x44) + 0x3c);
      if (pvVar26 != (void *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar20 - 0xfcU),pvVar26);
        uVar8 = *(undefined4 *)(puVar20 + -0x1f);
        uVar1 = *(undefined4 *)((int)puVar20 - 0xf4);
        uVar2 = *(undefined4 *)(puVar20 + -0x1e);
        *(undefined4 *)((int)puVar20 - 0x9c) = *(undefined4 *)((int)puVar20 - 0xfcU);
        *(undefined4 *)(puVar20 + -0x13) = uVar8;
        *(undefined4 *)((int)puVar20 - 0x94) = uVar1;
        *(undefined4 *)(puVar20 + -0x12) = uVar2;
        while( true ) {
          pvVar26 = (void *)**(undefined4 **)(puVar20 + -0x24);
          *(undefined4 *)(puVar20 + -6) = 0x16;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar20 - 0x9c,pvVar26);
          puVar3 = PTR_DAT_0127f390;
          if (!bVar7) break;
          pvVar26 = (void *)**(undefined4 **)((int)puVar20 - 0x124);
          *(undefined4 *)(puVar20 + -6) = 0x17;
          pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar20 - 0x9c,pvVar26);
          if (pUVar15 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar20 + -6) = 0x10;
            func_0x00e899f0();
            pUVar15 = extraout_r1_01;
          }
          uVar30 = CONCAT44(pUVar15,pUVar15->maxWidth);
          if (pUVar15->maxWidth == 0.0) {
            *(undefined4 *)(puVar20 + -6) = 0x11;
            uVar30 = func_0x00e899f0();
          }
          *(int *)(puVar20 + -0x25) = (int)((ulonglong)uVar30 >> 0x20);
          *(undefined4 *)(puVar20 + -6) = 0x12;
          bVar7 = UIControl::get_Visible((UIControl *)uVar30,(void *)0x0);
          if (bVar7) {
            if (*(int *)(*(int *)(puVar20 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar20 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar20 + -6) = 0x14;
            func_0x00e97d5c((int)puVar20 - 0x5c,5);
            uVar8 = *(undefined4 *)((int)puVar20 - 0x5c);
            pcVar19 = (code *)**(undefined4 **)(puVar20 + -0xb);
            *(undefined4 *)(puVar20 + -6) = 0x15;
            (*pcVar19)(uVar8);
          }
        }
        uVar8 = *(undefined4 *)(puVar20 + -0x13);
        uVar1 = *(undefined4 *)((int)puVar20 - 0x94);
        uVar2 = *(undefined4 *)(puVar20 + -0x12);
        puVar23 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar20 - 0x10c) = *(undefined4 *)((int)puVar20 - 0x9c);
        *(undefined4 *)(puVar20 + -0x21) = uVar8;
        *(undefined4 *)((int)puVar20 - 0x104) = uVar1;
        *(undefined4 *)(puVar20 + -0x20) = uVar2;
        uVar8 = *(undefined4 *)puVar3;
        *(undefined4 *)(puVar20 + -6) = 0xffffffff;
        iVar11 = func_0x00e91990(uVar8);
        if (iVar11 == 0) goto LAB_0027d21c;
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar20 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar20 - 0x4c,0,uVar8);
        uVar8 = *(undefined4 *)((int)puVar20 - 0x4c);
        pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
        *(undefined4 *)(puVar20 + -6) = 0xffffffff;
        (*pcVar19)(uVar8);
        *(undefined4 *)(puVar20 + -7) = 0;
        pvVar26 = *(void **)(*(int *)((int)puVar20 - 0x44) + 0x3c);
        if (pvVar26 != (void *)0x0) {
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar20 - 0xac),pvVar26);
          while( true ) {
            pvVar26 = (void *)**(undefined4 **)(puVar20 + -0x24);
            *(undefined4 *)(puVar20 + -6) = 0x1d;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar20 - 0xac,pvVar26);
            if (!bVar7) break;
            pvVar26 = (void *)**(undefined4 **)((int)puVar20 - 0x124);
            *(undefined4 *)(puVar20 + -6) = 0x1e;
            pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((int)puVar20 - 0xac,pvVar26);
            if (pUVar15 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar20 + -6) = 0x18;
              func_0x00e899f0();
              pUVar15 = extraout_r1_02;
            }
            pUVar14 = (UIControl *)pUVar15->stretchHeight;
            if (pUVar14 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar20 + -0x25) = pUVar15;
              *(undefined4 *)(puVar20 + -6) = 0x19;
              bVar7 = UIControl::get_Visible(pUVar14,(void *)0x0);
              if (bVar7) {
                if (*(int *)(*(int *)(puVar20 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar20 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar20 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar20 - 0x54,5);
                uVar8 = *(undefined4 *)((int)puVar20 - 0x54);
                pcVar19 = (code *)**(undefined4 **)(puVar20 + -10);
                *(undefined4 *)(puVar20 + -6) = 0x1c;
                (*pcVar19)(uVar8);
              }
            }
          }
          uVar8 = *(undefined4 *)(puVar20 + -0x15);
          uVar1 = *(undefined4 *)((int)puVar20 - 0xa4);
          uVar2 = *(undefined4 *)(puVar20 + -0x14);
          puVar23 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar20 - 0x11c) = *(undefined4 *)((int)puVar20 - 0xac);
          *(undefined4 *)(puVar20 + -0x23) = uVar8;
          *(undefined4 *)((int)puVar20 - 0x114) = uVar1;
          *(undefined4 *)(puVar20 + -0x22) = uVar2;
          uVar8 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          iVar11 = func_0x00e91990(uVar8);
          if (iVar11 != 0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar20 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar20 - 0x4c,0,uVar8);
            uVar8 = *(undefined4 *)((int)puVar20 - 0x4c);
            pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
            *(undefined4 *)(puVar20 + -6) = 0xffffffff;
            (*pcVar19)(uVar8);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar20 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar20 + -6) = puVar23;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar20 + -0x26));
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
