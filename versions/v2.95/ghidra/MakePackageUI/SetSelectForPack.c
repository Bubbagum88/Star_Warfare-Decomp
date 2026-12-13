// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetSelectForPack (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1eb394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetSelectForPack(MakePackageUI *__this,int id,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 point;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  System_Collections_ArrayList *__this_00;
  int iVar6;
  UISliderStorage *pUVar7;
  float fVar8;
  UIControl *pUVar9;
  UIDragGrid *pUVar10;
  void *pvVar11;
  undefined4 uVar12;
  UserState *pUVar13;
  int iVar14;
  UIStateManager *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UserState *extraout_r0_01;
  undefined4 extraout_r0_02;
  UserState *extraout_r0_03;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UserState *extraout_r0_09;
  undefined4 extraout_r0_10;
  int *piVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  char cVar18;
  UIMarquee_UINumIcon *__this_02;
  UserState *pUVar19;
  int iVar20;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar21;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int extraout_r2_02;
  void *method_01;
  int val;
  int val_00;
  UserState *extraout_r2_03;
  void *method_02;
  void *pvVar22;
  int iVar23;
  int *extraout_r2_04;
  int extraout_r2_05;
  int *extraout_r2_06;
  UserState *extraout_r3;
  void *method_03;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_04;
  void *method_05;
  void *method_06;
  void *pvVar24;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar25;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar26;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  UserState *unaff_r4;
  undefined8 *puVar27;
  UserState *unaff_r5;
  UIImage *__this_03;
  UserState *pUVar28;
  undefined4 unaff_r6;
  UserState *pUVar29;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UserState *storageIndex;
  undefined4 unaff_r11;
  UserState *extraout_r12;
  void **ppvVar30;
  undefined4 unaff_lr;
  UnityEngine_Vector2 UVar31;
  UnityEngine_Rect UVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_01 [12];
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
  float extraout_s4;
  float left;
  float extraout_s4_00;
  float extraout_s5;
  float top;
  float extraout_s5_00;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar35;
  undefined8 uVar36;
  
  uVar36 = CONCAT44(id,__this);
code_r0x001ef394:
  do {
    iVar14 = (int)((ulonglong)uVar36 >> 0x20);
    __this_03 = (UIImage *)uVar36;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(UserState **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(UserState **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    pUVar7 = (UISliderStorage *)(__this_03->m_ClipRect).m_YMin;
    if (pUVar7 != (UISliderStorage *)0x0) {
      UISliderStorage::ClearSelected(pUVar7,(void *)0x0);
      fVar8 = (__this_03->m_ClipRect).m_XMin;
      pUVar9 = (UIControl *)0x0;
      if (fVar8 != 0.0) {
        pUVar9 = *(UIControl **)((int)fVar8 + 0x54);
      }
      if (fVar8 != 0.0 && pUVar9 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar9,true,(void *)0x0);
        fVar8 = (__this_03->m_ClipRect).m_XMin;
        pUVar9 = (UIControl *)0x0;
        if (fVar8 != 0.0) {
          pUVar9 = *(UIControl **)((int)fVar8 + 0x54);
        }
        if (fVar8 != 0.0 && pUVar9 != (UIControl *)0x0) {
          UIControl::set_Id(pUVar9,iVar14,(void *)0x0);
          pUVar10 = (UIDragGrid *)(__this_03->m_ClipRect).m_XMin;
          if (pUVar10 != (UIDragGrid *)0x0) {
            __this_03 = pUVar10->m_Selected;
            pvVar11 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
            if (pvVar11 != (void *)0x0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x20),0x1f);
              uVar36 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                                 (*(undefined4 *)((int)register0x00000054 + -0x20),iVar14);
              pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
              iVar6 = (int)uVar36;
              if (iVar6 != 0) {
                pvVar11 = *(void **)(iVar6 + 0x14);
              }
              if (iVar6 != 0 && pvVar11 != (void *)0x0) {
                unaff_r11 = 0;
                UVar32 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x30),pvVar11);
                if (__this_03 != (UIImage *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x24);
                  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
                  UIImage::set_Rect(__this_03,UVar32,*(void **)((int)register0x00000054 + -0x30));
                  return;
                }
              }
            }
          }
        }
      }
    }
    uVar36 = func_0x00e899f0();
    unaff_r4 = (UserState *)((ulonglong)uVar36 >> 0x20);
    unaff_r5 = (UserState *)uVar36;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x1ef42f;
    *(undefined4 **)((int)register0x00000054 + -0x40) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r6;
    *(UIImage **)((int)register0x00000054 + -0x48) = __this_03;
    *(int *)((int)register0x00000054 + -0x4c) = iVar14;
    unaff_r7 = (int *)((int)register0x00000054 + -0x40);
    *(undefined4 *)((int)register0x00000054 + -0x50) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x54) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x58) = unaff_r8;
    puVar27 = (undefined8 *)((uint)((int)register0x00000054 + -0x80) & 0xfffffff0);
    *puVar27 = unaff_d8;
    puVar27[1] = unaff_d9;
    puVar27[2] = unaff_d10;
    puVar27[3] = unaff_d11;
    puVar27[4] = unaff_d12;
    pvVar11 = extraout_r2;
    auVar34 = extraout_var;
    if (cRam0141e41c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      uVar12 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
      cRam0141e41c = '\x01';
      pvVar11 = extraout_r2_00;
      auVar34 = extraout_var_00;
    }
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar27 - 0x1c) = 0;
    pUVar29 = (UserState *)(puVar27 + -3);
    *(undefined4 *)((int)puVar27 - 0x34) = 0;
    pUVar19 = (UserState *)(puVar27 + -6);
    *(undefined4 *)(puVar27 + -4) = 0;
    pUVar28 = (UserState *)(puVar27 + -0xb);
    *(undefined4 *)(puVar27 + -7) = 0;
    pUVar29->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x14) = uVar12;
    *(undefined4 *)(puVar27 + -2) = uVar2;
    *(undefined4 *)((int)puVar27 - 0xc) = uVar3;
    *(undefined4 *)(puVar27 + -9) = 0;
    *(undefined4 *)((int)puVar27 - 0x44) = uVar12;
    *(undefined4 *)(puVar27 + -8) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x3c) = uVar3;
    *(undefined4 *)(puVar27 + -0xd) = 0;
    *(undefined4 *)((int)puVar27 - 100) = uVar12;
    *(undefined4 *)(puVar27 + -0xc) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x5c) = uVar3;
    *(undefined4 *)(puVar27 + -0xf) = 0;
    *(undefined4 *)((int)puVar27 - 0x74) = uVar12;
    *(undefined4 *)(puVar27 + -0xe) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x6c) = uVar3;
    *(undefined4 *)(puVar27 + -0x11) = 0;
    *(undefined4 *)((int)puVar27 - 0x84) = uVar12;
    *(undefined4 *)(puVar27 + -0x10) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x7c) = uVar3;
    pUVar19->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x2c) = uVar12;
    *(undefined4 *)(puVar27 + -5) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x24) = uVar3;
    pUVar28->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x54) = uVar12;
    *(undefined4 *)(puVar27 + -10) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x4c) = uVar3;
    *(undefined4 *)(puVar27 + -0x13) = 0;
    *(undefined4 *)((int)puVar27 - 0x94) = uVar12;
    *(undefined4 *)(puVar27 + -0x12) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x8c) = uVar3;
    puVar4 = PTR_DAT_0127e7f0;
    if (unaff_r4 == unaff_r5->advertVersion) {
      __this_01 = unaff_r5->version;
      if (__this_01 != (UIStateManager *)0x0) {
code_r0x001ef574:
        *(undefined4 *)(puVar27 + -0x34) = 1;
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        iVar14 = 3;
        goto code_r0x001ef57e;
      }
      goto LAB_001f06aa;
    }
    pUVar13 = unaff_r5->avatar;
    uVar36 = CONCAT44(extraout_r3,extraout_r3);
    auVar33._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x38);
    auVar33._4_12_ = auVar34;
    if (unaff_r4 == pUVar13) {
      switch(extraout_r2) {
      case (void *)0x0:
        pvVar24 = unaff_r5->cash;
        pUVar28 = (UserState *)0x0;
        if (pvVar24 == (void *)0x0) goto LAB_001f06aa;
        uVar36 = FPToFixed(uVar36,0,0,3,0x20);
        unaff_r4 = (UserState *)uVar36;
        if (*(UserState **)((int)pvVar24 + 0xc) <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r2_01;
          pUVar29 = unaff_r5;
        }
        SetCursorTexture((MakePackageUI *)unaff_r5,*(int *)((int)pvVar24 + (int)unaff_r4 * 4 + 0x10)
                         ,pvVar11);
        pUVar28 = unaff_r5;
        if (unaff_r5->itemList == (UIControl *)0x0) goto LAB_001f06aa;
        UIControl::set_Visible(unaff_r5->itemList,false,(void *)0x0);
        break;
      case (void *)0x1:
        pUVar29 = unaff_r5;
        if (pUVar13 != (UserState *)0x0) {
          pvVar11 = UIDragGrid::GetElements((UIDragGrid *)pUVar13,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            uVar36 = FPToFixed(uVar36,0,0,3,0x20);
            unaff_r4 = unaff_r5->itemList;
            func_0x00e97d5c(puVar27 + -1,0x1f);
            uVar35 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                               (*(undefined4 *)(puVar27 + -1),(UserState *)uVar36);
            pvVar11 = (void *)((ulonglong)uVar35 >> 0x20);
            iVar14 = (int)uVar35;
            if (iVar14 != 0) {
              pvVar11 = *(void **)(iVar14 + 0xc);
            }
            pUVar28 = (UserState *)uVar36;
            if (iVar14 != 0 && pvVar11 != (void *)0x0) {
              pUVar28 = (UserState *)0x0;
              UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1b),pvVar11);
              if (unaff_r4 != (UserState *)0x0) {
                pvVar11 = *(void **)(puVar27 + -0x1b);
                *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0xcc);
                *(undefined4 *)((int)puVar27 - 0x19c) = 0;
                UIImage::set_Rect((UIImage *)unaff_r4,UVar32,pvVar11);
                pUVar9 = unaff_r5->itemList;
                if (pUVar9 != (UIControl *)0x0) {
code_r0x001eff16:
                  UIControl::set_Visible(pUVar9,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
        goto LAB_001f06aa;
      case (void *)0x2:
        pvVar11 = unaff_r5->itemList;
        if (pvVar11 != (void *)0x0) {
code_r0x001eff2a:
          *(undefined1 *)((int)pvVar11 + 0x20) = 0;
          return;
        }
        goto LAB_001f06aa;
      case (void *)0x3:
        pUVar29 = unaff_r5->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        uVar35 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
        uVar36 = FPToFixed(uVar36,0,0,3,0x20);
        unaff_r4 = (UserState *)uVar35;
        pUVar28 = (UserState *)uVar36;
        pUVar19 = pUVar29;
        if (pUVar29->serverVersion <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          if (unaff_r5->cash == (UserState *)0x0) goto LAB_001f06aa;
          pUVar19 = unaff_r5->cash;
        }
        pUVar13 = pUVar19->serverVersion;
        pvVar11 = (&pUVar29->advertVersion)[(int)pUVar28];
        if (pUVar13 <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar13 = pUVar19->serverVersion;
        }
        if (pUVar13 <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar19->advertVersion)[(int)pUVar28] = (&pUVar19->advertVersion)[(int)unaff_r4];
        pUVar29 = unaff_r5->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        if (pUVar29->serverVersion <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar29->advertVersion)[(int)unaff_r4] = (void *)((uint)pvVar11 & 0xff);
        if (unaff_r5->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
        UIDragGrid::GetElements(unaff_r5->avatar,(void *)0x0);
        pUVar29 = unaff_r5->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar11 = extraout_r3_02;
        if (pUVar29->serverVersion <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r3_03;
        }
        SetPackageTexture((MakePackageUI *)unaff_r5,(int)pUVar28,
                          (int)(&pUVar29->advertVersion)[(int)pUVar28],pvVar11);
        pvVar11 = unaff_r5->cash;
        pUVar28 = (UserState *)0x0;
        if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
        pvVar24 = extraout_r3_04;
        if (*(UserState **)((int)pvVar11 + 0xc) <= unaff_r4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_05;
        }
        SetPackageTexture((MakePackageUI *)unaff_r5,(int)unaff_r4,
                          *(int *)((int)pvVar11 + (int)unaff_r4 * 4 + 0x10),pvVar24);
        break;
      case (void *)0x4:
        if (pUVar13 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar11 = UIDragGrid::GetElements((UIDragGrid *)pUVar13,(void *)0x0);
        if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
        uVar36 = FPToFixed(uVar36,0,0,3,0x20);
        unaff_r4 = (UserState *)uVar36;
        func_0x00e97d5c(puVar27 + -1,0x1f,pvVar11);
        uVar36 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                           (*(undefined4 *)(puVar27 + -1),unaff_r4);
        pvVar24 = (void *)((ulonglong)uVar36 >> 0x20);
        iVar14 = (int)uVar36;
        if (iVar14 != 0) {
          *(UserState **)((int)puVar27 - 0x15c) = unaff_r4;
          pvVar24 = *(void **)(iVar14 + 0xc);
        }
        if (iVar14 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
        UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x15),pvVar24);
        uVar12 = *(undefined4 *)((int)puVar27 - 0xa4);
        uVar2 = *(undefined4 *)(puVar27 + -0x14);
        uVar3 = *(undefined4 *)((int)puVar27 - 0x9c);
        pUVar29->klass = ((UIImage *)(puVar27 + -0x15))->klass;
        *(undefined4 *)((int)puVar27 - 0x14) = uVar12;
        *(undefined4 *)(puVar27 + -2) = uVar2;
        *(undefined4 *)((int)puVar27 - 0xc) = uVar3;
        UVar32.m_XMin = UnityEngine.Rect::get_x(UVar32,pUVar29);
        UVar32.m_YMin = (float)extraout_var_01._0_4_;
        UVar32.m_Width = (float)extraout_var_01._4_4_;
        UVar32.m_Height = (float)extraout_var_01._8_4_;
        __this_04.m_XMin = UnityEngine.Rect::get_width(UVar32,pUVar29);
        __this_04.m_YMin = (float)extraout_var_02._0_4_;
        __this_04.m_Width = (float)extraout_var_02._4_4_;
        __this_04.m_Height = (float)extraout_var_02._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,pUVar29);
        __this_05.m_YMin = (float)extraout_var_03._0_4_;
        __this_05.m_Width = (float)extraout_var_03._4_4_;
        __this_05.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::get_height(__this_05,pUVar29);
        uVar35 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar36 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
        UVar31 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar35,2);
        uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar36,2);
        UnityEngine.Vector2::_ctor
                  (UVar31,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),puVar27 + -4);
        pvVar24 = unaff_r5->weaponList;
        iVar14 = extraout_r2_02;
        if (pvVar24 != (void *)0x0) {
          *(UserState **)((int)puVar27 - 0x164) = unaff_r5;
          iVar14 = *(int *)((int)pvVar24 + 0x84);
        }
        unaff_r4 = extraout_r0_01;
        if (pvVar24 == (void *)0x0 || iVar14 == 0) goto LAB_001f06aa;
        unaff_r4 = *(UserState **)((int)pvVar24 + 0x90);
        func_0x00e97d5c(puVar27 + -1,0x1f);
        iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                           (*(undefined4 *)(puVar27 + -1),unaff_r4);
        pUVar10 = (UIDragGrid *)0x0;
        if (iVar14 != 0) {
          pUVar10 = *(UIDragGrid **)(iVar14 + 0x3c);
        }
        if (iVar14 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        unaff_r4 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
        if (unaff_r4 == (UserState *)0x0) goto code_r0x001f06ae;
        pUVar29 = (UserState *)(puVar27 + -1);
        iVar14 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar36 = CONCAT44(unaff_r4,unaff_r5);
      unaff_d8 = *puVar27;
      unaff_d9 = puVar27[1];
      unaff_d10 = puVar27[2];
      unaff_d11 = puVar27[3];
      unaff_d12 = puVar27[4];
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x58);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
      unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x50);
      unaff_r4 = *(UserState **)((int)register0x00000054 + -0x4c);
      unaff_r5 = *(UserState **)((int)register0x00000054 + -0x48);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
      unaff_r7 = (int *)*unaff_r7;
      unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
      goto code_r0x001ef394;
    }
    pUVar13 = unaff_r5->weaponList;
    if (unaff_r4 != pUVar13) {
      if (unaff_r4 == unaff_r5->displayVersion) {
        switch(extraout_r2) {
        case (void *)0x0:
          pvVar11 = unaff_r5->version;
          iVar14 = 0;
          if (pvVar11 != (void *)0x0) {
            iVar14 = *(int *)((int)pvVar11 + 0x24);
          }
          if (pvVar11 != (void *)0x0 && iVar14 != 0) {
            uVar17 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case (void *)0x1:
          pvVar11 = unaff_r5->version;
          iVar14 = 0;
          if (pvVar11 != (void *)0x0) {
            iVar14 = *(int *)((int)pvVar11 + 0x24);
          }
          if (pvVar11 != (void *)0x0 && iVar14 != 0) {
            uVar17 = 1;
code_r0x001f00aa:
            *(undefined1 *)(iVar14 + 0x2c) = uVar17;
            return;
          }
          break;
        case (void *)0x2:
          __this_01 = unaff_r5->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            iVar14 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case (void *)0x3:
          __this_01 = unaff_r5->version;
          if (__this_01 != (UIStateManager *)0x0) goto code_r0x001ef574;
          func_0x00e899f0();
          unaff_r5 = extraout_r12;
        case (void *)0x4:
          __this_01 = unaff_r5->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            iVar14 = 8;
code_r0x001ef57e:
            UIStateManager::FrGoToPhase
                      (__this_01,iVar14,false,false,*(bool *)(puVar27 + -0x34),
                       *(void **)((int)puVar27 - 0x19c));
            return;
          }
          break;
        case (void *)0x5:
          __this_01 = unaff_r5->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar27 + -0x34) = 1;
            *(undefined4 *)((int)puVar27 - 0x19c) = 0;
            iVar14 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          return;
        }
      }
      else {
        pUVar19 = *(UserState **)&unaff_r5->timeSpan;
        if (unaff_r4 != pUVar19) {
          return;
        }
        if (pUVar19 != (UserState *)0x0) {
          bVar1 = *(byte *)&pUVar19->stageState;
          iVar14 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar4;
            pUVar29 = unaff_r5;
          }
          if ((UserState *)(uint)bVar1 != (UserState *)(uint)*(byte *)(*(int *)(iVar14 + 0x50) + 10)
              || extraout_r2 != (void *)0x9) {
            return;
          }
          iVar6._0_1_ = unaff_r5->timeSpan;
          iVar6._1_1_ = unaff_r5->field_0x71;
          iVar6._2_2_ = unaff_r5->succBossStage;
          unaff_r4 = (UserState *)(uint)bVar1;
          pUVar28 = (UserState *)puVar4;
          if (iVar6 != 0) {
            func_0x00e97d5c(puVar27 + -1,0xd);
            (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
            return;
          }
        }
      }
      goto LAB_001f06aa;
    }
    switch(extraout_r2) {
    case (void *)0x1:
      pUVar28 = unaff_r5->bagPosition;
      if (pUVar28 == (UserState *)0x0) goto LAB_001f06aa;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_r4 = *(UserState **)&unaff_r5->bagNum;
      pUVar29 = (UserState *)uVar36;
      if (pUVar28->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&pUVar28->advertVersion)[(int)pUVar29] == (void *)0x0) goto LAB_001f06aa;
      UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x2b),
                                 (&pUVar28->advertVersion)[(int)pUVar29]);
      pUVar28 = (UserState *)0x0;
      if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar11 = *(void **)(puVar27 + -0x2b);
      uVar12 = *(undefined4 *)((int)puVar27 - 0x14c);
      goto code_r0x001f01fa;
    case (void *)0x2:
      piVar15 = (int *)unaff_r5->exp;
      if (piVar15 == (int *)0x0) goto LAB_001f06aa;
      uVar35 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      piVar26 = piVar15 + 4;
      iVar23 = *(int *)(*piVar15 + 0x80);
      unaff_r4 = (UserState *)uVar35;
      pUVar28 = (UserState *)uVar36;
      iVar14 = *(int *)(piVar15[2] + 8) * (int)pUVar28;
      uVar21 = iVar14 * iVar23;
      pUVar29 = (UserState *)(iVar23 * (iVar14 + 1));
      iVar14 = *(int *)((int)piVar26 + uVar21);
      iVar6 = *(int *)((int)piVar26 + (int)pUVar29);
      *(char *)((int)piVar26 + uVar21) =
           (char)*(int *)((int)piVar26 + iVar23 * (int)unaff_r4 * *(int *)(piVar15[2] + 8));
      piVar15 = (int *)unaff_r5->exp;
      bVar5 = piVar15 == (int *)0x0;
      if (!bVar5) {
        pUVar29 = (UserState *)
                  (*(int *)(*piVar15 + 0x80) * (*(int *)(piVar15[2] + 8) * (int)unaff_r4 + 1));
        piVar26 = (int *)(((int)pUVar28 * *(int *)(piVar15[2] + 8) + 1) * *(int *)(*piVar15 + 0x80))
        ;
        piVar15 = piVar15 + 4;
        uVar21 = (uint)*(byte *)((int)piVar15 + (int)pUVar29);
      }
      if (!bVar5) {
        *(char *)((int)piVar15 + (int)piVar26) = (char)uVar21;
        piVar15 = (int *)unaff_r5->exp;
      }
      if (bVar5 || piVar15 == (int *)0x0) goto LAB_001f06aa;
      pvVar11 = *(void **)(piVar15[2] + 8);
      piVar15 = (int *)((int)unaff_r4 * *(int *)(*piVar15 + 0x80) * (int)pvVar11 + (int)piVar15);
      *(char *)(piVar15 + 4) = (char)iVar14;
      piVar26 = (int *)unaff_r5->exp;
      if (piVar26 != (int *)0x0) {
        *(char *)((int)piVar26 +
                 ((int)unaff_r4 * *(int *)(piVar26[2] + 8) + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
             = (char)iVar6;
        piVar15 = (int *)unaff_r5->exp;
      }
      if (piVar26 == (int *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
      SetStorageTexture((MakePackageUI *)unaff_r5,(int)pUVar28,
                        (uint)*(byte *)((int)piVar15 +
                                       (int)pUVar28 * *(int *)(*piVar15 + 0x80) *
                                       *(int *)(piVar15[2] + 8) + 0x10),pvVar11);
      piVar15 = (int *)unaff_r5->exp;
      pUVar29 = unaff_r5;
      if (piVar15 == (int *)0x0) goto LAB_001f06aa;
      SetStorageTexture((MakePackageUI *)unaff_r5,(int)unaff_r4,
                        (uint)*(byte *)((int)piVar15 +
                                       (int)unaff_r4 * *(int *)(*piVar15 + 0x80) *
                                       *(int *)(piVar15[2] + 8) + 0x10),piVar15);
      if (unaff_r5->exp == 0) goto LAB_001f06aa;
      SetStorageNum((MakePackageUI *)unaff_r5,(int)pUVar28,val,method_04);
      pUVar28 = unaff_r5;
      if (unaff_r5->exp == 0) goto LAB_001f06aa;
      SetStorageNum((MakePackageUI *)unaff_r5,(int)unaff_r4,val_00,method_05);
      break;
    case (void *)0x3:
      if (pUVar13 != (UserState *)0x0) {
        *(UserState **)((int)puVar27 - 0x164) = unaff_r5;
        pvVar11 = pUVar13->battleStates;
      }
      if (pUVar13 == (UserState *)0x0 || pvVar11 == (void *)0x0) goto LAB_001f06aa;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      iVar6 = (int)uVar36;
      func_0x00e97d5c(puVar27 + -1,0x1f);
      pUVar29 = (UserState *)(iVar6 / 9 + (iVar6 >> 0x1f));
      unaff_r4 = (UserState *)((int)pUVar29 - (iVar6 >> 0x1f));
      iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                         (*(undefined4 *)(puVar27 + -1),unaff_r4);
      pUVar10 = (UIDragGrid *)0x0;
      if (iVar14 != 0) {
        pUVar10 = *(UIDragGrid **)(iVar14 + 0x3c);
      }
      if (iVar14 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
      pvVar11 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
      if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
      *(void **)(puVar27 + -0x2d) = pvVar11;
      func_0x00e97d5c(puVar27 + -1,0x1f);
      puVar16 = *(undefined4 **)((int)puVar27 - 4);
      uVar12 = *(undefined4 *)(puVar27 + -1);
      *(int *)((int)puVar27 - 0x16c) = iVar6 + (int)unaff_r4 * -9;
      uVar36 = (*(code *)*puVar16)(uVar12);
      pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
      iVar14 = (int)uVar36;
      if (iVar14 != 0) {
        pvVar11 = *(void **)(iVar14 + 0xc);
      }
      if (iVar14 == 0 || pvVar11 == (void *)0x0) goto LAB_001f06aa;
      UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1d),pvVar11);
      uVar12 = *(undefined4 *)((int)puVar27 - 0xe4);
      uVar2 = *(undefined4 *)(puVar27 + -0x1c);
      uVar3 = *(undefined4 *)((int)puVar27 - 0xdc);
      pUVar19->klass = ((UIImage *)(puVar27 + -0x1d))->klass;
      *(undefined4 *)((int)puVar27 - 0x2c) = uVar12;
      *(undefined4 *)(puVar27 + -5) = uVar2;
      *(undefined4 *)((int)puVar27 - 0x24) = uVar3;
      __this_06.m_XMin = UnityEngine.Rect::get_x(UVar32,pUVar19);
      __this_06.m_YMin = (float)extraout_var_04._0_4_;
      __this_06.m_Width = (float)extraout_var_04._4_4_;
      __this_06.m_Height = (float)extraout_var_04._8_4_;
      __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,pUVar19);
      __this_07.m_YMin = (float)extraout_var_05._0_4_;
      __this_07.m_Width = (float)extraout_var_05._4_4_;
      __this_07.m_Height = (float)extraout_var_05._8_4_;
      __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pUVar19);
      __this_08.m_YMin = (float)extraout_var_06._0_4_;
      __this_08.m_Width = (float)extraout_var_06._4_4_;
      __this_08.m_Height = (float)extraout_var_06._8_4_;
      UnityEngine.Rect::get_height(__this_08,pUVar19);
      uVar35 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
      uVar36 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f0000003f000000,2,0x20);
      UVar31 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar35,2)
      ;
      uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar36,2);
      UnityEngine.Vector2::_ctor
                (UVar31,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),puVar27 + -7);
      pUVar10 = *(UIDragGrid **)(*(int *)((int)puVar27 - 0x164) + 0x24);
      unaff_r4 = extraout_r0_03;
      pUVar28 = extraout_r0_05;
      if (pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
      *(int *)(puVar27 + -0x2e) = iVar6;
      pUVar28 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
      unaff_r4 = extraout_r0_03;
      if (pUVar28 == (UserState *)0x0) goto code_r0x001f06b2;
      iVar14 = 4;
      goto code_r0x001efc44;
    case (void *)0x4:
      pUVar19 = extraout_r3;
      if (pUVar13 != (UserState *)0x0) {
        pvVar11 = pUVar13->battleStates;
        pUVar19 = unaff_r5;
      }
      if (pUVar13 == (UserState *)0x0 || pvVar11 == (void *)0x0) goto LAB_001f06aa;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      pUVar29 = (UserState *)uVar36;
      func_0x00e97d5c(puVar27 + -1,0x1f);
      pUVar28 = (UserState *)((int)pUVar29 / 9);
      iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar28)
      ;
      pUVar10 = (UIDragGrid *)0x0;
      if (iVar14 != 0) {
        pUVar10 = *(UIDragGrid **)(iVar14 + 0x3c);
      }
      if (iVar14 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
      pvVar11 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
      if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
      unaff_r4 = pUVar19->itemList;
      func_0x00e97d5c(puVar27 + -1,0x1f);
      uVar36 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                         (*(undefined4 *)(puVar27 + -1),(int)pUVar29 % 9);
      pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
      iVar14 = (int)uVar36;
      if (iVar14 != 0) {
        pvVar11 = *(void **)(iVar14 + 0xc);
      }
      if (iVar14 == 0 || pvVar11 == (void *)0x0) goto LAB_001f06aa;
      pUVar28 = (UserState *)0x0;
      UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x29),pvVar11);
      if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar11 = *(void **)(puVar27 + -0x29);
      *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0x13c);
      *(undefined4 *)((int)puVar27 - 0x19c) = 0;
      UIImage::set_Rect((UIImage *)unaff_r4,UVar32,pvVar11);
      pUVar9 = pUVar19->itemList;
      if (pUVar9 != (UIControl *)0x0) goto code_r0x001eff16;
      goto code_r0x001f06b6;
    case (void *)0x5:
      pvVar11 = unaff_r5->itemList;
      if (pvVar11 != (void *)0x0) goto code_r0x001eff2a;
      goto code_r0x001f06ba;
    case (void *)0x6:
      piVar15 = (int *)unaff_r5->exp;
      if (piVar15 == (int *)0x0) goto LAB_001f06aa;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_r4 = (UserState *)uVar36;
      SetCursorTexture((MakePackageUI *)unaff_r5,
                       (uint)*(byte *)((int)piVar15 +
                                      (int)unaff_r4 * *(int *)(*piVar15 + 0x80) *
                                      (int)*(void **)(piVar15[2] + 8) + 0x10),
                       *(void **)(piVar15[2] + 8));
      pUVar28 = unaff_r5;
      if (unaff_r5->itemList == (UIControl *)0x0) goto LAB_001f06aa;
      UIControl::set_Visible(unaff_r5->itemList,false,(void *)0x0);
      break;
    default:
      goto LAB_001f0204;
    }
    unaff_d8 = *puVar27;
    unaff_d9 = puVar27[1];
    unaff_d10 = puVar27[2];
    unaff_d11 = puVar27[3];
    unaff_d12 = puVar27[4];
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x58);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x50);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x44);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    *unaff_r7 = *unaff_r7;
    *(int *)((int)register0x00000054 + -0x44) = *(int *)((int)register0x00000054 + -0x48);
    puVar16 = (undefined4 *)((int)register0x00000054 + -0x48);
    *puVar16 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    pvVar11 = unaff_r5->avatar;
    pUVar9 = (UIControl *)0x0;
    if (pvVar11 != (void *)0x0) {
      pUVar9 = *(UIControl **)((int)pvVar11 + 0x54);
    }
    if (!(pvVar11 != (void *)0x0 && pUVar9 != (UIControl *)0x0)) goto LAB_001ef390;
    UIControl::set_Visible(pUVar9,false,(void *)0x0);
    pvVar11 = unaff_r5->avatar;
    pUVar9 = (UIControl *)0x0;
    if (pvVar11 != (void *)0x0) {
      pUVar9 = *(UIControl **)((int)pvVar11 + 0x54);
    }
    if (pvVar11 != (void *)0x0 && pUVar9 != (UIControl *)0x0) {
      UIControl::set_Id(pUVar9,-1,(void *)0x0);
      pUVar7 = unaff_r5->weaponList;
      if (pUVar7 != (UISliderStorage *)0x0) goto code_r0x001ef388;
    }
LAB_001ef390:
    unaff_lr = 0x1ef395;
    uVar36 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)puVar16;
  } while( true );
code_r0x001efc44:
  pUVar29 = (UserState *)(puVar27 + -1);
  func_0x00e97d5c(pUVar29,0x14,pUVar28);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  pUVar13 = (UserState *)(iVar14 + -4);
  if (iVar6 <= (int)pUVar13) goto code_r0x001f01a4;
  *(int *)((int)puVar27 - 0x15c) = iVar14;
  func_0x00e97d5c(pUVar29,0x1f,pUVar28);
  iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar13);
  if (iVar14 != 0) {
    *(UserState **)(puVar27 + -0x2c) = pUVar13;
    pUVar13 = *(UserState **)(iVar14 + 0x14);
    pUVar19 = pUVar28;
  }
  unaff_r4 = pUVar13;
  if (iVar14 == 0 || pUVar13 == (UserState *)0x0) goto LAB_001f06aa;
  UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1f),pUVar13);
  uVar12 = *(undefined4 *)((int)puVar27 - 0xf4);
  uVar2 = *(undefined4 *)(puVar27 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xec);
  *(void **)(puVar27 + -0xd) = ((UIImage *)(puVar27 + -0x1f))->klass;
  *(undefined4 *)((int)puVar27 - 100) = uVar12;
  *(undefined4 *)(puVar27 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar32,puVar27 + -0xd);
  UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x21),pUVar13);
  uVar12 = *(undefined4 *)((int)puVar27 - 0x104);
  uVar2 = *(undefined4 *)(puVar27 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xfc);
  *(void **)(puVar27 + -0xf) = ((UIImage *)(puVar27 + -0x21))->klass;
  *(undefined4 *)((int)puVar27 - 0x74) = uVar12;
  *(undefined4 *)(puVar27 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar32,puVar27 + -0xf);
  UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x23),pUVar13);
  uVar12 = *(undefined4 *)((int)puVar27 - 0x114);
  uVar2 = *(undefined4 *)(puVar27 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar27 - 0x10c);
  *(void **)(puVar27 + -0x11) = ((UIImage *)(puVar27 + -0x23))->klass;
  *(undefined4 *)((int)puVar27 - 0x84) = uVar12;
  *(undefined4 *)(puVar27 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar32,puVar27 + -0x11);
  UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x25),pUVar13);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0xc1200000c1200000,2);
  puVar27[-0x13] = puVar27[-0x25];
  puVar27[-0x12] = puVar27[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar32,puVar27 + -0x13);
  __this_09._8_8_ = extraout_var_07._4_8_;
  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar27 - 0x19c) = 0;
  *(int *)(puVar27 + -0x34) = (int)__this_09._0_8_;
  UnityEngine.Rect::_ctor(__this_09,left,top,width,height,puVar27 + -9);
  point.y = extraout_s5_00;
  point.x = extraout_s4_00;
  bVar5 = UnityEngine.Rect::Contains(__this_09,point,puVar27 + -9);
  if (bVar5) {
    pUVar13 = *(UserState **)((int)puVar27 - 0x164);
    pUVar19 = *(UserState **)(puVar27 + -0x2c);
    storageIndex = *(UserState **)(puVar27 + -0x2e);
    bVar5 = Verify((MakePackageUI *)pUVar13,(int)pUVar19,(int)storageIndex,method_06);
    if (bVar5) {
      unaff_r4 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar28 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar29 = pUVar13;
      if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)unaff_r4,
                 *(System_String **)(*(int *)(*(int *)pUVar28 + 0x50) + 0x14),(void *)0x0);
      pUVar28 = pUVar13->cash;
      if (pUVar28 == (UserState *)0x0) goto LAB_001f06aa;
      unaff_r4 = pUVar28;
      if (pUVar28->serverVersion <= pUVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        unaff_r4 = pUVar13->cash;
      }
      piVar15 = (int *)pUVar13->exp;
      if (piVar15 == (int *)0x0 || unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar11 = (&pUVar28->klass)[*(int *)((int)puVar27 - 0x15c)];
      pUVar28 = unaff_r4->serverVersion;
      pUVar29 = (UserState *)
                (uint)*(byte *)((int)piVar15 +
                               *(int *)(*piVar15 + 0x80) * (int)storageIndex *
                               *(int *)(piVar15[2] + 8) + 0x10);
      if (pUVar28 <= pUVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar28 = extraout_r2_03;
      }
      iVar14 = *(int *)((int)puVar27 - 0x15c);
      *(UserState **)(puVar27 + -0x2c) = pUVar19;
      (&unaff_r4->klass)[iVar14] = pUVar29;
      SetSelectForPack((MakePackageUI *)pUVar13,(int)pUVar19,pUVar28);
      unaff_r4 = (UserState *)GetStorageIDExist((MakePackageUI *)pUVar13,(int)pvVar11,method_02);
      piVar15 = (int *)pUVar13->exp;
      pUVar28 = pUVar13;
      if (piVar15 == (int *)0x0) goto LAB_001f06aa;
      pvVar24 = *(void **)(piVar15[2] + 8);
      iVar6 = *(int *)(*piVar15 + 0x80);
      pvVar22 = (void *)((int)pvVar24 * (int)storageIndex);
      pUVar29 = (UserState *)(uint)*(byte *)((int)piVar15 + iVar6 * ((int)pvVar22 + 1) + 0x10);
      uVar17 = SUB41(pvVar11,0);
      if (pUVar29 < (UserState *)0x2) {
        if (unaff_r4 != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar15 + iVar6 * (int)pvVar22 + 0x10) = 0;
          piVar15 = (int *)pUVar13->exp;
          bVar5 = piVar15 != (int *)0x0;
          if (bVar5) {
            pvVar24 = (void *)(*(int *)(piVar15[2] + 8) * (int)storageIndex + 1);
            piVar15 = (int *)((int)pvVar24 * *(int *)(*piVar15 + 0x80) + (int)piVar15);
          }
          if (bVar5) {
            *(undefined1 *)(piVar15 + 4) = 0;
            piVar15 = (int *)pUVar13->exp;
          }
          if (bVar5 && piVar15 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar13,(int)storageIndex,
                              (uint)*(byte *)((int)piVar15 +
                                             *(int *)(*piVar15 + 0x80) * (int)storageIndex *
                                             *(int *)(piVar15[2] + 8) + 0x10),pvVar24);
            piVar15 = (int *)pUVar13->exp;
            if (piVar15 != (int *)0x0) {
              piVar26 = *(int **)(piVar15[2] + 8);
              piVar15 = (int *)((int)unaff_r4 * *(int *)(*piVar15 + 0x80) * (int)piVar26 +
                               (int)piVar15);
              *(undefined1 *)(piVar15 + 4) = uVar17;
              piVar25 = (int *)pUVar13->exp;
              bVar5 = piVar25 != (int *)0x0;
              cVar18 = (char)piVar15;
              if (bVar5) {
                piVar26 = (int *)(((int)unaff_r4 * *(int *)(piVar25[2] + 8) + 1) *
                                  *(int *)(*piVar25 + 0x80) + (int)piVar25);
                cVar18 = (char)piVar26[4] + '\x01';
              }
              piVar15 = (int *)0x0;
              if (bVar5) {
                *(char *)(piVar26 + 4) = cVar18;
                piVar15 = (int *)pUVar13->exp;
              }
              if (bVar5 && piVar15 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar13,(int)unaff_r4,
                                  (uint)*(byte *)((int)piVar15 +
                                                 (int)unaff_r4 * *(int *)(*piVar15 + 0x80) *
                                                 *(int *)(piVar15[2] + 8) + 0x10),piVar15);
                if (pUVar13->exp != 0) {
                  piVar15 = extraout_r2_04;
                  piVar26 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar6 = (int)pvVar22 * iVar6;
        *(undefined1 *)((int)piVar15 + iVar6 + 0x10) = uVar17;
        piVar15 = (int *)pUVar13->exp;
        bVar5 = piVar15 == (int *)0x0;
        if (!bVar5) {
          piVar15 = (int *)((*(int *)(piVar15[2] + 8) * (int)storageIndex + 1) *
                            *(int *)(*piVar15 + 0x80) + (int)piVar15);
          iVar6 = 1;
        }
        if (!bVar5) {
          *(char *)(piVar15 + 4) = (char)iVar6;
          piVar15 = (int *)pUVar13->exp;
        }
        if (bVar5 || piVar15 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar13,(int)storageIndex,
                          (uint)*(byte *)((int)piVar15 +
                                         *(int *)(*piVar15 + 0x80) * (int)storageIndex *
                                         *(int *)(piVar15[2] + 8) + 0x10),pvVar24);
        pvVar11 = extraout_r3_11;
      }
      else {
        if (unaff_r4 == (UserState *)0xffffffff) {
          unaff_r4 = (UserState *)
                     GetStorageIDAvailable((MakePackageUI *)pUVar13,(int)storageIndex,pvVar22);
          piVar15 = (int *)pUVar13->exp;
          if (piVar15 == (int *)0x0) goto LAB_001f06aa;
          iVar6 = (int)unaff_r4 * *(int *)(*piVar15 + 0x80);
          *(undefined1 *)((int)piVar15 + iVar6 * *(int *)(piVar15[2] + 8) + 0x10) = uVar17;
          piVar15 = (int *)pUVar13->exp;
          bVar5 = piVar15 == (int *)0x0;
          if (!bVar5) {
            piVar15 = (int *)(((int)unaff_r4 * *(int *)(piVar15[2] + 8) + 1) *
                              *(int *)(*piVar15 + 0x80) + (int)piVar15);
            iVar6 = 1;
          }
          if (!bVar5) {
            *(char *)(piVar15 + 4) = (char)iVar6;
            piVar15 = (int *)pUVar13->exp;
          }
          if (bVar5 || piVar15 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar13,(int)unaff_r4,
                            (uint)*(byte *)((int)piVar15 +
                                           (int)unaff_r4 * *(int *)(*piVar15 + 0x80) *
                                           *(int *)(piVar15[2] + 8) + 0x10),pUVar13);
          if (pUVar13->exp == 0) goto LAB_001f06aa;
          iVar23 = extraout_r2_05;
          pvVar24 = extraout_r3_09;
        }
        else {
          iVar6 = ((int)pvVar24 * (int)unaff_r4 + 1) * iVar6;
          iVar23 = *(byte *)((int)piVar15 + iVar6 + 0x10) + 1;
          *(char *)((int)piVar15 + iVar6 + 0x10) = (char)iVar23;
          if (pUVar13->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar13,(int)unaff_r4,iVar23,pvVar24);
        piVar26 = (int *)pUVar13->exp;
        bVar5 = piVar26 == (int *)0x0;
        iVar6 = extraout_r1_00;
        piVar15 = extraout_r2_06;
        if (!bVar5) {
          piVar15 = (int *)((*(int *)(piVar26[2] + 8) * (int)storageIndex + 1) *
                            *(int *)(*piVar26 + 0x80) + (int)piVar26);
          iVar6 = *(byte *)(piVar15 + 4) + 0xff;
        }
        if (!bVar5) {
          *(char *)(piVar15 + 4) = (char)iVar6;
          iVar6 = pUVar13->exp;
        }
        unaff_r4 = pUVar13;
        if (bVar5 || iVar6 == 0) goto LAB_001f06aa;
        unaff_r4 = storageIndex;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar13,(int)unaff_r4,(int)piVar15,piVar26);
        pvVar11 = extraout_r3_10;
      }
      pvVar24 = pUVar13->cash;
      unaff_r4 = (UserState *)0x0;
      if (pvVar24 != (void *)0x0) {
        uVar21 = *(uint *)(puVar27 + -0x2c);
        if (*(uint *)((int)pvVar24 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r3_12;
        }
        SetPackageTexture((MakePackageUI *)pUVar13,uVar21,*(int *)((int)pvVar24 + iVar14 * 4),
                          pvVar11);
        return;
      }
      goto LAB_001f06aa;
    }
    iVar23._0_1_ = pUVar13->timeSpan;
    iVar23._1_1_ = pUVar13->field_0x71;
    iVar23._2_2_ = pUVar13->succBossStage;
    unaff_r4 = pUVar13;
    pUVar28 = pUVar19;
    pUVar29 = extraout_r0_09;
    if (iVar23 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f01a4;
  }
  iVar14 = *(int *)((int)puVar27 - 0x15c) + 1;
  pUVar28 = pUVar19;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar28 = *(UserState **)(puVar27 + -0x2d);
  func_0x00e97d5c(puVar27 + -1,0x1f,pUVar28);
  pUVar29 = *(UserState **)((int)puVar27 - 0x16c);
  iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar29);
  unaff_r4 = pUVar13;
  if (iVar14 != 0) {
    unaff_r4 = *(UserState **)(iVar14 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,pUVar28);
    uVar36 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar29);
    pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    if (iVar14 != 0) {
      pvVar11 = *(void **)(iVar14 + 0x14);
    }
    if (iVar14 != 0 && pvVar11 != (void *)0x0) {
      UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x27),pvVar11);
      pUVar28 = (UserState *)0x0;
      if (unaff_r4 != (UserState *)0x0) {
        pvVar11 = *(void **)(puVar27 + -0x27);
        uVar12 = *(undefined4 *)((int)puVar27 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef388:
  uVar12 = *puVar16;
  iVar14 = *(int *)((int)register0x00000054 + -0x44);
  *(undefined4 *)((int)register0x00000054 + -0x3c) =
       *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(int *)((int)register0x00000054 + -0x40) = *unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x44) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x48) = iVar14;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar12;
  UISliderStorage::ClearSelected(pUVar7,unaff_r4);
  if (pUVar7->m_PropsPanels != (void *)0x0) {
    func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x54),0x1f);
    iVar14 = (int)unaff_r4 / 9;
    iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x50))
                      (*(undefined4 *)((int)register0x00000054 + -0x54),iVar14);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 0x3c);
      pUVar9 = (UIControl *)0x0;
      if (iVar6 != 0) {
        pUVar9 = *(UIControl **)(iVar6 + 0x54);
      }
      if ((iVar6 != 0 && pUVar9 != (UIControl *)0x0) &&
         (UIControl::set_Visible(pUVar9,true,(void *)0x0), pUVar7->m_PropsPanels != (void *)0x0)) {
        func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x54),0x1f);
        iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x50))
                          (*(undefined4 *)((int)register0x00000054 + -0x54),iVar14);
        if (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 0x3c);
          pUVar9 = (UIControl *)0x0;
          if (iVar6 != 0) {
            pUVar9 = *(UIControl **)(iVar6 + 0x54);
          }
          if (iVar6 != 0 && pUVar9 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar9,(int)unaff_r4 % 9,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x9c757;
  *(undefined4 **)((int)register0x00000054 + -0x5c) =
       (undefined4 *)((int)register0x00000054 + -0x40);
  piVar15 = (int *)((int)register0x00000054 + -0x60);
  *piVar15 = iVar14;
  *(undefined4 *)((int)register0x00000054 + -100) = unaff_r4;
  if (cRam0141c7cc == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar12;
    cRam0141c7cc = '\x01';
  }
  uVar36 = func_0x00e919f4(uVar12);
  UIScroller::_ctor((UIScroller *)uVar36,(void *)((ulonglong)uVar36 >> 0x20));
  pUVar9[1].m_Parent = (UIScroller *)uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x58) =
       *(undefined4 *)((int)register0x00000054 + -0x58);
  *(undefined4 *)((int)register0x00000054 + -0x5c) =
       *(undefined4 *)((int)register0x00000054 + -0x5c);
  *piVar15 = *piVar15;
  *(undefined4 *)((int)register0x00000054 + -100) = *(undefined4 *)((int)register0x00000054 + -100);
  if (cRam0141c68c == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar12);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar9[1].klass = __this_00;
  UIControl::_ctor(pUVar9,(void *)0x0);
  UIControl::set_Visible(pUVar9,false,(void *)0x0);
  bVar5 = false;
  goto UIControl_set_Enable;
code_r0x001ef820:
  func_0x00e97d5c(pUVar29,0x14,unaff_r4);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  pUVar19 = unaff_r4;
  if (iVar6 <= iVar14) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar29,0x1f,unaff_r4);
  uVar36 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),iVar14);
  pvVar24 = (void *)((ulonglong)uVar36 >> 0x20);
  iVar6 = (int)uVar36;
  if (iVar6 != 0) {
    pvVar24 = *(void **)(iVar6 + 0x14);
  }
  if (iVar6 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
  UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x17),pvVar24);
  uVar12 = *(undefined4 *)((int)puVar27 - 0xb4);
  uVar2 = *(undefined4 *)(puVar27 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xac);
  pUVar28->klass = ((UIImage *)(puVar27 + -0x17))->klass;
  *(undefined4 *)((int)puVar27 - 0x54) = uVar12;
  *(undefined4 *)(puVar27 + -10) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x4c) = uVar3;
  UVar31.y = extraout_s5;
  UVar31.x = extraout_s4;
  bVar5 = UnityEngine.Rect::Contains(UVar32,UVar31,pUVar28);
  if (bVar5) {
    pUVar19 = *(UserState **)((int)puVar27 - 0x164);
    if (pUVar19->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar28 = *(UserState **)((int)puVar27 - 0x15c);
    bVar5 = Verify((MakePackageUI *)pUVar19,(int)pUVar28,
                   *(int *)((int)pUVar19->weaponList + 0x90) * 9 + iVar14,method_03);
    if (bVar5) {
      unaff_r4 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar29 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)unaff_r4,
                 *(System_String **)(*(int *)(*(int *)pUVar29 + 0x50) + 0x14),(void *)0x0);
      if (pUVar19->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar19,
                          *(int *)((int)pUVar19->weaponList + 0x90) * 9 + iVar14,method_01);
      unaff_r4 = pUVar19->cash;
      if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar13 = unaff_r4;
      if (unaff_r4->serverVersion <= pUVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar13 = pUVar19->cash;
      }
      pUVar29 = pUVar19->weaponList;
      if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
      piVar15 = (int *)pUVar19->exp;
      if (piVar15 == (int *)0x0 || pUVar13 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar11 = (&unaff_r4->advertVersion)[(int)pUVar28];
      iVar6 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
      unaff_r4 = (UserState *)
                 (uint)*(byte *)((int)piVar15 +
                                iVar14 * iVar6 + iVar6 * (int)pUVar29->succCoopBoss * 9 + 0x10);
      if (pUVar13->serverVersion <= pUVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar29 = pUVar19->weaponList;
        piVar15 = (int *)pUVar19->exp;
      }
      (&pUVar13->advertVersion)[*(int *)((int)puVar27 - 0x15c)] = unaff_r4;
      if (pUVar29 == (UserState *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
      pUVar29 = pUVar29->succCoopBoss;
      pvVar22 = *(void **)(*piVar15 + 0x80);
      pvVar24 = *(void **)(piVar15[2] + 8);
      pUVar28 = (UserState *)(iVar14 * (int)pvVar24 * (int)pvVar22 + (int)piVar15);
      if (pvVar11 ==
          (void *)(uint)*(byte *)((int)&pUVar28->advertVersion +
                                 (int)pvVar24 * (int)pvVar22 * (int)pUVar29 * 9)) {
        iVar6 = (int)pvVar22 * ((int)pUVar29 * (int)pvVar24 * 9 + 1);
        *(char *)((int)&pUVar28->advertVersion + iVar6) =
             *(char *)((int)&pUVar28->advertVersion + iVar6) + '\x01';
        unaff_r4 = pUVar19->cash;
        if (unaff_r4 == (UserState *)0x0) goto LAB_001f06aa;
        pUVar29 = *(UserState **)((int)puVar27 - 0x15c);
        if (unaff_r4->serverVersion <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_00;
          pUVar28 = pUVar19;
        }
        (&unaff_r4->advertVersion)[(int)pUVar29] = (NavigationBarUI *)0x0;
        pvVar11 = pUVar19->weaponList;
        if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
        pUVar13 = pUVar19;
        if (pUVar19->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar13,*(int *)((int)pvVar11 + 0x90) * 9 + iVar14,
                      (int)pvVar11,pvVar24);
        pvVar22 = extraout_r3_01;
        pUVar19 = pUVar13;
      }
      else {
        iVar6 = GetStorageIDExist((MakePackageUI *)pUVar19,(int)pvVar11,pvVar22);
        pvVar24 = pUVar19->weaponList;
        if (pvVar24 != (void *)0x0) {
          pUVar29 = (UserState *)pUVar19->exp;
          pUVar13 = pUVar19;
        }
        unaff_r4 = pUVar19;
        if (pvVar24 == (void *)0x0 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar30 = &pUVar29->advertVersion;
        pUVar28 = *(UserState **)((int)pvVar24 + 0x90);
        iVar23 = *(int *)((int)pUVar29->klass + 0x80);
        pvVar22 = *(void **)((int)pUVar29->version + 8);
        iVar20 = (int)pvVar22 * iVar23;
        unaff_r4 = (UserState *)(iVar20 * (int)pUVar28 * 9);
        pvVar24 = (void *)((int)ppvVar30 + (int)unaff_r4);
        pUVar19 = pUVar13;
        if ((*(char *)((int)pvVar24 + iVar14 * iVar20) == '\0') ||
           (pvVar24 = (void *)((int)&pUVar29->klass +
                              iVar14 * iVar20 + iVar23 * ((int)pUVar28 * (int)pvVar22 * 9 + 1)),
           *(char *)((int)pvVar24 + 0x10) == '\x01')) {
          if (iVar6 == -1) {
            *(char *)((int)&pUVar29->advertVersion + (int)((int)&unaff_r4->klass + iVar14 * iVar20))
                 = (char)pvVar11;
            pvVar11 = pUVar13->weaponList;
            if (pvVar11 == (void *)0x0) goto LAB_001f06aa;
            piVar15 = (int *)pUVar13->exp;
            bVar5 = piVar15 == (int *)0x0;
            if (!bVar5) {
              pvVar24 = (void *)((int)piVar15 +
                                iVar14 * *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) +
                                *(int *)(*piVar15 + 0x80) *
                                (*(int *)(piVar15[2] + 8) * *(int *)((int)pvVar11 + 0x90) * 9 + 1));
              pvVar11 = (void *)0x1;
            }
            pUVar29 = (UserState *)0x0;
            if (!bVar5) {
              *(char *)((int)pvVar24 + 0x10) = (char)pvVar11;
              pUVar29 = pUVar13->weaponList;
            }
            if (bVar5 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
            piVar15 = (int *)pUVar13->exp;
            if (piVar15 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar23 = ((int)pvVar22 * iVar6 + 1) * iVar23;
            *(char *)((int)ppvVar30 + iVar23) = *(char *)((int)ppvVar30 + iVar23) + '\x01';
            if (pUVar13->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar13,iVar6,(int)pvVar24,pvVar22);
            pvVar11 = pUVar13->weaponList;
            pUVar19 = pUVar29;
            piVar15 = extraout_r1;
            if (pvVar11 != (void *)0x0) {
              piVar15 = (int *)pUVar13->exp;
              pUVar19 = pUVar13;
            }
            unaff_r4 = pUVar13;
            pUVar29 = pUVar19;
            if (pvVar11 == (void *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
            pvVar22 = *(void **)(piVar15[2] + 8);
            iVar6 = (int)pvVar22 * *(int *)(*piVar15 + 0x80);
            iVar6 = iVar14 * iVar6 + iVar6 * *(int *)((int)pvVar11 + 0x90) * 9;
            if (*(char *)((int)piVar15 + iVar6 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar15 + iVar6 + 0x10) = 0;
            pvVar11 = pUVar19->weaponList;
            if (pvVar11 != (void *)0x0) {
              pUVar29 = (UserState *)pUVar19->exp;
            }
            if (pvVar11 == (void *)0x0 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
            iVar23 = *(int *)((int)pUVar29->version + 8);
            iVar6 = *(int *)((int)pUVar29->klass + 0x80);
            piVar15 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar29->advertVersion +
             iVar14 * iVar6 * iVar23 + iVar6 * (iVar23 * *(int *)((int)pvVar11 + 0x90) * 9 + 1)) = 0
            ;
            pUVar29 = pUVar19->weaponList;
            if (pUVar29 != (UserState *)0x0) {
              piVar15 = (int *)pUVar19->exp;
            }
            if (pUVar29 == (UserState *)0x0 || piVar15 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar6 = *(int *)(piVar15[2] + 8) * *(int *)(*piVar15 + 0x80);
          pvVar11 = (void *)((int)pUVar29->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar19,(int)pvVar11 + iVar14,
                            (uint)*(byte *)((int)piVar15 +
                                           iVar14 * iVar6 + iVar6 * (int)pUVar29->succCoopBoss * 9 +
                                           0x10),pvVar11);
          pvVar22 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar24 + 0x10)) {
          pUVar29 = pUVar13;
          if (iVar6 == -1) {
            iVar6 = GetStorageIDAvailable
                              ((MakePackageUI *)pUVar13,(int)pUVar28 * 9 + iVar14,pvVar24);
            piVar15 = (int *)pUVar13->exp;
            unaff_r4 = pUVar13;
            if (piVar15 == (int *)0x0) goto LAB_001f06aa;
            iVar23 = iVar6 * *(int *)(*piVar15 + 0x80);
            *(char *)((int)piVar15 + iVar23 * *(int *)(piVar15[2] + 8) + 0x10) = (char)pvVar11;
            piVar15 = (int *)pUVar13->exp;
            bVar5 = piVar15 == (int *)0x0;
            if (!bVar5) {
              piVar15 = (int *)((iVar6 * *(int *)(piVar15[2] + 8) + 1) * *(int *)(*piVar15 + 0x80) +
                               (int)piVar15);
              iVar23 = 1;
            }
            if (!bVar5) {
              *(char *)(piVar15 + 4) = (char)iVar23;
              piVar15 = (int *)pUVar13->exp;
            }
            if (bVar5 || piVar15 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar13,iVar6,
                              (uint)*(byte *)((int)piVar15 +
                                             iVar6 * *(int *)(*piVar15 + 0x80) *
                                             (int)*(void **)(piVar15[2] + 8) + 0x10),
                              *(void **)(piVar15[2] + 8));
          }
          else {
            iVar23 = ((int)pvVar22 * iVar6 + 1) * iVar23;
            *(char *)((int)ppvVar30 + iVar23) = *(char *)((int)ppvVar30 + iVar23) + '\x01';
            if (pUVar13->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar13,iVar6,(int)pvVar24,pvVar22);
          }
          pvVar11 = pUVar13->weaponList;
          if (pvVar11 != (void *)0x0) {
            pUVar29 = (UserState *)pUVar13->exp;
          }
          unaff_r4 = pUVar13;
          if (pvVar11 != (void *)0x0 && pUVar29 != (UserState *)0x0) {
            iVar23 = *(int *)((int)pUVar29->version + 8);
            iVar6 = *(int *)((int)pUVar29->klass + 0x80);
            pvVar24 = (void *)(iVar6 * iVar23);
            iVar23 = iVar14 * (int)pvVar24 +
                     iVar6 * (iVar23 * *(int *)((int)pvVar11 + 0x90) * 9 + 1);
            iVar6 = *(byte *)((int)&pUVar29->advertVersion + iVar23) + 0xff;
            *(char *)((int)&pUVar29->advertVersion + iVar23) = (char)iVar6;
            pvVar11 = pUVar13->weaponList;
            if (pvVar11 != (void *)0x0) {
              iVar6 = pUVar13->exp;
            }
            if (pvVar11 != (void *)0x0 && iVar6 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar11 = pUVar19->cash;
      unaff_r4 = (UserState *)0x0;
      pUVar29 = pUVar19;
      if (pvVar11 != (void *)0x0) {
        uVar21 = *(uint *)((int)puVar27 - 0x15c);
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r3_08;
        }
        SetPackageTexture((MakePackageUI *)pUVar19,uVar21,*(int *)((int)pvVar11 + uVar21 * 4 + 0x10)
                          ,pvVar22);
        return;
      }
      goto LAB_001f06aa;
    }
    iVar14._0_1_ = pUVar19->timeSpan;
    iVar14._1_1_ = pUVar19->field_0x71;
    iVar14._2_2_ = pUVar19->succBossStage;
    unaff_r4 = pUVar19;
    if (iVar14 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f0136;
  }
  iVar14 = iVar14 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar27 + -1,0x1f,pvVar11);
  pUVar28 = *(UserState **)((int)puVar27 - 0x15c);
  iVar14 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar28);
  unaff_r4 = pUVar19;
  if (iVar14 != 0) {
    unaff_r4 = *(UserState **)(iVar14 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,pvVar11);
    uVar36 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar28);
    pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    if (iVar14 != 0) {
      pvVar11 = *(void **)(iVar14 + 0x14);
    }
    if (iVar14 != 0 && pvVar11 != (void *)0x0) {
      UVar32 = UIImage::get_Rect((UIImage *)(puVar27 + -0x19),pvVar11);
      pUVar28 = (UserState *)0x0;
      if (unaff_r4 != (UserState *)0x0) {
        pvVar11 = *(void **)(puVar27 + -0x19);
        uVar12 = *(undefined4 *)((int)puVar27 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar27 + -0x34) = uVar12;
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)unaff_r4,UVar32,pvVar11);
LAB_001f0204:
        return;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar27 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar27 + -0x35) = unaff_r7;
  *(UserState **)((int)puVar27 - 0x1ac) = pUVar29;
  *(UserState **)(puVar27 + -0x36) = pUVar28;
  *(UserState **)((int)puVar27 - 0x1b4) = unaff_r4;
  if (cRam0141e420 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar16 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar16 = 0x3020100;
  puVar16[1] = 0x7060504;
  puVar16[2] = 0xb0a0908;
  puVar16[3] = 0xf0e0d0c;
  puVar16[4] = 0x13121110;
  puVar16[5] = 0x17161514;
  puVar16[6] = 0x1b1a1918;
  puVar16[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar16 + 8) = 0x20;
  func_0x00e87108(uVar12);
  iVar14 = func_0x00e860a0(uVar12,1);
  if (iVar14 != 0) {
    if (*(int *)(iVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar14 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar14;
    iVar14 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar14 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar14 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar14 + 0x30) = 0xa09;
    return;
  }
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar27 - 0x1bcU) = (int)(puVar27 + -0x35);
  if (*(int *)(iVar14 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar27 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar27 + -0x38))(*(undefined4 *)((int)puVar27 - 0x1c4));
    return;
  }
  uVar36 = func_0x00e899f0(iVar14,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar36 >> 0x20);
  *(undefined4 *)(puVar27 + -0x39) = 0x8927f;
  *(int **)((int)puVar27 - 0x1cc) = (int *)((int)puVar27 - 0x1bcU);
  *(undefined4 *)(puVar27 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar27 - 0x1d4) = 0;
  if ((__this_02 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar36,method_00),
     *(int *)((int)(void *)uVar36 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar27 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar27 + -0x3b))(*(undefined4 *)((int)puVar27 - 0x1dc),__this_02);
    return;
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar27 - 0x1e4) = (int)puVar27 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar27 + -0x3d) = __this_02;
  UIControl::set_Visible(pUVar9,true,(void *)0x0);
  bVar5 = true;
UIControl_set_Enable:
  pUVar9->m_Enable = bVar5;
  return;
}
