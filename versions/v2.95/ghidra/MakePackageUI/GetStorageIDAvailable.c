// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MakePackageUI__GetStorageIDAvailable (MakePackageUI_o* __this, int32_t startID, const MethodInfo* method);
// RVA 0x1eb1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MakePackageUI::GetStorageIDAvailable(MakePackageUI *__this,int startID,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 point;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  System_Collections_ArrayList *__this_00;
  int extraout_r0;
  undefined4 uVar6;
  System_Array *pSVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  UIControl *pUVar12;
  UISliderStorage *pUVar13;
  float fVar14;
  UIDragGrid *pUVar15;
  void *pvVar16;
  int extraout_r0_00;
  UserState *pUVar17;
  UserState *pUVar18;
  UIStateManager *__this_01;
  int extraout_r0_01;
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
  int extraout_r0_14;
  int *piVar19;
  UserState *extraout_r0_15;
  int extraout_r0_16;
  int extraout_r0_17;
  undefined4 *puVar20;
  undefined1 uVar21;
  char cVar22;
  UIMarquee_UINumIcon *__this_02;
  UserState *pUVar23;
  int *extraout_r1;
  int extraout_r1_00;
  void *method_00;
  int extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *method_01;
  int val;
  int val_00;
  UserState *extraout_r2_04;
  void *method_02;
  void *pvVar24;
  int *extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r2_07;
  UserState *extraout_r3;
  void *method_03;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_04;
  void *method_05;
  void *method_06;
  void *pvVar25;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar26;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar27;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  int iVar28;
  undefined8 *puVar29;
  UserState *pUVar30;
  uint uVar31;
  UIImage *__this_03;
  UserState *pUVar32;
  int unaff_r6;
  uint uVar33;
  UserState *pUVar34;
  int ***pppiVar35;
  int unaff_r11;
  UserState *extraout_r12;
  void **ppvVar36;
  int iVar37;
  uint *puVar38;
  UnityEngine_Vector2 UVar39;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [12];
  undefined1 auVar41 [16];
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
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 auStack_c8 [128];
  int **ppiStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  MakePackageUI *pMStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pSVar7 = (System_Array *)__this->m_storagePosition;
  if (pSVar7 != (System_Array *)0x0) {
    unaff_r6 = 0;
    while( true ) {
      iVar8 = System.Array::GetLength(pSVar7,0,(void *)0x0);
      if (iVar8 <= unaff_r6) {
        return -1;
      }
      if ((System_Array *)__this->m_storagePosition == (System_Array *)0x0) break;
      iVar8 = System.Array::GetLength((System_Array *)__this->m_storagePosition,0,(void *)0x0);
      iVar8 = ___modsi3(startID + unaff_r6,iVar8);
      pSVar7 = (System_Array *)__this->m_storagePosition;
      if (pSVar7 == (System_Array *)0x0) break;
      if (*(char *)((int)&pSVar7[2].klass +
                   iVar8 * *(int *)((int)pSVar7->klass + 0x80) * *(int *)((int)pSVar7[1].klass + 8))
          == '\0') {
        return iVar8;
      }
      unaff_r6 = unaff_r6 + 1;
    }
    func_0x00e899f0();
  }
  uVar43 = func_0x00e899f0();
  uVar31 = (uint)((ulonglong)uVar43 >> 0x20);
  iStack_18 = 0x1ef221;
  if (uVar31 != 0) {
    pSVar7 = *(System_Array **)((int)uVar43 + 0x40);
    iStack_28 = startID;
    pMStack_24 = __this;
    iStack_20 = unaff_r6;
    piStack_1c = (int *)(auStack_c8 + 0xc0);
    if (pSVar7 == (System_Array *)0x0) {
LAB_001ef26a:
      uVar43 = func_0x00e899f0();
      uVar33 = (uint)((ulonglong)uVar43 >> 0x20);
      iVar9 = (int)uVar43;
      uStack_2c = 0x1ef26f;
      pppiVar35 = &ppiStack_30;
      piVar19 = (int *)(auStack_c8 + 0x80);
      iVar28 = *(int *)(iVar9 + 0x3c);
      iVar8 = 0;
      ppiStack_30 = &piStack_1c;
      if (iVar28 != 0) {
        if (*(uint *)(iVar28 + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar28 + uVar33 * 4 + 0x10) < 1) {
          return 1;
        }
        iVar8 = *(int *)(iVar9 + 0x3c);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= uVar33) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0x4f < *(int *)(iVar8 + uVar33 * 4 + 0x10)) {
            return 1;
          }
          uVar31 = *(uint *)(iVar9 + 0x3c);
          if (uVar31 != 0) {
            unaff_r11 = 0;
            iVar8 = 4;
            do {
              uVar33 = iVar8 - 4;
              if ((int)*(uint *)(uVar31 + 0xc) <= (int)uVar33) {
                if (unaff_r11 != 1) {
                  return 1;
                }
                piVar10 = *(int **)(iVar9 + 0x40);
                if (piVar10 != (int *)0x0) {
                  bVar1 = *(byte *)((int)piVar10 +
                                   *(int *)(*piVar10 + 0x80) * extraout_r2 *
                                   *(int *)(piVar10[2] + 8) + 0x10);
                  if (bVar1 == 0) {
                    return 0;
                  }
                  return (uint)(bVar1 < 0x51);
                }
                break;
              }
              if (*(uint *)(uVar31 + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (0 < *(int *)(uVar31 + iVar8 * 4)) {
                iVar28 = *(int *)(iVar9 + 0x3c);
                uVar31 = 0;
                if (iVar28 == 0) break;
                if (*(uint *)(iVar28 + 0xc) <= uVar33) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar28 + iVar8 * 4) < 0x50) {
                  unaff_r11 = unaff_r11 + 1;
                }
              }
              uVar31 = *(uint *)(iVar9 + 0x3c);
              iVar8 = iVar8 + 1;
            } while (uVar31 != 0);
          }
        }
      }
      iVar37 = 0x1ef34d;
      uVar43 = func_0x00e899f0();
      iVar28 = extraout_r2;
      while( true ) {
        pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
        iVar11 = (int)uVar43;
        piVar19[-1] = iVar37;
        piVar19[-2] = (int)pppiVar35;
        piVar19[-3] = uVar31;
        piVar27 = piVar19 + -4;
        *piVar27 = iVar8;
        piVar10 = piVar19 + -2;
        iVar8 = *(int *)(iVar11 + 0x24);
        pUVar12 = (UIControl *)0x0;
        if (iVar8 != 0) {
          pUVar12 = *(UIControl **)(iVar8 + 0x54);
        }
        if (iVar8 != 0 && pUVar12 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar12,false,(void *)0x0);
          iVar8 = *(int *)(iVar11 + 0x24);
          pUVar12 = (UIControl *)0x0;
          if (iVar8 != 0) {
            pUVar12 = *(UIControl **)(iVar8 + 0x54);
          }
          if (iVar8 != 0 && pUVar12 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar12,-1,(void *)0x0);
            pUVar13 = *(UISliderStorage **)(iVar11 + 0x28);
            if (pUVar13 != (UISliderStorage *)0x0) {
              iVar8 = *piVar27;
              uVar31 = piVar19[-3];
              piVar19[-1] = piVar19[-1];
              piVar19[-2] = piVar19[-2];
              piVar19[-3] = uVar33;
              piVar19[-4] = uVar31;
              piVar19[-5] = iVar8;
              UISliderStorage::ClearSelected(pUVar13,pvVar16);
              if (pUVar13->m_PropsPanels != (void *)0x0) {
                func_0x00e97d5c(piVar19 + -7,0x1f);
                uVar31 = (int)pvVar16 / 9;
                iVar8 = (**(code **)piVar19[-6])(piVar19[-7],uVar31);
                if (iVar8 != 0) {
                  iVar8 = *(int *)(iVar8 + 0x3c);
                  pUVar12 = (UIControl *)0x0;
                  if (iVar8 != 0) {
                    pUVar12 = *(UIControl **)(iVar8 + 0x54);
                  }
                  if ((iVar8 != 0 && pUVar12 != (UIControl *)0x0) &&
                     (UIControl::set_Visible(pUVar12,true,(void *)0x0),
                     pUVar13->m_PropsPanels != (void *)0x0)) {
                    func_0x00e97d5c(piVar19 + -7,0x1f);
                    iVar8 = (**(code **)piVar19[-6])(piVar19[-7],uVar31);
                    if (iVar8 != 0) {
                      iVar8 = *(int *)(iVar8 + 0x3c);
                      pUVar12 = (UIControl *)0x0;
                      if (iVar8 != 0) {
                        pUVar12 = *(UIControl **)(iVar8 + 0x54);
                      }
                      if (iVar8 != 0 && pUVar12 != (UIControl *)0x0) {
                        UIControl::set_Id(pUVar12,(int)pvVar16 % 9,(void *)0x0);
                        return extraout_r0;
                      }
                    }
                  }
                }
              }
              pUVar12 = (UIControl *)func_0x00e899f0();
              piVar19[-8] = 0x9c757;
              piVar19[-9] = (int)(piVar19 + -2);
              puVar38 = (uint *)(piVar19 + -10);
              *puVar38 = uVar31;
              piVar19[-0xb] = (int)pvVar16;
              if (cRam0141c7cc == '\x01') {
                uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar6 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
                cRam0141c7cc = '\x01';
              }
              uVar43 = func_0x00e919f4(uVar6);
              UIScroller::_ctor((UIScroller *)uVar43,(void *)((ulonglong)uVar43 >> 0x20));
              pUVar12[1].m_Parent = (UIScroller *)uVar43;
              piVar19[-8] = piVar19[-8];
              piVar19[-9] = piVar19[-9];
              *puVar38 = *puVar38;
              piVar19[-0xb] = piVar19[-0xb];
              if (cRam0141c68c == '\x01') {
                uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
              }
              else {
                uVar6 = func_0x00e8e7f8(0xd0);
                *(undefined4 *)PTR_DAT_0127c98c = uVar6;
                cRam0141c68c = '\x01';
              }
              __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar6);
              System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
              pUVar12[1].klass = __this_00;
              UIControl::_ctor(pUVar12,(void *)0x0);
              UIControl::set_Visible(pUVar12,false,(void *)0x0);
              bVar5 = false;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar8 = 0x1ef395;
        uVar44 = func_0x00e899f0();
        while( true ) {
          iVar37 = (int)((ulonglong)uVar44 >> 0x20);
          __this_03 = (UIImage *)uVar44;
          piVar27[-1] = iVar8;
          piVar27[-2] = (int)piVar10;
          piVar27[-3] = (int)uVar43;
          piVar27[-4] = (int)((ulonglong)uVar43 >> 0x20);
          piVar27[-5] = unaff_r11;
          piVar27[-6] = iVar9;
          pUVar13 = (UISliderStorage *)(__this_03->m_ClipRect).m_YMin;
          if (pUVar13 != (UISliderStorage *)0x0) {
            UISliderStorage::ClearSelected(pUVar13,(void *)0x0);
            fVar14 = (__this_03->m_ClipRect).m_XMin;
            pUVar12 = (UIControl *)0x0;
            if (fVar14 != 0.0) {
              pUVar12 = *(UIControl **)((int)fVar14 + 0x54);
            }
            if (fVar14 != 0.0 && pUVar12 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar12,true,(void *)0x0);
              fVar14 = (__this_03->m_ClipRect).m_XMin;
              pUVar12 = (UIControl *)0x0;
              if (fVar14 != 0.0) {
                pUVar12 = *(UIControl **)((int)fVar14 + 0x54);
              }
              if (fVar14 != 0.0 && pUVar12 != (UIControl *)0x0) {
                UIControl::set_Id(pUVar12,iVar37,(void *)0x0);
                pUVar15 = (UIDragGrid *)(__this_03->m_ClipRect).m_XMin;
                if (pUVar15 != (UIDragGrid *)0x0) {
                  __this_03 = pUVar15->m_Selected;
                  pvVar16 = UIDragGrid::GetElements(pUVar15,(void *)0x0);
                  if (pvVar16 != (void *)0x0) {
                    func_0x00e97d5c(piVar27 + -8,0x1f);
                    uVar43 = (**(code **)piVar27[-7])(piVar27[-8],iVar37);
                    pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
                    iVar8 = (int)uVar43;
                    if (iVar8 != 0) {
                      pvVar16 = *(void **)(iVar8 + 0x14);
                    }
                    if (iVar8 != 0 && pvVar16 != (void *)0x0) {
                      unaff_r11 = 0;
                      UVar40 = UIImage::get_Rect((UIImage *)(piVar27 + -0xc),pvVar16);
                      if (__this_03 != (UIImage *)0x0) {
                        piVar27[-0xe] = piVar27[-9];
                        piVar27[-0xd] = 0;
                        UIImage::set_Rect(__this_03,UVar40,(void *)piVar27[-0xc]);
                        return extraout_r0_00;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar43 = func_0x00e899f0();
          pUVar18 = (UserState *)((ulonglong)uVar43 >> 0x20);
          pUVar30 = (UserState *)uVar43;
          piVar27[-0xf] = 0x1ef42f;
          piVar27[-0x10] = (int)(piVar27 + -2);
          piVar27[-0x11] = uVar33;
          piVar27[-0x12] = (int)__this_03;
          piVar27[-0x13] = iVar37;
          piVar10 = piVar27 + -0x10;
          piVar27[-0x14] = unaff_r11;
          piVar27[-0x15] = iVar9;
          piVar27[-0x16] = iVar28;
          puVar29 = (undefined8 *)((uint)(piVar27 + -0x20) & 0xfffffff0);
          *puVar29 = unaff_d8;
          puVar29[1] = unaff_d9;
          puVar29[2] = unaff_d10;
          puVar29[3] = unaff_d11;
          puVar29[4] = unaff_d12;
          pvVar16 = extraout_r2_00;
          auVar42 = extraout_var;
          if (cRam0141e41c == '\0') {
            uVar6 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
            uVar6 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
            cRam0141e41c = '\x01';
            pvVar16 = extraout_r2_01;
            auVar42 = extraout_var_00;
          }
          uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar29 - 0x1c) = 0;
          pUVar34 = (UserState *)(puVar29 + -3);
          *(undefined4 *)((int)puVar29 - 0x34) = 0;
          pUVar23 = (UserState *)(puVar29 + -6);
          *(undefined4 *)(puVar29 + -4) = 0;
          pUVar32 = (UserState *)(puVar29 + -0xb);
          *(undefined4 *)(puVar29 + -7) = 0;
          pUVar34->klass = (void *)0x0;
          *(undefined4 *)((int)puVar29 - 0x14) = uVar6;
          *(undefined4 *)(puVar29 + -2) = uVar2;
          *(undefined4 *)((int)puVar29 - 0xc) = uVar3;
          *(undefined4 *)(puVar29 + -9) = 0;
          *(undefined4 *)((int)puVar29 - 0x44) = uVar6;
          *(undefined4 *)(puVar29 + -8) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x3c) = uVar3;
          *(undefined4 *)(puVar29 + -0xd) = 0;
          *(undefined4 *)((int)puVar29 - 100) = uVar6;
          *(undefined4 *)(puVar29 + -0xc) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x5c) = uVar3;
          *(undefined4 *)(puVar29 + -0xf) = 0;
          *(undefined4 *)((int)puVar29 - 0x74) = uVar6;
          *(undefined4 *)(puVar29 + -0xe) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x6c) = uVar3;
          *(undefined4 *)(puVar29 + -0x11) = 0;
          *(undefined4 *)((int)puVar29 - 0x84) = uVar6;
          *(undefined4 *)(puVar29 + -0x10) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x7c) = uVar3;
          pUVar23->klass = (void *)0x0;
          *(undefined4 *)((int)puVar29 - 0x2c) = uVar6;
          *(undefined4 *)(puVar29 + -5) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x24) = uVar3;
          pUVar32->klass = (void *)0x0;
          *(undefined4 *)((int)puVar29 - 0x54) = uVar6;
          *(undefined4 *)(puVar29 + -10) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x4c) = uVar3;
          *(undefined4 *)(puVar29 + -0x13) = 0;
          *(undefined4 *)((int)puVar29 - 0x94) = uVar6;
          *(undefined4 *)(puVar29 + -0x12) = uVar2;
          *(undefined4 *)((int)puVar29 - 0x8c) = uVar3;
          puVar4 = PTR_DAT_0127e7f0;
          if (pUVar18 == pUVar30->advertVersion) {
            __this_01 = pUVar30->version;
            if (__this_01 != (UIStateManager *)0x0) goto code_r0x001ef574;
            goto LAB_001f06aa;
          }
          pUVar17 = pUVar30->avatar;
          uVar43 = CONCAT44(extraout_r3,extraout_r3);
          auVar41._0_4_ = piVar27[-0xe];
          auVar41._4_12_ = auVar42;
          if (pUVar18 != pUVar17) break;
          switch(extraout_r2_00) {
          case (void *)0x0:
            pvVar25 = pUVar30->cash;
            pUVar32 = (UserState *)0x0;
            if (pvVar25 == (void *)0x0) goto LAB_001f06aa;
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar18 = (UserState *)uVar43;
            if (*(UserState **)((int)pvVar25 + 0xc) <= pUVar18) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar16 = extraout_r2_02;
              pUVar34 = pUVar30;
            }
            SetCursorTexture((MakePackageUI *)pUVar30,
                             *(int *)((int)pvVar25 + (int)pUVar18 * 4 + 0x10),pvVar16);
            pUVar32 = pUVar30;
            if (pUVar30->itemList == (UIControl *)0x0) goto LAB_001f06aa;
            UIControl::set_Visible(pUVar30->itemList,false,(void *)0x0);
            break;
          case (void *)0x1:
            pUVar34 = pUVar30;
            if (pUVar17 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar16 = UIDragGrid::GetElements((UIDragGrid *)pUVar17,(void *)0x0);
            if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar18 = pUVar30->itemList;
            func_0x00e97d5c(puVar29 + -1,0x1f);
            uVar44 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                               (*(undefined4 *)(puVar29 + -1),(UserState *)uVar43);
            pvVar16 = (void *)((ulonglong)uVar44 >> 0x20);
            iVar8 = (int)uVar44;
            if (iVar8 != 0) {
              pvVar16 = *(void **)(iVar8 + 0xc);
            }
            pUVar32 = (UserState *)uVar43;
            if (iVar8 == 0 || pvVar16 == (void *)0x0) goto LAB_001f06aa;
            pUVar32 = (UserState *)0x0;
            UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x1b),pvVar16);
            if (pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar16 = *(void **)(puVar29 + -0x1b);
            *(undefined4 *)(puVar29 + -0x34) = *(undefined4 *)((int)puVar29 - 0xcc);
            *(undefined4 *)((int)puVar29 - 0x19c) = 0;
            UIImage::set_Rect((UIImage *)pUVar18,UVar40,pvVar16);
            pUVar12 = pUVar30->itemList;
            if (pUVar12 != (UIControl *)0x0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case (void *)0x2:
            pvVar16 = pUVar30->itemList;
            if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
            goto code_r0x001eff2a;
          case (void *)0x3:
            pUVar34 = pUVar30->cash;
            if (pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
            uVar44 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar18 = (UserState *)uVar44;
            pUVar32 = (UserState *)uVar43;
            pUVar23 = pUVar34;
            if (pUVar34->serverVersion <= pUVar32) {
              func_0x00e89b48();
              func_0x00e89944();
              if (pUVar30->cash == (UserState *)0x0) goto LAB_001f06aa;
              pUVar23 = pUVar30->cash;
            }
            pUVar17 = pUVar23->serverVersion;
            pvVar16 = (&pUVar34->advertVersion)[(int)pUVar32];
            if (pUVar17 <= pUVar18) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar17 = pUVar23->serverVersion;
            }
            if (pUVar17 <= pUVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            (&pUVar23->advertVersion)[(int)pUVar32] = (&pUVar23->advertVersion)[(int)pUVar18];
            pUVar34 = pUVar30->cash;
            if (pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
            if (pUVar34->serverVersion <= pUVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            (&pUVar34->advertVersion)[(int)pUVar18] = (void *)((uint)pvVar16 & 0xff);
            if (pUVar30->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
            UIDragGrid::GetElements(pUVar30->avatar,(void *)0x0);
            pUVar34 = pUVar30->cash;
            if (pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar16 = extraout_r3_02;
            if (pUVar34->serverVersion <= pUVar32) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar16 = extraout_r3_03;
            }
            SetPackageTexture((MakePackageUI *)pUVar30,(int)pUVar32,
                              (int)(&pUVar34->advertVersion)[(int)pUVar32],pvVar16);
            pvVar16 = pUVar30->cash;
            pUVar32 = (UserState *)0x0;
            if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
            pvVar25 = extraout_r3_04;
            if (*(UserState **)((int)pvVar16 + 0xc) <= pUVar18) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar25 = extraout_r3_05;
            }
            SetPackageTexture((MakePackageUI *)pUVar30,(int)pUVar18,
                              *(int *)((int)pvVar16 + (int)pUVar18 * 4 + 0x10),pvVar25);
            break;
          case (void *)0x4:
            if (pUVar17 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar16 = UIDragGrid::GetElements((UIDragGrid *)pUVar17,(void *)0x0);
            if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar18 = (UserState *)uVar43;
            func_0x00e97d5c(puVar29 + -1,0x1f,pvVar16);
            uVar43 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                               (*(undefined4 *)(puVar29 + -1),pUVar18);
            pvVar25 = (void *)((ulonglong)uVar43 >> 0x20);
            iVar8 = (int)uVar43;
            if (iVar8 != 0) {
              *(UserState **)((int)puVar29 - 0x15c) = pUVar18;
              pvVar25 = *(void **)(iVar8 + 0xc);
            }
            if (iVar8 == 0 || pvVar25 == (void *)0x0) goto LAB_001f06aa;
            UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x15),pvVar25);
            uVar6 = *(undefined4 *)((int)puVar29 - 0xa4);
            uVar2 = *(undefined4 *)(puVar29 + -0x14);
            uVar3 = *(undefined4 *)((int)puVar29 - 0x9c);
            pUVar34->klass = ((UIImage *)(puVar29 + -0x15))->klass;
            *(undefined4 *)((int)puVar29 - 0x14) = uVar6;
            *(undefined4 *)(puVar29 + -2) = uVar2;
            *(undefined4 *)((int)puVar29 - 0xc) = uVar3;
            __this_04.m_XMin = UnityEngine.Rect::get_x(UVar40,pUVar34);
            __this_04.m_YMin = (float)extraout_var_01._0_4_;
            __this_04.m_Width = (float)extraout_var_01._4_4_;
            __this_04.m_Height = (float)extraout_var_01._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,pUVar34);
            __this_05.m_YMin = (float)extraout_var_02._0_4_;
            __this_05.m_Width = (float)extraout_var_02._4_4_;
            __this_05.m_Height = (float)extraout_var_02._8_4_;
            __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pUVar34);
            __this_06.m_YMin = (float)extraout_var_03._0_4_;
            __this_06.m_Width = (float)extraout_var_03._4_4_;
            __this_06.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_height(__this_06,pUVar34);
            uVar44 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                     0x20);
            uVar43 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,
                                     0x20);
            UVar39 = (UnityEngine_Vector2)
                     FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar44,2);
            uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar43,2);
            UnityEngine.Vector2::_ctor
                      (UVar39,(float)uVar43,(float)((ulonglong)uVar43 >> 0x20),puVar29 + -4);
            pvVar25 = pUVar30->weaponList;
            iVar8 = extraout_r2_03;
            if (pvVar25 != (void *)0x0) {
              *(UserState **)((int)puVar29 - 0x164) = pUVar30;
              iVar8 = *(int *)((int)pvVar25 + 0x84);
            }
            pUVar18 = extraout_r0_04;
            if (pvVar25 == (void *)0x0 || iVar8 == 0) goto LAB_001f06aa;
            pUVar18 = *(UserState **)((int)pvVar25 + 0x90);
            func_0x00e97d5c(puVar29 + -1,0x1f);
            iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                              (*(undefined4 *)(puVar29 + -1),pUVar18);
            pUVar15 = (UIDragGrid *)0x0;
            if (iVar8 != 0) {
              pUVar15 = *(UIDragGrid **)(iVar8 + 0x3c);
            }
            if (iVar8 == 0 || pUVar15 == (UIDragGrid *)0x0) goto LAB_001f06aa;
            pUVar18 = UIDragGrid::GetElements(pUVar15,(void *)0x0);
            if (pUVar18 == (UserState *)0x0) goto code_r0x001f06ae;
            pUVar34 = (UserState *)(puVar29 + -1);
            iVar8 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar44 = CONCAT44(pUVar18,pUVar30);
          unaff_d8 = *puVar29;
          unaff_d9 = puVar29[1];
          unaff_d10 = puVar29[2];
          unaff_d11 = puVar29[3];
          unaff_d12 = puVar29[4];
          iVar28 = piVar27[-0x16];
          iVar9 = piVar27[-0x15];
          unaff_r11 = piVar27[-0x14];
          uVar43 = CONCAT44(piVar27[-0x13],piVar27[-0x12]);
          uVar33 = piVar27[-0x11];
          piVar10 = (int *)*piVar10;
          iVar8 = piVar27[-0xf];
          piVar27 = piVar27 + -0xe;
        }
        pUVar17 = pUVar30->weaponList;
        if (pUVar18 != pUVar17) break;
        switch(extraout_r2_00) {
        case (void *)0x1:
          pUVar32 = pUVar30->bagPosition;
          if (pUVar32 != (UserState *)0x0) {
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar18 = *(UserState **)&pUVar30->bagNum;
            pUVar34 = (UserState *)uVar43;
            if (pUVar32->serverVersion <= pUVar34) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pUVar32->advertVersion)[(int)pUVar34] != (void *)0x0) {
              UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x2b),
                                         (&pUVar32->advertVersion)[(int)pUVar34]);
              pUVar32 = (UserState *)0x0;
              if (pUVar18 != (UserState *)0x0) {
                pvVar16 = *(void **)(puVar29 + -0x2b);
                uVar6 = *(undefined4 *)((int)puVar29 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x2:
          piVar19 = (int *)pUVar30->exp;
          if (piVar19 != (int *)0x0) {
            uVar44 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            piVar26 = piVar19 + 4;
            iVar28 = *(int *)(*piVar19 + 0x80);
            pUVar18 = (UserState *)uVar44;
            pUVar32 = (UserState *)uVar43;
            iVar8 = *(int *)(piVar19[2] + 8) * (int)pUVar32;
            uVar31 = iVar8 * iVar28;
            pUVar34 = (UserState *)(iVar28 * (iVar8 + 1));
            iVar8 = *(int *)((int)piVar26 + uVar31);
            iVar9 = *(int *)((int)piVar26 + (int)pUVar34);
            *(char *)((int)piVar26 + uVar31) =
                 (char)*(int *)((int)piVar26 + iVar28 * (int)pUVar18 * *(int *)(piVar19[2] + 8));
            piVar19 = (int *)pUVar30->exp;
            bVar5 = piVar19 != (int *)0x0;
            if (bVar5) {
              pUVar34 = (UserState *)
                        (*(int *)(*piVar19 + 0x80) * (*(int *)(piVar19[2] + 8) * (int)pUVar18 + 1));
              piVar26 = (int *)(((int)pUVar32 * *(int *)(piVar19[2] + 8) + 1) *
                               *(int *)(*piVar19 + 0x80));
              piVar19 = piVar19 + 4;
              uVar31 = (uint)*(byte *)((int)piVar19 + (int)pUVar34);
            }
            if (bVar5) {
              *(char *)((int)piVar19 + (int)piVar26) = (char)uVar31;
              piVar19 = (int *)pUVar30->exp;
            }
            if (bVar5 && piVar19 != (int *)0x0) {
              pvVar16 = *(void **)(piVar19[2] + 8);
              piVar19 = (int *)((int)pUVar18 * *(int *)(*piVar19 + 0x80) * (int)pvVar16 +
                               (int)piVar19);
              *(char *)(piVar19 + 4) = (char)iVar8;
              piVar26 = (int *)pUVar30->exp;
              if (piVar26 != (int *)0x0) {
                *(char *)((int)piVar26 +
                         ((int)pUVar18 * *(int *)(piVar26[2] + 8) + 1) * *(int *)(*piVar26 + 0x80) +
                         0x10) = (char)iVar9;
                piVar19 = (int *)pUVar30->exp;
              }
              if (piVar26 != (int *)0x0 && piVar19 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar32,
                                  (uint)*(byte *)((int)piVar19 +
                                                 (int)pUVar32 * *(int *)(*piVar19 + 0x80) *
                                                 *(int *)(piVar19[2] + 8) + 0x10),pvVar16);
                piVar19 = (int *)pUVar30->exp;
                pUVar34 = pUVar30;
                if (piVar19 != (int *)0x0) {
                  SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar18,
                                    (uint)*(byte *)((int)piVar19 +
                                                   (int)pUVar18 * *(int *)(*piVar19 + 0x80) *
                                                   *(int *)(piVar19[2] + 8) + 0x10),piVar19);
                  if (pUVar30->exp != 0) {
                    SetStorageNum((MakePackageUI *)pUVar30,(int)pUVar32,val,method_04);
                    pUVar32 = pUVar30;
                    if (pUVar30->exp != 0) {
                      SetStorageNum((MakePackageUI *)pUVar30,(int)pUVar18,val_00,method_05);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x3:
          if (pUVar17 != (UserState *)0x0) {
            *(UserState **)((int)puVar29 - 0x164) = pUVar30;
            pvVar16 = pUVar17->battleStates;
          }
          if (pUVar17 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            iVar9 = (int)uVar43;
            func_0x00e97d5c(puVar29 + -1,0x1f);
            pUVar34 = (UserState *)(iVar9 / 9 + (iVar9 >> 0x1f));
            pUVar18 = (UserState *)((int)pUVar34 - (iVar9 >> 0x1f));
            iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                              (*(undefined4 *)(puVar29 + -1),pUVar18);
            pUVar15 = (UIDragGrid *)0x0;
            if (iVar8 != 0) {
              pUVar15 = *(UIDragGrid **)(iVar8 + 0x3c);
            }
            if (iVar8 != 0 && pUVar15 != (UIDragGrid *)0x0) {
              pvVar16 = UIDragGrid::GetElements(pUVar15,(void *)0x0);
              if (pvVar16 != (void *)0x0) {
                *(void **)(puVar29 + -0x2d) = pvVar16;
                func_0x00e97d5c(puVar29 + -1,0x1f);
                puVar20 = *(undefined4 **)((int)puVar29 - 4);
                uVar6 = *(undefined4 *)(puVar29 + -1);
                *(int *)((int)puVar29 - 0x16c) = iVar9 + (int)pUVar18 * -9;
                uVar43 = (*(code *)*puVar20)(uVar6);
                pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
                iVar8 = (int)uVar43;
                if (iVar8 != 0) {
                  pvVar16 = *(void **)(iVar8 + 0xc);
                }
                if (iVar8 != 0 && pvVar16 != (void *)0x0) {
                  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x1d),pvVar16);
                  uVar6 = *(undefined4 *)((int)puVar29 - 0xe4);
                  uVar2 = *(undefined4 *)(puVar29 + -0x1c);
                  uVar3 = *(undefined4 *)((int)puVar29 - 0xdc);
                  pUVar23->klass = ((UIImage *)(puVar29 + -0x1d))->klass;
                  *(undefined4 *)((int)puVar29 - 0x2c) = uVar6;
                  *(undefined4 *)(puVar29 + -5) = uVar2;
                  *(undefined4 *)((int)puVar29 - 0x24) = uVar3;
                  UVar40.m_XMin = UnityEngine.Rect::get_x(UVar40,pUVar23);
                  UVar40.m_YMin = (float)extraout_var_04._0_4_;
                  UVar40.m_Width = (float)extraout_var_04._4_4_;
                  UVar40.m_Height = (float)extraout_var_04._8_4_;
                  __this_07.m_XMin = UnityEngine.Rect::get_width(UVar40,pUVar23);
                  __this_07.m_YMin = (float)extraout_var_05._0_4_;
                  __this_07.m_Width = (float)extraout_var_05._4_4_;
                  __this_07.m_Height = (float)extraout_var_05._8_4_;
                  __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pUVar23);
                  __this_08.m_YMin = (float)extraout_var_06._0_4_;
                  __this_08.m_Width = (float)extraout_var_06._4_4_;
                  __this_08.m_Height = (float)extraout_var_06._8_4_;
                  UnityEngine.Rect::get_height(__this_08,pUVar23);
                  uVar44 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                           0x3f0000003f000000,2,0x20);
                  uVar43 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  UVar39 = (UnityEngine_Vector2)
                           FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar44,2);
                  uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar43,2);
                  UnityEngine.Vector2::_ctor
                            (UVar39,(float)uVar43,(float)((ulonglong)uVar43 >> 0x20),puVar29 + -7);
                  pUVar15 = *(UIDragGrid **)(*(int *)((int)puVar29 - 0x164) + 0x24);
                  pUVar18 = extraout_r0_06;
                  pUVar32 = extraout_r0_08;
                  if (pUVar15 != (UIDragGrid *)0x0) {
                    *(int *)(puVar29 + -0x2e) = iVar9;
                    pUVar32 = UIDragGrid::GetElements(pUVar15,(void *)0x0);
                    pUVar18 = extraout_r0_06;
                    if (pUVar32 == (UserState *)0x0) goto code_r0x001f06b2;
                    iVar8 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x4:
          pUVar23 = extraout_r3;
          if (pUVar17 != (UserState *)0x0) {
            pvVar16 = pUVar17->battleStates;
            pUVar23 = pUVar30;
          }
          if (pUVar17 != (UserState *)0x0 && pvVar16 != (void *)0x0) {
            uVar43 = FPToFixed(uVar43,0,0,3,0x20);
            pUVar34 = (UserState *)uVar43;
            func_0x00e97d5c(puVar29 + -1,0x1f);
            pUVar32 = (UserState *)((int)pUVar34 / 9);
            iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                              (*(undefined4 *)(puVar29 + -1),pUVar32);
            pUVar15 = (UIDragGrid *)0x0;
            if (iVar8 != 0) {
              pUVar15 = *(UIDragGrid **)(iVar8 + 0x3c);
            }
            if (iVar8 != 0 && pUVar15 != (UIDragGrid *)0x0) {
              pvVar16 = UIDragGrid::GetElements(pUVar15,(void *)0x0);
              if (pvVar16 != (void *)0x0) {
                pUVar18 = pUVar23->itemList;
                func_0x00e97d5c(puVar29 + -1,0x1f);
                uVar43 = (*(code *)**(undefined4 **)((int)puVar29 - 4))
                                   (*(undefined4 *)(puVar29 + -1),(int)pUVar34 % 9);
                pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
                iVar8 = (int)uVar43;
                if (iVar8 != 0) {
                  pvVar16 = *(void **)(iVar8 + 0xc);
                }
                if (iVar8 != 0 && pvVar16 != (void *)0x0) {
                  pUVar32 = (UserState *)0x0;
                  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x29),pvVar16);
                  if (pUVar18 != (UserState *)0x0) {
                    pvVar16 = *(void **)(puVar29 + -0x29);
                    *(undefined4 *)(puVar29 + -0x34) = *(undefined4 *)((int)puVar29 - 0x13c);
                    *(undefined4 *)((int)puVar29 - 0x19c) = 0;
                    UIImage::set_Rect((UIImage *)pUVar18,UVar40,pvVar16);
                    pUVar12 = pUVar23->itemList;
                    if (pUVar12 != (UIControl *)0x0) {
code_r0x001eff16:
                      UIControl::set_Visible(pUVar12,true,(void *)0x0);
                      return extraout_r0_14;
                    }
                    goto code_r0x001f06b6;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x5:
          pvVar16 = pUVar30->itemList;
          if (pvVar16 != (void *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)((int)pvVar16 + 0x20) = 0;
            return (int)pvVar16;
          }
          goto code_r0x001f06ba;
        case (void *)0x6:
          piVar19 = (int *)pUVar30->exp;
          if (piVar19 == (int *)0x0) goto LAB_001f06aa;
          uVar43 = FPToFixed(uVar43,0,0,3,0x20);
          pUVar18 = (UserState *)uVar43;
          SetCursorTexture((MakePackageUI *)pUVar30,
                           (uint)*(byte *)((int)piVar19 +
                                          (int)pUVar18 * *(int *)(*piVar19 + 0x80) *
                                          (int)*(void **)(piVar19[2] + 8) + 0x10),
                           *(void **)(piVar19[2] + 8));
          pUVar32 = pUVar30;
          if (pUVar30->itemList == (UIControl *)0x0) goto LAB_001f06aa;
          UIControl::set_Visible(pUVar30->itemList,false,(void *)0x0);
code_r0x001eff86:
          uVar43 = CONCAT44(pUVar18,pUVar30);
          unaff_d8 = *puVar29;
          unaff_d9 = puVar29[1];
          unaff_d10 = puVar29[2];
          unaff_d11 = puVar29[3];
          unaff_d12 = puVar29[4];
          iVar28 = piVar27[-0x16];
          iVar9 = piVar27[-0x15];
          unaff_r11 = piVar27[-0x14];
          iVar8 = piVar27[-0x13];
          uVar31 = piVar27[-0x12];
          uVar33 = piVar27[-0x11];
          pppiVar35 = (int ***)*piVar10;
          iVar37 = piVar27[-0xf];
          piVar19 = piVar27 + -0xe;
          break;
        default:
          goto LAB_001f0204;
        }
      }
      pUVar17 = pUVar30->displayVersion;
      if (pUVar18 == pUVar17) {
        switch(extraout_r2_00) {
        case (void *)0x0:
          pvVar16 = pUVar30->version;
          iVar8 = 0;
          if (pvVar16 != (void *)0x0) {
            iVar8 = *(int *)((int)pvVar16 + 0x24);
          }
          if (pvVar16 != (void *)0x0 && iVar8 != 0) {
            uVar21 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case (void *)0x1:
          pvVar16 = pUVar30->version;
          iVar8 = 0;
          if (pvVar16 != (void *)0x0) {
            iVar8 = *(int *)((int)pvVar16 + 0x24);
          }
          if (pvVar16 != (void *)0x0 && iVar8 != 0) {
            uVar21 = 1;
code_r0x001f00aa:
            *(undefined1 *)(iVar8 + 0x2c) = uVar21;
            return iVar8;
          }
          break;
        case (void *)0x2:
          __this_01 = pUVar30->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar29 + -0x34) = 1;
            *(undefined4 *)((int)puVar29 - 0x19c) = 0;
            iVar8 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case (void *)0x3:
          __this_01 = pUVar30->version;
          if (__this_01 != (UIStateManager *)0x0) {
code_r0x001ef574:
            *(undefined4 *)(puVar29 + -0x34) = 1;
            *(undefined4 *)((int)puVar29 - 0x19c) = 0;
            iVar8 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          pUVar30 = extraout_r12;
        case (void *)0x4:
          __this_01 = pUVar30->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar29 + -0x34) = 1;
            *(undefined4 *)((int)puVar29 - 0x19c) = 0;
            iVar8 = 8;
code_r0x001ef57e:
            UIStateManager::FrGoToPhase
                      (__this_01,iVar8,false,false,*(bool *)(puVar29 + -0x34),
                       *(void **)((int)puVar29 - 0x19c));
            return extraout_r0_01;
          }
          break;
        case (void *)0x5:
          __this_01 = pUVar30->version;
          if (__this_01 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar29 + -0x34) = 1;
            *(undefined4 *)((int)puVar29 - 0x19c) = 0;
            iVar8 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        pUVar23 = *(UserState **)&pUVar30->timeSpan;
        if (pUVar18 != pUVar23) {
          return (int)pUVar17;
        }
        if (pUVar23 != (UserState *)0x0) {
          bVar1 = *(byte *)&pUVar23->stageState;
          iVar8 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
            pUVar34 = pUVar30;
          }
          pUVar18 = (UserState *)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 10);
          if ((UserState *)(uint)bVar1 != pUVar18 || extraout_r2_00 != (void *)0x9) {
            return (int)pUVar18;
          }
          iVar8._0_1_ = pUVar30->timeSpan;
          iVar8._1_1_ = pUVar30->field_0x71;
          iVar8._2_2_ = pUVar30->succBossStage;
          pUVar18 = (UserState *)(uint)bVar1;
          pUVar32 = (UserState *)puVar4;
          if (iVar8 != 0) {
            func_0x00e97d5c(puVar29 + -1,0xd);
            iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1));
            return iVar8;
          }
        }
      }
      goto LAB_001f06aa;
    }
    for (iVar8 = 0; iVar9 = System.Array::GetLength(pSVar7,0,(void *)0x0), iVar8 < iVar9;
        iVar8 = iVar8 + 1) {
      pSVar7 = *(System_Array **)((int)uVar43 + 0x40);
      if (pSVar7 == (System_Array *)0x0) {
        func_0x00e899f0();
        goto LAB_001ef26a;
      }
      if (*(byte *)((int)&pSVar7[2].klass +
                   iVar8 * *(int *)((int)pSVar7->klass + 0x80) * *(int *)((int)pSVar7[1].klass + 8))
          == uVar31) {
        return iVar8;
      }
    }
  }
  return -1;
code_r0x001efc44:
  pUVar34 = (UserState *)(puVar29 + -1);
  func_0x00e97d5c(pUVar34,0x14,pUVar32);
  iVar9 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1));
  pUVar30 = (UserState *)(iVar8 + -4);
  if (iVar9 <= (int)pUVar30) goto code_r0x001f01a4;
  *(int *)((int)puVar29 - 0x15c) = iVar8;
  func_0x00e97d5c(pUVar34,0x1f,pUVar32);
  iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),pUVar30);
  if (iVar8 != 0) {
    *(UserState **)(puVar29 + -0x2c) = pUVar30;
    pUVar30 = *(UserState **)(iVar8 + 0x14);
    pUVar23 = pUVar32;
  }
  pUVar18 = pUVar30;
  if (iVar8 == 0 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x1f),pUVar30);
  uVar6 = *(undefined4 *)((int)puVar29 - 0xf4);
  uVar2 = *(undefined4 *)(puVar29 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar29 - 0xec);
  *(void **)(puVar29 + -0xd) = ((UIImage *)(puVar29 + -0x1f))->klass;
  *(undefined4 *)((int)puVar29 - 100) = uVar6;
  *(undefined4 *)(puVar29 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar29 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar40,puVar29 + -0xd);
  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x21),pUVar30);
  uVar6 = *(undefined4 *)((int)puVar29 - 0x104);
  uVar2 = *(undefined4 *)(puVar29 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar29 - 0xfc);
  *(void **)(puVar29 + -0xf) = ((UIImage *)(puVar29 + -0x21))->klass;
  *(undefined4 *)((int)puVar29 - 0x74) = uVar6;
  *(undefined4 *)(puVar29 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar29 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar40,puVar29 + -0xf);
  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x23),pUVar30);
  uVar6 = *(undefined4 *)((int)puVar29 - 0x114);
  uVar2 = *(undefined4 *)(puVar29 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar29 - 0x10c);
  *(void **)(puVar29 + -0x11) = ((UIImage *)(puVar29 + -0x23))->klass;
  *(undefined4 *)((int)puVar29 - 0x84) = uVar6;
  *(undefined4 *)(puVar29 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar29 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar40,puVar29 + -0x11);
  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x25),pUVar30);
  FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0xc1200000c1200000,2);
  puVar29[-0x13] = puVar29[-0x25];
  puVar29[-0x12] = puVar29[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar40,puVar29 + -0x13);
  __this_09._8_8_ = extraout_var_07._4_8_;
  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar29 - 0x19c) = 0;
  *(int *)(puVar29 + -0x34) = (int)__this_09._0_8_;
  UnityEngine.Rect::_ctor(__this_09,left,top,width,height,puVar29 + -9);
  UVar39.y = extraout_s5_00;
  UVar39.x = extraout_s4_00;
  bVar5 = UnityEngine.Rect::Contains(__this_09,UVar39,puVar29 + -9);
  if (bVar5) {
    pUVar30 = *(UserState **)((int)puVar29 - 0x164);
    pUVar23 = *(UserState **)(puVar29 + -0x2c);
    pUVar17 = *(UserState **)(puVar29 + -0x2e);
    bVar5 = Verify((MakePackageUI *)pUVar30,(int)pUVar23,(int)pUVar17,method_06);
    if (bVar5) {
      pUVar18 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar32 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar34 = pUVar30;
      if (pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)pUVar18,
                 *(System_String **)(*(int *)(*(int *)pUVar32 + 0x50) + 0x14),(void *)0x0);
      pUVar32 = pUVar30->cash;
      if (pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar18 = pUVar32;
      if (pUVar32->serverVersion <= pUVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar18 = pUVar30->cash;
      }
      piVar19 = (int *)pUVar30->exp;
      if (piVar19 == (int *)0x0 || pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar16 = (&pUVar32->klass)[*(int *)((int)puVar29 - 0x15c)];
      pUVar32 = pUVar18->serverVersion;
      pUVar34 = (UserState *)
                (uint)*(byte *)((int)piVar19 +
                               *(int *)(*piVar19 + 0x80) * (int)pUVar17 * *(int *)(piVar19[2] + 8) +
                               0x10);
      if (pUVar32 <= pUVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar32 = extraout_r2_04;
      }
      iVar8 = *(int *)((int)puVar29 - 0x15c);
      *(UserState **)(puVar29 + -0x2c) = pUVar23;
      (&pUVar18->klass)[iVar8] = pUVar34;
      SetSelectForPack((MakePackageUI *)pUVar30,(int)pUVar23,pUVar32);
      pUVar18 = (UserState *)GetStorageIDExist((MakePackageUI *)pUVar30,(int)pvVar16,method_02);
      piVar19 = (int *)pUVar30->exp;
      pUVar32 = pUVar30;
      if (piVar19 == (int *)0x0) goto LAB_001f06aa;
      pvVar25 = *(void **)(piVar19[2] + 8);
      iVar9 = *(int *)(*piVar19 + 0x80);
      pvVar24 = (void *)((int)pvVar25 * (int)pUVar17);
      pUVar34 = (UserState *)(uint)*(byte *)((int)piVar19 + iVar9 * ((int)pvVar24 + 1) + 0x10);
      uVar21 = SUB41(pvVar16,0);
      if (pUVar34 < (UserState *)0x2) {
        if (pUVar18 != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar19 + iVar9 * (int)pvVar24 + 0x10) = 0;
          piVar19 = (int *)pUVar30->exp;
          bVar5 = piVar19 != (int *)0x0;
          if (bVar5) {
            pvVar25 = (void *)(*(int *)(piVar19[2] + 8) * (int)pUVar17 + 1);
            piVar19 = (int *)((int)pvVar25 * *(int *)(*piVar19 + 0x80) + (int)piVar19);
          }
          if (bVar5) {
            *(undefined1 *)(piVar19 + 4) = 0;
            piVar19 = (int *)pUVar30->exp;
          }
          if (bVar5 && piVar19 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar17,
                              (uint)*(byte *)((int)piVar19 +
                                             *(int *)(*piVar19 + 0x80) * (int)pUVar17 *
                                             *(int *)(piVar19[2] + 8) + 0x10),pvVar25);
            piVar19 = (int *)pUVar30->exp;
            if (piVar19 != (int *)0x0) {
              piVar27 = *(int **)(piVar19[2] + 8);
              piVar19 = (int *)((int)pUVar18 * *(int *)(*piVar19 + 0x80) * (int)piVar27 +
                               (int)piVar19);
              *(undefined1 *)(piVar19 + 4) = uVar21;
              piVar26 = (int *)pUVar30->exp;
              bVar5 = piVar26 != (int *)0x0;
              cVar22 = (char)piVar19;
              if (bVar5) {
                piVar27 = (int *)(((int)pUVar18 * *(int *)(piVar26[2] + 8) + 1) *
                                  *(int *)(*piVar26 + 0x80) + (int)piVar26);
                cVar22 = (char)piVar27[4] + '\x01';
              }
              piVar19 = (int *)0x0;
              if (bVar5) {
                *(char *)(piVar27 + 4) = cVar22;
                piVar19 = (int *)pUVar30->exp;
              }
              if (bVar5 && piVar19 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar18,
                                  (uint)*(byte *)((int)piVar19 +
                                                 (int)pUVar18 * *(int *)(*piVar19 + 0x80) *
                                                 *(int *)(piVar19[2] + 8) + 0x10),piVar19);
                if (pUVar30->exp != 0) {
                  piVar19 = extraout_r2_05;
                  piVar27 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar9 = (int)pvVar24 * iVar9;
        *(undefined1 *)((int)piVar19 + iVar9 + 0x10) = uVar21;
        piVar19 = (int *)pUVar30->exp;
        bVar5 = piVar19 == (int *)0x0;
        if (!bVar5) {
          piVar19 = (int *)((*(int *)(piVar19[2] + 8) * (int)pUVar17 + 1) *
                            *(int *)(*piVar19 + 0x80) + (int)piVar19);
          iVar9 = 1;
        }
        if (!bVar5) {
          *(char *)(piVar19 + 4) = (char)iVar9;
          piVar19 = (int *)pUVar30->exp;
        }
        if (bVar5 || piVar19 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar17,
                          (uint)*(byte *)((int)piVar19 +
                                         *(int *)(*piVar19 + 0x80) * (int)pUVar17 *
                                         *(int *)(piVar19[2] + 8) + 0x10),pvVar25);
        pvVar16 = extraout_r3_11;
      }
      else {
        if (pUVar18 == (UserState *)0xffffffff) {
          pUVar18 = (UserState *)
                    GetStorageIDAvailable((MakePackageUI *)pUVar30,(int)pUVar17,pvVar24);
          piVar19 = (int *)pUVar30->exp;
          if (piVar19 == (int *)0x0) goto LAB_001f06aa;
          iVar9 = (int)pUVar18 * *(int *)(*piVar19 + 0x80);
          *(undefined1 *)((int)piVar19 + iVar9 * *(int *)(piVar19[2] + 8) + 0x10) = uVar21;
          piVar19 = (int *)pUVar30->exp;
          bVar5 = piVar19 == (int *)0x0;
          if (!bVar5) {
            piVar19 = (int *)(((int)pUVar18 * *(int *)(piVar19[2] + 8) + 1) *
                              *(int *)(*piVar19 + 0x80) + (int)piVar19);
            iVar9 = 1;
          }
          if (!bVar5) {
            *(char *)(piVar19 + 4) = (char)iVar9;
            piVar19 = (int *)pUVar30->exp;
          }
          if (bVar5 || piVar19 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar30,(int)pUVar18,
                            (uint)*(byte *)((int)piVar19 +
                                           (int)pUVar18 * *(int *)(*piVar19 + 0x80) *
                                           *(int *)(piVar19[2] + 8) + 0x10),pUVar30);
          if (pUVar30->exp == 0) goto LAB_001f06aa;
          iVar28 = extraout_r2_06;
          pvVar25 = extraout_r3_09;
        }
        else {
          iVar9 = ((int)pvVar25 * (int)pUVar18 + 1) * iVar9;
          iVar28 = *(byte *)((int)piVar19 + iVar9 + 0x10) + 1;
          *(char *)((int)piVar19 + iVar9 + 0x10) = (char)iVar28;
          if (pUVar30->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar30,(int)pUVar18,iVar28,pvVar25);
        piVar27 = (int *)pUVar30->exp;
        bVar5 = piVar27 == (int *)0x0;
        iVar9 = extraout_r1_00;
        piVar19 = extraout_r2_07;
        if (!bVar5) {
          piVar19 = (int *)((*(int *)(piVar27[2] + 8) * (int)pUVar17 + 1) *
                            *(int *)(*piVar27 + 0x80) + (int)piVar27);
          iVar9 = *(byte *)(piVar19 + 4) + 0xff;
        }
        if (!bVar5) {
          *(char *)(piVar19 + 4) = (char)iVar9;
          iVar9 = pUVar30->exp;
        }
        pUVar18 = pUVar30;
        if (bVar5 || iVar9 == 0) goto LAB_001f06aa;
        pUVar18 = pUVar17;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar30,(int)pUVar18,(int)piVar19,piVar27);
        pvVar16 = extraout_r3_10;
      }
      pvVar25 = pUVar30->cash;
      pUVar18 = (UserState *)0x0;
      if (pvVar25 != (void *)0x0) {
        uVar31 = *(uint *)(puVar29 + -0x2c);
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r3_12;
        }
        SetPackageTexture((MakePackageUI *)pUVar30,uVar31,*(int *)((int)pvVar25 + iVar8 * 4),pvVar16
                         );
        return extraout_r0_17;
      }
      goto LAB_001f06aa;
    }
    iVar9._0_1_ = pUVar30->timeSpan;
    iVar9._1_1_ = pUVar30->field_0x71;
    iVar9._2_2_ = pUVar30->succBossStage;
    pUVar18 = pUVar30;
    pUVar32 = pUVar23;
    pUVar34 = extraout_r0_12;
    if (iVar9 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar29 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1));
    goto code_r0x001f01a4;
  }
  iVar8 = *(int *)((int)puVar29 - 0x15c) + 1;
  pUVar32 = pUVar23;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar32 = *(UserState **)(puVar29 + -0x2d);
  func_0x00e97d5c(puVar29 + -1,0x1f,pUVar32);
  pUVar34 = *(UserState **)((int)puVar29 - 0x16c);
  iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),pUVar34);
  pUVar18 = pUVar30;
  if (iVar8 != 0) {
    pUVar18 = *(UserState **)(iVar8 + 0xc);
    func_0x00e97d5c(puVar29 + -1,0x1f,pUVar32);
    uVar43 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),pUVar34);
    pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
    iVar8 = (int)uVar43;
    if (iVar8 != 0) {
      pvVar16 = *(void **)(iVar8 + 0x14);
    }
    if (iVar8 != 0 && pvVar16 != (void *)0x0) {
      UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x27),pvVar16);
      pUVar32 = (UserState *)0x0;
      if (pUVar18 != (UserState *)0x0) {
        pvVar16 = *(void **)(puVar29 + -0x27);
        uVar6 = *(undefined4 *)((int)puVar29 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(pUVar34,0x14,pUVar18);
  iVar9 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1));
  pUVar30 = pUVar18;
  if (iVar9 <= iVar8) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar34,0x1f,pUVar18);
  uVar43 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),iVar8);
  pvVar25 = (void *)((ulonglong)uVar43 >> 0x20);
  iVar9 = (int)uVar43;
  if (iVar9 != 0) {
    pvVar25 = *(void **)(iVar9 + 0x14);
  }
  if (iVar9 == 0 || pvVar25 == (void *)0x0) goto LAB_001f06aa;
  UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x17),pvVar25);
  uVar6 = *(undefined4 *)((int)puVar29 - 0xb4);
  uVar2 = *(undefined4 *)(puVar29 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar29 - 0xac);
  pUVar32->klass = ((UIImage *)(puVar29 + -0x17))->klass;
  *(undefined4 *)((int)puVar29 - 0x54) = uVar6;
  *(undefined4 *)(puVar29 + -10) = uVar2;
  *(undefined4 *)((int)puVar29 - 0x4c) = uVar3;
  point.y = extraout_s5;
  point.x = extraout_s4;
  bVar5 = UnityEngine.Rect::Contains(UVar40,point,pUVar32);
  if (bVar5) {
    pUVar30 = *(UserState **)((int)puVar29 - 0x164);
    if (pUVar30->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar32 = *(UserState **)((int)puVar29 - 0x15c);
    bVar5 = Verify((MakePackageUI *)pUVar30,(int)pUVar32,
                   *(int *)((int)pUVar30->weaponList + 0x90) * 9 + iVar8,method_03);
    if (bVar5) {
      pUVar18 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar34 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)pUVar18,
                 *(System_String **)(*(int *)(*(int *)pUVar34 + 0x50) + 0x14),(void *)0x0);
      if (pUVar30->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar30,
                          *(int *)((int)pUVar30->weaponList + 0x90) * 9 + iVar8,method_01);
      pUVar18 = pUVar30->cash;
      if (pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar23 = pUVar18;
      if (pUVar18->serverVersion <= pUVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar23 = pUVar30->cash;
      }
      pUVar34 = pUVar30->weaponList;
      if (pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
      piVar19 = (int *)pUVar30->exp;
      if (piVar19 == (int *)0x0 || pUVar23 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar16 = (&pUVar18->advertVersion)[(int)pUVar32];
      iVar9 = *(int *)(piVar19[2] + 8) * *(int *)(*piVar19 + 0x80);
      pUVar18 = (UserState *)
                (uint)*(byte *)((int)piVar19 +
                               iVar8 * iVar9 + iVar9 * (int)pUVar34->succCoopBoss * 9 + 0x10);
      if (pUVar23->serverVersion <= pUVar32) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar34 = pUVar30->weaponList;
        piVar19 = (int *)pUVar30->exp;
      }
      (&pUVar23->advertVersion)[*(int *)((int)puVar29 - 0x15c)] = pUVar18;
      if (pUVar34 == (UserState *)0x0 || piVar19 == (int *)0x0) goto LAB_001f06aa;
      pUVar34 = pUVar34->succCoopBoss;
      pvVar24 = *(void **)(*piVar19 + 0x80);
      pvVar25 = *(void **)(piVar19[2] + 8);
      pUVar32 = (UserState *)(iVar8 * (int)pvVar25 * (int)pvVar24 + (int)piVar19);
      if (pvVar16 ==
          (void *)(uint)*(byte *)((int)&pUVar32->advertVersion +
                                 (int)pvVar25 * (int)pvVar24 * (int)pUVar34 * 9)) {
        iVar9 = (int)pvVar24 * ((int)pUVar34 * (int)pvVar25 * 9 + 1);
        *(char *)((int)&pUVar32->advertVersion + iVar9) =
             *(char *)((int)&pUVar32->advertVersion + iVar9) + '\x01';
        pUVar18 = pUVar30->cash;
        if (pUVar18 == (UserState *)0x0) goto LAB_001f06aa;
        pUVar34 = *(UserState **)((int)puVar29 - 0x15c);
        if (pUVar18->serverVersion <= pUVar34) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar25 = extraout_r3_00;
          pUVar32 = pUVar30;
        }
        (&pUVar18->advertVersion)[(int)pUVar34] = (NavigationBarUI *)0x0;
        pvVar16 = pUVar30->weaponList;
        if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
        pUVar23 = pUVar30;
        if (pUVar30->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar23,*(int *)((int)pvVar16 + 0x90) * 9 + iVar8,
                      (int)pvVar16,pvVar25);
        pvVar24 = extraout_r3_01;
        pUVar30 = pUVar23;
      }
      else {
        iVar9 = GetStorageIDExist((MakePackageUI *)pUVar30,(int)pvVar16,pvVar24);
        pvVar25 = pUVar30->weaponList;
        if (pvVar25 != (void *)0x0) {
          pUVar34 = (UserState *)pUVar30->exp;
          pUVar23 = pUVar30;
        }
        pUVar18 = pUVar30;
        if (pvVar25 == (void *)0x0 || pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar36 = &pUVar34->advertVersion;
        pUVar32 = *(UserState **)((int)pvVar25 + 0x90);
        iVar28 = *(int *)((int)pUVar34->klass + 0x80);
        pvVar24 = *(void **)((int)pUVar34->version + 8);
        iVar37 = (int)pvVar24 * iVar28;
        pUVar18 = (UserState *)(iVar37 * (int)pUVar32 * 9);
        pvVar25 = (void *)((int)ppvVar36 + (int)pUVar18);
        pUVar30 = pUVar23;
        if ((*(char *)((int)pvVar25 + iVar8 * iVar37) == '\0') ||
           (pvVar25 = (void *)((int)&pUVar34->klass +
                              iVar8 * iVar37 + iVar28 * ((int)pUVar32 * (int)pvVar24 * 9 + 1)),
           *(char *)((int)pvVar25 + 0x10) == '\x01')) {
          if (iVar9 == -1) {
            *(char *)((int)&pUVar34->advertVersion + (int)((int)&pUVar18->klass + iVar8 * iVar37)) =
                 (char)pvVar16;
            pvVar16 = pUVar23->weaponList;
            if (pvVar16 == (void *)0x0) goto LAB_001f06aa;
            piVar19 = (int *)pUVar23->exp;
            bVar5 = piVar19 == (int *)0x0;
            if (!bVar5) {
              pvVar25 = (void *)((int)piVar19 +
                                iVar8 * *(int *)(*piVar19 + 0x80) * *(int *)(piVar19[2] + 8) +
                                *(int *)(*piVar19 + 0x80) *
                                (*(int *)(piVar19[2] + 8) * *(int *)((int)pvVar16 + 0x90) * 9 + 1));
              pvVar16 = (void *)0x1;
            }
            pUVar34 = (UserState *)0x0;
            if (!bVar5) {
              *(char *)((int)pvVar25 + 0x10) = (char)pvVar16;
              pUVar34 = pUVar23->weaponList;
            }
            if (bVar5 || pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
            piVar19 = (int *)pUVar23->exp;
            if (piVar19 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar28 = ((int)pvVar24 * iVar9 + 1) * iVar28;
            *(char *)((int)ppvVar36 + iVar28) = *(char *)((int)ppvVar36 + iVar28) + '\x01';
            if (pUVar23->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar23,iVar9,(int)pvVar25,pvVar24);
            pvVar16 = pUVar23->weaponList;
            pUVar30 = pUVar34;
            piVar19 = extraout_r1;
            if (pvVar16 != (void *)0x0) {
              piVar19 = (int *)pUVar23->exp;
              pUVar30 = pUVar23;
            }
            pUVar18 = pUVar23;
            pUVar34 = pUVar30;
            if (pvVar16 == (void *)0x0 || piVar19 == (int *)0x0) goto LAB_001f06aa;
            pvVar24 = *(void **)(piVar19[2] + 8);
            iVar9 = (int)pvVar24 * *(int *)(*piVar19 + 0x80);
            iVar9 = iVar8 * iVar9 + iVar9 * *(int *)((int)pvVar16 + 0x90) * 9;
            if (*(char *)((int)piVar19 + iVar9 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar19 + iVar9 + 0x10) = 0;
            pvVar16 = pUVar30->weaponList;
            if (pvVar16 != (void *)0x0) {
              pUVar34 = (UserState *)pUVar30->exp;
            }
            if (pvVar16 == (void *)0x0 || pUVar34 == (UserState *)0x0) goto LAB_001f06aa;
            iVar28 = *(int *)((int)pUVar34->version + 8);
            iVar9 = *(int *)((int)pUVar34->klass + 0x80);
            piVar19 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar34->advertVersion +
             iVar8 * iVar9 * iVar28 + iVar9 * (iVar28 * *(int *)((int)pvVar16 + 0x90) * 9 + 1)) = 0;
            pUVar34 = pUVar30->weaponList;
            if (pUVar34 != (UserState *)0x0) {
              piVar19 = (int *)pUVar30->exp;
            }
            if (pUVar34 == (UserState *)0x0 || piVar19 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar9 = *(int *)(piVar19[2] + 8) * *(int *)(*piVar19 + 0x80);
          pvVar16 = (void *)((int)pUVar34->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar30,(int)pvVar16 + iVar8,
                            (uint)*(byte *)((int)piVar19 +
                                           iVar8 * iVar9 + iVar9 * (int)pUVar34->succCoopBoss * 9 +
                                           0x10),pvVar16);
          pvVar24 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar25 + 0x10)) {
          pUVar34 = pUVar23;
          if (iVar9 == -1) {
            iVar9 = GetStorageIDAvailable((MakePackageUI *)pUVar23,(int)pUVar32 * 9 + iVar8,pvVar25)
            ;
            piVar19 = (int *)pUVar23->exp;
            pUVar18 = pUVar23;
            if (piVar19 == (int *)0x0) goto LAB_001f06aa;
            iVar28 = iVar9 * *(int *)(*piVar19 + 0x80);
            *(char *)((int)piVar19 + iVar28 * *(int *)(piVar19[2] + 8) + 0x10) = (char)pvVar16;
            piVar19 = (int *)pUVar23->exp;
            bVar5 = piVar19 == (int *)0x0;
            if (!bVar5) {
              piVar19 = (int *)((iVar9 * *(int *)(piVar19[2] + 8) + 1) * *(int *)(*piVar19 + 0x80) +
                               (int)piVar19);
              iVar28 = 1;
            }
            if (!bVar5) {
              *(char *)(piVar19 + 4) = (char)iVar28;
              piVar19 = (int *)pUVar23->exp;
            }
            if (bVar5 || piVar19 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar23,iVar9,
                              (uint)*(byte *)((int)piVar19 +
                                             iVar9 * *(int *)(*piVar19 + 0x80) *
                                             (int)*(void **)(piVar19[2] + 8) + 0x10),
                              *(void **)(piVar19[2] + 8));
          }
          else {
            iVar28 = ((int)pvVar24 * iVar9 + 1) * iVar28;
            *(char *)((int)ppvVar36 + iVar28) = *(char *)((int)ppvVar36 + iVar28) + '\x01';
            if (pUVar23->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar23,iVar9,(int)pvVar25,pvVar24);
          }
          pvVar16 = pUVar23->weaponList;
          if (pvVar16 != (void *)0x0) {
            pUVar34 = (UserState *)pUVar23->exp;
          }
          pUVar18 = pUVar23;
          if (pvVar16 != (void *)0x0 && pUVar34 != (UserState *)0x0) {
            iVar28 = *(int *)((int)pUVar34->version + 8);
            iVar9 = *(int *)((int)pUVar34->klass + 0x80);
            pvVar25 = (void *)(iVar9 * iVar28);
            iVar28 = iVar8 * (int)pvVar25 + iVar9 * (iVar28 * *(int *)((int)pvVar16 + 0x90) * 9 + 1)
            ;
            iVar9 = *(byte *)((int)&pUVar34->advertVersion + iVar28) + 0xff;
            *(char *)((int)&pUVar34->advertVersion + iVar28) = (char)iVar9;
            pvVar16 = pUVar23->weaponList;
            if (pvVar16 != (void *)0x0) {
              iVar9 = pUVar23->exp;
            }
            if (pvVar16 != (void *)0x0 && iVar9 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar16 = pUVar30->cash;
      pUVar18 = (UserState *)0x0;
      pUVar34 = pUVar30;
      if (pvVar16 != (void *)0x0) {
        uVar31 = *(uint *)((int)puVar29 - 0x15c);
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_08;
        }
        SetPackageTexture((MakePackageUI *)pUVar30,uVar31,*(int *)((int)pvVar16 + uVar31 * 4 + 0x10)
                          ,pvVar24);
        return extraout_r0_16;
      }
      goto LAB_001f06aa;
    }
    iVar28._0_1_ = pUVar30->timeSpan;
    iVar28._1_1_ = pUVar30->field_0x71;
    iVar28._2_2_ = pUVar30->succBossStage;
    pUVar18 = pUVar30;
    if (iVar28 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar29 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1));
    goto code_r0x001f0136;
  }
  iVar8 = iVar8 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar29 + -1,0x1f,pvVar16);
  pUVar32 = *(UserState **)((int)puVar29 - 0x15c);
  iVar8 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),pUVar32);
  pUVar18 = pUVar30;
  if (iVar8 != 0) {
    pUVar18 = *(UserState **)(iVar8 + 0xc);
    func_0x00e97d5c(puVar29 + -1,0x1f,pvVar16);
    uVar43 = (*(code *)**(undefined4 **)((int)puVar29 - 4))(*(undefined4 *)(puVar29 + -1),pUVar32);
    pvVar16 = (void *)((ulonglong)uVar43 >> 0x20);
    iVar8 = (int)uVar43;
    if (iVar8 != 0) {
      pvVar16 = *(void **)(iVar8 + 0x14);
    }
    if (iVar8 != 0 && pvVar16 != (void *)0x0) {
      UVar40 = UIImage::get_Rect((UIImage *)(puVar29 + -0x19),pvVar16);
      pUVar32 = (UserState *)0x0;
      if (pUVar18 != (UserState *)0x0) {
        pvVar16 = *(void **)(puVar29 + -0x19);
        uVar6 = *(undefined4 *)((int)puVar29 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar29 + -0x34) = uVar6;
        *(undefined4 *)((int)puVar29 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)pUVar18,UVar40,pvVar16);
        pUVar17 = extraout_r0_15;
LAB_001f0204:
        return (int)pUVar17;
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
  *(undefined4 *)((int)puVar29 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar29 + -0x35) = piVar10;
  *(UserState **)((int)puVar29 - 0x1ac) = pUVar34;
  *(UserState **)(puVar29 + -0x36) = pUVar32;
  *(UserState **)((int)puVar29 - 0x1b4) = pUVar18;
  if (cRam0141e420 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar20 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar20 = 0x3020100;
  puVar20[1] = 0x7060504;
  puVar20[2] = 0xb0a0908;
  puVar20[3] = 0xf0e0d0c;
  puVar20[4] = 0x13121110;
  puVar20[5] = 0x17161514;
  puVar20[6] = 0x1b1a1918;
  puVar20[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar20 + 8) = 0x20;
  func_0x00e87108(uVar6);
  iVar8 = func_0x00e860a0(uVar6,1);
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar8 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar8;
    iVar8 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar8 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar8 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar8 + 0x30) = 0xa09;
    return iVar8;
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar29 - 0x1bcU) = (int)(puVar29 + -0x35);
  if (*(int *)(iVar8 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar29 - 0x1c4,0x1f);
    iVar8 = (*(code *)**(undefined4 **)(puVar29 + -0x38))(*(undefined4 *)((int)puVar29 - 0x1c4));
    return iVar8;
  }
  uVar43 = func_0x00e899f0(iVar8,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar43 >> 0x20);
  *(undefined4 *)(puVar29 + -0x39) = 0x8927f;
  *(int **)((int)puVar29 - 0x1cc) = (int *)((int)puVar29 - 0x1bcU);
  *(undefined4 *)(puVar29 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar29 - 0x1d4) = 0;
  if ((__this_02 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar43,method_00),
     *(int *)((int)(void *)uVar43 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar29 - 0x1dc,0x16);
    iVar8 = (*(code *)**(undefined4 **)(puVar29 + -0x3b))
                      (*(undefined4 *)((int)puVar29 - 0x1dc),__this_02);
    return iVar8;
  }
  pUVar12 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar29 - 0x1e4) = (int)puVar29 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar29 + -0x3d) = __this_02;
  UIControl::set_Visible(pUVar12,true,(void *)0x0);
  bVar5 = true;
UIControl_set_Enable:
  pUVar12->m_Enable = bVar5;
  return (int)pUVar12;
}
