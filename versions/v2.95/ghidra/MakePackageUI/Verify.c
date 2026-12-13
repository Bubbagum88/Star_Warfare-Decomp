// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MakePackageUI__Verify (MakePackageUI_o* __this, int32_t bagIndex, int32_t storageIndex, const MethodInfo* method);
// RVA 0x1eb270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MakePackageUI::Verify(MakePackageUI *__this,int bagIndex,int storageIndex,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 point;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 uVar5;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar6;
  System_Collections_ArrayList *__this_00;
  int *piVar7;
  int iVar8;
  UIControl *pUVar9;
  UISliderStorage *pUVar10;
  float fVar11;
  UIDragGrid *pUVar12;
  UserState *pUVar13;
  UIStateManager *__this_01;
  UserState *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UserState *extraout_r0_04;
  undefined4 extraout_r0_05;
  UserState *extraout_r0_06;
  undefined4 extraout_r0_07;
  UserState *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  UserState *extraout_r0_12;
  undefined4 extraout_r0_13;
  UserState *extraout_r0_14;
  int *piVar14;
  UserState *extraout_r0_15;
  UserState *extraout_r0_16;
  UserState *extraout_r0_17;
  undefined4 *puVar15;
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
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar22;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar23;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *pvVar24;
  void *pvVar25;
  undefined8 *puVar26;
  UserState *pUVar27;
  UserState *__this_03;
  void *unaff_r5;
  int iVar28;
  UIImage *__this_04;
  UserState *pUVar29;
  UserState *pUVar30;
  undefined1 *puVar31;
  undefined4 *puVar32;
  int unaff_r11;
  UserState *extraout_r12;
  void **ppvVar33;
  undefined4 *puVar34;
  undefined4 uVar35;
  UnityEngine_Vector2 UVar36;
  UnityEngine_Rect UVar37;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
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
  undefined8 uVar40;
  undefined8 uVar41;
  undefined1 auStack_a0 [128];
  
  puVar31 = auStack_a0 + 0x98;
  puVar15 = (undefined4 *)(auStack_a0 + 0x80);
  pvVar24 = __this->m_bagPosition;
  pvVar25 = (void *)0x0;
  if (pvVar24 != (void *)0x0) {
    if (*(uint *)((int)pvVar24 + 0xc) <= (uint)bagIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar24 + bagIndex * 4 + 0x10) < 1) {
      return true;
    }
    pvVar25 = __this->m_bagPosition;
    if (pvVar25 != (void *)0x0) {
      if (*(uint *)((int)pvVar25 + 0xc) <= (uint)bagIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (0x4f < *(int *)((int)pvVar25 + bagIndex * 4 + 0x10)) {
        return true;
      }
      unaff_r5 = __this->m_bagPosition;
      if (unaff_r5 != (void *)0x0) {
        unaff_r11 = 0;
        pvVar25 = (void *)0x4;
        do {
          bagIndex = (int)pvVar25 - 4;
          if ((int)*(uint *)((int)unaff_r5 + 0xc) <= bagIndex) {
            if (unaff_r11 != 1) {
              return true;
            }
            piVar7 = (int *)__this->m_storagePosition;
            if (piVar7 != (int *)0x0) {
              bVar1 = *(byte *)((int)piVar7 +
                               *(int *)(*piVar7 + 0x80) * storageIndex * *(int *)(piVar7[2] + 8) +
                               0x10);
              if (bVar1 == 0) {
                return false;
              }
              return bVar1 < 0x51;
            }
            break;
          }
          if (*(uint *)((int)unaff_r5 + 0xc) <= (uint)bagIndex) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0 < *(int *)((int)unaff_r5 + (int)pvVar25 * 4)) {
            pvVar24 = __this->m_bagPosition;
            unaff_r5 = (void *)0x0;
            if (pvVar24 == (void *)0x0) break;
            if (*(uint *)((int)pvVar24 + 0xc) <= (uint)bagIndex) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar24 + (int)pvVar25 * 4) < 0x50) {
              unaff_r11 = unaff_r11 + 1;
            }
          }
          unaff_r5 = __this->m_bagPosition;
          pvVar25 = (void *)((int)pvVar25 + 1);
        } while (unaff_r5 != (void *)0x0);
      }
    }
  }
  uVar35 = 0x1ef34d;
  uVar40 = func_0x00e899f0();
  while( true ) {
    pvVar24 = (void *)((ulonglong)uVar40 >> 0x20);
    iVar28 = (int)uVar40;
    puVar15[-1] = uVar35;
    puVar15[-2] = puVar31;
    puVar15[-3] = unaff_r5;
    puVar34 = puVar15 + -4;
    *puVar34 = pvVar25;
    puVar32 = puVar15 + -2;
    iVar8 = *(int *)(iVar28 + 0x24);
    pUVar9 = (UIControl *)0x0;
    if (iVar8 != 0) {
      pUVar9 = *(UIControl **)(iVar8 + 0x54);
    }
    if (iVar8 != 0 && pUVar9 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar9,false,(void *)0x0);
      iVar8 = *(int *)(iVar28 + 0x24);
      pUVar9 = (UIControl *)0x0;
      if (iVar8 != 0) {
        pUVar9 = *(UIControl **)(iVar8 + 0x54);
      }
      if (iVar8 != 0 && pUVar9 != (UIControl *)0x0) {
        UIControl::set_Id(pUVar9,-1,(void *)0x0);
        pUVar10 = *(UISliderStorage **)(iVar28 + 0x28);
        if (pUVar10 != (UISliderStorage *)0x0) {
          uVar35 = *puVar34;
          iVar28 = puVar15[-3];
          puVar15[-1] = puVar15[-1];
          puVar15[-2] = puVar15[-2];
          puVar15[-3] = bagIndex;
          puVar15[-4] = iVar28;
          puVar15[-5] = uVar35;
          UISliderStorage::ClearSelected(pUVar10,pvVar24);
          if (pUVar10->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(puVar15 + -7,0x1f);
            iVar28 = (int)pvVar24 / 9;
            iVar8 = (**(code **)puVar15[-6])(puVar15[-7],iVar28);
            if (iVar8 != 0) {
              iVar8 = *(int *)(iVar8 + 0x3c);
              pUVar9 = (UIControl *)0x0;
              if (iVar8 != 0) {
                pUVar9 = *(UIControl **)(iVar8 + 0x54);
              }
              if ((iVar8 != 0 && pUVar9 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar9,true,(void *)0x0),
                 pUVar10->m_PropsPanels != (void *)0x0)) {
                func_0x00e97d5c(puVar15 + -7,0x1f);
                iVar8 = (**(code **)puVar15[-6])(puVar15[-7],iVar28);
                if (iVar8 != 0) {
                  iVar8 = *(int *)(iVar8 + 0x3c);
                  pUVar9 = (UIControl *)0x0;
                  if (iVar8 != 0) {
                    pUVar9 = *(UIControl **)(iVar8 + 0x54);
                  }
                  if (iVar8 != 0 && pUVar9 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar9,(int)pvVar24 % 9,(void *)0x0);
                    return (bool)extraout_r0;
                  }
                }
              }
            }
          }
          pUVar9 = (UIControl *)func_0x00e899f0();
          puVar15[-8] = 0x9c757;
          puVar15[-9] = puVar15 + -2;
          piVar7 = puVar15 + -10;
          *piVar7 = iVar28;
          puVar15[-0xb] = pvVar24;
          if (cRam0141c7cc == '\x01') {
            uVar35 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar35 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar35;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar35);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar9[1].m_Parent = (UIScroller *)uVar40;
          puVar15[-8] = puVar15[-8];
          puVar15[-9] = puVar15[-9];
          *piVar7 = *piVar7;
          puVar15[-0xb] = puVar15[-0xb];
          if (cRam0141c68c == '\x01') {
            uVar35 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar35 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar35;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar35);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          pUVar9[1].klass = __this_00;
          UIControl::_ctor(pUVar9,(void *)0x0);
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
          bVar6 = false;
          goto UIControl_set_Enable;
        }
      }
    }
    uVar35 = 0x1ef395;
    uVar41 = func_0x00e899f0();
    while( true ) {
      iVar28 = (int)((ulonglong)uVar41 >> 0x20);
      __this_04 = (UIImage *)uVar41;
      puVar34[-1] = uVar35;
      puVar34[-2] = puVar32;
      puVar34[-3] = (int)uVar40;
      puVar34[-4] = (int)((ulonglong)uVar40 >> 0x20);
      puVar34[-5] = unaff_r11;
      puVar34[-6] = __this;
      pUVar10 = (UISliderStorage *)(__this_04->m_ClipRect).m_YMin;
      if (pUVar10 != (UISliderStorage *)0x0) {
        UISliderStorage::ClearSelected(pUVar10,(void *)0x0);
        fVar11 = (__this_04->m_ClipRect).m_XMin;
        pUVar9 = (UIControl *)0x0;
        if (fVar11 != 0.0) {
          pUVar9 = *(UIControl **)((int)fVar11 + 0x54);
        }
        if (fVar11 != 0.0 && pUVar9 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar9,true,(void *)0x0);
          fVar11 = (__this_04->m_ClipRect).m_XMin;
          pUVar9 = (UIControl *)0x0;
          if (fVar11 != 0.0) {
            pUVar9 = *(UIControl **)((int)fVar11 + 0x54);
          }
          if (fVar11 != 0.0 && pUVar9 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar9,iVar28,(void *)0x0);
            pUVar12 = (UIDragGrid *)(__this_04->m_ClipRect).m_XMin;
            if (pUVar12 != (UIDragGrid *)0x0) {
              __this_04 = pUVar12->m_Selected;
              pvVar25 = UIDragGrid::GetElements(pUVar12,(void *)0x0);
              if (pvVar25 != (void *)0x0) {
                func_0x00e97d5c(puVar34 + -8,0x1f);
                uVar40 = (**(code **)puVar34[-7])(puVar34[-8],iVar28);
                pvVar25 = (void *)((ulonglong)uVar40 >> 0x20);
                iVar8 = (int)uVar40;
                if (iVar8 != 0) {
                  pvVar25 = *(void **)(iVar8 + 0x14);
                }
                if (iVar8 != 0 && pvVar25 != (void *)0x0) {
                  unaff_r11 = 0;
                  UVar37 = UIImage::get_Rect((UIImage *)(puVar34 + -0xc),pvVar25);
                  if (__this_04 != (UIImage *)0x0) {
                    puVar34[-0xe] = puVar34[-9];
                    puVar34[-0xd] = 0;
                    UIImage::set_Rect(__this_04,UVar37,(void *)puVar34[-0xc]);
                    return (bool)extraout_r0_00;
                  }
                }
              }
            }
          }
        }
      }
      uVar40 = func_0x00e899f0();
      __this_03 = (UserState *)((ulonglong)uVar40 >> 0x20);
      pUVar27 = (UserState *)uVar40;
      puVar34[-0xf] = 0x1ef42f;
      puVar34[-0x10] = puVar34 + -2;
      puVar34[-0x11] = bagIndex;
      puVar34[-0x12] = __this_04;
      puVar34[-0x13] = iVar28;
      piVar7 = puVar34 + -0x10;
      puVar34[-0x14] = unaff_r11;
      puVar34[-0x15] = __this;
      puVar34[-0x16] = storageIndex;
      puVar26 = (undefined8 *)((uint)(puVar34 + -0x20) & 0xfffffff0);
      *puVar26 = unaff_d8;
      puVar26[1] = unaff_d9;
      puVar26[2] = unaff_d10;
      puVar26[3] = unaff_d11;
      puVar26[4] = unaff_d12;
      pvVar25 = extraout_r2;
      auVar39 = extraout_var;
      if (cRam0141e41c == '\0') {
        uVar35 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar35;
        uVar35 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar35;
        cRam0141e41c = '\x01';
        pvVar25 = extraout_r2_00;
        auVar39 = extraout_var_00;
      }
      uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)((int)puVar26 - 0x1c) = 0;
      pUVar30 = (UserState *)(puVar26 + -3);
      *(undefined4 *)((int)puVar26 - 0x34) = 0;
      pUVar17 = (UserState *)(puVar26 + -6);
      *(undefined4 *)(puVar26 + -4) = 0;
      pUVar29 = (UserState *)(puVar26 + -0xb);
      *(undefined4 *)(puVar26 + -7) = 0;
      pUVar30->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x14) = uVar35;
      *(undefined4 *)(puVar26 + -2) = uVar2;
      *(undefined4 *)((int)puVar26 - 0xc) = uVar3;
      *(undefined4 *)(puVar26 + -9) = 0;
      *(undefined4 *)((int)puVar26 - 0x44) = uVar35;
      *(undefined4 *)(puVar26 + -8) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x3c) = uVar3;
      *(undefined4 *)(puVar26 + -0xd) = 0;
      *(undefined4 *)((int)puVar26 - 100) = uVar35;
      *(undefined4 *)(puVar26 + -0xc) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x5c) = uVar3;
      *(undefined4 *)(puVar26 + -0xf) = 0;
      *(undefined4 *)((int)puVar26 - 0x74) = uVar35;
      *(undefined4 *)(puVar26 + -0xe) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x6c) = uVar3;
      *(undefined4 *)(puVar26 + -0x11) = 0;
      *(undefined4 *)((int)puVar26 - 0x84) = uVar35;
      *(undefined4 *)(puVar26 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x7c) = uVar3;
      pUVar17->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x2c) = uVar35;
      *(undefined4 *)(puVar26 + -5) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x24) = uVar3;
      pUVar29->klass = (void *)0x0;
      *(undefined4 *)((int)puVar26 - 0x54) = uVar35;
      *(undefined4 *)(puVar26 + -10) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x4c) = uVar3;
      *(undefined4 *)(puVar26 + -0x13) = 0;
      *(undefined4 *)((int)puVar26 - 0x94) = uVar35;
      *(undefined4 *)(puVar26 + -0x12) = uVar2;
      *(undefined4 *)((int)puVar26 - 0x8c) = uVar3;
      puVar4 = PTR_DAT_0127e7f0;
      if (__this_03 == pUVar27->advertVersion) {
        __this_01 = pUVar27->version;
        if (__this_01 != (UIStateManager *)0x0) goto code_r0x001ef574;
        goto LAB_001f06aa;
      }
      pUVar13 = pUVar27->avatar;
      uVar40 = CONCAT44(extraout_r3,extraout_r3);
      auVar38._0_4_ = puVar34[-0xe];
      auVar38._4_12_ = auVar39;
      if (__this_03 != pUVar13) break;
      switch(extraout_r2) {
      case (void *)0x0:
        pvVar24 = pUVar27->cash;
        pUVar29 = (UserState *)0x0;
        if (pvVar24 == (void *)0x0) goto LAB_001f06aa;
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        __this_03 = (UserState *)uVar40;
        if (*(UserState **)((int)pvVar24 + 0xc) <= __this_03) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r2_01;
          pUVar30 = pUVar27;
        }
        SetCursorTexture((MakePackageUI *)pUVar27,*(int *)((int)pvVar24 + (int)__this_03 * 4 + 0x10)
                         ,pvVar25);
        pUVar29 = pUVar27;
        if (pUVar27->itemList == (UIControl *)0x0) goto LAB_001f06aa;
        UIControl::set_Visible(pUVar27->itemList,false,(void *)0x0);
        break;
      case (void *)0x1:
        pUVar30 = pUVar27;
        if (pUVar13 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar25 = UIDragGrid::GetElements((UIDragGrid *)pUVar13,(void *)0x0);
        if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        __this_03 = pUVar27->itemList;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        uVar41 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),(UserState *)uVar40);
        pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
        iVar28 = (int)uVar41;
        if (iVar28 != 0) {
          pvVar25 = *(void **)(iVar28 + 0xc);
        }
        pUVar29 = (UserState *)uVar40;
        if (iVar28 == 0 || pvVar25 == (void *)0x0) goto LAB_001f06aa;
        pUVar29 = (UserState *)0x0;
        UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1b),pvVar25);
        if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar25 = *(void **)(puVar26 + -0x1b);
        *(undefined4 *)(puVar26 + -0x34) = *(undefined4 *)((int)puVar26 - 0xcc);
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)__this_03,UVar37,pvVar25);
        pUVar9 = pUVar27->itemList;
        if (pUVar9 != (UIControl *)0x0) goto code_r0x001eff16;
        goto LAB_001f06aa;
      case (void *)0x2:
        pvVar25 = pUVar27->itemList;
        if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
        goto code_r0x001eff2a;
      case (void *)0x3:
        pUVar30 = pUVar27->cash;
        if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
        uVar41 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        __this_03 = (UserState *)uVar41;
        pUVar29 = (UserState *)uVar40;
        pUVar17 = pUVar30;
        if (pUVar30->serverVersion <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          if (pUVar27->cash == (UserState *)0x0) goto LAB_001f06aa;
          pUVar17 = pUVar27->cash;
        }
        pUVar13 = pUVar17->serverVersion;
        pvVar25 = (&pUVar30->advertVersion)[(int)pUVar29];
        if (pUVar13 <= __this_03) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar13 = pUVar17->serverVersion;
        }
        if (pUVar13 <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar17->advertVersion)[(int)pUVar29] = (&pUVar17->advertVersion)[(int)__this_03];
        pUVar30 = pUVar27->cash;
        if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
        if (pUVar30->serverVersion <= __this_03) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        (&pUVar30->advertVersion)[(int)__this_03] = (void *)((uint)pvVar25 & 0xff);
        if (pUVar27->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
        UIDragGrid::GetElements(pUVar27->avatar,(void *)0x0);
        pUVar30 = pUVar27->cash;
        if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar25 = extraout_r3_02;
        if (pUVar30->serverVersion <= pUVar29) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r3_03;
        }
        SetPackageTexture((MakePackageUI *)pUVar27,(int)pUVar29,
                          (int)(&pUVar30->advertVersion)[(int)pUVar29],pvVar25);
        pvVar25 = pUVar27->cash;
        pUVar29 = (UserState *)0x0;
        if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
        pvVar24 = extraout_r3_04;
        if (*(UserState **)((int)pvVar25 + 0xc) <= __this_03) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_05;
        }
        SetPackageTexture((MakePackageUI *)pUVar27,(int)__this_03,
                          *(int *)((int)pvVar25 + (int)__this_03 * 4 + 0x10),pvVar24);
        break;
      case (void *)0x4:
        if (pUVar13 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar25 = UIDragGrid::GetElements((UIDragGrid *)pUVar13,(void *)0x0);
        if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        __this_03 = (UserState *)uVar40;
        func_0x00e97d5c(puVar26 + -1,0x1f,pvVar25);
        uVar40 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),__this_03);
        pvVar24 = (void *)((ulonglong)uVar40 >> 0x20);
        iVar28 = (int)uVar40;
        if (iVar28 != 0) {
          *(UserState **)((int)puVar26 - 0x15c) = __this_03;
          pvVar24 = *(void **)(iVar28 + 0xc);
        }
        if (iVar28 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
        UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x15),pvVar24);
        uVar35 = *(undefined4 *)((int)puVar26 - 0xa4);
        uVar2 = *(undefined4 *)(puVar26 + -0x14);
        uVar3 = *(undefined4 *)((int)puVar26 - 0x9c);
        pUVar30->klass = ((UIImage *)(puVar26 + -0x15))->klass;
        *(undefined4 *)((int)puVar26 - 0x14) = uVar35;
        *(undefined4 *)(puVar26 + -2) = uVar2;
        *(undefined4 *)((int)puVar26 - 0xc) = uVar3;
        __this_05.m_XMin = UnityEngine.Rect::get_x(UVar37,pUVar30);
        __this_05.m_YMin = (float)extraout_var_01._0_4_;
        __this_05.m_Width = (float)extraout_var_01._4_4_;
        __this_05.m_Height = (float)extraout_var_01._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pUVar30);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pUVar30);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        UnityEngine.Rect::get_height(__this_07,pUVar30);
        uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,0x20);
        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        UVar36 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar41,2);
        uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar40,2);
        UnityEngine.Vector2::_ctor
                  (UVar36,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar26 + -4);
        pvVar24 = pUVar27->weaponList;
        iVar28 = extraout_r2_02;
        if (pvVar24 != (void *)0x0) {
          *(UserState **)((int)puVar26 - 0x164) = pUVar27;
          iVar28 = *(int *)((int)pvVar24 + 0x84);
        }
        __this_03 = extraout_r0_04;
        if (pvVar24 == (void *)0x0 || iVar28 == 0) goto LAB_001f06aa;
        __this_03 = *(UserState **)((int)pvVar24 + 0x90);
        func_0x00e97d5c(puVar26 + -1,0x1f);
        iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),__this_03);
        pUVar12 = (UIDragGrid *)0x0;
        if (iVar28 != 0) {
          pUVar12 = *(UIDragGrid **)(iVar28 + 0x3c);
        }
        if (iVar28 == 0 || pUVar12 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        __this_03 = UIDragGrid::GetElements(pUVar12,(void *)0x0);
        if (__this_03 == (UserState *)0x0) goto code_r0x001f06ae;
        pUVar30 = (UserState *)(puVar26 + -1);
        iVar28 = 0;
        goto code_r0x001ef820;
      default:
        goto LAB_001f0204;
      }
      uVar41 = CONCAT44(__this_03,pUVar27);
      unaff_d8 = *puVar26;
      unaff_d9 = puVar26[1];
      unaff_d10 = puVar26[2];
      unaff_d11 = puVar26[3];
      unaff_d12 = puVar26[4];
      storageIndex = puVar34[-0x16];
      __this = (MakePackageUI *)puVar34[-0x15];
      unaff_r11 = puVar34[-0x14];
      uVar40 = CONCAT44(puVar34[-0x13],puVar34[-0x12]);
      bagIndex = puVar34[-0x11];
      puVar32 = (undefined4 *)*piVar7;
      uVar35 = puVar34[-0xf];
      puVar34 = puVar34 + -0xe;
    }
    pUVar13 = pUVar27->weaponList;
    if (__this_03 != pUVar13) break;
    switch(extraout_r2) {
    case (void *)0x1:
      pUVar29 = pUVar27->bagPosition;
      if (pUVar29 != (UserState *)0x0) {
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        __this_03 = *(UserState **)&pUVar27->bagNum;
        pUVar30 = (UserState *)uVar40;
        if (pUVar29->serverVersion <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pUVar29->advertVersion)[(int)pUVar30] != (void *)0x0) {
          UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x2b),
                                     (&pUVar29->advertVersion)[(int)pUVar30]);
          pUVar29 = (UserState *)0x0;
          if (__this_03 != (UserState *)0x0) {
            pvVar25 = *(void **)(puVar26 + -0x2b);
            uVar35 = *(undefined4 *)((int)puVar26 - 0x14c);
            goto code_r0x001f01fa;
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x2:
      piVar14 = (int *)pUVar27->exp;
      if (piVar14 != (int *)0x0) {
        uVar41 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        piVar23 = piVar14 + 4;
        iVar21 = *(int *)(*piVar14 + 0x80);
        __this_03 = (UserState *)uVar41;
        pUVar29 = (UserState *)uVar40;
        iVar28 = *(int *)(piVar14[2] + 8) * (int)pUVar29;
        uVar19 = iVar28 * iVar21;
        pUVar30 = (UserState *)(iVar21 * (iVar28 + 1));
        iVar28 = *(int *)((int)piVar23 + uVar19);
        iVar8 = *(int *)((int)piVar23 + (int)pUVar30);
        *(char *)((int)piVar23 + uVar19) =
             (char)*(int *)((int)piVar23 + iVar21 * (int)__this_03 * *(int *)(piVar14[2] + 8));
        piVar14 = (int *)pUVar27->exp;
        bVar6 = piVar14 != (int *)0x0;
        if (bVar6) {
          pUVar30 = (UserState *)
                    (*(int *)(*piVar14 + 0x80) * (*(int *)(piVar14[2] + 8) * (int)__this_03 + 1));
          piVar23 = (int *)(((int)pUVar29 * *(int *)(piVar14[2] + 8) + 1) *
                           *(int *)(*piVar14 + 0x80));
          piVar14 = piVar14 + 4;
          uVar19 = (uint)*(byte *)((int)piVar14 + (int)pUVar30);
        }
        if (bVar6) {
          *(char *)((int)piVar14 + (int)piVar23) = (char)uVar19;
          piVar14 = (int *)pUVar27->exp;
        }
        if (bVar6 && piVar14 != (int *)0x0) {
          pvVar25 = *(void **)(piVar14[2] + 8);
          piVar14 = (int *)((int)__this_03 * *(int *)(*piVar14 + 0x80) * (int)pvVar25 + (int)piVar14
                           );
          *(char *)(piVar14 + 4) = (char)iVar28;
          piVar23 = (int *)pUVar27->exp;
          if (piVar23 != (int *)0x0) {
            *(char *)((int)piVar23 +
                     ((int)__this_03 * *(int *)(piVar23[2] + 8) + 1) * *(int *)(*piVar23 + 0x80) +
                     0x10) = (char)iVar8;
            piVar14 = (int *)pUVar27->exp;
          }
          if (piVar23 != (int *)0x0 && piVar14 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar27,(int)pUVar29,
                              (uint)*(byte *)((int)piVar14 +
                                             (int)pUVar29 * *(int *)(*piVar14 + 0x80) *
                                             *(int *)(piVar14[2] + 8) + 0x10),pvVar25);
            piVar14 = (int *)pUVar27->exp;
            pUVar30 = pUVar27;
            if (piVar14 != (int *)0x0) {
              SetStorageTexture((MakePackageUI *)pUVar27,(int)__this_03,
                                (uint)*(byte *)((int)piVar14 +
                                               (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                               *(int *)(piVar14[2] + 8) + 0x10),piVar14);
              if (pUVar27->exp != 0) {
                SetStorageNum((MakePackageUI *)pUVar27,(int)pUVar29,val,method_04);
                pUVar29 = pUVar27;
                if (pUVar27->exp != 0) {
                  SetStorageNum((MakePackageUI *)pUVar27,(int)__this_03,val_00,method_05);
                  goto code_r0x001eff86;
                }
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x3:
      if (pUVar13 != (UserState *)0x0) {
        *(UserState **)((int)puVar26 - 0x164) = pUVar27;
        pvVar25 = pUVar13->battleStates;
      }
      if (pUVar13 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        iVar8 = (int)uVar40;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        pUVar30 = (UserState *)(iVar8 / 9 + (iVar8 >> 0x1f));
        __this_03 = (UserState *)((int)pUVar30 - (iVar8 >> 0x1f));
        iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),__this_03);
        pUVar12 = (UIDragGrid *)0x0;
        if (iVar28 != 0) {
          pUVar12 = *(UIDragGrid **)(iVar28 + 0x3c);
        }
        if (iVar28 != 0 && pUVar12 != (UIDragGrid *)0x0) {
          pvVar25 = UIDragGrid::GetElements(pUVar12,(void *)0x0);
          if (pvVar25 != (void *)0x0) {
            *(void **)(puVar26 + -0x2d) = pvVar25;
            func_0x00e97d5c(puVar26 + -1,0x1f);
            puVar15 = *(undefined4 **)((int)puVar26 - 4);
            uVar35 = *(undefined4 *)(puVar26 + -1);
            *(int *)((int)puVar26 - 0x16c) = iVar8 + (int)__this_03 * -9;
            uVar40 = (*(code *)*puVar15)(uVar35);
            pvVar25 = (void *)((ulonglong)uVar40 >> 0x20);
            iVar28 = (int)uVar40;
            if (iVar28 != 0) {
              pvVar25 = *(void **)(iVar28 + 0xc);
            }
            if (iVar28 != 0 && pvVar25 != (void *)0x0) {
              UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1d),pvVar25);
              uVar35 = *(undefined4 *)((int)puVar26 - 0xe4);
              uVar2 = *(undefined4 *)(puVar26 + -0x1c);
              uVar3 = *(undefined4 *)((int)puVar26 - 0xdc);
              pUVar17->klass = ((UIImage *)(puVar26 + -0x1d))->klass;
              *(undefined4 *)((int)puVar26 - 0x2c) = uVar35;
              *(undefined4 *)(puVar26 + -5) = uVar2;
              *(undefined4 *)((int)puVar26 - 0x24) = uVar3;
              UVar37.m_XMin = UnityEngine.Rect::get_x(UVar37,pUVar17);
              UVar37.m_YMin = (float)extraout_var_04._0_4_;
              UVar37.m_Width = (float)extraout_var_04._4_4_;
              UVar37.m_Height = (float)extraout_var_04._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_width(UVar37,pUVar17);
              __this_08.m_YMin = (float)extraout_var_05._0_4_;
              __this_08.m_Width = (float)extraout_var_05._4_4_;
              __this_08.m_Height = (float)extraout_var_05._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar17);
              __this_09.m_YMin = (float)extraout_var_06._0_4_;
              __this_09.m_Width = (float)extraout_var_06._4_4_;
              __this_09.m_Height = (float)extraout_var_06._8_4_;
              UnityEngine.Rect::get_height(__this_09,pUVar17);
              uVar41 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),0x3f0000003f000000,2,
                                       0x20);
              uVar40 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,2,
                                       0x20);
              UVar36 = (UnityEngine_Vector2)
                       FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar41,2);
              uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar40,2);
              UnityEngine.Vector2::_ctor
                        (UVar36,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar26 + -7);
              pUVar12 = *(UIDragGrid **)(*(int *)((int)puVar26 - 0x164) + 0x24);
              __this_03 = extraout_r0_06;
              pUVar29 = extraout_r0_08;
              if (pUVar12 != (UIDragGrid *)0x0) {
                *(int *)(puVar26 + -0x2e) = iVar8;
                pUVar29 = UIDragGrid::GetElements(pUVar12,(void *)0x0);
                __this_03 = extraout_r0_06;
                if (pUVar29 == (UserState *)0x0) goto code_r0x001f06b2;
                iVar28 = 4;
                goto code_r0x001efc44;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x4:
      pUVar17 = extraout_r3;
      if (pUVar13 != (UserState *)0x0) {
        pvVar25 = pUVar13->battleStates;
        pUVar17 = pUVar27;
      }
      if (pUVar13 != (UserState *)0x0 && pvVar25 != (void *)0x0) {
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        pUVar30 = (UserState *)uVar40;
        func_0x00e97d5c(puVar26 + -1,0x1f);
        pUVar29 = (UserState *)((int)pUVar30 / 9);
        iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                           (*(undefined4 *)(puVar26 + -1),pUVar29);
        pUVar12 = (UIDragGrid *)0x0;
        if (iVar28 != 0) {
          pUVar12 = *(UIDragGrid **)(iVar28 + 0x3c);
        }
        if (iVar28 != 0 && pUVar12 != (UIDragGrid *)0x0) {
          pvVar25 = UIDragGrid::GetElements(pUVar12,(void *)0x0);
          if (pvVar25 != (void *)0x0) {
            __this_03 = pUVar17->itemList;
            func_0x00e97d5c(puVar26 + -1,0x1f);
            uVar40 = (*(code *)**(undefined4 **)((int)puVar26 - 4))
                               (*(undefined4 *)(puVar26 + -1),(int)pUVar30 % 9);
            pvVar25 = (void *)((ulonglong)uVar40 >> 0x20);
            iVar28 = (int)uVar40;
            if (iVar28 != 0) {
              pvVar25 = *(void **)(iVar28 + 0xc);
            }
            if (iVar28 != 0 && pvVar25 != (void *)0x0) {
              pUVar29 = (UserState *)0x0;
              UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x29),pvVar25);
              if (__this_03 != (UserState *)0x0) {
                pvVar25 = *(void **)(puVar26 + -0x29);
                *(undefined4 *)(puVar26 + -0x34) = *(undefined4 *)((int)puVar26 - 0x13c);
                *(undefined4 *)((int)puVar26 - 0x19c) = 0;
                UIImage::set_Rect((UIImage *)__this_03,UVar37,pvVar25);
                pUVar9 = pUVar17->itemList;
                if (pUVar9 == (UIControl *)0x0) goto code_r0x001f06b6;
code_r0x001eff16:
                UIControl::set_Visible(pUVar9,true,(void *)0x0);
                pUVar13 = extraout_r0_14;
                goto LAB_001f0204;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case (void *)0x5:
      pvVar25 = pUVar27->itemList;
      if (pvVar25 != (void *)0x0) {
code_r0x001eff2a:
        *(undefined1 *)((int)pvVar25 + 0x20) = 0;
        return SUB41(pvVar25,0);
      }
      goto code_r0x001f06ba;
    case (void *)0x6:
      piVar14 = (int *)pUVar27->exp;
      if (piVar14 == (int *)0x0) goto LAB_001f06aa;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      __this_03 = (UserState *)uVar40;
      SetCursorTexture((MakePackageUI *)pUVar27,
                       (uint)*(byte *)((int)piVar14 +
                                      (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                      (int)*(void **)(piVar14[2] + 8) + 0x10),
                       *(void **)(piVar14[2] + 8));
      pUVar29 = pUVar27;
      if (pUVar27->itemList == (UIControl *)0x0) goto LAB_001f06aa;
      UIControl::set_Visible(pUVar27->itemList,false,(void *)0x0);
code_r0x001eff86:
      uVar40 = CONCAT44(__this_03,pUVar27);
      unaff_d8 = *puVar26;
      unaff_d9 = puVar26[1];
      unaff_d10 = puVar26[2];
      unaff_d11 = puVar26[3];
      unaff_d12 = puVar26[4];
      storageIndex = puVar34[-0x16];
      __this = (MakePackageUI *)puVar34[-0x15];
      unaff_r11 = puVar34[-0x14];
      pvVar25 = (void *)puVar34[-0x13];
      unaff_r5 = (void *)puVar34[-0x12];
      bagIndex = puVar34[-0x11];
      puVar31 = (undefined1 *)*piVar7;
      uVar35 = puVar34[-0xf];
      puVar15 = puVar34 + -0xe;
      break;
    default:
      goto LAB_001f0204;
    }
  }
  pUVar13 = pUVar27->displayVersion;
  if (__this_03 == pUVar13) {
    switch(extraout_r2) {
    case (void *)0x0:
      pvVar25 = pUVar27->version;
      iVar28 = 0;
      if (pvVar25 != (void *)0x0) {
        iVar28 = *(int *)((int)pvVar25 + 0x24);
      }
      if (pvVar25 != (void *)0x0 && iVar28 != 0) {
        uVar5 = 0;
        goto code_r0x001f00aa;
      }
      break;
    case (void *)0x1:
      pvVar25 = pUVar27->version;
      iVar28 = 0;
      if (pvVar25 != (void *)0x0) {
        iVar28 = *(int *)((int)pvVar25 + 0x24);
      }
      if (pvVar25 != (void *)0x0 && iVar28 != 0) {
        uVar5 = 1;
code_r0x001f00aa:
        *(undefined1 *)(iVar28 + 0x2c) = uVar5;
        return SUB41(iVar28,0);
      }
      break;
    case (void *)0x2:
      __this_01 = pUVar27->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar28 = 4;
        goto code_r0x001ef57e;
      }
      break;
    case (void *)0x3:
      __this_01 = pUVar27->version;
      if (__this_01 == (UIStateManager *)0x0) {
        func_0x00e899f0();
        pUVar27 = extraout_r12;
        goto code_r0x001f00ee;
      }
code_r0x001ef574:
      *(undefined4 *)(puVar26 + -0x34) = 1;
      *(undefined4 *)((int)puVar26 - 0x19c) = 0;
      iVar28 = 3;
code_r0x001ef57e:
      UIStateManager::FrGoToPhase
                (__this_01,iVar28,false,false,*(bool *)(puVar26 + -0x34),
                 *(void **)((int)puVar26 - 0x19c));
      pUVar13 = extraout_r0_01;
      goto LAB_001f0204;
    case (void *)0x4:
code_r0x001f00ee:
      __this_01 = pUVar27->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar28 = 8;
        goto code_r0x001ef57e;
      }
      break;
    case (void *)0x5:
      __this_01 = pUVar27->version;
      if (__this_01 != (UIStateManager *)0x0) {
        *(undefined4 *)(puVar26 + -0x34) = 1;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        iVar28 = 0xb;
        goto code_r0x001ef57e;
      }
      break;
    default:
      goto LAB_001f0204;
    }
  }
  else {
    pUVar17 = *(UserState **)&pUVar27->timeSpan;
    if (__this_03 != pUVar17) goto LAB_001f0204;
    if (pUVar17 != (UserState *)0x0) {
      bVar1 = *(byte *)&pUVar17->stageState;
      iVar28 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)puVar4;
        pUVar30 = pUVar27;
      }
      pUVar13 = (UserState *)(uint)*(byte *)(*(int *)(iVar28 + 0x50) + 10);
      if ((UserState *)(uint)bVar1 != pUVar13 || extraout_r2 != (void *)0x9) goto LAB_001f0204;
      iVar28._0_1_ = pUVar27->timeSpan;
      iVar28._1_1_ = pUVar27->field_0x71;
      iVar28._2_2_ = pUVar27->succBossStage;
      __this_03 = (UserState *)(uint)bVar1;
      pUVar29 = (UserState *)puVar4;
      if (iVar28 != 0) {
        func_0x00e97d5c(puVar26 + -1,0xd);
        pUVar13 = (UserState *)
                  (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
        goto LAB_001f0204;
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
  *(int **)(puVar26 + -0x35) = piVar7;
  *(UserState **)((int)puVar26 - 0x1ac) = pUVar30;
  *(UserState **)(puVar26 + -0x36) = pUVar29;
  *(UserState **)((int)puVar26 - 0x1b4) = __this_03;
  if (cRam0141e420 == '\x01') {
    uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar35 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar35;
    uVar35 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar35;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar15 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar15 = 0x3020100;
  puVar15[1] = 0x7060504;
  puVar15[2] = 0xb0a0908;
  puVar15[3] = 0xf0e0d0c;
  puVar15[4] = 0x13121110;
  puVar15[5] = 0x17161514;
  puVar15[6] = 0x1b1a1918;
  puVar15[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar15 + 8) = 0x20;
  func_0x00e87108(uVar35);
  iVar28 = func_0x00e860a0(uVar35,1);
  if (iVar28 != 0) {
    if (*(int *)(iVar28 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar28 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar28;
    iVar28 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar28 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar28 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar28 + 0x30) = 0xa09;
    return SUB41(iVar28,0);
  }
  iVar28 = func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar26 - 0x1bcU) = (int)(puVar26 + -0x35);
  if (*(int *)(iVar28 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar26 - 0x1c4,0x1f);
    uVar5 = (*(code *)**(undefined4 **)(puVar26 + -0x38))(*(undefined4 *)((int)puVar26 - 0x1c4));
    return (bool)uVar5;
  }
  uVar40 = func_0x00e899f0(iVar28,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar40 >> 0x20);
  *(undefined4 *)(puVar26 + -0x39) = 0x8927f;
  *(int **)((int)puVar26 - 0x1cc) = (int *)((int)puVar26 - 0x1bcU);
  *(undefined4 *)(puVar26 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar26 - 0x1d4) = 0;
  if ((__this_02 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar40,method_00),
     *(int *)((int)(void *)uVar40 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar26 - 0x1dc,0x16);
    uVar5 = (*(code *)**(undefined4 **)(puVar26 + -0x3b))
                      (*(undefined4 *)((int)puVar26 - 0x1dc),__this_02);
    return (bool)uVar5;
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar26 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar26 - 0x1e4) = (int)puVar26 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar26 + -0x3d) = __this_02;
  UIControl::set_Visible(pUVar9,true,(void *)0x0);
  bVar6 = true;
UIControl_set_Enable:
  pUVar9->m_Enable = bVar6;
  return SUB41(pUVar9,0);
code_r0x001efc44:
  pUVar30 = (UserState *)(puVar26 + -1);
  func_0x00e97d5c(pUVar30,0x14,pUVar29);
  iVar8 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
  pUVar27 = (UserState *)(iVar28 + -4);
  if (iVar8 <= (int)pUVar27) goto code_r0x001f01a4;
  *(int *)((int)puVar26 - 0x15c) = iVar28;
  func_0x00e97d5c(pUVar30,0x1f,pUVar29);
  iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar27);
  if (iVar28 != 0) {
    *(UserState **)(puVar26 + -0x2c) = pUVar27;
    pUVar27 = *(UserState **)(iVar28 + 0x14);
    pUVar17 = pUVar29;
  }
  __this_03 = pUVar27;
  if (iVar28 == 0 || pUVar27 == (UserState *)0x0) goto LAB_001f06aa;
  UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x1f),pUVar27);
  uVar35 = *(undefined4 *)((int)puVar26 - 0xf4);
  uVar2 = *(undefined4 *)(puVar26 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xec);
  *(void **)(puVar26 + -0xd) = ((UIImage *)(puVar26 + -0x1f))->klass;
  *(undefined4 *)((int)puVar26 - 100) = uVar35;
  *(undefined4 *)(puVar26 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar37,puVar26 + -0xd);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x21),pUVar27);
  uVar35 = *(undefined4 *)((int)puVar26 - 0x104);
  uVar2 = *(undefined4 *)(puVar26 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xfc);
  *(void **)(puVar26 + -0xf) = ((UIImage *)(puVar26 + -0x21))->klass;
  *(undefined4 *)((int)puVar26 - 0x74) = uVar35;
  *(undefined4 *)(puVar26 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar37,puVar26 + -0xf);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x23),pUVar27);
  uVar35 = *(undefined4 *)((int)puVar26 - 0x114);
  uVar2 = *(undefined4 *)(puVar26 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar26 - 0x10c);
  *(void **)(puVar26 + -0x11) = ((UIImage *)(puVar26 + -0x23))->klass;
  *(undefined4 *)((int)puVar26 - 0x84) = uVar35;
  *(undefined4 *)(puVar26 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar37,puVar26 + -0x11);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x25),pUVar27);
  FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0xc1200000c1200000,2);
  puVar26[-0x13] = puVar26[-0x25];
  puVar26[-0x12] = puVar26[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar37,puVar26 + -0x13);
  __this_10._8_8_ = extraout_var_07._4_8_;
  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar26 - 0x19c) = 0;
  *(int *)(puVar26 + -0x34) = (int)__this_10._0_8_;
  UnityEngine.Rect::_ctor(__this_10,left,top,width,height,puVar26 + -9);
  UVar36.y = extraout_s5_00;
  UVar36.x = extraout_s4_00;
  bVar6 = UnityEngine.Rect::Contains(__this_10,UVar36,puVar26 + -9);
  if (bVar6) {
    pUVar27 = *(UserState **)((int)puVar26 - 0x164);
    pUVar17 = *(UserState **)(puVar26 + -0x2c);
    pUVar13 = *(UserState **)(puVar26 + -0x2e);
    bVar6 = Verify((MakePackageUI *)pUVar27,(int)pUVar17,(int)pUVar13,method_06);
    if (bVar6) {
      __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar29 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar30 = pUVar27;
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)__this_03,
                 *(System_String **)(*(int *)(*(int *)pUVar29 + 0x50) + 0x14),(void *)0x0);
      pUVar29 = pUVar27->cash;
      if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
      __this_03 = pUVar29;
      if (pUVar29->serverVersion <= pUVar17) {
        func_0x00e89b48();
        func_0x00e89944();
        __this_03 = pUVar27->cash;
      }
      piVar14 = (int *)pUVar27->exp;
      if (piVar14 == (int *)0x0 || __this_03 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar25 = (&pUVar29->klass)[*(int *)((int)puVar26 - 0x15c)];
      pUVar29 = __this_03->serverVersion;
      pUVar30 = (UserState *)
                (uint)*(byte *)((int)piVar14 +
                               *(int *)(*piVar14 + 0x80) * (int)pUVar13 * *(int *)(piVar14[2] + 8) +
                               0x10);
      if (pUVar29 <= pUVar17) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar29 = extraout_r2_03;
      }
      iVar28 = *(int *)((int)puVar26 - 0x15c);
      *(UserState **)(puVar26 + -0x2c) = pUVar17;
      (&__this_03->klass)[iVar28] = pUVar30;
      SetSelectForPack((MakePackageUI *)pUVar27,(int)pUVar17,pUVar29);
      __this_03 = (UserState *)GetStorageIDExist((MakePackageUI *)pUVar27,(int)pvVar25,method_02);
      piVar14 = (int *)pUVar27->exp;
      pUVar29 = pUVar27;
      if (piVar14 == (int *)0x0) goto LAB_001f06aa;
      pvVar24 = *(void **)(piVar14[2] + 8);
      iVar8 = *(int *)(*piVar14 + 0x80);
      pvVar20 = (void *)((int)pvVar24 * (int)pUVar13);
      pUVar30 = (UserState *)(uint)*(byte *)((int)piVar14 + iVar8 * ((int)pvVar20 + 1) + 0x10);
      uVar5 = SUB41(pvVar25,0);
      if (pUVar30 < (UserState *)0x2) {
        if (__this_03 != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar14 + iVar8 * (int)pvVar20 + 0x10) = 0;
          piVar14 = (int *)pUVar27->exp;
          bVar6 = piVar14 != (int *)0x0;
          if (bVar6) {
            pvVar24 = (void *)(*(int *)(piVar14[2] + 8) * (int)pUVar13 + 1);
            piVar14 = (int *)((int)pvVar24 * *(int *)(*piVar14 + 0x80) + (int)piVar14);
          }
          if (bVar6) {
            *(undefined1 *)(piVar14 + 4) = 0;
            piVar14 = (int *)pUVar27->exp;
          }
          if (bVar6 && piVar14 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar27,(int)pUVar13,
                              (uint)*(byte *)((int)piVar14 +
                                             *(int *)(*piVar14 + 0x80) * (int)pUVar13 *
                                             *(int *)(piVar14[2] + 8) + 0x10),pvVar24);
            piVar14 = (int *)pUVar27->exp;
            if (piVar14 != (int *)0x0) {
              piVar23 = *(int **)(piVar14[2] + 8);
              piVar14 = (int *)((int)__this_03 * *(int *)(*piVar14 + 0x80) * (int)piVar23 +
                               (int)piVar14);
              *(undefined1 *)(piVar14 + 4) = uVar5;
              piVar22 = (int *)pUVar27->exp;
              bVar6 = piVar22 != (int *)0x0;
              cVar16 = (char)piVar14;
              if (bVar6) {
                piVar23 = (int *)(((int)__this_03 * *(int *)(piVar22[2] + 8) + 1) *
                                  *(int *)(*piVar22 + 0x80) + (int)piVar22);
                cVar16 = (char)piVar23[4] + '\x01';
              }
              piVar14 = (int *)0x0;
              if (bVar6) {
                *(char *)(piVar23 + 4) = cVar16;
                piVar14 = (int *)pUVar27->exp;
              }
              if (bVar6 && piVar14 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar27,(int)__this_03,
                                  (uint)*(byte *)((int)piVar14 +
                                                 (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                                 *(int *)(piVar14[2] + 8) + 0x10),piVar14);
                if (pUVar27->exp != 0) {
                  piVar14 = extraout_r2_04;
                  piVar23 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar8 = (int)pvVar20 * iVar8;
        *(undefined1 *)((int)piVar14 + iVar8 + 0x10) = uVar5;
        piVar14 = (int *)pUVar27->exp;
        bVar6 = piVar14 == (int *)0x0;
        if (!bVar6) {
          piVar14 = (int *)((*(int *)(piVar14[2] + 8) * (int)pUVar13 + 1) *
                            *(int *)(*piVar14 + 0x80) + (int)piVar14);
          iVar8 = 1;
        }
        if (!bVar6) {
          *(char *)(piVar14 + 4) = (char)iVar8;
          piVar14 = (int *)pUVar27->exp;
        }
        if (bVar6 || piVar14 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar27,(int)pUVar13,
                          (uint)*(byte *)((int)piVar14 +
                                         *(int *)(*piVar14 + 0x80) * (int)pUVar13 *
                                         *(int *)(piVar14[2] + 8) + 0x10),pvVar24);
        pvVar25 = extraout_r3_11;
      }
      else {
        if (__this_03 == (UserState *)0xffffffff) {
          __this_03 = (UserState *)
                      GetStorageIDAvailable((MakePackageUI *)pUVar27,(int)pUVar13,pvVar20);
          piVar14 = (int *)pUVar27->exp;
          if (piVar14 == (int *)0x0) goto LAB_001f06aa;
          iVar8 = (int)__this_03 * *(int *)(*piVar14 + 0x80);
          *(undefined1 *)((int)piVar14 + iVar8 * *(int *)(piVar14[2] + 8) + 0x10) = uVar5;
          piVar14 = (int *)pUVar27->exp;
          bVar6 = piVar14 == (int *)0x0;
          if (!bVar6) {
            piVar14 = (int *)(((int)__this_03 * *(int *)(piVar14[2] + 8) + 1) *
                              *(int *)(*piVar14 + 0x80) + (int)piVar14);
            iVar8 = 1;
          }
          if (!bVar6) {
            *(char *)(piVar14 + 4) = (char)iVar8;
            piVar14 = (int *)pUVar27->exp;
          }
          if (bVar6 || piVar14 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar27,(int)__this_03,
                            (uint)*(byte *)((int)piVar14 +
                                           (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                           *(int *)(piVar14[2] + 8) + 0x10),pUVar27);
          if (pUVar27->exp == 0) goto LAB_001f06aa;
          iVar21 = extraout_r2_05;
          pvVar24 = extraout_r3_09;
        }
        else {
          iVar8 = ((int)pvVar24 * (int)__this_03 + 1) * iVar8;
          iVar21 = *(byte *)((int)piVar14 + iVar8 + 0x10) + 1;
          *(char *)((int)piVar14 + iVar8 + 0x10) = (char)iVar21;
          if (pUVar27->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar27,(int)__this_03,iVar21,pvVar24);
        piVar23 = (int *)pUVar27->exp;
        bVar6 = piVar23 == (int *)0x0;
        iVar8 = extraout_r1_00;
        piVar14 = extraout_r2_06;
        if (!bVar6) {
          piVar14 = (int *)((*(int *)(piVar23[2] + 8) * (int)pUVar13 + 1) *
                            *(int *)(*piVar23 + 0x80) + (int)piVar23);
          iVar8 = *(byte *)(piVar14 + 4) + 0xff;
        }
        if (!bVar6) {
          *(char *)(piVar14 + 4) = (char)iVar8;
          iVar8 = pUVar27->exp;
        }
        __this_03 = pUVar27;
        if (bVar6 || iVar8 == 0) goto LAB_001f06aa;
        __this_03 = pUVar13;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar27,(int)__this_03,(int)piVar14,piVar23);
        pvVar25 = extraout_r3_10;
      }
      pvVar24 = pUVar27->cash;
      __this_03 = (UserState *)0x0;
      if (pvVar24 == (void *)0x0) goto LAB_001f06aa;
      uVar19 = *(uint *)(puVar26 + -0x2c);
      if (*(uint *)((int)pvVar24 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r3_12;
      }
      SetPackageTexture((MakePackageUI *)pUVar27,uVar19,*(int *)((int)pvVar24 + iVar28 * 4),pvVar25)
      ;
      pUVar13 = extraout_r0_17;
      goto LAB_001f0204;
    }
    iVar8._0_1_ = pUVar27->timeSpan;
    iVar8._1_1_ = pUVar27->field_0x71;
    iVar8._2_2_ = pUVar27->succBossStage;
    __this_03 = pUVar27;
    pUVar29 = pUVar17;
    pUVar30 = extraout_r0_12;
    if (iVar8 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar26 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
    goto code_r0x001f01a4;
  }
  iVar28 = *(int *)((int)puVar26 - 0x15c) + 1;
  pUVar29 = pUVar17;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar29 = *(UserState **)(puVar26 + -0x2d);
  func_0x00e97d5c(puVar26 + -1,0x1f,pUVar29);
  pUVar30 = *(UserState **)((int)puVar26 - 0x16c);
  iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar30);
  __this_03 = pUVar27;
  if (iVar28 != 0) {
    __this_03 = *(UserState **)(iVar28 + 0xc);
    func_0x00e97d5c(puVar26 + -1,0x1f,pUVar29);
    uVar40 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar30);
    pvVar25 = (void *)((ulonglong)uVar40 >> 0x20);
    iVar28 = (int)uVar40;
    if (iVar28 != 0) {
      pvVar25 = *(void **)(iVar28 + 0x14);
    }
    if (iVar28 != 0 && pvVar25 != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x27),pvVar25);
      pUVar29 = (UserState *)0x0;
      if (__this_03 != (UserState *)0x0) {
        pvVar25 = *(void **)(puVar26 + -0x27);
        uVar35 = *(undefined4 *)((int)puVar26 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(pUVar30,0x14,__this_03);
  iVar8 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
  pUVar27 = __this_03;
  if (iVar8 <= iVar28) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar30,0x1f,__this_03);
  uVar40 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),iVar28);
  pvVar24 = (void *)((ulonglong)uVar40 >> 0x20);
  iVar8 = (int)uVar40;
  if (iVar8 != 0) {
    pvVar24 = *(void **)(iVar8 + 0x14);
  }
  if (iVar8 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
  UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x17),pvVar24);
  uVar35 = *(undefined4 *)((int)puVar26 - 0xb4);
  uVar2 = *(undefined4 *)(puVar26 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar26 - 0xac);
  pUVar29->klass = ((UIImage *)(puVar26 + -0x17))->klass;
  *(undefined4 *)((int)puVar26 - 0x54) = uVar35;
  *(undefined4 *)(puVar26 + -10) = uVar2;
  *(undefined4 *)((int)puVar26 - 0x4c) = uVar3;
  point.y = extraout_s5;
  point.x = extraout_s4;
  bVar6 = UnityEngine.Rect::Contains(UVar37,point,pUVar29);
  if (bVar6) {
    pUVar27 = *(UserState **)((int)puVar26 - 0x164);
    if (pUVar27->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar29 = *(UserState **)((int)puVar26 - 0x15c);
    bVar6 = Verify((MakePackageUI *)pUVar27,(int)pUVar29,
                   *(int *)((int)pUVar27->weaponList + 0x90) * 9 + iVar28,method_03);
    if (bVar6) {
      __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar30 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)__this_03,
                 *(System_String **)(*(int *)(*(int *)pUVar30 + 0x50) + 0x14),(void *)0x0);
      if (pUVar27->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar27,
                          *(int *)((int)pUVar27->weaponList + 0x90) * 9 + iVar28,method_01);
      __this_03 = pUVar27->cash;
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar17 = __this_03;
      if (__this_03->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar17 = pUVar27->cash;
      }
      pUVar30 = pUVar27->weaponList;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      piVar14 = (int *)pUVar27->exp;
      if (piVar14 == (int *)0x0 || pUVar17 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar25 = (&__this_03->advertVersion)[(int)pUVar29];
      iVar8 = *(int *)(piVar14[2] + 8) * *(int *)(*piVar14 + 0x80);
      __this_03 = (UserState *)
                  (uint)*(byte *)((int)piVar14 +
                                 iVar28 * iVar8 + iVar8 * (int)pUVar30->succCoopBoss * 9 + 0x10);
      if (pUVar17->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar30 = pUVar27->weaponList;
        piVar14 = (int *)pUVar27->exp;
      }
      (&pUVar17->advertVersion)[*(int *)((int)puVar26 - 0x15c)] = __this_03;
      if (pUVar30 == (UserState *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
      pUVar30 = pUVar30->succCoopBoss;
      pvVar20 = *(void **)(*piVar14 + 0x80);
      pvVar24 = *(void **)(piVar14[2] + 8);
      pUVar29 = (UserState *)(iVar28 * (int)pvVar24 * (int)pvVar20 + (int)piVar14);
      if (pvVar25 ==
          (void *)(uint)*(byte *)((int)&pUVar29->advertVersion +
                                 (int)pvVar24 * (int)pvVar20 * (int)pUVar30 * 9)) {
        iVar8 = (int)pvVar20 * ((int)pUVar30 * (int)pvVar24 * 9 + 1);
        *(char *)((int)&pUVar29->advertVersion + iVar8) =
             *(char *)((int)&pUVar29->advertVersion + iVar8) + '\x01';
        __this_03 = pUVar27->cash;
        if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
        pUVar30 = *(UserState **)((int)puVar26 - 0x15c);
        if (__this_03->serverVersion <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_00;
          pUVar29 = pUVar27;
        }
        (&__this_03->advertVersion)[(int)pUVar30] = (NavigationBarUI *)0x0;
        pvVar25 = pUVar27->weaponList;
        if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
        pUVar17 = pUVar27;
        if (pUVar27->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar17,*(int *)((int)pvVar25 + 0x90) * 9 + iVar28,
                      (int)pvVar25,pvVar24);
        pvVar20 = extraout_r3_01;
        pUVar27 = pUVar17;
      }
      else {
        iVar8 = GetStorageIDExist((MakePackageUI *)pUVar27,(int)pvVar25,pvVar20);
        pvVar24 = pUVar27->weaponList;
        if (pvVar24 != (void *)0x0) {
          pUVar30 = (UserState *)pUVar27->exp;
          pUVar17 = pUVar27;
        }
        __this_03 = pUVar27;
        if (pvVar24 == (void *)0x0 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar33 = &pUVar30->advertVersion;
        pUVar29 = *(UserState **)((int)pvVar24 + 0x90);
        iVar21 = *(int *)((int)pUVar30->klass + 0x80);
        pvVar20 = *(void **)((int)pUVar30->version + 8);
        iVar18 = (int)pvVar20 * iVar21;
        __this_03 = (UserState *)(iVar18 * (int)pUVar29 * 9);
        pvVar24 = (void *)((int)ppvVar33 + (int)__this_03);
        pUVar27 = pUVar17;
        if ((*(char *)((int)pvVar24 + iVar28 * iVar18) == '\0') ||
           (pvVar24 = (void *)((int)&pUVar30->klass +
                              iVar28 * iVar18 + iVar21 * ((int)pUVar29 * (int)pvVar20 * 9 + 1)),
           *(char *)((int)pvVar24 + 0x10) == '\x01')) {
          if (iVar8 == -1) {
            *(char *)((int)&pUVar30->advertVersion + (int)((int)&__this_03->klass + iVar28 * iVar18)
                     ) = (char)pvVar25;
            pvVar25 = pUVar17->weaponList;
            if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
            piVar14 = (int *)pUVar17->exp;
            bVar6 = piVar14 == (int *)0x0;
            if (!bVar6) {
              pvVar24 = (void *)((int)piVar14 +
                                iVar28 * *(int *)(*piVar14 + 0x80) * *(int *)(piVar14[2] + 8) +
                                *(int *)(*piVar14 + 0x80) *
                                (*(int *)(piVar14[2] + 8) * *(int *)((int)pvVar25 + 0x90) * 9 + 1));
              pvVar25 = (void *)0x1;
            }
            pUVar30 = (UserState *)0x0;
            if (!bVar6) {
              *(char *)((int)pvVar24 + 0x10) = (char)pvVar25;
              pUVar30 = pUVar17->weaponList;
            }
            if (bVar6 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
            piVar14 = (int *)pUVar17->exp;
            if (piVar14 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar21 = ((int)pvVar20 * iVar8 + 1) * iVar21;
            *(char *)((int)ppvVar33 + iVar21) = *(char *)((int)ppvVar33 + iVar21) + '\x01';
            if (pUVar17->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar17,iVar8,(int)pvVar24,pvVar20);
            pvVar25 = pUVar17->weaponList;
            pUVar27 = pUVar30;
            piVar14 = extraout_r1;
            if (pvVar25 != (void *)0x0) {
              piVar14 = (int *)pUVar17->exp;
              pUVar27 = pUVar17;
            }
            __this_03 = pUVar17;
            pUVar30 = pUVar27;
            if (pvVar25 == (void *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            pvVar20 = *(void **)(piVar14[2] + 8);
            iVar8 = (int)pvVar20 * *(int *)(*piVar14 + 0x80);
            iVar8 = iVar28 * iVar8 + iVar8 * *(int *)((int)pvVar25 + 0x90) * 9;
            if (*(char *)((int)piVar14 + iVar8 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar14 + iVar8 + 0x10) = 0;
            pvVar25 = pUVar27->weaponList;
            if (pvVar25 != (void *)0x0) {
              pUVar30 = (UserState *)pUVar27->exp;
            }
            if (pvVar25 == (void *)0x0 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
            iVar21 = *(int *)((int)pUVar30->version + 8);
            iVar8 = *(int *)((int)pUVar30->klass + 0x80);
            piVar14 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar30->advertVersion +
             iVar28 * iVar8 * iVar21 + iVar8 * (iVar21 * *(int *)((int)pvVar25 + 0x90) * 9 + 1)) = 0
            ;
            pUVar30 = pUVar27->weaponList;
            if (pUVar30 != (UserState *)0x0) {
              piVar14 = (int *)pUVar27->exp;
            }
            if (pUVar30 == (UserState *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar8 = *(int *)(piVar14[2] + 8) * *(int *)(*piVar14 + 0x80);
          pvVar25 = (void *)((int)pUVar30->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar27,(int)pvVar25 + iVar28,
                            (uint)*(byte *)((int)piVar14 +
                                           iVar28 * iVar8 + iVar8 * (int)pUVar30->succCoopBoss * 9 +
                                           0x10),pvVar25);
          pvVar20 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar24 + 0x10)) {
          pUVar30 = pUVar17;
          if (iVar8 == -1) {
            iVar8 = GetStorageIDAvailable
                              ((MakePackageUI *)pUVar17,(int)pUVar29 * 9 + iVar28,pvVar24);
            piVar14 = (int *)pUVar17->exp;
            __this_03 = pUVar17;
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar21 = iVar8 * *(int *)(*piVar14 + 0x80);
            *(char *)((int)piVar14 + iVar21 * *(int *)(piVar14[2] + 8) + 0x10) = (char)pvVar25;
            piVar14 = (int *)pUVar17->exp;
            bVar6 = piVar14 == (int *)0x0;
            if (!bVar6) {
              piVar14 = (int *)((iVar8 * *(int *)(piVar14[2] + 8) + 1) * *(int *)(*piVar14 + 0x80) +
                               (int)piVar14);
              iVar21 = 1;
            }
            if (!bVar6) {
              *(char *)(piVar14 + 4) = (char)iVar21;
              piVar14 = (int *)pUVar17->exp;
            }
            if (bVar6 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar17,iVar8,
                              (uint)*(byte *)((int)piVar14 +
                                             iVar8 * *(int *)(*piVar14 + 0x80) *
                                             (int)*(void **)(piVar14[2] + 8) + 0x10),
                              *(void **)(piVar14[2] + 8));
          }
          else {
            iVar21 = ((int)pvVar20 * iVar8 + 1) * iVar21;
            *(char *)((int)ppvVar33 + iVar21) = *(char *)((int)ppvVar33 + iVar21) + '\x01';
            if (pUVar17->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar17,iVar8,(int)pvVar24,pvVar20);
          }
          pvVar25 = pUVar17->weaponList;
          if (pvVar25 != (void *)0x0) {
            pUVar30 = (UserState *)pUVar17->exp;
          }
          __this_03 = pUVar17;
          if (pvVar25 != (void *)0x0 && pUVar30 != (UserState *)0x0) {
            iVar21 = *(int *)((int)pUVar30->version + 8);
            iVar8 = *(int *)((int)pUVar30->klass + 0x80);
            pvVar24 = (void *)(iVar8 * iVar21);
            iVar21 = iVar28 * (int)pvVar24 +
                     iVar8 * (iVar21 * *(int *)((int)pvVar25 + 0x90) * 9 + 1);
            iVar8 = *(byte *)((int)&pUVar30->advertVersion + iVar21) + 0xff;
            *(char *)((int)&pUVar30->advertVersion + iVar21) = (char)iVar8;
            pvVar25 = pUVar17->weaponList;
            if (pvVar25 != (void *)0x0) {
              iVar8 = pUVar17->exp;
            }
            if (pvVar25 != (void *)0x0 && iVar8 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar25 = pUVar27->cash;
      __this_03 = (UserState *)0x0;
      pUVar30 = pUVar27;
      if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
      uVar19 = *(uint *)((int)puVar26 - 0x15c);
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar20 = extraout_r3_08;
      }
      SetPackageTexture((MakePackageUI *)pUVar27,uVar19,*(int *)((int)pvVar25 + uVar19 * 4 + 0x10),
                        pvVar20);
      pUVar13 = extraout_r0_16;
      goto LAB_001f0204;
    }
    iVar21._0_1_ = pUVar27->timeSpan;
    iVar21._1_1_ = pUVar27->field_0x71;
    iVar21._2_2_ = pUVar27->succBossStage;
    __this_03 = pUVar27;
    if (iVar21 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar26 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1));
    goto code_r0x001f0136;
  }
  iVar28 = iVar28 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar26 + -1,0x1f,pvVar25);
  pUVar29 = *(UserState **)((int)puVar26 - 0x15c);
  iVar28 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar29);
  __this_03 = pUVar27;
  if (iVar28 != 0) {
    __this_03 = *(UserState **)(iVar28 + 0xc);
    func_0x00e97d5c(puVar26 + -1,0x1f,pvVar25);
    uVar40 = (*(code *)**(undefined4 **)((int)puVar26 - 4))(*(undefined4 *)(puVar26 + -1),pUVar29);
    pvVar25 = (void *)((ulonglong)uVar40 >> 0x20);
    iVar28 = (int)uVar40;
    if (iVar28 != 0) {
      pvVar25 = *(void **)(iVar28 + 0x14);
    }
    if (iVar28 != 0 && pvVar25 != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(puVar26 + -0x19),pvVar25);
      pUVar29 = (UserState *)0x0;
      if (__this_03 != (UserState *)0x0) {
        pvVar25 = *(void **)(puVar26 + -0x19);
        uVar35 = *(undefined4 *)((int)puVar26 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar26 + -0x34) = uVar35;
        *(undefined4 *)((int)puVar26 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)__this_03,UVar37,pvVar25);
        pUVar13 = extraout_r0_15;
LAB_001f0204:
        return SUB41(pUVar13,0);
      }
    }
  }
  goto LAB_001f06aa;
}
