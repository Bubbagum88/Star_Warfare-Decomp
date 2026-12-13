// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MakePackageUI__GetStorageIDExist (MakePackageUI_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x1eb220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MakePackageUI::GetStorageIDExist(MakePackageUI *__this,int propID,void *method)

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
  System_Array *__this_01;
  int iVar7;
  int *piVar8;
  int iVar9;
  UIControl *pUVar10;
  UISliderStorage *pUVar11;
  float fVar12;
  UIDragGrid *pUVar13;
  void *pvVar14;
  int extraout_r0_00;
  UserState *pUVar15;
  UserState *pUVar16;
  UIStateManager *__this_02;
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
  int *piVar17;
  UserState *extraout_r0_15;
  int extraout_r0_16;
  int extraout_r0_17;
  undefined4 *puVar18;
  undefined1 uVar19;
  char cVar20;
  UIMarquee_UINumIcon *__this_03;
  UserState *pUVar21;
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
  void *pvVar22;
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
  void *pvVar23;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar24;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar25;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  int iVar26;
  int iVar27;
  undefined8 *puVar28;
  UserState *pUVar29;
  UIImage *__this_04;
  UserState *pUVar30;
  uint uVar31;
  UserState *pUVar32;
  int **ppiVar33;
  int unaff_r11;
  UserState *extraout_r12;
  void **ppvVar34;
  int iVar35;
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
  undefined1 auStack_b4 [128];
  int *piStack_1c;
  int iStack_18;
  
  piVar8 = (int *)(auStack_b4 + 0xac);
  if (propID != 0) {
    __this_01 = (System_Array *)__this->m_storagePosition;
    if (__this_01 == (System_Array *)0x0) {
LAB_001ef26a:
      uVar40 = func_0x00e899f0();
      uVar31 = (uint)((ulonglong)uVar40 >> 0x20);
      iVar7 = (int)uVar40;
      iStack_18 = 0x1ef26f;
      ppiVar33 = &piStack_1c;
      piVar17 = (int *)(auStack_b4 + 0x80);
      iVar27 = *(int *)(iVar7 + 0x3c);
      iVar26 = 0;
      piStack_1c = piVar8;
      if (iVar27 != 0) {
        if (*(uint *)(iVar27 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar27 + uVar31 * 4 + 0x10) < 1) {
          return 1;
        }
        iVar26 = *(int *)(iVar7 + 0x3c);
        if (iVar26 != 0) {
          if (*(uint *)(iVar26 + 0xc) <= uVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0x4f < *(int *)(iVar26 + uVar31 * 4 + 0x10)) {
            return 1;
          }
          propID = *(int *)(iVar7 + 0x3c);
          if (propID != 0) {
            unaff_r11 = 0;
            iVar26 = 4;
            do {
              uVar31 = iVar26 - 4;
              if ((int)*(uint *)(propID + 0xc) <= (int)uVar31) {
                if (unaff_r11 != 1) {
                  return 1;
                }
                piVar8 = *(int **)(iVar7 + 0x40);
                if (piVar8 != (int *)0x0) {
                  bVar1 = *(byte *)((int)piVar8 +
                                   *(int *)(*piVar8 + 0x80) * extraout_r2 * *(int *)(piVar8[2] + 8)
                                   + 0x10);
                  if (bVar1 == 0) {
                    return 0;
                  }
                  return (uint)(bVar1 < 0x51);
                }
                break;
              }
              if (*(uint *)(propID + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (0 < *(int *)(propID + iVar26 * 4)) {
                iVar27 = *(int *)(iVar7 + 0x3c);
                propID = 0;
                if (iVar27 == 0) break;
                if (*(uint *)(iVar27 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(iVar27 + iVar26 * 4) < 0x50) {
                  unaff_r11 = unaff_r11 + 1;
                }
              }
              propID = *(int *)(iVar7 + 0x3c);
              iVar26 = iVar26 + 1;
            } while (propID != 0);
          }
        }
      }
      iVar35 = 0x1ef34d;
      uVar40 = func_0x00e899f0();
      iVar27 = extraout_r2;
      while( true ) {
        pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
        iVar9 = (int)uVar40;
        piVar17[-1] = iVar35;
        piVar17[-2] = (int)ppiVar33;
        piVar17[-3] = propID;
        piVar25 = piVar17 + -4;
        *piVar25 = iVar26;
        piVar8 = piVar17 + -2;
        iVar26 = *(int *)(iVar9 + 0x24);
        pUVar10 = (UIControl *)0x0;
        if (iVar26 != 0) {
          pUVar10 = *(UIControl **)(iVar26 + 0x54);
        }
        if (iVar26 != 0 && pUVar10 != (UIControl *)0x0) {
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
          iVar26 = *(int *)(iVar9 + 0x24);
          pUVar10 = (UIControl *)0x0;
          if (iVar26 != 0) {
            pUVar10 = *(UIControl **)(iVar26 + 0x54);
          }
          if (iVar26 != 0 && pUVar10 != (UIControl *)0x0) {
            UIControl::set_Id(pUVar10,-1,(void *)0x0);
            pUVar11 = *(UISliderStorage **)(iVar9 + 0x28);
            if (pUVar11 != (UISliderStorage *)0x0) {
              iVar7 = *piVar25;
              iVar26 = piVar17[-3];
              piVar17[-1] = piVar17[-1];
              piVar17[-2] = piVar17[-2];
              piVar17[-3] = uVar31;
              piVar17[-4] = iVar26;
              piVar17[-5] = iVar7;
              UISliderStorage::ClearSelected(pUVar11,pvVar14);
              if (pUVar11->m_PropsPanels != (void *)0x0) {
                func_0x00e97d5c(piVar17 + -7,0x1f);
                iVar26 = (int)pvVar14 / 9;
                iVar7 = (**(code **)piVar17[-6])(piVar17[-7],iVar26);
                if (iVar7 != 0) {
                  iVar7 = *(int *)(iVar7 + 0x3c);
                  pUVar10 = (UIControl *)0x0;
                  if (iVar7 != 0) {
                    pUVar10 = *(UIControl **)(iVar7 + 0x54);
                  }
                  if ((iVar7 != 0 && pUVar10 != (UIControl *)0x0) &&
                     (UIControl::set_Visible(pUVar10,true,(void *)0x0),
                     pUVar11->m_PropsPanels != (void *)0x0)) {
                    func_0x00e97d5c(piVar17 + -7,0x1f);
                    iVar7 = (**(code **)piVar17[-6])(piVar17[-7],iVar26);
                    if (iVar7 != 0) {
                      iVar7 = *(int *)(iVar7 + 0x3c);
                      pUVar10 = (UIControl *)0x0;
                      if (iVar7 != 0) {
                        pUVar10 = *(UIControl **)(iVar7 + 0x54);
                      }
                      if (iVar7 != 0 && pUVar10 != (UIControl *)0x0) {
                        UIControl::set_Id(pUVar10,(int)pvVar14 % 9,(void *)0x0);
                        return extraout_r0;
                      }
                    }
                  }
                }
              }
              pUVar10 = (UIControl *)func_0x00e899f0();
              piVar17[-8] = 0x9c757;
              piVar17[-9] = (int)(piVar17 + -2);
              piVar8 = piVar17 + -10;
              *piVar8 = iVar26;
              piVar17[-0xb] = (int)pvVar14;
              if (cRam0141c7cc == '\x01') {
                uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
              }
              else {
                uVar6 = func_0x00e8e7f8(0x3c6);
                *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
                cRam0141c7cc = '\x01';
              }
              uVar40 = func_0x00e919f4(uVar6);
              UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
              pUVar10[1].m_Parent = (UIScroller *)uVar40;
              piVar17[-8] = piVar17[-8];
              piVar17[-9] = piVar17[-9];
              *piVar8 = *piVar8;
              piVar17[-0xb] = piVar17[-0xb];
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
              pUVar10[1].klass = __this_00;
              UIControl::_ctor(pUVar10,(void *)0x0);
              UIControl::set_Visible(pUVar10,false,(void *)0x0);
              bVar5 = false;
              goto UIControl_set_Enable;
            }
          }
        }
        iVar26 = 0x1ef395;
        uVar41 = func_0x00e899f0();
        while( true ) {
          iVar35 = (int)((ulonglong)uVar41 >> 0x20);
          __this_04 = (UIImage *)uVar41;
          piVar25[-1] = iVar26;
          piVar25[-2] = (int)piVar8;
          piVar25[-3] = (int)uVar40;
          piVar25[-4] = (int)((ulonglong)uVar40 >> 0x20);
          piVar25[-5] = unaff_r11;
          piVar25[-6] = iVar7;
          pUVar11 = (UISliderStorage *)(__this_04->m_ClipRect).m_YMin;
          if (pUVar11 != (UISliderStorage *)0x0) {
            UISliderStorage::ClearSelected(pUVar11,(void *)0x0);
            fVar12 = (__this_04->m_ClipRect).m_XMin;
            pUVar10 = (UIControl *)0x0;
            if (fVar12 != 0.0) {
              pUVar10 = *(UIControl **)((int)fVar12 + 0x54);
            }
            if (fVar12 != 0.0 && pUVar10 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar10,true,(void *)0x0);
              fVar12 = (__this_04->m_ClipRect).m_XMin;
              pUVar10 = (UIControl *)0x0;
              if (fVar12 != 0.0) {
                pUVar10 = *(UIControl **)((int)fVar12 + 0x54);
              }
              if (fVar12 != 0.0 && pUVar10 != (UIControl *)0x0) {
                UIControl::set_Id(pUVar10,iVar35,(void *)0x0);
                pUVar13 = (UIDragGrid *)(__this_04->m_ClipRect).m_XMin;
                if (pUVar13 != (UIDragGrid *)0x0) {
                  __this_04 = pUVar13->m_Selected;
                  pvVar14 = UIDragGrid::GetElements(pUVar13,(void *)0x0);
                  if (pvVar14 != (void *)0x0) {
                    func_0x00e97d5c(piVar25 + -8,0x1f);
                    uVar40 = (**(code **)piVar25[-7])(piVar25[-8],iVar35);
                    pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
                    iVar26 = (int)uVar40;
                    if (iVar26 != 0) {
                      pvVar14 = *(void **)(iVar26 + 0x14);
                    }
                    if (iVar26 != 0 && pvVar14 != (void *)0x0) {
                      unaff_r11 = 0;
                      UVar37 = UIImage::get_Rect((UIImage *)(piVar25 + -0xc),pvVar14);
                      if (__this_04 != (UIImage *)0x0) {
                        piVar25[-0xe] = piVar25[-9];
                        piVar25[-0xd] = 0;
                        UIImage::set_Rect(__this_04,UVar37,(void *)piVar25[-0xc]);
                        return extraout_r0_00;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar40 = func_0x00e899f0();
          pUVar16 = (UserState *)((ulonglong)uVar40 >> 0x20);
          pUVar29 = (UserState *)uVar40;
          piVar25[-0xf] = 0x1ef42f;
          piVar25[-0x10] = (int)(piVar25 + -2);
          piVar25[-0x11] = uVar31;
          piVar25[-0x12] = (int)__this_04;
          piVar25[-0x13] = iVar35;
          piVar8 = piVar25 + -0x10;
          piVar25[-0x14] = unaff_r11;
          piVar25[-0x15] = iVar7;
          piVar25[-0x16] = iVar27;
          puVar28 = (undefined8 *)((uint)(piVar25 + -0x20) & 0xfffffff0);
          *puVar28 = unaff_d8;
          puVar28[1] = unaff_d9;
          puVar28[2] = unaff_d10;
          puVar28[3] = unaff_d11;
          puVar28[4] = unaff_d12;
          pvVar14 = extraout_r2_00;
          auVar39 = extraout_var;
          if (cRam0141e41c == '\0') {
            uVar6 = func_0x00e8e7f8(0x284);
            *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
            uVar6 = func_0x00e8e7f8(0x318);
            *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
            cRam0141e41c = '\x01';
            pvVar14 = extraout_r2_01;
            auVar39 = extraout_var_00;
          }
          uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)puVar28 - 0x1c) = 0;
          pUVar32 = (UserState *)(puVar28 + -3);
          *(undefined4 *)((int)puVar28 - 0x34) = 0;
          pUVar21 = (UserState *)(puVar28 + -6);
          *(undefined4 *)(puVar28 + -4) = 0;
          pUVar30 = (UserState *)(puVar28 + -0xb);
          *(undefined4 *)(puVar28 + -7) = 0;
          pUVar32->klass = (void *)0x0;
          *(undefined4 *)((int)puVar28 - 0x14) = uVar6;
          *(undefined4 *)(puVar28 + -2) = uVar2;
          *(undefined4 *)((int)puVar28 - 0xc) = uVar3;
          *(undefined4 *)(puVar28 + -9) = 0;
          *(undefined4 *)((int)puVar28 - 0x44) = uVar6;
          *(undefined4 *)(puVar28 + -8) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x3c) = uVar3;
          *(undefined4 *)(puVar28 + -0xd) = 0;
          *(undefined4 *)((int)puVar28 - 100) = uVar6;
          *(undefined4 *)(puVar28 + -0xc) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x5c) = uVar3;
          *(undefined4 *)(puVar28 + -0xf) = 0;
          *(undefined4 *)((int)puVar28 - 0x74) = uVar6;
          *(undefined4 *)(puVar28 + -0xe) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x6c) = uVar3;
          *(undefined4 *)(puVar28 + -0x11) = 0;
          *(undefined4 *)((int)puVar28 - 0x84) = uVar6;
          *(undefined4 *)(puVar28 + -0x10) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x7c) = uVar3;
          pUVar21->klass = (void *)0x0;
          *(undefined4 *)((int)puVar28 - 0x2c) = uVar6;
          *(undefined4 *)(puVar28 + -5) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x24) = uVar3;
          pUVar30->klass = (void *)0x0;
          *(undefined4 *)((int)puVar28 - 0x54) = uVar6;
          *(undefined4 *)(puVar28 + -10) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x4c) = uVar3;
          *(undefined4 *)(puVar28 + -0x13) = 0;
          *(undefined4 *)((int)puVar28 - 0x94) = uVar6;
          *(undefined4 *)(puVar28 + -0x12) = uVar2;
          *(undefined4 *)((int)puVar28 - 0x8c) = uVar3;
          puVar4 = PTR_DAT_0127e7f0;
          if (pUVar16 == pUVar29->advertVersion) {
            __this_02 = pUVar29->version;
            if (__this_02 != (UIStateManager *)0x0) goto code_r0x001ef574;
            goto LAB_001f06aa;
          }
          pUVar15 = pUVar29->avatar;
          uVar40 = CONCAT44(extraout_r3,extraout_r3);
          auVar38._0_4_ = piVar25[-0xe];
          auVar38._4_12_ = auVar39;
          if (pUVar16 != pUVar15) break;
          switch(extraout_r2_00) {
          case (void *)0x0:
            pvVar23 = pUVar29->cash;
            pUVar30 = (UserState *)0x0;
            if (pvVar23 == (void *)0x0) goto LAB_001f06aa;
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar16 = (UserState *)uVar40;
            if (*(UserState **)((int)pvVar23 + 0xc) <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = extraout_r2_02;
              pUVar32 = pUVar29;
            }
            SetCursorTexture((MakePackageUI *)pUVar29,
                             *(int *)((int)pvVar23 + (int)pUVar16 * 4 + 0x10),pvVar14);
            pUVar30 = pUVar29;
            if (pUVar29->itemList == (UIControl *)0x0) goto LAB_001f06aa;
            UIControl::set_Visible(pUVar29->itemList,false,(void *)0x0);
            break;
          case (void *)0x1:
            pUVar32 = pUVar29;
            if (pUVar15 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar14 = UIDragGrid::GetElements((UIDragGrid *)pUVar15,(void *)0x0);
            if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar16 = pUVar29->itemList;
            func_0x00e97d5c(puVar28 + -1,0x1f);
            uVar41 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                               (*(undefined4 *)(puVar28 + -1),(UserState *)uVar40);
            pvVar14 = (void *)((ulonglong)uVar41 >> 0x20);
            iVar26 = (int)uVar41;
            if (iVar26 != 0) {
              pvVar14 = *(void **)(iVar26 + 0xc);
            }
            pUVar30 = (UserState *)uVar40;
            if (iVar26 == 0 || pvVar14 == (void *)0x0) goto LAB_001f06aa;
            pUVar30 = (UserState *)0x0;
            UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x1b),pvVar14);
            if (pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar14 = *(void **)(puVar28 + -0x1b);
            *(undefined4 *)(puVar28 + -0x34) = *(undefined4 *)((int)puVar28 - 0xcc);
            *(undefined4 *)((int)puVar28 - 0x19c) = 0;
            UIImage::set_Rect((UIImage *)pUVar16,UVar37,pvVar14);
            pUVar10 = pUVar29->itemList;
            if (pUVar10 != (UIControl *)0x0) goto code_r0x001eff16;
            goto LAB_001f06aa;
          case (void *)0x2:
            pvVar14 = pUVar29->itemList;
            if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
            goto code_r0x001eff2a;
          case (void *)0x3:
            pUVar32 = pUVar29->cash;
            if (pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
            uVar41 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar16 = (UserState *)uVar41;
            pUVar30 = (UserState *)uVar40;
            pUVar21 = pUVar32;
            if (pUVar32->serverVersion <= pUVar30) {
              func_0x00e89b48();
              func_0x00e89944();
              if (pUVar29->cash == (UserState *)0x0) goto LAB_001f06aa;
              pUVar21 = pUVar29->cash;
            }
            pUVar15 = pUVar21->serverVersion;
            pvVar14 = (&pUVar32->advertVersion)[(int)pUVar30];
            if (pUVar15 <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar15 = pUVar21->serverVersion;
            }
            if (pUVar15 <= pUVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            (&pUVar21->advertVersion)[(int)pUVar30] = (&pUVar21->advertVersion)[(int)pUVar16];
            pUVar32 = pUVar29->cash;
            if (pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
            if (pUVar32->serverVersion <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            (&pUVar32->advertVersion)[(int)pUVar16] = (void *)((uint)pvVar14 & 0xff);
            if (pUVar29->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
            UIDragGrid::GetElements(pUVar29->avatar,(void *)0x0);
            pUVar32 = pUVar29->cash;
            if (pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar14 = extraout_r3_02;
            if (pUVar32->serverVersion <= pUVar30) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = extraout_r3_03;
            }
            SetPackageTexture((MakePackageUI *)pUVar29,(int)pUVar30,
                              (int)(&pUVar32->advertVersion)[(int)pUVar30],pvVar14);
            pvVar14 = pUVar29->cash;
            pUVar30 = (UserState *)0x0;
            if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
            pvVar23 = extraout_r3_04;
            if (*(UserState **)((int)pvVar14 + 0xc) <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar23 = extraout_r3_05;
            }
            SetPackageTexture((MakePackageUI *)pUVar29,(int)pUVar16,
                              *(int *)((int)pvVar14 + (int)pUVar16 * 4 + 0x10),pvVar23);
            break;
          case (void *)0x4:
            if (pUVar15 == (UserState *)0x0) goto LAB_001f06aa;
            pvVar14 = UIDragGrid::GetElements((UIDragGrid *)pUVar15,(void *)0x0);
            if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar16 = (UserState *)uVar40;
            func_0x00e97d5c(puVar28 + -1,0x1f,pvVar14);
            uVar40 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                               (*(undefined4 *)(puVar28 + -1),pUVar16);
            pvVar23 = (void *)((ulonglong)uVar40 >> 0x20);
            iVar26 = (int)uVar40;
            if (iVar26 != 0) {
              *(UserState **)((int)puVar28 - 0x15c) = pUVar16;
              pvVar23 = *(void **)(iVar26 + 0xc);
            }
            if (iVar26 == 0 || pvVar23 == (void *)0x0) goto LAB_001f06aa;
            UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x15),pvVar23);
            uVar6 = *(undefined4 *)((int)puVar28 - 0xa4);
            uVar2 = *(undefined4 *)(puVar28 + -0x14);
            uVar3 = *(undefined4 *)((int)puVar28 - 0x9c);
            pUVar32->klass = ((UIImage *)(puVar28 + -0x15))->klass;
            *(undefined4 *)((int)puVar28 - 0x14) = uVar6;
            *(undefined4 *)(puVar28 + -2) = uVar2;
            *(undefined4 *)((int)puVar28 - 0xc) = uVar3;
            __this_05.m_XMin = UnityEngine.Rect::get_x(UVar37,pUVar32);
            __this_05.m_YMin = (float)extraout_var_01._0_4_;
            __this_05.m_Width = (float)extraout_var_01._4_4_;
            __this_05.m_Height = (float)extraout_var_01._8_4_;
            __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,pUVar32);
            __this_06.m_YMin = (float)extraout_var_02._0_4_;
            __this_06.m_Width = (float)extraout_var_02._4_4_;
            __this_06.m_Height = (float)extraout_var_02._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,pUVar32);
            __this_07.m_YMin = (float)extraout_var_03._0_4_;
            __this_07.m_Width = (float)extraout_var_03._4_4_;
            __this_07.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_height(__this_07,pUVar32);
            uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,
                                     0x20);
            uVar40 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,
                                     0x20);
            UVar36 = (UnityEngine_Vector2)
                     FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar41,2);
            uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),uVar40,2);
            UnityEngine.Vector2::_ctor
                      (UVar36,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar28 + -4);
            pvVar23 = pUVar29->weaponList;
            iVar26 = extraout_r2_03;
            if (pvVar23 != (void *)0x0) {
              *(UserState **)((int)puVar28 - 0x164) = pUVar29;
              iVar26 = *(int *)((int)pvVar23 + 0x84);
            }
            pUVar16 = extraout_r0_04;
            if (pvVar23 == (void *)0x0 || iVar26 == 0) goto LAB_001f06aa;
            pUVar16 = *(UserState **)((int)pvVar23 + 0x90);
            func_0x00e97d5c(puVar28 + -1,0x1f);
            iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                               (*(undefined4 *)(puVar28 + -1),pUVar16);
            pUVar13 = (UIDragGrid *)0x0;
            if (iVar26 != 0) {
              pUVar13 = *(UIDragGrid **)(iVar26 + 0x3c);
            }
            if (iVar26 == 0 || pUVar13 == (UIDragGrid *)0x0) goto LAB_001f06aa;
            pUVar16 = UIDragGrid::GetElements(pUVar13,(void *)0x0);
            if (pUVar16 == (UserState *)0x0) goto code_r0x001f06ae;
            pUVar32 = (UserState *)(puVar28 + -1);
            iVar26 = 0;
            goto code_r0x001ef820;
          default:
            goto LAB_001f0204;
          }
          uVar41 = CONCAT44(pUVar16,pUVar29);
          unaff_d8 = *puVar28;
          unaff_d9 = puVar28[1];
          unaff_d10 = puVar28[2];
          unaff_d11 = puVar28[3];
          unaff_d12 = puVar28[4];
          iVar27 = piVar25[-0x16];
          iVar7 = piVar25[-0x15];
          unaff_r11 = piVar25[-0x14];
          uVar40 = CONCAT44(piVar25[-0x13],piVar25[-0x12]);
          uVar31 = piVar25[-0x11];
          piVar8 = (int *)*piVar8;
          iVar26 = piVar25[-0xf];
          piVar25 = piVar25 + -0xe;
        }
        pUVar15 = pUVar29->weaponList;
        if (pUVar16 != pUVar15) break;
        switch(extraout_r2_00) {
        case (void *)0x1:
          pUVar30 = pUVar29->bagPosition;
          if (pUVar30 != (UserState *)0x0) {
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar16 = *(UserState **)&pUVar29->bagNum;
            pUVar32 = (UserState *)uVar40;
            if (pUVar30->serverVersion <= pUVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pUVar30->advertVersion)[(int)pUVar32] != (void *)0x0) {
              UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x2b),
                                         (&pUVar30->advertVersion)[(int)pUVar32]);
              pUVar30 = (UserState *)0x0;
              if (pUVar16 != (UserState *)0x0) {
                pvVar14 = *(void **)(puVar28 + -0x2b);
                uVar6 = *(undefined4 *)((int)puVar28 - 0x14c);
                goto code_r0x001f01fa;
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x2:
          piVar17 = (int *)pUVar29->exp;
          if (piVar17 != (int *)0x0) {
            uVar41 = FPToFixed(auVar38._0_8_,0,0,3,0x20);
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            piVar24 = piVar17 + 4;
            iVar27 = *(int *)(*piVar17 + 0x80);
            pUVar16 = (UserState *)uVar41;
            pUVar30 = (UserState *)uVar40;
            iVar26 = *(int *)(piVar17[2] + 8) * (int)pUVar30;
            uVar31 = iVar26 * iVar27;
            pUVar32 = (UserState *)(iVar27 * (iVar26 + 1));
            iVar26 = *(int *)((int)piVar24 + uVar31);
            iVar7 = *(int *)((int)piVar24 + (int)pUVar32);
            *(char *)((int)piVar24 + uVar31) =
                 (char)*(int *)((int)piVar24 + iVar27 * (int)pUVar16 * *(int *)(piVar17[2] + 8));
            piVar17 = (int *)pUVar29->exp;
            bVar5 = piVar17 != (int *)0x0;
            if (bVar5) {
              pUVar32 = (UserState *)
                        (*(int *)(*piVar17 + 0x80) * (*(int *)(piVar17[2] + 8) * (int)pUVar16 + 1));
              piVar24 = (int *)(((int)pUVar30 * *(int *)(piVar17[2] + 8) + 1) *
                               *(int *)(*piVar17 + 0x80));
              piVar17 = piVar17 + 4;
              uVar31 = (uint)*(byte *)((int)piVar17 + (int)pUVar32);
            }
            if (bVar5) {
              *(char *)((int)piVar17 + (int)piVar24) = (char)uVar31;
              piVar17 = (int *)pUVar29->exp;
            }
            if (bVar5 && piVar17 != (int *)0x0) {
              pvVar14 = *(void **)(piVar17[2] + 8);
              piVar17 = (int *)((int)pUVar16 * *(int *)(*piVar17 + 0x80) * (int)pvVar14 +
                               (int)piVar17);
              *(char *)(piVar17 + 4) = (char)iVar26;
              piVar24 = (int *)pUVar29->exp;
              if (piVar24 != (int *)0x0) {
                *(char *)((int)piVar24 +
                         ((int)pUVar16 * *(int *)(piVar24[2] + 8) + 1) * *(int *)(*piVar24 + 0x80) +
                         0x10) = (char)iVar7;
                piVar17 = (int *)pUVar29->exp;
              }
              if (piVar24 != (int *)0x0 && piVar17 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar30,
                                  (uint)*(byte *)((int)piVar17 +
                                                 (int)pUVar30 * *(int *)(*piVar17 + 0x80) *
                                                 *(int *)(piVar17[2] + 8) + 0x10),pvVar14);
                piVar17 = (int *)pUVar29->exp;
                pUVar32 = pUVar29;
                if (piVar17 != (int *)0x0) {
                  SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar16,
                                    (uint)*(byte *)((int)piVar17 +
                                                   (int)pUVar16 * *(int *)(*piVar17 + 0x80) *
                                                   *(int *)(piVar17[2] + 8) + 0x10),piVar17);
                  if (pUVar29->exp != 0) {
                    SetStorageNum((MakePackageUI *)pUVar29,(int)pUVar30,val,method_04);
                    pUVar30 = pUVar29;
                    if (pUVar29->exp != 0) {
                      SetStorageNum((MakePackageUI *)pUVar29,(int)pUVar16,val_00,method_05);
                      goto code_r0x001eff86;
                    }
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x3:
          if (pUVar15 != (UserState *)0x0) {
            *(UserState **)((int)puVar28 - 0x164) = pUVar29;
            pvVar14 = pUVar15->battleStates;
          }
          if (pUVar15 != (UserState *)0x0 && pvVar14 != (void *)0x0) {
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            iVar7 = (int)uVar40;
            func_0x00e97d5c(puVar28 + -1,0x1f);
            pUVar32 = (UserState *)(iVar7 / 9 + (iVar7 >> 0x1f));
            pUVar16 = (UserState *)((int)pUVar32 - (iVar7 >> 0x1f));
            iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                               (*(undefined4 *)(puVar28 + -1),pUVar16);
            pUVar13 = (UIDragGrid *)0x0;
            if (iVar26 != 0) {
              pUVar13 = *(UIDragGrid **)(iVar26 + 0x3c);
            }
            if (iVar26 != 0 && pUVar13 != (UIDragGrid *)0x0) {
              pvVar14 = UIDragGrid::GetElements(pUVar13,(void *)0x0);
              if (pvVar14 != (void *)0x0) {
                *(void **)(puVar28 + -0x2d) = pvVar14;
                func_0x00e97d5c(puVar28 + -1,0x1f);
                puVar18 = *(undefined4 **)((int)puVar28 - 4);
                uVar6 = *(undefined4 *)(puVar28 + -1);
                *(int *)((int)puVar28 - 0x16c) = iVar7 + (int)pUVar16 * -9;
                uVar40 = (*(code *)*puVar18)(uVar6);
                pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
                iVar26 = (int)uVar40;
                if (iVar26 != 0) {
                  pvVar14 = *(void **)(iVar26 + 0xc);
                }
                if (iVar26 != 0 && pvVar14 != (void *)0x0) {
                  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x1d),pvVar14);
                  uVar6 = *(undefined4 *)((int)puVar28 - 0xe4);
                  uVar2 = *(undefined4 *)(puVar28 + -0x1c);
                  uVar3 = *(undefined4 *)((int)puVar28 - 0xdc);
                  pUVar21->klass = ((UIImage *)(puVar28 + -0x1d))->klass;
                  *(undefined4 *)((int)puVar28 - 0x2c) = uVar6;
                  *(undefined4 *)(puVar28 + -5) = uVar2;
                  *(undefined4 *)((int)puVar28 - 0x24) = uVar3;
                  UVar37.m_XMin = UnityEngine.Rect::get_x(UVar37,pUVar21);
                  UVar37.m_YMin = (float)extraout_var_04._0_4_;
                  UVar37.m_Width = (float)extraout_var_04._4_4_;
                  UVar37.m_Height = (float)extraout_var_04._8_4_;
                  __this_08.m_XMin = UnityEngine.Rect::get_width(UVar37,pUVar21);
                  __this_08.m_YMin = (float)extraout_var_05._0_4_;
                  __this_08.m_Width = (float)extraout_var_05._4_4_;
                  __this_08.m_Height = (float)extraout_var_05._8_4_;
                  __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,pUVar21);
                  __this_09.m_YMin = (float)extraout_var_06._0_4_;
                  __this_09.m_Width = (float)extraout_var_06._4_4_;
                  __this_09.m_Height = (float)extraout_var_06._8_4_;
                  UnityEngine.Rect::get_height(__this_09,pUVar21);
                  uVar41 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                           0x3f0000003f000000,2,0x20);
                  uVar40 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                                           0x3f0000003f000000,2,0x20);
                  UVar36 = (UnityEngine_Vector2)
                           FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar41,2);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar40,2);
                  UnityEngine.Vector2::_ctor
                            (UVar36,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),puVar28 + -7);
                  pUVar13 = *(UIDragGrid **)(*(int *)((int)puVar28 - 0x164) + 0x24);
                  pUVar16 = extraout_r0_06;
                  pUVar30 = extraout_r0_08;
                  if (pUVar13 != (UIDragGrid *)0x0) {
                    *(int *)(puVar28 + -0x2e) = iVar7;
                    pUVar30 = UIDragGrid::GetElements(pUVar13,(void *)0x0);
                    pUVar16 = extraout_r0_06;
                    if (pUVar30 == (UserState *)0x0) goto code_r0x001f06b2;
                    iVar26 = 4;
                    goto code_r0x001efc44;
                  }
                }
              }
            }
          }
          goto LAB_001f06aa;
        case (void *)0x4:
          pUVar21 = extraout_r3;
          if (pUVar15 != (UserState *)0x0) {
            pvVar14 = pUVar15->battleStates;
            pUVar21 = pUVar29;
          }
          if (pUVar15 != (UserState *)0x0 && pvVar14 != (void *)0x0) {
            uVar40 = FPToFixed(uVar40,0,0,3,0x20);
            pUVar32 = (UserState *)uVar40;
            func_0x00e97d5c(puVar28 + -1,0x1f);
            pUVar30 = (UserState *)((int)pUVar32 / 9);
            iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                               (*(undefined4 *)(puVar28 + -1),pUVar30);
            pUVar13 = (UIDragGrid *)0x0;
            if (iVar26 != 0) {
              pUVar13 = *(UIDragGrid **)(iVar26 + 0x3c);
            }
            if (iVar26 != 0 && pUVar13 != (UIDragGrid *)0x0) {
              pvVar14 = UIDragGrid::GetElements(pUVar13,(void *)0x0);
              if (pvVar14 != (void *)0x0) {
                pUVar16 = pUVar21->itemList;
                func_0x00e97d5c(puVar28 + -1,0x1f);
                uVar40 = (*(code *)**(undefined4 **)((int)puVar28 - 4))
                                   (*(undefined4 *)(puVar28 + -1),(int)pUVar32 % 9);
                pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
                iVar26 = (int)uVar40;
                if (iVar26 != 0) {
                  pvVar14 = *(void **)(iVar26 + 0xc);
                }
                if (iVar26 != 0 && pvVar14 != (void *)0x0) {
                  pUVar30 = (UserState *)0x0;
                  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x29),pvVar14);
                  if (pUVar16 != (UserState *)0x0) {
                    pvVar14 = *(void **)(puVar28 + -0x29);
                    *(undefined4 *)(puVar28 + -0x34) = *(undefined4 *)((int)puVar28 - 0x13c);
                    *(undefined4 *)((int)puVar28 - 0x19c) = 0;
                    UIImage::set_Rect((UIImage *)pUVar16,UVar37,pvVar14);
                    pUVar10 = pUVar21->itemList;
                    if (pUVar10 != (UIControl *)0x0) {
code_r0x001eff16:
                      UIControl::set_Visible(pUVar10,true,(void *)0x0);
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
          pvVar14 = pUVar29->itemList;
          if (pvVar14 != (void *)0x0) {
code_r0x001eff2a:
            *(undefined1 *)((int)pvVar14 + 0x20) = 0;
            return (int)pvVar14;
          }
          goto code_r0x001f06ba;
        case (void *)0x6:
          piVar17 = (int *)pUVar29->exp;
          if (piVar17 == (int *)0x0) goto LAB_001f06aa;
          uVar40 = FPToFixed(uVar40,0,0,3,0x20);
          pUVar16 = (UserState *)uVar40;
          SetCursorTexture((MakePackageUI *)pUVar29,
                           (uint)*(byte *)((int)piVar17 +
                                          (int)pUVar16 * *(int *)(*piVar17 + 0x80) *
                                          (int)*(void **)(piVar17[2] + 8) + 0x10),
                           *(void **)(piVar17[2] + 8));
          pUVar30 = pUVar29;
          if (pUVar29->itemList == (UIControl *)0x0) goto LAB_001f06aa;
          UIControl::set_Visible(pUVar29->itemList,false,(void *)0x0);
code_r0x001eff86:
          uVar40 = CONCAT44(pUVar16,pUVar29);
          unaff_d8 = *puVar28;
          unaff_d9 = puVar28[1];
          unaff_d10 = puVar28[2];
          unaff_d11 = puVar28[3];
          unaff_d12 = puVar28[4];
          iVar27 = piVar25[-0x16];
          iVar7 = piVar25[-0x15];
          unaff_r11 = piVar25[-0x14];
          iVar26 = piVar25[-0x13];
          propID = piVar25[-0x12];
          uVar31 = piVar25[-0x11];
          ppiVar33 = (int **)*piVar8;
          iVar35 = piVar25[-0xf];
          piVar17 = piVar25 + -0xe;
          break;
        default:
          goto LAB_001f0204;
        }
      }
      pUVar15 = pUVar29->displayVersion;
      if (pUVar16 == pUVar15) {
        switch(extraout_r2_00) {
        case (void *)0x0:
          pvVar14 = pUVar29->version;
          iVar26 = 0;
          if (pvVar14 != (void *)0x0) {
            iVar26 = *(int *)((int)pvVar14 + 0x24);
          }
          if (pvVar14 != (void *)0x0 && iVar26 != 0) {
            uVar19 = 0;
            goto code_r0x001f00aa;
          }
          break;
        case (void *)0x1:
          pvVar14 = pUVar29->version;
          iVar26 = 0;
          if (pvVar14 != (void *)0x0) {
            iVar26 = *(int *)((int)pvVar14 + 0x24);
          }
          if (pvVar14 != (void *)0x0 && iVar26 != 0) {
            uVar19 = 1;
code_r0x001f00aa:
            *(undefined1 *)(iVar26 + 0x2c) = uVar19;
            return iVar26;
          }
          break;
        case (void *)0x2:
          __this_02 = pUVar29->version;
          if (__this_02 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar28 + -0x34) = 1;
            *(undefined4 *)((int)puVar28 - 0x19c) = 0;
            iVar26 = 4;
            goto code_r0x001ef57e;
          }
          break;
        case (void *)0x3:
          __this_02 = pUVar29->version;
          if (__this_02 != (UIStateManager *)0x0) {
code_r0x001ef574:
            *(undefined4 *)(puVar28 + -0x34) = 1;
            *(undefined4 *)((int)puVar28 - 0x19c) = 0;
            iVar26 = 3;
            goto code_r0x001ef57e;
          }
          func_0x00e899f0();
          pUVar29 = extraout_r12;
        case (void *)0x4:
          __this_02 = pUVar29->version;
          if (__this_02 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar28 + -0x34) = 1;
            *(undefined4 *)((int)puVar28 - 0x19c) = 0;
            iVar26 = 8;
code_r0x001ef57e:
            UIStateManager::FrGoToPhase
                      (__this_02,iVar26,false,false,*(bool *)(puVar28 + -0x34),
                       *(void **)((int)puVar28 - 0x19c));
            return extraout_r0_01;
          }
          break;
        case (void *)0x5:
          __this_02 = pUVar29->version;
          if (__this_02 != (UIStateManager *)0x0) {
            *(undefined4 *)(puVar28 + -0x34) = 1;
            *(undefined4 *)((int)puVar28 - 0x19c) = 0;
            iVar26 = 0xb;
            goto code_r0x001ef57e;
          }
          break;
        default:
          goto LAB_001f0204;
        }
      }
      else {
        pUVar21 = *(UserState **)&pUVar29->timeSpan;
        if (pUVar16 != pUVar21) {
          return (int)pUVar15;
        }
        if (pUVar21 != (UserState *)0x0) {
          bVar1 = *(byte *)&pUVar21->stageState;
          iVar26 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar4;
            pUVar32 = pUVar29;
          }
          pUVar16 = (UserState *)(uint)*(byte *)(*(int *)(iVar26 + 0x50) + 10);
          if ((UserState *)(uint)bVar1 != pUVar16 || extraout_r2_00 != (void *)0x9) {
            return (int)pUVar16;
          }
          iVar26._0_1_ = pUVar29->timeSpan;
          iVar26._1_1_ = pUVar29->field_0x71;
          iVar26._2_2_ = pUVar29->succBossStage;
          pUVar16 = (UserState *)(uint)bVar1;
          pUVar30 = (UserState *)puVar4;
          if (iVar26 != 0) {
            func_0x00e97d5c(puVar28 + -1,0xd);
            iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1));
            return iVar26;
          }
        }
      }
      goto LAB_001f06aa;
    }
    for (iVar26 = 0; iVar7 = System.Array::GetLength(__this_01,0,(void *)0x0), iVar26 < iVar7;
        iVar26 = iVar26 + 1) {
      __this_01 = (System_Array *)__this->m_storagePosition;
      if (__this_01 == (System_Array *)0x0) {
        func_0x00e899f0();
        goto LAB_001ef26a;
      }
      if ((uint)*(byte *)((int)&__this_01[2].klass +
                         iVar26 * *(int *)((int)__this_01->klass + 0x80) *
                         *(int *)((int)__this_01[1].klass + 8)) == propID) {
        return iVar26;
      }
    }
  }
  return -1;
code_r0x001efc44:
  pUVar32 = (UserState *)(puVar28 + -1);
  func_0x00e97d5c(pUVar32,0x14,pUVar30);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1));
  pUVar29 = (UserState *)(iVar26 + -4);
  if (iVar7 <= (int)pUVar29) goto code_r0x001f01a4;
  *(int *)((int)puVar28 - 0x15c) = iVar26;
  func_0x00e97d5c(pUVar32,0x1f,pUVar30);
  iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),pUVar29);
  if (iVar26 != 0) {
    *(UserState **)(puVar28 + -0x2c) = pUVar29;
    pUVar29 = *(UserState **)(iVar26 + 0x14);
    pUVar21 = pUVar30;
  }
  pUVar16 = pUVar29;
  if (iVar26 == 0 || pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x1f),pUVar29);
  uVar6 = *(undefined4 *)((int)puVar28 - 0xf4);
  uVar2 = *(undefined4 *)(puVar28 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar28 - 0xec);
  *(void **)(puVar28 + -0xd) = ((UIImage *)(puVar28 + -0x1f))->klass;
  *(undefined4 *)((int)puVar28 - 100) = uVar6;
  *(undefined4 *)(puVar28 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar28 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar37,puVar28 + -0xd);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x21),pUVar29);
  uVar6 = *(undefined4 *)((int)puVar28 - 0x104);
  uVar2 = *(undefined4 *)(puVar28 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar28 - 0xfc);
  *(void **)(puVar28 + -0xf) = ((UIImage *)(puVar28 + -0x21))->klass;
  *(undefined4 *)((int)puVar28 - 0x74) = uVar6;
  *(undefined4 *)(puVar28 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar28 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar37,puVar28 + -0xf);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x23),pUVar29);
  uVar6 = *(undefined4 *)((int)puVar28 - 0x114);
  uVar2 = *(undefined4 *)(puVar28 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar28 - 0x10c);
  *(void **)(puVar28 + -0x11) = ((UIImage *)(puVar28 + -0x23))->klass;
  *(undefined4 *)((int)puVar28 - 0x84) = uVar6;
  *(undefined4 *)(puVar28 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar28 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar37,puVar28 + -0x11);
  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x25),pUVar29);
  FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0xc1200000c1200000,2);
  puVar28[-0x13] = puVar28[-0x25];
  puVar28[-0x12] = puVar28[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar37,puVar28 + -0x13);
  __this_10._8_8_ = extraout_var_07._4_8_;
  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar28 - 0x19c) = 0;
  *(int *)(puVar28 + -0x34) = (int)__this_10._0_8_;
  UnityEngine.Rect::_ctor(__this_10,left,top,width,height,puVar28 + -9);
  UVar36.y = extraout_s5_00;
  UVar36.x = extraout_s4_00;
  bVar5 = UnityEngine.Rect::Contains(__this_10,UVar36,puVar28 + -9);
  if (bVar5) {
    pUVar29 = *(UserState **)((int)puVar28 - 0x164);
    pUVar21 = *(UserState **)(puVar28 + -0x2c);
    pUVar15 = *(UserState **)(puVar28 + -0x2e);
    bVar5 = Verify((MakePackageUI *)pUVar29,(int)pUVar21,(int)pUVar15,method_06);
    if (bVar5) {
      pUVar16 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar30 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar32 = pUVar29;
      if (pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)pUVar16,
                 *(System_String **)(*(int *)(*(int *)pUVar30 + 0x50) + 0x14),(void *)0x0);
      pUVar30 = pUVar29->cash;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar16 = pUVar30;
      if (pUVar30->serverVersion <= pUVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar16 = pUVar29->cash;
      }
      piVar17 = (int *)pUVar29->exp;
      if (piVar17 == (int *)0x0 || pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar14 = (&pUVar30->klass)[*(int *)((int)puVar28 - 0x15c)];
      pUVar30 = pUVar16->serverVersion;
      pUVar32 = (UserState *)
                (uint)*(byte *)((int)piVar17 +
                               *(int *)(*piVar17 + 0x80) * (int)pUVar15 * *(int *)(piVar17[2] + 8) +
                               0x10);
      if (pUVar30 <= pUVar21) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar30 = extraout_r2_04;
      }
      iVar26 = *(int *)((int)puVar28 - 0x15c);
      *(UserState **)(puVar28 + -0x2c) = pUVar21;
      (&pUVar16->klass)[iVar26] = pUVar32;
      SetSelectForPack((MakePackageUI *)pUVar29,(int)pUVar21,pUVar30);
      pUVar16 = (UserState *)GetStorageIDExist((MakePackageUI *)pUVar29,(int)pvVar14,method_02);
      piVar17 = (int *)pUVar29->exp;
      pUVar30 = pUVar29;
      if (piVar17 == (int *)0x0) goto LAB_001f06aa;
      pvVar23 = *(void **)(piVar17[2] + 8);
      iVar7 = *(int *)(*piVar17 + 0x80);
      pvVar22 = (void *)((int)pvVar23 * (int)pUVar15);
      pUVar32 = (UserState *)(uint)*(byte *)((int)piVar17 + iVar7 * ((int)pvVar22 + 1) + 0x10);
      uVar19 = SUB41(pvVar14,0);
      if (pUVar32 < (UserState *)0x2) {
        if (pUVar16 != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar17 + iVar7 * (int)pvVar22 + 0x10) = 0;
          piVar17 = (int *)pUVar29->exp;
          bVar5 = piVar17 != (int *)0x0;
          if (bVar5) {
            pvVar23 = (void *)(*(int *)(piVar17[2] + 8) * (int)pUVar15 + 1);
            piVar17 = (int *)((int)pvVar23 * *(int *)(*piVar17 + 0x80) + (int)piVar17);
          }
          if (bVar5) {
            *(undefined1 *)(piVar17 + 4) = 0;
            piVar17 = (int *)pUVar29->exp;
          }
          if (bVar5 && piVar17 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar15,
                              (uint)*(byte *)((int)piVar17 +
                                             *(int *)(*piVar17 + 0x80) * (int)pUVar15 *
                                             *(int *)(piVar17[2] + 8) + 0x10),pvVar23);
            piVar17 = (int *)pUVar29->exp;
            if (piVar17 != (int *)0x0) {
              piVar25 = *(int **)(piVar17[2] + 8);
              piVar17 = (int *)((int)pUVar16 * *(int *)(*piVar17 + 0x80) * (int)piVar25 +
                               (int)piVar17);
              *(undefined1 *)(piVar17 + 4) = uVar19;
              piVar24 = (int *)pUVar29->exp;
              bVar5 = piVar24 != (int *)0x0;
              cVar20 = (char)piVar17;
              if (bVar5) {
                piVar25 = (int *)(((int)pUVar16 * *(int *)(piVar24[2] + 8) + 1) *
                                  *(int *)(*piVar24 + 0x80) + (int)piVar24);
                cVar20 = (char)piVar25[4] + '\x01';
              }
              piVar17 = (int *)0x0;
              if (bVar5) {
                *(char *)(piVar25 + 4) = cVar20;
                piVar17 = (int *)pUVar29->exp;
              }
              if (bVar5 && piVar17 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar16,
                                  (uint)*(byte *)((int)piVar17 +
                                                 (int)pUVar16 * *(int *)(*piVar17 + 0x80) *
                                                 *(int *)(piVar17[2] + 8) + 0x10),piVar17);
                if (pUVar29->exp != 0) {
                  piVar17 = extraout_r2_05;
                  piVar25 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar7 = (int)pvVar22 * iVar7;
        *(undefined1 *)((int)piVar17 + iVar7 + 0x10) = uVar19;
        piVar17 = (int *)pUVar29->exp;
        bVar5 = piVar17 == (int *)0x0;
        if (!bVar5) {
          piVar17 = (int *)((*(int *)(piVar17[2] + 8) * (int)pUVar15 + 1) *
                            *(int *)(*piVar17 + 0x80) + (int)piVar17);
          iVar7 = 1;
        }
        if (!bVar5) {
          *(char *)(piVar17 + 4) = (char)iVar7;
          piVar17 = (int *)pUVar29->exp;
        }
        if (bVar5 || piVar17 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar15,
                          (uint)*(byte *)((int)piVar17 +
                                         *(int *)(*piVar17 + 0x80) * (int)pUVar15 *
                                         *(int *)(piVar17[2] + 8) + 0x10),pvVar23);
        pvVar14 = extraout_r3_11;
      }
      else {
        if (pUVar16 == (UserState *)0xffffffff) {
          pUVar16 = (UserState *)
                    GetStorageIDAvailable((MakePackageUI *)pUVar29,(int)pUVar15,pvVar22);
          piVar17 = (int *)pUVar29->exp;
          if (piVar17 == (int *)0x0) goto LAB_001f06aa;
          iVar7 = (int)pUVar16 * *(int *)(*piVar17 + 0x80);
          *(undefined1 *)((int)piVar17 + iVar7 * *(int *)(piVar17[2] + 8) + 0x10) = uVar19;
          piVar17 = (int *)pUVar29->exp;
          bVar5 = piVar17 == (int *)0x0;
          if (!bVar5) {
            piVar17 = (int *)(((int)pUVar16 * *(int *)(piVar17[2] + 8) + 1) *
                              *(int *)(*piVar17 + 0x80) + (int)piVar17);
            iVar7 = 1;
          }
          if (!bVar5) {
            *(char *)(piVar17 + 4) = (char)iVar7;
            piVar17 = (int *)pUVar29->exp;
          }
          if (bVar5 || piVar17 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar29,(int)pUVar16,
                            (uint)*(byte *)((int)piVar17 +
                                           (int)pUVar16 * *(int *)(*piVar17 + 0x80) *
                                           *(int *)(piVar17[2] + 8) + 0x10),pUVar29);
          if (pUVar29->exp == 0) goto LAB_001f06aa;
          iVar27 = extraout_r2_06;
          pvVar23 = extraout_r3_09;
        }
        else {
          iVar7 = ((int)pvVar23 * (int)pUVar16 + 1) * iVar7;
          iVar27 = *(byte *)((int)piVar17 + iVar7 + 0x10) + 1;
          *(char *)((int)piVar17 + iVar7 + 0x10) = (char)iVar27;
          if (pUVar29->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar29,(int)pUVar16,iVar27,pvVar23);
        piVar25 = (int *)pUVar29->exp;
        bVar5 = piVar25 == (int *)0x0;
        iVar7 = extraout_r1_00;
        piVar17 = extraout_r2_07;
        if (!bVar5) {
          piVar17 = (int *)((*(int *)(piVar25[2] + 8) * (int)pUVar15 + 1) *
                            *(int *)(*piVar25 + 0x80) + (int)piVar25);
          iVar7 = *(byte *)(piVar17 + 4) + 0xff;
        }
        if (!bVar5) {
          *(char *)(piVar17 + 4) = (char)iVar7;
          iVar7 = pUVar29->exp;
        }
        pUVar16 = pUVar29;
        if (bVar5 || iVar7 == 0) goto LAB_001f06aa;
        pUVar16 = pUVar15;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar29,(int)pUVar16,(int)piVar17,piVar25);
        pvVar14 = extraout_r3_10;
      }
      pvVar23 = pUVar29->cash;
      pUVar16 = (UserState *)0x0;
      if (pvVar23 != (void *)0x0) {
        uVar31 = *(uint *)(puVar28 + -0x2c);
        if (*(uint *)((int)pvVar23 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = extraout_r3_12;
        }
        SetPackageTexture((MakePackageUI *)pUVar29,uVar31,*(int *)((int)pvVar23 + iVar26 * 4),
                          pvVar14);
        return extraout_r0_17;
      }
      goto LAB_001f06aa;
    }
    iVar7._0_1_ = pUVar29->timeSpan;
    iVar7._1_1_ = pUVar29->field_0x71;
    iVar7._2_2_ = pUVar29->succBossStage;
    pUVar16 = pUVar29;
    pUVar30 = pUVar21;
    pUVar32 = extraout_r0_12;
    if (iVar7 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar28 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1));
    goto code_r0x001f01a4;
  }
  iVar26 = *(int *)((int)puVar28 - 0x15c) + 1;
  pUVar30 = pUVar21;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar30 = *(UserState **)(puVar28 + -0x2d);
  func_0x00e97d5c(puVar28 + -1,0x1f,pUVar30);
  pUVar32 = *(UserState **)((int)puVar28 - 0x16c);
  iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),pUVar32);
  pUVar16 = pUVar29;
  if (iVar26 != 0) {
    pUVar16 = *(UserState **)(iVar26 + 0xc);
    func_0x00e97d5c(puVar28 + -1,0x1f,pUVar30);
    uVar40 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),pUVar32);
    pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
    iVar26 = (int)uVar40;
    if (iVar26 != 0) {
      pvVar14 = *(void **)(iVar26 + 0x14);
    }
    if (iVar26 != 0 && pvVar14 != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x27),pvVar14);
      pUVar30 = (UserState *)0x0;
      if (pUVar16 != (UserState *)0x0) {
        pvVar14 = *(void **)(puVar28 + -0x27);
        uVar6 = *(undefined4 *)((int)puVar28 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(pUVar32,0x14,pUVar16);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1));
  pUVar29 = pUVar16;
  if (iVar7 <= iVar26) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar32,0x1f,pUVar16);
  uVar40 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),iVar26);
  pvVar23 = (void *)((ulonglong)uVar40 >> 0x20);
  iVar7 = (int)uVar40;
  if (iVar7 != 0) {
    pvVar23 = *(void **)(iVar7 + 0x14);
  }
  if (iVar7 == 0 || pvVar23 == (void *)0x0) goto LAB_001f06aa;
  UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x17),pvVar23);
  uVar6 = *(undefined4 *)((int)puVar28 - 0xb4);
  uVar2 = *(undefined4 *)(puVar28 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar28 - 0xac);
  pUVar30->klass = ((UIImage *)(puVar28 + -0x17))->klass;
  *(undefined4 *)((int)puVar28 - 0x54) = uVar6;
  *(undefined4 *)(puVar28 + -10) = uVar2;
  *(undefined4 *)((int)puVar28 - 0x4c) = uVar3;
  point.y = extraout_s5;
  point.x = extraout_s4;
  bVar5 = UnityEngine.Rect::Contains(UVar37,point,pUVar30);
  if (bVar5) {
    pUVar29 = *(UserState **)((int)puVar28 - 0x164);
    if (pUVar29->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar30 = *(UserState **)((int)puVar28 - 0x15c);
    bVar5 = Verify((MakePackageUI *)pUVar29,(int)pUVar30,
                   *(int *)((int)pUVar29->weaponList + 0x90) * 9 + iVar26,method_03);
    if (bVar5) {
      pUVar16 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar32 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)pUVar16,
                 *(System_String **)(*(int *)(*(int *)pUVar32 + 0x50) + 0x14),(void *)0x0);
      if (pUVar29->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar29,
                          *(int *)((int)pUVar29->weaponList + 0x90) * 9 + iVar26,method_01);
      pUVar16 = pUVar29->cash;
      if (pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar21 = pUVar16;
      if (pUVar16->serverVersion <= pUVar30) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar21 = pUVar29->cash;
      }
      pUVar32 = pUVar29->weaponList;
      if (pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
      piVar17 = (int *)pUVar29->exp;
      if (piVar17 == (int *)0x0 || pUVar21 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar14 = (&pUVar16->advertVersion)[(int)pUVar30];
      iVar7 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
      pUVar16 = (UserState *)
                (uint)*(byte *)((int)piVar17 +
                               iVar26 * iVar7 + iVar7 * (int)pUVar32->succCoopBoss * 9 + 0x10);
      if (pUVar21->serverVersion <= pUVar30) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar32 = pUVar29->weaponList;
        piVar17 = (int *)pUVar29->exp;
      }
      (&pUVar21->advertVersion)[*(int *)((int)puVar28 - 0x15c)] = pUVar16;
      if (pUVar32 == (UserState *)0x0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
      pUVar32 = pUVar32->succCoopBoss;
      pvVar22 = *(void **)(*piVar17 + 0x80);
      pvVar23 = *(void **)(piVar17[2] + 8);
      pUVar30 = (UserState *)(iVar26 * (int)pvVar23 * (int)pvVar22 + (int)piVar17);
      if (pvVar14 ==
          (void *)(uint)*(byte *)((int)&pUVar30->advertVersion +
                                 (int)pvVar23 * (int)pvVar22 * (int)pUVar32 * 9)) {
        iVar7 = (int)pvVar22 * ((int)pUVar32 * (int)pvVar23 * 9 + 1);
        *(char *)((int)&pUVar30->advertVersion + iVar7) =
             *(char *)((int)&pUVar30->advertVersion + iVar7) + '\x01';
        pUVar16 = pUVar29->cash;
        if (pUVar16 == (UserState *)0x0) goto LAB_001f06aa;
        pUVar32 = *(UserState **)((int)puVar28 - 0x15c);
        if (pUVar16->serverVersion <= pUVar32) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar23 = extraout_r3_00;
          pUVar30 = pUVar29;
        }
        (&pUVar16->advertVersion)[(int)pUVar32] = (NavigationBarUI *)0x0;
        pvVar14 = pUVar29->weaponList;
        if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
        pUVar21 = pUVar29;
        if (pUVar29->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar21,*(int *)((int)pvVar14 + 0x90) * 9 + iVar26,
                      (int)pvVar14,pvVar23);
        pvVar22 = extraout_r3_01;
        pUVar29 = pUVar21;
      }
      else {
        iVar7 = GetStorageIDExist((MakePackageUI *)pUVar29,(int)pvVar14,pvVar22);
        pvVar23 = pUVar29->weaponList;
        if (pvVar23 != (void *)0x0) {
          pUVar32 = (UserState *)pUVar29->exp;
          pUVar21 = pUVar29;
        }
        pUVar16 = pUVar29;
        if (pvVar23 == (void *)0x0 || pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar34 = &pUVar32->advertVersion;
        pUVar30 = *(UserState **)((int)pvVar23 + 0x90);
        iVar27 = *(int *)((int)pUVar32->klass + 0x80);
        pvVar22 = *(void **)((int)pUVar32->version + 8);
        iVar35 = (int)pvVar22 * iVar27;
        pUVar16 = (UserState *)(iVar35 * (int)pUVar30 * 9);
        pvVar23 = (void *)((int)ppvVar34 + (int)pUVar16);
        pUVar29 = pUVar21;
        if ((*(char *)((int)pvVar23 + iVar26 * iVar35) == '\0') ||
           (pvVar23 = (void *)((int)&pUVar32->klass +
                              iVar26 * iVar35 + iVar27 * ((int)pUVar30 * (int)pvVar22 * 9 + 1)),
           *(char *)((int)pvVar23 + 0x10) == '\x01')) {
          if (iVar7 == -1) {
            *(char *)((int)&pUVar32->advertVersion + (int)((int)&pUVar16->klass + iVar26 * iVar35))
                 = (char)pvVar14;
            pvVar14 = pUVar21->weaponList;
            if (pvVar14 == (void *)0x0) goto LAB_001f06aa;
            piVar17 = (int *)pUVar21->exp;
            bVar5 = piVar17 == (int *)0x0;
            if (!bVar5) {
              pvVar23 = (void *)((int)piVar17 +
                                iVar26 * *(int *)(*piVar17 + 0x80) * *(int *)(piVar17[2] + 8) +
                                *(int *)(*piVar17 + 0x80) *
                                (*(int *)(piVar17[2] + 8) * *(int *)((int)pvVar14 + 0x90) * 9 + 1));
              pvVar14 = (void *)0x1;
            }
            pUVar32 = (UserState *)0x0;
            if (!bVar5) {
              *(char *)((int)pvVar23 + 0x10) = (char)pvVar14;
              pUVar32 = pUVar21->weaponList;
            }
            if (bVar5 || pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
            piVar17 = (int *)pUVar21->exp;
            if (piVar17 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar27 = ((int)pvVar22 * iVar7 + 1) * iVar27;
            *(char *)((int)ppvVar34 + iVar27) = *(char *)((int)ppvVar34 + iVar27) + '\x01';
            if (pUVar21->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar21,iVar7,(int)pvVar23,pvVar22);
            pvVar14 = pUVar21->weaponList;
            pUVar29 = pUVar32;
            piVar17 = extraout_r1;
            if (pvVar14 != (void *)0x0) {
              piVar17 = (int *)pUVar21->exp;
              pUVar29 = pUVar21;
            }
            pUVar16 = pUVar21;
            pUVar32 = pUVar29;
            if (pvVar14 == (void *)0x0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
            pvVar22 = *(void **)(piVar17[2] + 8);
            iVar7 = (int)pvVar22 * *(int *)(*piVar17 + 0x80);
            iVar7 = iVar26 * iVar7 + iVar7 * *(int *)((int)pvVar14 + 0x90) * 9;
            if (*(char *)((int)piVar17 + iVar7 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar17 + iVar7 + 0x10) = 0;
            pvVar14 = pUVar29->weaponList;
            if (pvVar14 != (void *)0x0) {
              pUVar32 = (UserState *)pUVar29->exp;
            }
            if (pvVar14 == (void *)0x0 || pUVar32 == (UserState *)0x0) goto LAB_001f06aa;
            iVar27 = *(int *)((int)pUVar32->version + 8);
            iVar7 = *(int *)((int)pUVar32->klass + 0x80);
            piVar17 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar32->advertVersion +
             iVar26 * iVar7 * iVar27 + iVar7 * (iVar27 * *(int *)((int)pvVar14 + 0x90) * 9 + 1)) = 0
            ;
            pUVar32 = pUVar29->weaponList;
            if (pUVar32 != (UserState *)0x0) {
              piVar17 = (int *)pUVar29->exp;
            }
            if (pUVar32 == (UserState *)0x0 || piVar17 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar7 = *(int *)(piVar17[2] + 8) * *(int *)(*piVar17 + 0x80);
          pvVar14 = (void *)((int)pUVar32->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar29,(int)pvVar14 + iVar26,
                            (uint)*(byte *)((int)piVar17 +
                                           iVar26 * iVar7 + iVar7 * (int)pUVar32->succCoopBoss * 9 +
                                           0x10),pvVar14);
          pvVar22 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar23 + 0x10)) {
          pUVar32 = pUVar21;
          if (iVar7 == -1) {
            iVar7 = GetStorageIDAvailable
                              ((MakePackageUI *)pUVar21,(int)pUVar30 * 9 + iVar26,pvVar23);
            piVar17 = (int *)pUVar21->exp;
            pUVar16 = pUVar21;
            if (piVar17 == (int *)0x0) goto LAB_001f06aa;
            iVar27 = iVar7 * *(int *)(*piVar17 + 0x80);
            *(char *)((int)piVar17 + iVar27 * *(int *)(piVar17[2] + 8) + 0x10) = (char)pvVar14;
            piVar17 = (int *)pUVar21->exp;
            bVar5 = piVar17 == (int *)0x0;
            if (!bVar5) {
              piVar17 = (int *)((iVar7 * *(int *)(piVar17[2] + 8) + 1) * *(int *)(*piVar17 + 0x80) +
                               (int)piVar17);
              iVar27 = 1;
            }
            if (!bVar5) {
              *(char *)(piVar17 + 4) = (char)iVar27;
              piVar17 = (int *)pUVar21->exp;
            }
            if (bVar5 || piVar17 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar21,iVar7,
                              (uint)*(byte *)((int)piVar17 +
                                             iVar7 * *(int *)(*piVar17 + 0x80) *
                                             (int)*(void **)(piVar17[2] + 8) + 0x10),
                              *(void **)(piVar17[2] + 8));
          }
          else {
            iVar27 = ((int)pvVar22 * iVar7 + 1) * iVar27;
            *(char *)((int)ppvVar34 + iVar27) = *(char *)((int)ppvVar34 + iVar27) + '\x01';
            if (pUVar21->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar21,iVar7,(int)pvVar23,pvVar22);
          }
          pvVar14 = pUVar21->weaponList;
          if (pvVar14 != (void *)0x0) {
            pUVar32 = (UserState *)pUVar21->exp;
          }
          pUVar16 = pUVar21;
          if (pvVar14 != (void *)0x0 && pUVar32 != (UserState *)0x0) {
            iVar27 = *(int *)((int)pUVar32->version + 8);
            iVar7 = *(int *)((int)pUVar32->klass + 0x80);
            pvVar23 = (void *)(iVar7 * iVar27);
            iVar27 = iVar26 * (int)pvVar23 +
                     iVar7 * (iVar27 * *(int *)((int)pvVar14 + 0x90) * 9 + 1);
            iVar7 = *(byte *)((int)&pUVar32->advertVersion + iVar27) + 0xff;
            *(char *)((int)&pUVar32->advertVersion + iVar27) = (char)iVar7;
            pvVar14 = pUVar21->weaponList;
            if (pvVar14 != (void *)0x0) {
              iVar7 = pUVar21->exp;
            }
            if (pvVar14 != (void *)0x0 && iVar7 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar14 = pUVar29->cash;
      pUVar16 = (UserState *)0x0;
      pUVar32 = pUVar29;
      if (pvVar14 != (void *)0x0) {
        uVar31 = *(uint *)((int)puVar28 - 0x15c);
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r3_08;
        }
        SetPackageTexture((MakePackageUI *)pUVar29,uVar31,*(int *)((int)pvVar14 + uVar31 * 4 + 0x10)
                          ,pvVar22);
        return extraout_r0_16;
      }
      goto LAB_001f06aa;
    }
    iVar27._0_1_ = pUVar29->timeSpan;
    iVar27._1_1_ = pUVar29->field_0x71;
    iVar27._2_2_ = pUVar29->succBossStage;
    pUVar16 = pUVar29;
    if (iVar27 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar28 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1));
    goto code_r0x001f0136;
  }
  iVar26 = iVar26 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar28 + -1,0x1f,pvVar14);
  pUVar30 = *(UserState **)((int)puVar28 - 0x15c);
  iVar26 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),pUVar30);
  pUVar16 = pUVar29;
  if (iVar26 != 0) {
    pUVar16 = *(UserState **)(iVar26 + 0xc);
    func_0x00e97d5c(puVar28 + -1,0x1f,pvVar14);
    uVar40 = (*(code *)**(undefined4 **)((int)puVar28 - 4))(*(undefined4 *)(puVar28 + -1),pUVar30);
    pvVar14 = (void *)((ulonglong)uVar40 >> 0x20);
    iVar26 = (int)uVar40;
    if (iVar26 != 0) {
      pvVar14 = *(void **)(iVar26 + 0x14);
    }
    if (iVar26 != 0 && pvVar14 != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(puVar28 + -0x19),pvVar14);
      pUVar30 = (UserState *)0x0;
      if (pUVar16 != (UserState *)0x0) {
        pvVar14 = *(void **)(puVar28 + -0x19);
        uVar6 = *(undefined4 *)((int)puVar28 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar28 + -0x34) = uVar6;
        *(undefined4 *)((int)puVar28 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)pUVar16,UVar37,pvVar14);
        pUVar15 = extraout_r0_15;
LAB_001f0204:
        return (int)pUVar15;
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
  *(undefined4 *)((int)puVar28 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar28 + -0x35) = piVar8;
  *(UserState **)((int)puVar28 - 0x1ac) = pUVar32;
  *(UserState **)(puVar28 + -0x36) = pUVar30;
  *(UserState **)((int)puVar28 - 0x1b4) = pUVar16;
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
  puVar18 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar18 = 0x3020100;
  puVar18[1] = 0x7060504;
  puVar18[2] = 0xb0a0908;
  puVar18[3] = 0xf0e0d0c;
  puVar18[4] = 0x13121110;
  puVar18[5] = 0x17161514;
  puVar18[6] = 0x1b1a1918;
  puVar18[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar18 + 8) = 0x20;
  func_0x00e87108(uVar6);
  iVar26 = func_0x00e860a0(uVar6,1);
  if (iVar26 != 0) {
    if (*(int *)(iVar26 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar26 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar26;
    iVar26 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar26 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar26 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar26 + 0x30) = 0xa09;
    return iVar26;
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar28 - 0x1bcU) = (int)(puVar28 + -0x35);
  if (*(int *)(iVar26 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar28 - 0x1c4,0x1f);
    iVar26 = (*(code *)**(undefined4 **)(puVar28 + -0x38))(*(undefined4 *)((int)puVar28 - 0x1c4));
    return iVar26;
  }
  uVar40 = func_0x00e899f0(iVar26,0);
  __this_03 = (UIMarquee_UINumIcon *)((ulonglong)uVar40 >> 0x20);
  *(undefined4 *)(puVar28 + -0x39) = 0x8927f;
  *(int **)((int)puVar28 - 0x1cc) = (int *)((int)puVar28 - 0x1bcU);
  *(undefined4 *)(puVar28 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar28 - 0x1d4) = 0;
  if ((__this_03 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_03,(void *)uVar40,method_00),
     *(int *)((int)(void *)uVar40 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar28 - 0x1dc,0x16);
    iVar26 = (*(code *)**(undefined4 **)(puVar28 + -0x3b))
                       (*(undefined4 *)((int)puVar28 - 0x1dc),__this_03);
    return iVar26;
  }
  pUVar10 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar28 - 0x1e4) = (int)puVar28 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar28 + -0x3d) = __this_03;
  UIControl::set_Visible(pUVar10,true,(void *)0x0);
  bVar5 = true;
UIControl_set_Enable:
  pUVar10->m_Enable = bVar5;
  return (int)pUVar10;
}
