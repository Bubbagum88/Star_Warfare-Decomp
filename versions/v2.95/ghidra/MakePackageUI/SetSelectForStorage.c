// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetSelectForStorage (MakePackageUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1eb34c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetSelectForStorage(MakePackageUI *__this,int id,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 point;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  System_Collections_ArrayList *__this_00;
  int iVar6;
  void *pvVar7;
  UIControl *pUVar8;
  UISliderStorage *pUVar9;
  float fVar10;
  UIDragGrid *pUVar11;
  UserState *pUVar12;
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
  int *piVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  char cVar16;
  UIMarquee_UINumIcon *__this_02;
  UserState *pUVar17;
  int iVar18;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar19;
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
  void *pvVar20;
  int iVar21;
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
  void *pvVar22;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar23;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar24;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  undefined4 unaff_r4;
  undefined4 uVar25;
  undefined8 *puVar26;
  int unaff_r5;
  int iVar27;
  UIImage *__this_03;
  UserState *pUVar28;
  undefined4 unaff_r6;
  UserState *pUVar29;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UserState *storageIndex;
  undefined4 unaff_r11;
  UserState *extraout_r12;
  void **ppvVar30;
  undefined4 *puVar31;
  undefined4 unaff_lr;
  int *piVar32;
  UnityEngine_Vector2 UVar33;
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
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
  undefined8 uVar37;
  undefined8 uVar38;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
    puVar31 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar31 = unaff_r4;
    puVar14 = (undefined4 *)((int)register0x00000054 + -8);
    pvVar7 = ((UserState *)__this)->avatar;
    pUVar8 = (UIControl *)0x0;
    if (pvVar7 != (void *)0x0) {
      pUVar8 = *(UIControl **)((int)pvVar7 + 0x54);
    }
    if (pvVar7 != (void *)0x0 && pUVar8 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar8,false,(void *)0x0);
      pvVar7 = ((UserState *)__this)->avatar;
      pUVar8 = (UIControl *)0x0;
      if (pvVar7 != (void *)0x0) {
        pUVar8 = *(UIControl **)((int)pvVar7 + 0x54);
      }
      if (pvVar7 != (void *)0x0 && pUVar8 != (UIControl *)0x0) {
        UIControl::set_Id(pUVar8,-1,(void *)0x0);
        pUVar9 = ((UserState *)__this)->weaponList;
        if (pUVar9 != (UISliderStorage *)0x0) {
          uVar25 = *puVar31;
          iVar27 = *(int *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(int *)((int)register0x00000054 + -0x10) = iVar27;
          *(undefined4 *)((int)register0x00000054 + -0x14) = uVar25;
          UISliderStorage::ClearSelected(pUVar9,(void *)id);
          if (pUVar9->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
            iVar27 = id / 9;
            iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                              (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar27);
            if (iVar6 != 0) {
              iVar6 = *(int *)(iVar6 + 0x3c);
              pUVar8 = (UIControl *)0x0;
              if (iVar6 != 0) {
                pUVar8 = *(UIControl **)(iVar6 + 0x54);
              }
              if ((iVar6 != 0 && pUVar8 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar8,true,(void *)0x0),
                 pUVar9->m_PropsPanels != (void *)0x0)) {
                func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
                iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                  (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar27);
                if (iVar6 != 0) {
                  iVar6 = *(int *)(iVar6 + 0x3c);
                  pUVar8 = (UIControl *)0x0;
                  if (iVar6 != 0) {
                    pUVar8 = *(UIControl **)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && pUVar8 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar8,id % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar8 = (UIControl *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x9c757;
          *(undefined4 **)((int)register0x00000054 + -0x24) =
               (undefined4 *)((int)register0x00000054 + -8);
          piVar32 = (int *)((int)register0x00000054 + -0x28);
          *piVar32 = iVar27;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = id;
          if (cRam0141c7cc == '\x01') {
            uVar25 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar25 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar25;
            cRam0141c7cc = '\x01';
          }
          uVar38 = func_0x00e919f4(uVar25);
          UIScroller::_ctor((UIScroller *)uVar38,(void *)((ulonglong)uVar38 >> 0x20));
          pUVar8[1].m_Parent = (UIScroller *)uVar38;
          *(undefined4 *)((int)register0x00000054 + -0x20) =
               *(undefined4 *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x24) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          *piVar32 = *piVar32;
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x2c);
          if (cRam0141c68c == '\x01') {
            uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar25 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar25;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar25);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar8[1].klass = __this_00;
          UIControl::_ctor(pUVar8,(void *)0x0);
          UIControl::set_Visible(pUVar8,false,(void *)0x0);
          bVar5 = false;
          goto UIControl_set_Enable;
        }
      }
    }
    uVar25 = 0x1ef395;
    uVar38 = func_0x00e899f0();
    while( true ) {
      iVar27 = (int)((ulonglong)uVar38 >> 0x20);
      __this_03 = (UIImage *)uVar38;
      puVar31[-1] = uVar25;
      puVar31[-2] = puVar14;
      puVar31[-3] = __this;
      puVar31[-4] = id;
      puVar31[-5] = unaff_r11;
      puVar31[-6] = unaff_r10;
      pUVar9 = (UISliderStorage *)(__this_03->m_ClipRect).m_YMin;
      if (pUVar9 != (UISliderStorage *)0x0) {
        UISliderStorage::ClearSelected(pUVar9,(void *)0x0);
        fVar10 = (__this_03->m_ClipRect).m_XMin;
        pUVar8 = (UIControl *)0x0;
        if (fVar10 != 0.0) {
          pUVar8 = *(UIControl **)((int)fVar10 + 0x54);
        }
        if (fVar10 != 0.0 && pUVar8 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar8,true,(void *)0x0);
          fVar10 = (__this_03->m_ClipRect).m_XMin;
          pUVar8 = (UIControl *)0x0;
          if (fVar10 != 0.0) {
            pUVar8 = *(UIControl **)((int)fVar10 + 0x54);
          }
          if (fVar10 != 0.0 && pUVar8 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar8,iVar27,(void *)0x0);
            pUVar11 = (UIDragGrid *)(__this_03->m_ClipRect).m_XMin;
            if (pUVar11 != (UIDragGrid *)0x0) {
              __this_03 = pUVar11->m_Selected;
              pvVar7 = UIDragGrid::GetElements(pUVar11,(void *)0x0);
              if (pvVar7 != (void *)0x0) {
                func_0x00e97d5c(puVar31 + -8,0x1f);
                uVar38 = (**(code **)puVar31[-7])(puVar31[-8],iVar27);
                pvVar7 = (void *)((ulonglong)uVar38 >> 0x20);
                iVar6 = (int)uVar38;
                if (iVar6 != 0) {
                  pvVar7 = *(void **)(iVar6 + 0x14);
                }
                if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                  unaff_r11 = 0;
                  UVar34 = UIImage::get_Rect((UIImage *)(puVar31 + -0xc),pvVar7);
                  if (__this_03 != (UIImage *)0x0) {
                    puVar31[-0xe] = puVar31[-9];
                    puVar31[-0xd] = 0;
                    UIImage::set_Rect(__this_03,UVar34,(void *)puVar31[-0xc]);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar38 = func_0x00e899f0();
      id = (int)((ulonglong)uVar38 >> 0x20);
      __this = (MakePackageUI *)uVar38;
      puVar31[-0xf] = 0x1ef42f;
      puVar31[-0x10] = puVar31 + -2;
      puVar31[-0x11] = unaff_r6;
      puVar31[-0x12] = __this_03;
      puVar31[-0x13] = iVar27;
      piVar32 = puVar31 + -0x10;
      puVar31[-0x14] = unaff_r11;
      puVar31[-0x15] = unaff_r10;
      puVar31[-0x16] = unaff_r8;
      puVar26 = (undefined8 *)((uint)(puVar31 + -0x20) & 0xfffffff0);
      *puVar26 = unaff_d8;
      puVar26[1] = unaff_d9;
      puVar26[2] = unaff_d10;
      puVar26[3] = unaff_d11;
      puVar26[4] = unaff_d12;
      pvVar7 = extraout_r2;
      auVar36 = extraout_var;
      if (cRam0141e41c == '\0') {
        uVar25 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar25;
        uVar25 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar25;
        cRam0141e41c = '\x01';
        pvVar7 = extraout_r2_00;
        auVar36 = extraout_var_00;
      }
      uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)((int)puVar26 - 0x1c) = 0;
      pUVar29 = (UserState *)(puVar26 + -3);
      *(undefined4 *)((int)puVar26 - 0x34) = 0;
      pUVar17 = (UserState *)(puVar26 + -6);
      *(undefined4 *)(puVar26 + -4) = 0;
      pUVar28 = (UserState *)(puVar26 + -0xb);
      *(undefined4 *)(puVar26 + -7) = 0;
      pUVar29->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x14) = uVar25;
      *(undefined4 *)(puVar26 + -2) = uVar2;
      *(undefined4 *)((int)puVar26 - 0xc) = uVar3;
      *(undefined4 *)(puVar26 + -9) = 0;
      *(undefined4 *)((int)puVar26 - 0x44) = uVar25;
      *(undefined4 *)(puVar26 + -8) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x3c) = uVar3;
      *(undefined4 *)(puVar26 + -0xd) = 0;
      *(undefined4 *)((int)puVar26 - 100) = uVar25;
      *(undefined4 *)(puVar26 + -0xc) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x5c) = uVar3;
      *(undefined4 *)(puVar26 + -0xf) = 0;
      *(undefined4 *)((int)puVar26 - 0x74) = uVar25;
      *(undefined4 *)(puVar26 + -0xe) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x6c) = uVar3;
      *(undefined4 *)(puVar26 + -0x11) = 0;
      *(undefined4 *)((int)puVar26 - 0x84) = uVar25;
      *(undefined4 *)(puVar26 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x7c) = uVar3;
      pUVar17->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x2c) = uVar25;
      *(undefined4 *)(puVar26 + -5) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x24) = uVar3;
      pUVar28->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x54) = uVar25;
      *(undefined4 *)(puVar26 + -10) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x4c) = uVar3;
      *(undefined4 *)(puVar26 + -0x13) = 0;
      *(undefined4 *)((int)puVar26 - 0x94) = uVar25;
      *(undefined4 *)(puVar26 + -0x12) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x8c) = uVar3;
      puVar4 = PTR_DAT_0127e7f0;
      if ((UserState *)id == ((UserState *)__this)->advertVersion) {
        __this_01 = ((UserState *)__this)->version;
        if (__this_01 == (UIStateManager *)0x0) goto LAB_001f06aa;
        goto code_r0x001ef574;
      }
      pUVar12 = ((UserState *)__this)->avatar;
      uVar38 = CONCAT44(extraout_r3,extraout_r3);
      auVar35._0_4_ = puVar31[-0xe];
      auVar35._4_12_ = auVar36;
      if ((UserState *)id != pUVar12) break;
      switch(extraout_r2) {
      case (void *)0x0:
        pvVar22 = ((UserState *)__this)->cash;
        pUVar28 = (UserState *)0x0;
        if (pvVar22 == (void *)0x0) goto LAB_001f06aa;
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        id = (int)uVar38;
        if (*(UserState **)((int)pvVar22 + 0xc) <= (uint)id) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r2_01;
          pUVar29 = (UserState *)__this;
        }
        SetCursorTexture(__this,*(int *)((int)pvVar22 + id * 4 + 0x10),pvVar7);
        pUVar28 = (UserState *)__this;
        if (((UserState *)__this)->itemList == (UIControl *)0x0) goto LAB_001f06aa;
        UIControl::set_Visible(((UserState *)__this)->itemList,false,(void *)0x0);
        break;
      case (void *)0x1:
        pUVar29 = (UserState *)__this;
        if (pUVar12 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar7 = UIDragGrid::GetElements((UIDragGrid *)pUVar12,(void *)0x0);
        if (pvVar7 == (void *)0x0) goto LAB_001f06aa;
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        id = (int)((UserState *)__this)->itemList;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        uVar37 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),(UserState *)uVar38);
        pvVar7 = (void *)((ulonglong)uVar37 >> 0x20);
        iVar27 = (int)uVar37;
        if (iVar27 != 0) {
          pvVar7 = *(void **)(iVar27 + 0xc);
        }
        pUVar28 = (UserState *)uVar38;
        if (iVar27 == 0 || pvVar7 == (void *)0x0) goto LAB_001f06aa;
        pUVar28 = (UserState *)0x0;
        UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1b),pvVar7);
        if ((UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
        pvVar7 = *(void **)(puVar26 + -0x1b);
        *(undefined4 *)(puVar26 + -0x34) = *(undefined4 *)((int)puVar26 - 0xcc);
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)id,UVar34,pvVar7);
        pUVar8 = ((UserState *)__this)->itemList;
        if (pUVar8 != (UIControl *)0x0) goto code_r0x001eff16;
        goto LAB_001f06aa;
      case (void *)0x2:
        pvVar7 = ((UserState *)__this)->itemList;
        if (pvVar7 != (void *)0x0) goto code_r0x001eff2a;
        goto LAB_001f06aa;
      case (void *)0x3:
        pUVar29 = ((UserState *)__this)->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        uVar37 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        id = (int)uVar37;
        pUVar28 = (UserState *)uVar38;
        pUVar17 = pUVar29;
        if (pUVar29->serverVersion <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          if (((UserState *)__this)->cash == (UserState *)0x0) goto LAB_001f06aa;
          pUVar17 = ((UserState *)__this)->cash;
        }
        pUVar12 = pUVar17->serverVersion;
        pvVar7 = (&pUVar29->advertVersion)[(int)pUVar28];
        if (pUVar12 <= (uint)id) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar12 = pUVar17->serverVersion;
        }
        if (pUVar12 <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar17->advertVersion)[(int)pUVar28] = (&pUVar17->advertVersion)[id];
        pUVar29 = ((UserState *)__this)->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        if (pUVar29->serverVersion <= (uint)id) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar29->advertVersion)[id] = (void *)((uint)pvVar7 & 0xff);
        if (((UserState *)__this)->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
        UIDragGrid::GetElements(((UserState *)__this)->avatar,(void *)0x0);
        pUVar29 = ((UserState *)__this)->cash;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar7 = extraout_r3_02;
        if (pUVar29->serverVersion <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r3_03;
        }
        SetPackageTexture(__this,(int)pUVar28,(int)(&pUVar29->advertVersion)[(int)pUVar28],pvVar7);
        pvVar7 = ((UserState *)__this)->cash;
        pUVar28 = (UserState *)0x0;
        if (pvVar7 == (void *)0x0) goto LAB_001f06aa;
        pvVar22 = extraout_r3_04;
        if (*(UserState **)((int)pvVar7 + 0xc) <= (uint)id) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r3_05;
        }
        SetPackageTexture(__this,id,*(int *)((int)pvVar7 + id * 4 + 0x10),pvVar22);
        break;
      case (void *)0x4:
        if (pUVar12 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar7 = UIDragGrid::GetElements((UIDragGrid *)pUVar12,(void *)0x0);
        if (pvVar7 == (void *)0x0) goto LAB_001f06aa;
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        id = (int)uVar38;
        func_0x00e97d5c(puVar26 + -1,0x1f,pvVar7);
        uVar38 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),id);
        pvVar22 = (void *)((ulonglong)uVar38 >> 0x20);
        iVar27 = (int)uVar38;
        if (iVar27 != 0) {
          *(int *)((int)puVar26 - 0x15c) = id;
          pvVar22 = *(void **)(iVar27 + 0xc);
        }
        if (iVar27 == 0 || pvVar22 == (void *)0x0) goto LAB_001f06aa;
        UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x15),pvVar22);
        uVar25 = *(undefined4 *)((int)puVar26 - 0xa4);
        uVar2 = *(undefined4 *)(puVar26 + -0x14);
        uVar3 = *(undefined4 *)((int)puVar26 - 0x9c);
        pUVar29->klass = ((UIImage *)(puVar26 + -0x15))->klass;
        *(undefined4 *)((int)puVar26 - 0x14) = uVar25;
        *(undefined4 *)(puVar26 + -2) = uVar2;
        *(undefined4 *)((int)puVar26 - 0xc) = uVar3;
        __this_04.m_XMin = UnityEngine.Rect::get_x(UVar34,pUVar29);
        __this_04.m_YMin = (float)extraout_var_01._0_4_;
        __this_04.m_Width = (float)extraout_var_01._4_4_;
        __this_04.m_Height = (float)extraout_var_01._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,pUVar29);
        __this_05.m_YMin = (float)extraout_var_02._0_4_;
        __this_05.m_Width = (float)extraout_var_02._4_4_;
        __this_05.m_Height = (float)extraout_var_02._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pUVar29);
        __this_06.m_YMin = (float)extraout_var_03._0_4_;
        __this_06.m_Width = (float)extraout_var_03._4_4_;
        __this_06.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::get_height(__this_06,pUVar29);
        uVar37 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar38 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
        UVar33 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar37,2);
        uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar38,2);
        UnityEngine.Vector2::_ctor
                  (UVar33,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),puVar26 + -4);
        pvVar22 = ((UserState *)__this)->weaponList;
        iVar27 = extraout_r2_02;
        if (pvVar22 != (void *)0x0) {
          *(MakePackageUI **)((int)puVar26 - 0x164) = __this;
          iVar27 = *(int *)((int)pvVar22 + 0x84);
        }
        id = (int)extraout_r0_01;
        if (pvVar22 == (void *)0x0 || iVar27 == 0) goto LAB_001f06aa;
        id = *(undefined4 *)((int)pvVar22 + 0x90);
        func_0x00e97d5c(puVar26 + -1,0x1f);
        iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),id);
        pUVar11 = (UIDragGrid *)0x0;
        if (iVar27 != 0) {
          pUVar11 = *(UIDragGrid **)(iVar27 + 0x3c);
        }
        if (iVar27 == 0 || pUVar11 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        id = (int)UIDragGrid::GetElements(pUVar11,(void *)0x0);
        if ((UserState *)id == (UserState *)0x0) goto code_r0x001f06ae;
        pUVar29 = (UserState *)(puVar26 + -1);
        iVar27 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar38 = CONCAT44(id,__this);
      unaff_d8 = *puVar26;
      unaff_d9 = puVar26[1];
      unaff_d10 = puVar26[2];
      unaff_d11 = puVar26[3];
      unaff_d12 = puVar26[4];
      unaff_r8 = puVar31[-0x16];
      unaff_r10 = puVar31[-0x15];
      unaff_r11 = puVar31[-0x14];
      id = puVar31[-0x13];
      __this = (MakePackageUI *)puVar31[-0x12];
      unaff_r6 = puVar31[-0x11];
      puVar14 = (undefined4 *)*piVar32;
      uVar25 = puVar31[-0xf];
      puVar31 = puVar31 + -0xe;
    }
    pUVar12 = ((UserState *)__this)->weaponList;
    if ((UserState *)id != pUVar12) break;
    switch(extraout_r2) {
    case (void *)0x1:
      pUVar28 = ((UserState *)__this)->bagPosition;
      if (pUVar28 != (UserState *)0x0) {
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        id = *(int *)&((UserState *)__this)->bagNum;
        pUVar29 = (UserState *)uVar38;
        if (pUVar28->serverVersion <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pUVar28->advertVersion)[(int)pUVar29] != (void *)0x0) {
          UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x2b),
                                     (&pUVar28->advertVersion)[(int)pUVar29]);
          pUVar28 = (UserState *)0x0;
          if ((UserState *)id != (UserState *)0x0) {
            pvVar7 = *(void **)(puVar26 + -0x2b);
            uVar25 = *(undefined4 *)((int)puVar26 - 0x14c);
            goto code_r0x001f01fa;
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x2:
      piVar13 = (int *)((UserState *)__this)->exp;
      if (piVar13 != (int *)0x0) {
        uVar37 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        piVar24 = piVar13 + 4;
        iVar21 = *(int *)(*piVar13 + 0x80);
        id = (int)uVar37;
        pUVar28 = (UserState *)uVar38;
        iVar27 = *(int *)(piVar13[2] + 8) * (int)pUVar28;
        uVar19 = iVar27 * iVar21;
        pUVar29 = (UserState *)(iVar21 * (iVar27 + 1));
        iVar27 = *(int *)((int)piVar24 + uVar19);
        iVar6 = *(int *)((int)piVar24 + (int)pUVar29);
        *(char *)((int)piVar24 + uVar19) =
             (char)*(int *)((int)piVar24 + iVar21 * id * *(int *)(piVar13[2] + 8));
        piVar13 = (int *)((UserState *)__this)->exp;
        bVar5 = piVar13 != (int *)0x0;
        if (bVar5) {
          pUVar29 = (UserState *)(*(int *)(*piVar13 + 0x80) * (*(int *)(piVar13[2] + 8) * id + 1));
          piVar24 = (int *)(((int)pUVar28 * *(int *)(piVar13[2] + 8) + 1) *
                           *(int *)(*piVar13 + 0x80));
          piVar13 = piVar13 + 4;
          uVar19 = (uint)*(byte *)((int)piVar13 + (int)pUVar29);
        }
        if (bVar5) {
          *(char *)((int)piVar13 + (int)piVar24) = (char)uVar19;
          piVar13 = (int *)((UserState *)__this)->exp;
        }
        if (bVar5 && piVar13 != (int *)0x0) {
          pvVar7 = *(void **)(piVar13[2] + 8);
          piVar13 = (int *)(id * *(int *)(*piVar13 + 0x80) * (int)pvVar7 + (int)piVar13);
          *(char *)(piVar13 + 4) = (char)iVar27;
          piVar24 = (int *)((UserState *)__this)->exp;
          if (piVar24 != (int *)0x0) {
            *(char *)((int)piVar24 +
                     (id * *(int *)(piVar24[2] + 8) + 1) * *(int *)(*piVar24 + 0x80) + 0x10) =
                 (char)iVar6;
            piVar13 = (int *)((UserState *)__this)->exp;
          }
          if (piVar24 != (int *)0x0 && piVar13 != (int *)0x0) {
            SetStorageTexture(__this,(int)pUVar28,
                              (uint)*(byte *)((int)piVar13 +
                                             (int)pUVar28 * *(int *)(*piVar13 + 0x80) *
                                             *(int *)(piVar13[2] + 8) + 0x10),pvVar7);
            piVar13 = (int *)((UserState *)__this)->exp;
            pUVar29 = (UserState *)__this;
            if (piVar13 != (int *)0x0) {
              SetStorageTexture(__this,id,
                                (uint)*(byte *)((int)piVar13 +
                                               id * *(int *)(*piVar13 + 0x80) *
                                               *(int *)(piVar13[2] + 8) + 0x10),piVar13);
              if (((UserState *)__this)->exp != 0) {
                SetStorageNum(__this,(int)pUVar28,val,method_04);
                pUVar28 = (UserState *)__this;
                if (((UserState *)__this)->exp != 0) {
                  SetStorageNum(__this,id,val_00,method_05);
                  goto code_r0x001eff86;
                }
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x3:
      if (pUVar12 != (UserState *)0x0) {
        *(MakePackageUI **)((int)puVar26 - 0x164) = __this;
        pvVar7 = pUVar12->battleStates;
      }
      if (pUVar12 != (UserState *)0x0 && pvVar7 != (void *)0x0) {
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        iVar6 = (int)uVar38;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        pUVar29 = (UserState *)(iVar6 / 9 + (iVar6 >> 0x1f));
        id = (int)pUVar29 - (iVar6 >> 0x1f);
        iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),id);
        pUVar11 = (UIDragGrid *)0x0;
        if (iVar27 != 0) {
          pUVar11 = *(UIDragGrid **)(iVar27 + 0x3c);
        }
        if (iVar27 != 0 && pUVar11 != (UIDragGrid *)0x0) {
          pvVar7 = UIDragGrid::GetElements(pUVar11,(void *)0x0);
          if (pvVar7 != (void *)0x0) {
            *(void **)(puVar26 + -0x2d) = pvVar7;
            func_0x00e97d5c(puVar26 + -1,0x1f);
            puVar14 = *(undefined4 **)((int)puVar26 - 4);
            uVar25 = *(undefined4 *)(puVar26 + -1);
            *(int *)((int)puVar26 - 0x16c) = iVar6 + id * -9;
            uVar38 = (*(code *)*puVar14)(uVar25);
            pvVar7 = (void *)((ulonglong)uVar38 >> 0x20);
            iVar27 = (int)uVar38;
            if (iVar27 != 0) {
              pvVar7 = *(void **)(iVar27 + 0xc);
            }
            if (iVar27 != 0 && pvVar7 != (void *)0x0) {
              UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1d),pvVar7);
              uVar25 = *(undefined4 *)((int)puVar26 - 0xe4);
              uVar2 = *(undefined4 *)(puVar26 + -0x1c);
              uVar3 = *(undefined4 *)((int)puVar26 - 0xdc);
              pUVar17->klass = ((UIImage *)(puVar26 + -0x1d))->klass;
              *(undefined4 *)((int)puVar26 - 0x2c) = uVar25;
              *(undefined4 *)(puVar26 + -5) = uVar2;
              *(undefined4 *)((int)puVar26 - 0x24) = uVar3;
              UVar34.m_XMin = UnityEngine.Rect::get_x(UVar34,pUVar17);
              UVar34.m_YMin = (float)extraout_var_04._0_4_;
              UVar34.m_Width = (float)extraout_var_04._4_4_;
              UVar34.m_Height = (float)extraout_var_04._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_width(UVar34,pUVar17);
              __this_07.m_YMin = (float)extraout_var_05._0_4_;
              __this_07.m_Width = (float)extraout_var_05._4_4_;
              __this_07.m_Height = (float)extraout_var_05._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pUVar17);
              __this_08.m_YMin = (float)extraout_var_06._0_4_;
              __this_08.m_Width = (float)extraout_var_06._4_4_;
              __this_08.m_Height = (float)extraout_var_06._8_4_;
              UnityEngine.Rect::get_height(__this_08,pUVar17);
              uVar37 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,
                                       0x20);
              uVar38 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f0000003f000000,2,
                                       0x20);
              UVar33 = (UnityEngine_Vector2)
                       FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar37,2);
              uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar38,2);
              UnityEngine.Vector2::_ctor
                        (UVar33,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),puVar26 + -7);
              pUVar11 = *(UIDragGrid **)(*(int *)((int)puVar26 - 0x164) + 0x24);
              id = (int)extraout_r0_03;
              pUVar28 = extraout_r0_05;
              if (pUVar11 != (UIDragGrid *)0x0) {
                *(int *)(puVar26 + -0x2e) = iVar6;
                pUVar28 = UIDragGrid::GetElements(pUVar11,(void *)0x0);
                id = (int)extraout_r0_03;
                if (pUVar28 == (UserState *)0x0) goto code_r0x001f06b2;
                iVar27 = 4;
                goto code_r0x001efc44;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x4:
      pUVar17 = extraout_r3;
      if (pUVar12 != (UserState *)0x0) {
        pvVar7 = pUVar12->battleStates;
        pUVar17 = (UserState *)__this;
      }
      if (pUVar12 != (UserState *)0x0 && pvVar7 != (void *)0x0) {
        uVar38 = FPToFixed(uVar38,0,0,3,0x20);
        pUVar29 = (UserState *)uVar38;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        pUVar28 = (UserState *)((int)pUVar29 / 9);
        iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),pUVar28);
        pUVar11 = (UIDragGrid *)0x0;
        if (iVar27 != 0) {
          pUVar11 = *(UIDragGrid **)(iVar27 + 0x3c);
        }
        if (iVar27 != 0 && pUVar11 != (UIDragGrid *)0x0) {
          pvVar7 = UIDragGrid::GetElements(pUVar11,(void *)0x0);
          if (pvVar7 != (void *)0x0) {
            id = (int)pUVar17->itemList;
            func_0x00e97d5c(puVar26 + -1,0x1f);
            uVar38 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                               (*(undefined4 *)(puVar26 + -1),(int)pUVar29 % 9);
            pvVar7 = (void *)((ulonglong)uVar38 >> 0x20);
            iVar27 = (int)uVar38;
            if (iVar27 != 0) {
              pvVar7 = *(void **)(iVar27 + 0xc);
            }
            if (iVar27 != 0 && pvVar7 != (void *)0x0) {
              pUVar28 = (UserState *)0x0;
              UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x29),pvVar7);
              if ((UserState *)id != (UserState *)0x0) {
                pvVar7 = *(void **)(puVar26 + -0x29);
                *(undefined4 *)(puVar26 + -0x34) = *(undefined4 *)((int)puVar26 - 0x13c);
                *(undefined4 *)((int)puVar26 - 0x19c) = 0;
                UIImage::set_Rect((UIImage *)id,UVar34,pvVar7);
                pUVar8 = pUVar17->itemList;
                if (pUVar8 != (UIControl *)0x0) {
code_r0x001eff16:
                  UIControl::set_Visible(pUVar8,true,(void *)0x0);
                  return;
                }
                goto code_r0x001f06b6;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x5:
      pvVar7 = ((UserState *)__this)->itemList;
      if (pvVar7 != (void *)0x0) {
code_r0x001eff2a:
        *(undefined1 *)((int)pvVar7 + 0x20) = 0;
        return;
      }
      goto code_r0x001f06ba;
    case (void *)0x6:
      piVar13 = (int *)((UserState *)__this)->exp;
      if (piVar13 == (int *)0x0) goto LAB_001f06aa;
      uVar38 = FPToFixed(uVar38,0,0,3,0x20);
      id = (int)uVar38;
      SetCursorTexture(__this,(uint)*(byte *)((int)piVar13 +
                                             id * *(int *)(*piVar13 + 0x80) *
                                             (int)*(void **)(piVar13[2] + 8) + 0x10),
                       *(void **)(piVar13[2] + 8));
      pUVar28 = (UserState *)__this;
      if (((UserState *)__this)->itemList == (UIControl *)0x0) goto LAB_001f06aa;
      UIControl::set_Visible(((UserState *)__this)->itemList,false,(void *)0x0);
code_r0x001eff86:
      unaff_d8 = *puVar26;
      unaff_d9 = puVar26[1];
      unaff_d10 = puVar26[2];
      unaff_d11 = puVar26[3];
      unaff_d12 = puVar26[4];
      unaff_r8 = puVar31[-0x16];
      unaff_r10 = puVar31[-0x15];
      unaff_r11 = puVar31[-0x14];
      unaff_r4 = puVar31[-0x13];
      unaff_r5 = puVar31[-0x12];
      unaff_r6 = puVar31[-0x11];
      unaff_r7 = *piVar32;
      unaff_lr = puVar31[-0xf];
      register0x00000054 = (BADSPACEBASE *)(puVar31 + -0xe);
      break;
    default:
      goto LAB_001f0204;
    }
  }
  if ((UserState *)id == ((UserState *)__this)->displayVersion) {
    switch(extraout_r2) {
    case (void *)0x0:
      pvVar7 = ((UserState *)__this)->version;
      iVar27 = 0;
      if (pvVar7 != (void *)0x0) {
        iVar27 = *(int *)((int)pvVar7 + 0x24);
      }
      if (pvVar7 != (void *)0x0 && iVar27 != 0) {
        uVar15 = 0;
        goto code_r0x001f00aa;
      }
      break;
    case (void *)0x1:
      pvVar7 = ((UserState *)__this)->version;
      iVar27 = 0;
      if (pvVar7 != (void *)0x0) {
        iVar27 = *(int *)((int)pvVar7 + 0x24);
      }
      if (pvVar7 != (void *)0x0 && iVar27 != 0) {
        uVar15 = 1;
code_r0x001f00aa:
        *(undefined1 *)(iVar27 + 0x2c) = uVar15;
        return;
      }
      break;
    case (void *)0x2:
      __this_01 = ((UserState *)__this)->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar27 = 4;
        goto code_r0x001ef57e;
      }
      break;
    case (void *)0x3:
      __this_01 = ((UserState *)__this)->version;
      if (__this_01 != (UIStateManager *)0x0) {
code_r0x001ef574:
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar27 = 3;
        goto code_r0x001ef57e;
      }
      func_0x00e899f0();
      __this = (MakePackageUI *)extraout_r12;
    case (void *)0x4:
      __this_01 = ((UserState *)__this)->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar27 = 8;
code_r0x001ef57e:
        UIStateManager::FrGoToPhase
                  (__this_01,iVar27,false,false,*(bool *)(puVar26 + -0x34),
                   *(void **)((int)puVar26 - 0x19c));
        return;
      }
      break;
    case (void *)0x5:
      __this_01 = ((UserState *)__this)->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar27 = 0xb;
        goto code_r0x001ef57e;
      }
      break;
    default:
      goto LAB_001f0204;
    }
  }
  else {
    pUVar17 = *(UserState **)&((UserState *)__this)->timeSpan;
    if ((UserState *)id != pUVar17) {
      return;
    }
    if (pUVar17 != (UserState *)0x0) {
      bVar1 = *(byte *)&pUVar17->stageState;
      iVar27 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar27 = *(int *)puVar4;
        pUVar29 = (UserState *)__this;
      }
      if ((UserState *)(uint)bVar1 != (UserState *)(uint)*(byte *)(*(int *)(iVar27 + 0x50) + 10) ||
          extraout_r2 != (void *)0x9) {
        return;
      }
      iVar27._0_1_ = ((UserState *)__this)->timeSpan;
      iVar27._1_1_ = ((UserState *)__this)->field_0x71;
      iVar27._2_2_ = ((UserState *)__this)->succBossStage;
      id = (int)(uint)bVar1;
      pUVar28 = (UserState *)puVar4;
      if (iVar27 != 0) {
        func_0x00e97d5c(puVar26 + -1,0xd);
        (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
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
  *(undefined4 *)((int)puVar26 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar26 + -0x35) = piVar32;
  *(UserState **)((int)puVar26 - 0x1ac) = pUVar29;
  *(UserState **)(puVar26 + -0x36) = pUVar28;
  *(int *)((int)puVar26 - 0x1b4) = id;
  if (cRam0141e420 == '\x01') {
    uVar25 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar25 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar25;
    uVar25 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar25;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar14 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar14 = 0x3020100;
  puVar14[1] = 0x7060504;
  puVar14[2] = 0xb0a0908;
  puVar14[3] = 0xf0e0d0c;
  puVar14[4] = 0x13121110;
  puVar14[5] = 0x17161514;
  puVar14[6] = 0x1b1a1918;
  puVar14[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar14 + 8) = 0x20;
  func_0x00e87108(uVar25);
  iVar27 = func_0x00e860a0(uVar25,1);
  if (iVar27 != 0) {
    if (*(int *)(iVar27 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar27 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar27;
    iVar27 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar27 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar27 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar27 + 0x30) = 0xa09;
    return;
  }
  iVar27 = func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar26 - 0x1bcU) = (int)(puVar26 + -0x35);
  if (*(int *)(iVar27 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar26 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar26 + -0x38))(*(undefined4 *)((int)puVar26 - 0x1c4));
    return;
  }
  uVar38 = func_0x00e899f0(iVar27,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar38 >> 0x20);
  *(undefined4 *)(puVar26 + -0x39) = 0x8927f;
  *(int **)((int)puVar26 - 0x1cc) = (int *)((int)puVar26 - 0x1bcU);
  *(undefined4 *)(puVar26 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar26 - 0x1d4) = 0;
  if ((__this_02 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar38,method_00),
     *(int *)((int)(void *)uVar38 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar26 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar26 + -0x3b))(*(undefined4 *)((int)puVar26 - 0x1dc),__this_02);
    return;
  }
  pUVar8 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar26 - 0x1e4) = (int)puVar26 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar26 + -0x3d) = __this_02;
  UIControl::set_Visible(pUVar8,true,(void *)0x0);
  bVar5 = true;
UIControl_set_Enable:
  pUVar8->m_Enable = bVar5;
  return;
code_r0x001efc44:
  pUVar29 = (UserState *)(puVar26 + -1);
  func_0x00e97d5c(pUVar29,0x14,pUVar28);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
  pUVar12 = (UserState *)(iVar27 + -4);
  if (iVar6 <= (int)pUVar12) goto code_r0x001f01a4;
  *(int *)((int)puVar26 - 0x15c) = iVar27;
  func_0x00e97d5c(pUVar29,0x1f,pUVar28);
  iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar12);
  if (iVar27 != 0) {
    *(UserState **)(puVar26 + -0x2c) = pUVar12;
    pUVar12 = *(UserState **)(iVar27 + 0x14);
    pUVar17 = pUVar28;
  }
  id = (int)pUVar12;
  if (iVar27 == 0 || pUVar12 == (UserState *)0x0) goto LAB_001f06aa;
  UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1f),pUVar12);
  uVar25 = *(undefined4 *)((int)puVar26 - 0xf4);
  uVar2 = *(undefined4 *)(puVar26 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xec);
  *(void **)(puVar26 + -0xd) = ((UIImage *)(puVar26 + -0x1f))->klass;
  *(undefined4 *)((int)puVar26 - 100) = uVar25;
  *(undefined4 *)(puVar26 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar34,puVar26 + -0xd);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x21),pUVar12);
  uVar25 = *(undefined4 *)((int)puVar26 - 0x104);
  uVar2 = *(undefined4 *)(puVar26 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xfc);
  *(void **)(puVar26 + -0xf) = ((UIImage *)(puVar26 + -0x21))->klass;
  *(undefined4 *)((int)puVar26 - 0x74) = uVar25;
  *(undefined4 *)(puVar26 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar34,puVar26 + -0xf);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x23),pUVar12);
  uVar25 = *(undefined4 *)((int)puVar26 - 0x114);
  uVar2 = *(undefined4 *)(puVar26 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar26 - 0x10c);
  *(void **)(puVar26 + -0x11) = ((UIImage *)(puVar26 + -0x23))->klass;
  *(undefined4 *)((int)puVar26 - 0x84) = uVar25;
  *(undefined4 *)(puVar26 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar34,puVar26 + -0x11);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x25),pUVar12);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0xc1200000c1200000,2);
  puVar26[-0x13] = puVar26[-0x25];
  puVar26[-0x12] = puVar26[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar34,puVar26 + -0x13);
  __this_09._8_8_ = extraout_var_07._4_8_;
  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar26 - 0x19c) = 0;
  *(int *)(puVar26 + -0x34) = (int)__this_09._0_8_;
  UnityEngine.Rect::_ctor(__this_09,left,top,width,height,puVar26 + -9);
  UVar33.y = extraout_s5_00;
  UVar33.x = extraout_s4_00;
  bVar5 = UnityEngine.Rect::Contains(__this_09,UVar33,puVar26 + -9);
  if (bVar5) {
    pUVar12 = *(UserState **)((int)puVar26 - 0x164);
    pUVar17 = *(UserState **)(puVar26 + -0x2c);
    storageIndex = *(UserState **)(puVar26 + -0x2e);
    bVar5 = Verify((MakePackageUI *)pUVar12,(int)pUVar17,(int)storageIndex,method_06);
    if (bVar5) {
      id = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar28 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar29 = pUVar12;
      if ((UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)id,*(System_String **)(*(int *)(*(int *)pUVar28 + 0x50) + 0x14),
                 (void *)0x0);
      pUVar28 = pUVar12->cash;
      if (pUVar28 == (UserState *)0x0) goto LAB_001f06aa;
      id = (int)pUVar28;
      if (pUVar28->serverVersion <= pUVar17) {
        func_0x00e89b48();
        func_0x00e89944();
        id = (int)pUVar12->cash;
      }
      piVar13 = (int *)pUVar12->exp;
      if (piVar13 == (int *)0x0 || (UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
      pvVar7 = (&pUVar28->klass)[*(int *)((int)puVar26 - 0x15c)];
      pUVar28 = ((UserState *)id)->serverVersion;
      pUVar29 = (UserState *)
                (uint)*(byte *)((int)piVar13 +
                               *(int *)(*piVar13 + 0x80) * (int)storageIndex *
                               *(int *)(piVar13[2] + 8) + 0x10);
      if (pUVar28 <= pUVar17) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar28 = extraout_r2_03;
      }
      iVar27 = *(int *)((int)puVar26 - 0x15c);
      *(UserState **)(puVar26 + -0x2c) = pUVar17;
      (&((UserState *)id)->klass)[iVar27] = pUVar29;
      SetSelectForPack((MakePackageUI *)pUVar12,(int)pUVar17,pUVar28);
      id = GetStorageIDExist((MakePackageUI *)pUVar12,(int)pvVar7,method_02);
      piVar13 = (int *)pUVar12->exp;
      pUVar28 = pUVar12;
      if (piVar13 == (int *)0x0) goto LAB_001f06aa;
      pvVar22 = *(void **)(piVar13[2] + 8);
      iVar6 = *(int *)(*piVar13 + 0x80);
      pvVar20 = (void *)((int)pvVar22 * (int)storageIndex);
      pUVar29 = (UserState *)(uint)*(byte *)((int)piVar13 + iVar6 * ((int)pvVar20 + 1) + 0x10);
      uVar15 = SUB41(pvVar7,0);
      if (pUVar29 < (UserState *)0x2) {
        if ((UserState *)id != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar13 + iVar6 * (int)pvVar20 + 0x10) = 0;
          piVar13 = (int *)pUVar12->exp;
          bVar5 = piVar13 != (int *)0x0;
          if (bVar5) {
            pvVar22 = (void *)(*(int *)(piVar13[2] + 8) * (int)storageIndex + 1);
            piVar13 = (int *)((int)pvVar22 * *(int *)(*piVar13 + 0x80) + (int)piVar13);
          }
          if (bVar5) {
            *(undefined1 *)(piVar13 + 4) = 0;
            piVar13 = (int *)pUVar12->exp;
          }
          if (bVar5 && piVar13 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar12,(int)storageIndex,
                              (uint)*(byte *)((int)piVar13 +
                                             *(int *)(*piVar13 + 0x80) * (int)storageIndex *
                                             *(int *)(piVar13[2] + 8) + 0x10),pvVar22);
            piVar13 = (int *)pUVar12->exp;
            if (piVar13 != (int *)0x0) {
              piVar24 = *(int **)(piVar13[2] + 8);
              piVar13 = (int *)(id * *(int *)(*piVar13 + 0x80) * (int)piVar24 + (int)piVar13);
              *(undefined1 *)(piVar13 + 4) = uVar15;
              piVar23 = (int *)pUVar12->exp;
              bVar5 = piVar23 != (int *)0x0;
              cVar16 = (char)piVar13;
              if (bVar5) {
                piVar24 = (int *)((id * *(int *)(piVar23[2] + 8) + 1) * *(int *)(*piVar23 + 0x80) +
                                 (int)piVar23);
                cVar16 = (char)piVar24[4] + '\x01';
              }
              piVar13 = (int *)0x0;
              if (bVar5) {
                *(char *)(piVar24 + 4) = cVar16;
                piVar13 = (int *)pUVar12->exp;
              }
              if (bVar5 && piVar13 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar12,id,
                                  (uint)*(byte *)((int)piVar13 +
                                                 id * *(int *)(*piVar13 + 0x80) *
                                                 *(int *)(piVar13[2] + 8) + 0x10),piVar13);
                if (pUVar12->exp != 0) {
                  piVar13 = extraout_r2_04;
                  piVar24 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar6 = (int)pvVar20 * iVar6;
        *(undefined1 *)((int)piVar13 + iVar6 + 0x10) = uVar15;
        piVar13 = (int *)pUVar12->exp;
        bVar5 = piVar13 == (int *)0x0;
        if (!bVar5) {
          piVar13 = (int *)((*(int *)(piVar13[2] + 8) * (int)storageIndex + 1) *
                            *(int *)(*piVar13 + 0x80) + (int)piVar13);
          iVar6 = 1;
        }
        if (!bVar5) {
          *(char *)(piVar13 + 4) = (char)iVar6;
          piVar13 = (int *)pUVar12->exp;
        }
        if (bVar5 || piVar13 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar12,(int)storageIndex,
                          (uint)*(byte *)((int)piVar13 +
                                         *(int *)(*piVar13 + 0x80) * (int)storageIndex *
                                         *(int *)(piVar13[2] + 8) + 0x10),pvVar22);
        pvVar7 = extraout_r3_11;
      }
      else {
        if ((UserState *)id == (UserState *)0xffffffff) {
          id = GetStorageIDAvailable((MakePackageUI *)pUVar12,(int)storageIndex,pvVar20);
          piVar13 = (int *)pUVar12->exp;
          if (piVar13 == (int *)0x0) goto LAB_001f06aa;
          iVar6 = id * *(int *)(*piVar13 + 0x80);
          *(undefined1 *)((int)piVar13 + iVar6 * *(int *)(piVar13[2] + 8) + 0x10) = uVar15;
          piVar13 = (int *)pUVar12->exp;
          bVar5 = piVar13 == (int *)0x0;
          if (!bVar5) {
            piVar13 = (int *)((id * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80) +
                             (int)piVar13);
            iVar6 = 1;
          }
          if (!bVar5) {
            *(char *)(piVar13 + 4) = (char)iVar6;
            piVar13 = (int *)pUVar12->exp;
          }
          if (bVar5 || piVar13 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar12,id,
                            (uint)*(byte *)((int)piVar13 +
                                           id * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8)
                                           + 0x10),pUVar12);
          if (pUVar12->exp == 0) goto LAB_001f06aa;
          iVar21 = extraout_r2_05;
          pvVar22 = extraout_r3_09;
        }
        else {
          iVar6 = ((int)pvVar22 * id + 1) * iVar6;
          iVar21 = *(byte *)((int)piVar13 + iVar6 + 0x10) + 1;
          *(char *)((int)piVar13 + iVar6 + 0x10) = (char)iVar21;
          if (pUVar12->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar12,id,iVar21,pvVar22);
        piVar24 = (int *)pUVar12->exp;
        bVar5 = piVar24 == (int *)0x0;
        iVar6 = extraout_r1_00;
        piVar13 = extraout_r2_06;
        if (!bVar5) {
          piVar13 = (int *)((*(int *)(piVar24[2] + 8) * (int)storageIndex + 1) *
                            *(int *)(*piVar24 + 0x80) + (int)piVar24);
          iVar6 = *(byte *)(piVar13 + 4) + 0xff;
        }
        if (!bVar5) {
          *(char *)(piVar13 + 4) = (char)iVar6;
          iVar6 = pUVar12->exp;
        }
        id = (int)pUVar12;
        if (bVar5 || iVar6 == 0) goto LAB_001f06aa;
        id = (int)storageIndex;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar12,id,(int)piVar13,piVar24);
        pvVar7 = extraout_r3_10;
      }
      pvVar22 = pUVar12->cash;
      id = (int)(UserState *)0x0;
      if (pvVar22 != (void *)0x0) {
        uVar19 = *(uint *)(puVar26 + -0x2c);
        if (*(uint *)((int)pvVar22 + 0xc) <= uVar19) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar7 = extraout_r3_12;
        }
        SetPackageTexture((MakePackageUI *)pUVar12,uVar19,*(int *)((int)pvVar22 + iVar27 * 4),pvVar7
                         );
        return;
      }
      goto LAB_001f06aa;
    }
    iVar6._0_1_ = pUVar12->timeSpan;
    iVar6._1_1_ = pUVar12->field_0x71;
    iVar6._2_2_ = pUVar12->succBossStage;
    id = (int)pUVar12;
    pUVar28 = pUVar17;
    pUVar29 = extraout_r0_09;
    if (iVar6 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar26 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
    goto code_r0x001f01a4;
  }
  iVar27 = *(int *)((int)puVar26 - 0x15c) + 1;
  pUVar28 = pUVar17;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar28 = *(UserState **)(puVar26 + -0x2d);
  func_0x00e97d5c(puVar26 + -1,0x1f,pUVar28);
  pUVar29 = *(UserState **)((int)puVar26 - 0x16c);
  iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar29);
  id = (int)pUVar12;
  if (iVar27 != 0) {
    id = *(undefined4 *)(iVar27 + 0xc);
    func_0x00e97d5c(puVar26 + -1,0x1f,pUVar28);
    uVar38 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar29);
    pvVar7 = (void *)((ulonglong)uVar38 >> 0x20);
    iVar27 = (int)uVar38;
    if (iVar27 != 0) {
      pvVar7 = *(void **)(iVar27 + 0x14);
    }
    if (iVar27 != 0 && pvVar7 != (void *)0x0) {
      UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x27),pvVar7);
      pUVar28 = (UserState *)0x0;
      if ((UserState *)id != (UserState *)0x0) {
        pvVar7 = *(void **)(puVar26 + -0x27);
        uVar25 = *(undefined4 *)((int)puVar26 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(pUVar29,0x14,id);
  iVar6 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
  pUVar17 = (UserState *)id;
  if (iVar6 <= iVar27) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar29,0x1f,id);
  uVar38 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),iVar27);
  pvVar22 = (void *)((ulonglong)uVar38 >> 0x20);
  iVar6 = (int)uVar38;
  if (iVar6 != 0) {
    pvVar22 = *(void **)(iVar6 + 0x14);
  }
  if (iVar6 == 0 || pvVar22 == (void *)0x0) goto LAB_001f06aa;
  UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x17),pvVar22);
  uVar25 = *(undefined4 *)((int)puVar26 - 0xb4);
  uVar2 = *(undefined4 *)(puVar26 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xac);
  pUVar28->klass = ((UIImage *)(puVar26 + -0x17))->klass;
  *(undefined4 *)((int)puVar26 - 0x54) = uVar25;
  *(undefined4 *)(puVar26 + -10) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x4c) = uVar3;
  point.y = extraout_s5;
  point.x = extraout_s4;
  bVar5 = UnityEngine.Rect::Contains(UVar34,point,pUVar28);
  if (bVar5) {
    pUVar17 = *(UserState **)((int)puVar26 - 0x164);
    if (pUVar17->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar28 = *(UserState **)((int)puVar26 - 0x15c);
    bVar5 = Verify((MakePackageUI *)pUVar17,(int)pUVar28,
                   *(int *)((int)pUVar17->weaponList + 0x90) * 9 + iVar27,method_03);
    if (bVar5) {
      id = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar29 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)id,*(System_String **)(*(int *)(*(int *)pUVar29 + 0x50) + 0x14),
                 (void *)0x0);
      if (pUVar17->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar17,
                          *(int *)((int)pUVar17->weaponList + 0x90) * 9 + iVar27,method_01);
      id = (int)pUVar17->cash;
      if ((UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
      pUVar12 = (UserState *)id;
      if (((UserState *)id)->serverVersion <= pUVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar12 = pUVar17->cash;
      }
      pUVar29 = pUVar17->weaponList;
      if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
      piVar13 = (int *)pUVar17->exp;
      if (piVar13 == (int *)0x0 || pUVar12 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar7 = (&((UserState *)id)->advertVersion)[(int)pUVar28];
      iVar6 = *(int *)(piVar13[2] + 8) * *(int *)(*piVar13 + 0x80);
      id = (int)*(byte *)((int)piVar13 +
                         iVar27 * iVar6 + iVar6 * (int)pUVar29->succCoopBoss * 9 + 0x10);
      if (pUVar12->serverVersion <= pUVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar29 = pUVar17->weaponList;
        piVar13 = (int *)pUVar17->exp;
      }
      (&pUVar12->advertVersion)[*(int *)((int)puVar26 - 0x15c)] = (void *)id;
      if (pUVar29 == (UserState *)0x0 || piVar13 == (int *)0x0) goto LAB_001f06aa;
      pUVar29 = pUVar29->succCoopBoss;
      pvVar20 = *(void **)(*piVar13 + 0x80);
      pvVar22 = *(void **)(piVar13[2] + 8);
      pUVar28 = (UserState *)(iVar27 * (int)pvVar22 * (int)pvVar20 + (int)piVar13);
      if (pvVar7 == (void *)(uint)*(byte *)((int)&pUVar28->advertVersion +
                                           (int)pvVar22 * (int)pvVar20 * (int)pUVar29 * 9)) {
        iVar6 = (int)pvVar20 * ((int)pUVar29 * (int)pvVar22 * 9 + 1);
        *(char *)((int)&pUVar28->advertVersion + iVar6) =
             *(char *)((int)&pUVar28->advertVersion + iVar6) + '\x01';
        id = (int)pUVar17->cash;
        if ((UserState *)id == (UserState *)0x0) goto LAB_001f06aa;
        pUVar29 = *(UserState **)((int)puVar26 - 0x15c);
        if (((UserState *)id)->serverVersion <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r3_00;
          pUVar28 = pUVar17;
        }
        (&((UserState *)id)->advertVersion)[(int)pUVar29] = (NavigationBarUI *)0x0;
        pvVar7 = pUVar17->weaponList;
        if (pvVar7 == (void *)0x0) goto LAB_001f06aa;
        pUVar12 = pUVar17;
        if (pUVar17->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar12,*(int *)((int)pvVar7 + 0x90) * 9 + iVar27,(int)pvVar7
                      ,pvVar22);
        pvVar20 = extraout_r3_01;
        pUVar17 = pUVar12;
      }
      else {
        iVar6 = GetStorageIDExist((MakePackageUI *)pUVar17,(int)pvVar7,pvVar20);
        pvVar22 = pUVar17->weaponList;
        if (pvVar22 != (void *)0x0) {
          pUVar29 = (UserState *)pUVar17->exp;
          pUVar12 = pUVar17;
        }
        id = (int)pUVar17;
        if (pvVar22 == (void *)0x0 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar30 = &pUVar29->advertVersion;
        pUVar28 = *(UserState **)((int)pvVar22 + 0x90);
        iVar21 = *(int *)((int)pUVar29->klass + 0x80);
        pvVar20 = *(void **)((int)pUVar29->version + 8);
        iVar18 = (int)pvVar20 * iVar21;
        id = iVar18 * (int)pUVar28 * 9;
        pvVar22 = (void *)((int)ppvVar30 + id);
        pUVar17 = pUVar12;
        if ((*(char *)((int)pvVar22 + iVar27 * iVar18) == '\0') ||
           (pvVar22 = (void *)((int)&pUVar29->klass +
                              iVar27 * iVar18 + iVar21 * ((int)pUVar28 * (int)pvVar20 * 9 + 1)),
           *(char *)((int)pvVar22 + 0x10) == '\x01')) {
          if (iVar6 == -1) {
            *(char *)((int)&pUVar29->advertVersion +
                     (int)((int)&((UserState *)id)->klass + iVar27 * iVar18)) = (char)pvVar7;
            pvVar7 = pUVar12->weaponList;
            if (pvVar7 == (void *)0x0) goto LAB_001f06aa;
            piVar13 = (int *)pUVar12->exp;
            bVar5 = piVar13 == (int *)0x0;
            if (!bVar5) {
              pvVar22 = (void *)((int)piVar13 +
                                iVar27 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) +
                                *(int *)(*piVar13 + 0x80) *
                                (*(int *)(piVar13[2] + 8) * *(int *)((int)pvVar7 + 0x90) * 9 + 1));
              pvVar7 = (void *)0x1;
            }
            pUVar29 = (UserState *)0x0;
            if (!bVar5) {
              *(char *)((int)pvVar22 + 0x10) = (char)pvVar7;
              pUVar29 = pUVar12->weaponList;
            }
            if (bVar5 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
            piVar13 = (int *)pUVar12->exp;
            if (piVar13 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar21 = ((int)pvVar20 * iVar6 + 1) * iVar21;
            *(char *)((int)ppvVar30 + iVar21) = *(char *)((int)ppvVar30 + iVar21) + '\x01';
            if (pUVar12->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar12,iVar6,(int)pvVar22,pvVar20);
            pvVar7 = pUVar12->weaponList;
            pUVar17 = pUVar29;
            piVar13 = extraout_r1;
            if (pvVar7 != (void *)0x0) {
              piVar13 = (int *)pUVar12->exp;
              pUVar17 = pUVar12;
            }
            id = (int)pUVar12;
            pUVar29 = pUVar17;
            if (pvVar7 == (void *)0x0 || piVar13 == (int *)0x0) goto LAB_001f06aa;
            pvVar20 = *(void **)(piVar13[2] + 8);
            iVar6 = (int)pvVar20 * *(int *)(*piVar13 + 0x80);
            iVar6 = iVar27 * iVar6 + iVar6 * *(int *)((int)pvVar7 + 0x90) * 9;
            if (*(char *)((int)piVar13 + iVar6 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar13 + iVar6 + 0x10) = 0;
            pvVar7 = pUVar17->weaponList;
            if (pvVar7 != (void *)0x0) {
              pUVar29 = (UserState *)pUVar17->exp;
            }
            if (pvVar7 == (void *)0x0 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
            iVar21 = *(int *)((int)pUVar29->version + 8);
            iVar6 = *(int *)((int)pUVar29->klass + 0x80);
            piVar13 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar29->advertVersion +
             iVar27 * iVar6 * iVar21 + iVar6 * (iVar21 * *(int *)((int)pvVar7 + 0x90) * 9 + 1)) = 0;
            pUVar29 = pUVar17->weaponList;
            if (pUVar29 != (UserState *)0x0) {
              piVar13 = (int *)pUVar17->exp;
            }
            if (pUVar29 == (UserState *)0x0 || piVar13 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar6 = *(int *)(piVar13[2] + 8) * *(int *)(*piVar13 + 0x80);
          pvVar7 = (void *)((int)pUVar29->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar17,(int)pvVar7 + iVar27,
                            (uint)*(byte *)((int)piVar13 +
                                           iVar27 * iVar6 + iVar6 * (int)pUVar29->succCoopBoss * 9 +
                                           0x10),pvVar7);
          pvVar20 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar22 + 0x10)) {
          pUVar29 = pUVar12;
          if (iVar6 == -1) {
            iVar6 = GetStorageIDAvailable
                              ((MakePackageUI *)pUVar12,(int)pUVar28 * 9 + iVar27,pvVar22);
            piVar13 = (int *)pUVar12->exp;
            id = (int)pUVar12;
            if (piVar13 == (int *)0x0) goto LAB_001f06aa;
            iVar21 = iVar6 * *(int *)(*piVar13 + 0x80);
            *(char *)((int)piVar13 + iVar21 * *(int *)(piVar13[2] + 8) + 0x10) = (char)pvVar7;
            piVar13 = (int *)pUVar12->exp;
            bVar5 = piVar13 == (int *)0x0;
            if (!bVar5) {
              piVar13 = (int *)((iVar6 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80) +
                               (int)piVar13);
              iVar21 = 1;
            }
            if (!bVar5) {
              *(char *)(piVar13 + 4) = (char)iVar21;
              piVar13 = (int *)pUVar12->exp;
            }
            if (bVar5 || piVar13 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar12,iVar6,
                              (uint)*(byte *)((int)piVar13 +
                                             iVar6 * *(int *)(*piVar13 + 0x80) *
                                             (int)*(void **)(piVar13[2] + 8) + 0x10),
                              *(void **)(piVar13[2] + 8));
          }
          else {
            iVar21 = ((int)pvVar20 * iVar6 + 1) * iVar21;
            *(char *)((int)ppvVar30 + iVar21) = *(char *)((int)ppvVar30 + iVar21) + '\x01';
            if (pUVar12->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar12,iVar6,(int)pvVar22,pvVar20);
          }
          pvVar7 = pUVar12->weaponList;
          if (pvVar7 != (void *)0x0) {
            pUVar29 = (UserState *)pUVar12->exp;
          }
          id = (int)pUVar12;
          if (pvVar7 != (void *)0x0 && pUVar29 != (UserState *)0x0) {
            iVar21 = *(int *)((int)pUVar29->version + 8);
            iVar6 = *(int *)((int)pUVar29->klass + 0x80);
            pvVar22 = (void *)(iVar6 * iVar21);
            iVar21 = iVar27 * (int)pvVar22 + iVar6 * (iVar21 * *(int *)((int)pvVar7 + 0x90) * 9 + 1)
            ;
            iVar6 = *(byte *)((int)&pUVar29->advertVersion + iVar21) + 0xff;
            *(char *)((int)&pUVar29->advertVersion + iVar21) = (char)iVar6;
            pvVar7 = pUVar12->weaponList;
            if (pvVar7 != (void *)0x0) {
              iVar6 = pUVar12->exp;
            }
            if (pvVar7 != (void *)0x0 && iVar6 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar7 = pUVar17->cash;
      id = (int)(UserState *)0x0;
      pUVar29 = pUVar17;
      if (pvVar7 != (void *)0x0) {
        uVar19 = *(uint *)((int)puVar26 - 0x15c);
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar19) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar20 = extraout_r3_08;
        }
        SetPackageTexture((MakePackageUI *)pUVar17,uVar19,*(int *)((int)pvVar7 + uVar19 * 4 + 0x10),
                          pvVar20);
        return;
      }
      goto LAB_001f06aa;
    }
    iVar21._0_1_ = pUVar17->timeSpan;
    iVar21._1_1_ = pUVar17->field_0x71;
    iVar21._2_2_ = pUVar17->succBossStage;
    id = (int)pUVar17;
    if (iVar21 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar26 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
    goto code_r0x001f0136;
  }
  iVar27 = iVar27 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar26 + -1,0x1f,pvVar7);
  pUVar28 = *(UserState **)((int)puVar26 - 0x15c);
  iVar27 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar28);
  id = (int)pUVar17;
  if (iVar27 != 0) {
    id = *(undefined4 *)(iVar27 + 0xc);
    func_0x00e97d5c(puVar26 + -1,0x1f,pvVar7);
    uVar38 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar28);
    pvVar7 = (void *)((ulonglong)uVar38 >> 0x20);
    iVar27 = (int)uVar38;
    if (iVar27 != 0) {
      pvVar7 = *(void **)(iVar27 + 0x14);
    }
    if (iVar27 != 0 && pvVar7 != (void *)0x0) {
      UVar34 = UIImage::get_Rect((UIImage *)(puVar26 + -0x19),pvVar7);
      pUVar28 = (UserState *)0x0;
      if ((UserState *)id != (UserState *)0x0) {
        pvVar7 = *(void **)(puVar26 + -0x19);
        uVar25 = *(undefined4 *)((int)puVar26 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar26 + -0x34) = uVar25;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)id,UVar34,pvVar7);
LAB_001f0204:
        return;
      }
    }
  }
  goto LAB_001f06aa;
}
