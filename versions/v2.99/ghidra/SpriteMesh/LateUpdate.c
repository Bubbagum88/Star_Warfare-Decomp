// SpriteMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteMesh__LateUpdate (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0x110a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::LateUpdate(SpriteMesh *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  bool bVar1;
  undefined *puVar2;
  UnityEngine_Mesh *pUVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  Res2DManager *pRVar7;
  void *value;
  void *value_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *__this_00;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  uint uVar15;
  int iVar16;
  UnityEngine_MeshFilter *pUVar17;
  System_Collections_ArrayList *pSVar18;
  void *pvVar19;
  int *piVar20;
  int iVar21;
  UnityEngine_Renderer *__this_01;
  uint uVar22;
  UnitMaterial *__this_02;
  int *piVar23;
  void *pvVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  ushort uVar28;
  UnityEngine_Material *x;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar33;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  UnityEngine_Vector2 UVar34;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  UnityEngine_Vector2 UVar35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  UnityEngine_Vector2 UVar36;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float fVar37;
  ulonglong uVar38;
  undefined4 *puStack_b0;
  undefined4 *puStack_a4;
  int *piStack_a0;
  void *pvStack_9c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  puVar2 = (undefined *)(uint)bRam00e62f3b;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x26e2);
    puVar2 = &UNK_00d42483;
    method = (void *)0x1;
    bRam00e62f3b = 1;
  }
  pUVar17 = __this->m_MeshFilter;
  if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
  if (pUVar3 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Mesh::Clear(pUVar3,(void *)0x0);
  pSVar18 = __this->m_Sprites;
  if (pSVar18 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)pSVar18->klass + 0x16c))
                    (pSVar18,*(undefined4 *)((int)pSVar18->klass + 0x170));
  if (iVar4 < 1) {
    return;
  }
  if (0 < __this->m_MaxSpriteLayer) {
    uVar22 = 0;
    do {
      pvVar19 = __this->m_SpritesGroup;
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar22) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar20 = *(int **)((int)pvVar19 + uVar22 * 4 + 0x10);
      if (piVar20 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar20 + 0x19c))(piVar20,*(undefined4 *)(*piVar20 + 0x1a0));
      uVar22 = uVar22 + 1;
    } while ((int)uVar22 < __this->m_MaxSpriteLayer);
  }
  iVar4 = 0;
  pvStack_9c = (void *)0x0;
  do {
    pSVar18 = __this->m_Sprites;
    if (pSVar18 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = (**(code **)((int)pSVar18->klass + 0x16c))
                      (pSVar18,*(undefined4 *)((int)pSVar18->klass + 0x170));
    if (iVar6 <= iVar4) {
      uVar22 = 0;
      if (0 < __this->m_MaxSpriteLayer) {
        uVar29 = 0;
        do {
          pvVar19 = __this->m_SpritesGroup;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          piVar20 = *(int **)((int)pvVar19 + uVar29 * 4 + 0x10);
          if (piVar20 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = (**(code **)(*piVar20 + 0x154))(piVar20,*(undefined4 *)(*piVar20 + 0x158));
          uVar22 = iVar4 + uVar22;
          uVar29 = uVar29 + 1;
        } while ((int)uVar29 < __this->m_MaxSpriteLayer);
      }
      uVar5 = _DAT_00e645ec;
      func_0x00b89484(_DAT_00e645ec);
      iVar4 = (int)pvStack_9c << 2;
      pvVar19 = (void *)func_0x00bd28a4(uVar5,iVar4);
      uVar5 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      value = (void *)func_0x00bd28a4(uVar5,iVar4);
      uVar5 = _DAT_00e65714;
      func_0x00b89484(_DAT_00e65714);
      value_00 = (void *)func_0x00bd28a4(uVar5,iVar4);
      uVar5 = _DAT_00e65928;
      func_0x00b89484(_DAT_00e65928);
      piVar20 = (int *)func_0x00bd28a4(uVar5,uVar22);
      uVar5 = _DAT_00e65b4c;
      func_0x00b89484(_DAT_00e65b4c);
      piVar23 = (int *)func_0x00bd28a4(uVar5,uVar22);
      if (0 < __this->m_MaxSpriteLayer) {
        uVar29 = 0;
        uVar30 = 0;
        pvStack_9c = (void *)0x0;
        do {
          pvVar24 = __this->m_SpritesGroup;
          if (pvVar24 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar24 + 0xc) <= uVar30) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          piVar25 = *(int **)((int)pvVar24 + uVar30 * 4 + 0x10);
          if (piVar25 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = (**(code **)(*piVar25 + 0x154))(piVar25,*(undefined4 *)(*piVar25 + 0x158));
          if (0 < iVar4) {
            pvVar24 = __this->m_SpritesGroup;
            if (pvVar24 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar24 + 0xc) <= uVar30) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            piVar25 = *(int **)((int)pvVar24 + uVar30 * 4 + 0x10);
            if (piVar25 == (int *)0x0) {
              func_0x00bbf674();
            }
            uVar8 = (**(code **)(*piVar25 + 0x154))(piVar25,*(undefined4 *)(*piVar25 + 0x158));
            uVar5 = _DAT_00e65b4c;
            func_0x00b89484(_DAT_00e65b4c);
            iVar4 = func_0x00bd28a4(uVar5,uVar8);
            pvVar24 = __this->m_SpritesGroup;
            if (pvVar24 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar24 + 0xc) <= uVar30) {
              uVar5 = func_0x00bc04b4();
              func_0x00bbf534(uVar5,0);
            }
            piVar25 = *(int **)((int)pvVar24 + uVar30 * 4 + 0x10);
            if (piVar25 == (int *)0x0) {
              func_0x00bbf674();
            }
            piVar25 = (int *)(**(code **)(*piVar25 + 0x16c))
                                       (piVar25,*(undefined4 *)(*piVar25 + 0x170));
            if (piVar25 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = *piVar25;
            if (*(ushort *)(iVar6 + 0xaa) != 0) {
              uVar28 = 0;
              do {
                if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar28 * 8) == _DAT_00e637b0) {
                  puVar9 = (undefined4 *)
                           (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar28 * 8 + 4) * 8 +
                           0xcc);
                  goto LAB_001212a8;
                }
                uVar28 = uVar28 + 1;
              } while (uVar28 < *(ushort *)(iVar6 + 0xaa));
            }
            puVar9 = (undefined4 *)func_0x00b8bcb4(piVar25,_DAT_00e637b0,3);
LAB_001212a8:
            (*(code *)*puVar9)(piVar25,iVar4,0,puVar9[1]);
            uVar15 = 0;
            while( true ) {
              if (iVar4 == 0) {
                func_0x00bbf674();
              }
              if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar15) break;
              if (*(uint *)(iVar4 + 0xc) <= uVar15) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              pvVar24 = __this->m_SpritesGroup;
              iVar6 = *(int *)(iVar4 + uVar15 * 4 + 0x10);
              if (pvVar24 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar24 + 0xc) <= uVar30) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              piVar25 = *(int **)((int)pvVar24 + uVar30 * 4 + 0x10);
              if (piVar25 == (int *)0x0) {
                func_0x00bbf674();
              }
              piVar25 = (int *)(**(code **)(*piVar25 + 0x17c))
                                         (piVar25,iVar6,*(undefined4 *)(*piVar25 + 0x180));
              if (piVar25 == (int *)0x0) {
LAB_00121420:
                func_0x00bbf674();
                piVar25 = (int *)0x0;
                bVar1 = true;
              }
              else {
                iVar10 = *piVar25;
                if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e635d0 + 0xac)) ||
                   (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 +
                            -4) != _DAT_00e635d0)) {
                  func_0x00bec858(&uStack_30,*(undefined4 *)(iVar10 + 0x18));
                  uVar5 = func_0x00bc0478(uStack_30);
                  func_0x00bbf534(uVar5,0);
                  func_0x00bf260c(&uStack_30);
                  goto LAB_00121420;
                }
                bVar1 = false;
              }
              iVar10 = (**(code **)(*piVar25 + 0x16c))(piVar25,*(undefined4 *)(*piVar25 + 0x170));
              if (piVar20 == (int *)0x0) {
                func_0x00bbf674();
              }
              uVar5 = _DAT_00e635fc;
              func_0x00b89484(_DAT_00e635fc);
              iVar11 = func_0x00bd28a4(uVar5,iVar10 * 6);
              if ((iVar11 != 0) &&
                 (iVar11 = func_0x00bcd4d4(iVar11,*(undefined4 *)(*piVar20 + 0x18)), iVar11 == 0)) {
                uVar5 = func_0x00bc061c();
                func_0x00bbf534(uVar5,0);
              }
              uVar5 = _DAT_00e635fc;
              func_0x00b89484(_DAT_00e635fc);
              iVar10 = func_0x00bd28a4(uVar5,iVar10 * 6);
              if ((void *)piVar20[3] <= pvStack_9c) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              uVar27 = 0;
              puStack_b0 = (undefined4 *)((int)value + uVar29 * 8 + 0x28);
              piStack_a0 = (int *)((int)value_00 + uVar29 * 0x10 + 0x40);
              puStack_a4 = (undefined4 *)((int)pvVar19 + uVar29 * 0xc + 0x34);
              __this_00 = piVar20 + (int)pvStack_9c + 4;
              *__this_00 = iVar10;
              iVar10 = 0;
              while( true ) {
                if (bVar1) {
                  func_0x00bbf674();
                }
                iVar11 = (**(code **)(*piVar25 + 0x16c))(piVar25,*(undefined4 *)(*piVar25 + 0x170));
                if (iVar11 <= iVar10) break;
                piVar12 = (int *)(**(code **)(*piVar25 + 0x15c))
                                           (piVar25,iVar10,*(undefined4 *)(*piVar25 + 0x160));
                uVar33 = CONCAT44(extraout_s1,extraout_s0);
                fVar37 = extraout_s2;
                if (piVar12 == (int *)0x0) {
                  piVar12 = (int *)0x0;
                }
                else {
                  iVar11 = *piVar12;
                  if (((uint)*(byte *)(iVar11 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
                     (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                              -4) != _DAT_00e65b2c)) {
                    func_0x00bec858(auStack_2c,*(undefined4 *)(iVar11 + 0x18));
                    uVar5 = func_0x00bc0478(auStack_2c[0]);
                    func_0x00bbf534(uVar5,0);
                    uVar5 = func_0x00bf260c(auStack_2c);
                    uVar33 = CONCAT44(extraout_s1_00,uVar5);
                    piVar12 = (int *)0x0;
                    fVar37 = extraout_s2_00;
                  }
                }
                if (pvVar19 == (void *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_01,uVar5);
                  fVar37 = extraout_s2_01;
                }
                if (piVar12 == (int *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_02,uVar5);
                  fVar37 = extraout_s2_02;
                }
                if ((char)piVar12[0x19] != '\0') {
                  uVar5 = (**(code **)(*piVar12 + 0xd4))(piVar12,*(undefined4 *)(*piVar12 + 0xd8));
                  uVar33 = CONCAT44(extraout_s1_03,uVar5);
                  fVar37 = extraout_s2_03;
                }
                iVar11 = piVar12[0x18];
                if (iVar11 == 0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_04,uVar5);
                  fVar37 = extraout_s2_04;
                }
                if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_05,uVar5);
                  fVar37 = extraout_s2_05;
                }
                if (*(int *)(iVar11 + 0xc) == 0) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_06,uVar5);
                  fVar37 = extraout_s2_06;
                }
                uVar5 = *(undefined4 *)(iVar11 + 0x14);
                uVar8 = *(undefined4 *)(iVar11 + 0x18);
                puStack_a4[-9] = *(undefined4 *)(iVar11 + 0x10);
                puStack_a4[-8] = uVar5;
                puStack_a4[-7] = uVar8;
                if (pvVar19 == (void *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_07,uVar5);
                  fVar37 = extraout_s2_07;
                }
                if (piVar12 == (int *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_08,uVar5);
                  fVar37 = extraout_s2_08;
                }
                if ((char)piVar12[0x19] != '\0') {
                  uVar5 = (**(code **)(*piVar12 + 0xd4))(piVar12,*(undefined4 *)(*piVar12 + 0xd8));
                  uVar33 = CONCAT44(extraout_s1_09,uVar5);
                  fVar37 = extraout_s2_09;
                }
                iVar11 = piVar12[0x18];
                if (iVar11 == 0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_10,uVar5);
                  fVar37 = extraout_s2_10;
                }
                uVar13 = uVar29 + 1;
                if (*(uint *)((int)pvVar19 + 0xc) <= uVar13) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_11,uVar5);
                  fVar37 = extraout_s2_11;
                }
                if (*(uint *)(iVar11 + 0xc) < 2) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_12,uVar5);
                  fVar37 = extraout_s2_12;
                }
                uVar5 = *(undefined4 *)(iVar11 + 0x20);
                uVar8 = *(undefined4 *)(iVar11 + 0x24);
                puStack_a4[-6] = *(undefined4 *)(iVar11 + 0x1c);
                puStack_a4[-5] = uVar5;
                puStack_a4[-4] = uVar8;
                if (pvVar19 == (void *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_13,uVar5);
                  fVar37 = extraout_s2_13;
                }
                if (piVar12 == (int *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_14,uVar5);
                  fVar37 = extraout_s2_14;
                }
                if ((char)piVar12[0x19] != '\0') {
                  uVar5 = (**(code **)(*piVar12 + 0xd4))(piVar12,*(undefined4 *)(*piVar12 + 0xd8));
                  uVar33 = CONCAT44(extraout_s1_15,uVar5);
                  fVar37 = extraout_s2_15;
                }
                iVar11 = piVar12[0x18];
                if (iVar11 == 0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_16,uVar5);
                  fVar37 = extraout_s2_16;
                }
                uVar14 = uVar29 + 2;
                if (*(uint *)((int)pvVar19 + 0xc) <= uVar14) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_17,uVar5);
                  fVar37 = extraout_s2_17;
                }
                if (*(uint *)(iVar11 + 0xc) < 3) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_18,uVar5);
                  fVar37 = extraout_s2_18;
                }
                uVar5 = *(undefined4 *)(iVar11 + 0x2c);
                uVar8 = *(undefined4 *)(iVar11 + 0x30);
                puStack_a4[-3] = *(undefined4 *)(iVar11 + 0x28);
                puStack_a4[-2] = uVar5;
                puStack_a4[-1] = uVar8;
                if (pvVar19 == (void *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_19,uVar5);
                  fVar37 = extraout_s2_19;
                }
                if (piVar12 == (int *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_20,uVar5);
                  fVar37 = extraout_s2_20;
                }
                if ((char)piVar12[0x19] != '\0') {
                  uVar5 = (**(code **)(*piVar12 + 0xd4))(piVar12,*(undefined4 *)(*piVar12 + 0xd8));
                  uVar33 = CONCAT44(extraout_s1_21,uVar5);
                  fVar37 = extraout_s2_21;
                }
                iVar11 = piVar12[0x18];
                if (iVar11 == 0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_22,uVar5);
                  fVar37 = extraout_s2_22;
                }
                uVar32 = uVar29 + 3;
                if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_23,uVar5);
                  fVar37 = extraout_s2_23;
                }
                if (*(uint *)(iVar11 + 0xc) < 4) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_24,uVar5);
                  fVar37 = extraout_s2_24;
                }
                uVar5 = *(undefined4 *)(iVar11 + 0x38);
                uVar8 = *(undefined4 *)(iVar11 + 0x3c);
                *puStack_a4 = *(undefined4 *)(iVar11 + 0x34);
                puStack_a4[1] = uVar5;
                puStack_a4[2] = uVar8;
                if (value == (void *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_25,uVar5);
                  fVar37 = extraout_s2_25;
                }
                if (piVar12 == (int *)0x0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_26,uVar5);
                  fVar37 = extraout_s2_26;
                }
                if ((char)piVar12[0x1b] != '\0') {
                  uVar5 = (**(code **)(*piVar12 + 0xdc))(piVar12,*(undefined4 *)(*piVar12 + 0xe0));
                  uVar33 = CONCAT44(extraout_s1_27,uVar5);
                  fVar37 = extraout_s2_27;
                }
                iVar11 = piVar12[0x1a];
                if (iVar11 == 0) {
                  uVar5 = func_0x00bbf674();
                  uVar33 = CONCAT44(extraout_s1_28,uVar5);
                  fVar37 = extraout_s2_28;
                }
                if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
                  uVar5 = func_0x00ba83b8();
                  uVar33 = CONCAT44(extraout_s1_29,uVar5);
                  fVar37 = extraout_s2_29;
                }
                if (*(int *)(iVar11 + 0xc) == 0) {
                  uVar5 = func_0x00bc04b4();
                  uVar5 = func_0x00bbf534(uVar5,0);
                  uVar33 = CONCAT44(extraout_s1_30,uVar5);
                  fVar37 = extraout_s2_30;
                }
                v.z = fVar37;
                v.x = (float)(int)uVar33;
                v.y = (float)(int)((ulonglong)uVar33 >> 0x20);
                UVar34 = UnityEngine.Vector2::op_Implicit(&uStack_40,v,(void *)0x0);
                fVar37 = extraout_s2_31;
                if (*(uint *)((int)value + 0xc) <= uVar29) {
                  uVar5 = func_0x00bc04b4();
                  UVar34.x = (float)func_0x00bbf534(uVar5,0);
                  UVar34.y = extraout_s1_31;
                  fVar37 = extraout_s2_32;
                }
                puStack_b0[-6] = uStack_40;
                puStack_b0[-5] = uStack_3c;
                if (piVar12 == (int *)0x0) {
                  UVar34.x = (float)func_0x00bbf674();
                  UVar34.y = extraout_s1_32;
                  fVar37 = extraout_s2_33;
                }
                if ((char)piVar12[0x1b] != '\0') {
                  UVar34.x = (float)(**(code **)(*piVar12 + 0xdc))
                                              (piVar12,*(undefined4 *)(*piVar12 + 0xe0));
                  UVar34.y = extraout_s1_33;
                  fVar37 = extraout_s2_34;
                }
                iVar11 = piVar12[0x1a];
                if (iVar11 == 0) {
                  UVar34.x = (float)func_0x00bbf674();
                  UVar34.y = extraout_s1_34;
                  fVar37 = extraout_s2_35;
                }
                if (*(uint *)(iVar11 + 0xc) < 2) {
                  uVar5 = func_0x00bc04b4();
                  UVar34.x = (float)func_0x00bbf534(uVar5,0);
                  UVar34.y = extraout_s1_35;
                  fVar37 = extraout_s2_36;
                }
                v_00.z = fVar37;
                v_00.x = UVar34.x;
                v_00.y = UVar34.y;
                UVar35 = UnityEngine.Vector2::op_Implicit(&uStack_48,v_00,(void *)0x0);
                fVar37 = extraout_s2_37;
                if (*(uint *)((int)value + 0xc) <= uVar13) {
                  uVar5 = func_0x00bc04b4();
                  UVar35.x = (float)func_0x00bbf534(uVar5,0);
                  UVar35.y = extraout_s1_36;
                  fVar37 = extraout_s2_38;
                }
                puStack_b0[-4] = uStack_48;
                puStack_b0[-3] = uStack_44;
                if (piVar12 == (int *)0x0) {
                  UVar35.x = (float)func_0x00bbf674();
                  UVar35.y = extraout_s1_37;
                  fVar37 = extraout_s2_39;
                }
                if ((char)piVar12[0x1b] != '\0') {
                  UVar35.x = (float)(**(code **)(*piVar12 + 0xdc))
                                              (piVar12,*(undefined4 *)(*piVar12 + 0xe0));
                  UVar35.y = extraout_s1_38;
                  fVar37 = extraout_s2_40;
                }
                iVar11 = piVar12[0x1a];
                if (iVar11 == 0) {
                  UVar35.x = (float)func_0x00bbf674();
                  UVar35.y = extraout_s1_39;
                  fVar37 = extraout_s2_41;
                }
                if (*(uint *)(iVar11 + 0xc) < 3) {
                  uVar5 = func_0x00bc04b4();
                  UVar35.x = (float)func_0x00bbf534(uVar5,0);
                  UVar35.y = extraout_s1_40;
                  fVar37 = extraout_s2_42;
                }
                v_01.z = fVar37;
                v_01.x = UVar35.x;
                v_01.y = UVar35.y;
                UVar36 = UnityEngine.Vector2::op_Implicit(&uStack_50,v_01,(void *)0x0);
                fVar37 = extraout_s2_43;
                if (*(uint *)((int)value + 0xc) <= uVar14) {
                  uVar5 = func_0x00bc04b4();
                  UVar36.x = (float)func_0x00bbf534(uVar5,0);
                  UVar36.y = extraout_s1_41;
                  fVar37 = extraout_s2_44;
                }
                puStack_b0[-1] = uStack_4c;
                puStack_b0[-2] = uStack_50;
                if (piVar12 == (int *)0x0) {
                  UVar36.x = (float)func_0x00bbf674();
                  UVar36.y = extraout_s1_42;
                  fVar37 = extraout_s2_45;
                }
                if ((char)piVar12[0x1b] != '\0') {
                  UVar36.x = (float)(**(code **)(*piVar12 + 0xdc))
                                              (piVar12,*(undefined4 *)(*piVar12 + 0xe0));
                  UVar36.y = extraout_s1_43;
                  fVar37 = extraout_s2_46;
                }
                iVar11 = piVar12[0x1a];
                if (iVar11 == 0) {
                  UVar36.x = (float)func_0x00bbf674();
                  UVar36.y = extraout_s1_44;
                  fVar37 = extraout_s2_47;
                }
                if (*(uint *)(iVar11 + 0xc) < 4) {
                  uVar5 = func_0x00bc04b4();
                  UVar36.x = (float)func_0x00bbf534(uVar5,0);
                  UVar36.y = extraout_s1_45;
                  fVar37 = extraout_s2_48;
                }
                v_02.z = fVar37;
                v_02.x = UVar36.x;
                v_02.y = UVar36.y;
                UnityEngine.Vector2::op_Implicit(&uStack_58,v_02,(void *)0x0);
                if (*(uint *)((int)value + 0xc) <= uVar32) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *puStack_b0 = uStack_58;
                puStack_b0[1] = uStack_54;
                if (value_00 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (piVar12 == (int *)0x0) {
                  func_0x00bbf674();
                }
                piVar26 = piVar12 + 0x14;
                iVar11 = *piVar26;
                iVar16 = piVar12[0x15];
                iVar21 = piVar12[0x16];
                iVar31 = piVar12[0x17];
                if (*(uint *)((int)value_00 + 0xc) <= uVar29) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                piStack_a0[-0xc] = iVar11;
                piStack_a0[-0xb] = iVar16;
                piStack_a0[-10] = iVar21;
                piStack_a0[-9] = iVar31;
                iVar11 = *piVar26;
                iVar16 = piVar12[0x15];
                iVar21 = piVar12[0x16];
                iVar31 = piVar12[0x17];
                if (*(uint *)((int)value_00 + 0xc) <= uVar13) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                piStack_a0[-8] = iVar11;
                piStack_a0[-7] = iVar16;
                piStack_a0[-6] = iVar21;
                piStack_a0[-5] = iVar31;
                iVar11 = *piVar26;
                iVar16 = piVar12[0x15];
                iVar21 = piVar12[0x16];
                iVar31 = piVar12[0x17];
                if (*(uint *)((int)value_00 + 0xc) <= uVar14) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                piStack_a0[-4] = iVar11;
                piStack_a0[-3] = iVar16;
                piStack_a0[-2] = iVar21;
                piStack_a0[-1] = iVar31;
                iVar11 = *piVar26;
                iVar16 = piVar12[0x15];
                iVar21 = piVar12[0x16];
                iVar31 = piVar12[0x17];
                if (*(uint *)((int)value_00 + 0xc) <= uVar32) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *piStack_a0 = iVar11;
                piStack_a0[1] = iVar16;
                piStack_a0[2] = iVar21;
                piStack_a0[3] = iVar31;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar11 = *__this_00;
                uVar38 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65b2c + 0xb2),_DAT_00e65b2c);
                if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) &&
                   (uVar38 = CONCAT44(*(int *)(_DAT_00e65b2c + 0x60),_DAT_00e65b2c),
                   *(int *)(_DAT_00e65b2c + 0x60) == 0)) {
                  uVar38 = func_0x00ba83b8();
                }
                pvVar24 = Sprite::get_Triangles((void *)uVar38,(void *)(uVar38 >> 0x20));
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(int *)((int)pvVar24 + 0xc) == 0) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x10);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar11 + 0xc) <= uVar27) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *(uint *)(iVar11 + uVar27 * 4 + 0x10) = uVar29 + iVar16;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pvVar24 = pvStack_9c;
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                  pvVar24 = extraout_r1;
                }
                iVar11 = *__this_00;
                pvVar24 = Sprite::get_Triangles(__this_00,pvVar24);
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar24 + 0xc) < 2) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x14);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar11 + 0xc) <= uVar27 + 1) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *(uint *)(iVar11 + uVar27 * 4 + 0x14) = uVar29 + iVar16;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pvVar24 = pvStack_9c;
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                  pvVar24 = extraout_r1_00;
                }
                iVar11 = *__this_00;
                pvVar24 = Sprite::get_Triangles(__this_00,pvVar24);
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar24 + 0xc) < 3) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x18);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar11 + 0xc) <= uVar27 + 2) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *(uint *)(iVar11 + uVar27 * 4 + 0x18) = uVar29 + iVar16;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pvVar24 = pvStack_9c;
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                  pvVar24 = extraout_r1_01;
                }
                iVar11 = *__this_00;
                pvVar24 = Sprite::get_Triangles(__this_00,pvVar24);
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar24 + 0xc) < 4) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x1c);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar11 + 0xc) <= uVar27 + 3) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *(uint *)(iVar11 + uVar27 * 4 + 0x1c) = uVar29 + iVar16;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pvVar24 = pvStack_9c;
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                  pvVar24 = extraout_r1_02;
                }
                iVar11 = *__this_00;
                pvVar24 = Sprite::get_Triangles(__this_00,pvVar24);
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar24 + 0xc) < 5) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x20);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar11 + 0xc) <= uVar27 + 4) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                *(uint *)(iVar11 + uVar27 * 4 + 0x20) = uVar29 + iVar16;
                if (piVar20 == (int *)0x0) {
                  func_0x00bbf674();
                }
                pvVar24 = pvStack_9c;
                if ((void *)piVar20[3] <= pvStack_9c) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                  pvVar24 = extraout_r1_03;
                }
                iVar11 = *__this_00;
                pvVar24 = Sprite::get_Triangles(__this_00,pvVar24);
                if (pvVar24 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar24 + 0xc) < 6) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar16 = *(int *)((int)pvVar24 + 0x24);
                if (iVar11 == 0) {
                  func_0x00bbf674();
                }
                iVar16 = uVar29 + iVar16;
                if (*(uint *)(iVar11 + 0xc) <= uVar27 + 5) {
                  uVar5 = func_0x00bc04b4();
                  func_0x00bbf534(uVar5,0);
                }
                iVar21 = uVar27 * 4;
                uVar27 = uVar27 + 6;
                uVar29 = uVar29 + 4;
                *(int *)(iVar11 + iVar21 + 0x24) = iVar16;
                puStack_a4 = puStack_a4 + 0xc;
                iVar10 = iVar10 + 1;
                puStack_b0 = puStack_b0 + 8;
                piStack_a0 = piStack_a0 + 0x10;
              }
              if (piVar23 == (int *)0x0) {
                func_0x00bbf674();
              }
              if ((iVar6 != 0) &&
                 (iVar10 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*piVar23 + 0x18)), iVar10 == 0)) {
                uVar5 = func_0x00bc061c();
                func_0x00bbf534(uVar5,0);
              }
              if ((void *)piVar23[3] <= pvStack_9c) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              uVar15 = uVar15 + 1;
              piVar23[(int)pvStack_9c + 4] = iVar6;
              pvStack_9c = (void *)((int)pvStack_9c + 1);
            }
          }
          uVar30 = uVar30 + 1;
        } while ((int)uVar30 < __this->m_MaxSpriteLayer);
      }
      pUVar17 = __this->m_MeshFilter;
      if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
      if (pUVar3 == (UnityEngine_Mesh *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Mesh::set_subMeshCount(pUVar3,uVar22,(void *)0x0);
      pUVar17 = __this->m_MeshFilter;
      if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
      if (pUVar3 == (UnityEngine_Mesh *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Mesh::set_vertices(pUVar3,pvVar19,(void *)0x0);
      pUVar17 = __this->m_MeshFilter;
      if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
      if (pUVar3 == (UnityEngine_Mesh *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Mesh::set_uv(pUVar3,value,(void *)0x0);
      pUVar17 = __this->m_MeshFilter;
      if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
      if (pUVar3 == (UnityEngine_Mesh *)0x0) {
        func_0x00bbf674();
      }
      uVar29 = 0;
      UnityEngine.Mesh::set_colors(pUVar3,value_00,(void *)0x0);
      if (0 < (int)uVar22) {
        do {
          pUVar17 = __this->m_MeshFilter;
          if (pUVar17 == (UnityEngine_MeshFilter *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.MeshFilter::get_mesh(pUVar17,(void *)0x0);
          if (piVar20 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((uint)piVar20[3] <= uVar29) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          pvVar19 = (void *)piVar20[uVar29 + 4];
          if (pUVar3 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::SetTriangles(pUVar3,pvVar19,uVar29,(void *)0x0);
          uVar29 = uVar29 + 1;
        } while (uVar22 != uVar29);
      }
      __this_01 = (UnityEngine_Renderer *)__this->m_MeshRenderer;
      if (__this_01 == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_materials(__this_01,piVar23,(void *)0x0);
      return;
    }
    pSVar18 = __this->m_Sprites;
    if (pSVar18 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar20 = (int *)(**(code **)((int)pSVar18->klass + 0x15c))
                               (pSVar18,iVar4,*(undefined4 *)((int)pSVar18->klass + 0x160));
    if (piVar20 == (int *)0x0) {
LAB_00120c80:
      func_0x00bbf674();
      piVar20 = (int *)0x0;
    }
    else {
      iVar6 = *piVar20;
      if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
         (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4) !=
          _DAT_00e65b2c)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)(iVar6 + 0x18));
        uVar5 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_38);
        goto LAB_00120c80;
      }
    }
    uVar22 = piVar20[0xb];
    if ((-1 < (int)uVar22) && ((int)uVar22 < __this->m_MaxSpriteLayer)) {
      x = (UnityEngine_Material *)0x0;
      if ((char)piVar20[0xe] != '\0') {
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar19 = pRVar7->vMaterial;
        uVar29 = piVar20[0xd];
        if (pvVar19 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        __this_02 = *(UnitMaterial **)((int)pvVar19 + uVar29 * 4 + 0x10);
        if (__this_02 == (UnitMaterial *)0x0) {
          func_0x00bbf674();
        }
        x = UnitMaterial::GetMaterial(__this_02,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        pvVar19 = __this->m_SpritesGroup;
        if (pvVar19 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar19 + 0xc) <= uVar22) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        piVar23 = *(int **)((int)pvVar19 + uVar22 * 4 + 0x10);
        if (piVar23 == (int *)0x0) {
          func_0x00bbf674();
        }
        pvStack_9c = (void *)((int)pvStack_9c + 1);
        iVar6 = (**(code **)(*piVar23 + 0x1a4))(piVar23,x,*(undefined4 *)(*piVar23 + 0x1a8));
        if (iVar6 == 1) {
          pvVar19 = __this->m_SpritesGroup;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar22) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          piVar23 = *(int **)((int)pvVar19 + uVar22 * 4 + 0x10);
          if (piVar23 == (int *)0x0) {
            func_0x00bbf674();
          }
          piVar23 = (int *)(**(code **)(*piVar23 + 0x17c))
                                     (piVar23,x,*(undefined4 *)(*piVar23 + 0x180));
          if (piVar23 == (int *)0x0) goto LAB_001222ac;
          iVar6 = *piVar23;
          if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e635d0 + 0xac)) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 + -4) !=
              _DAT_00e635d0)) {
            func_0x00bec858(&uStack_34,*(undefined4 *)(iVar6 + 0x18));
            uVar5 = func_0x00bc0478(uStack_34);
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&uStack_34);
LAB_001222ac:
            uVar5 = func_0x00bbf674();
            puVar9 = &uStack_34;
            do {
              func_0x00bf260c(puVar9);
              uVar5 = func_0x00112bc8(uVar5);
              puVar9 = &uStack_30;
            } while( true );
          }
          (**(code **)(*piVar23 + 0x1a4))(piVar23,piVar20,*(undefined4 *)(*piVar23 + 0x1a8));
        }
        else {
          pSVar18 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
          System.Collections.ArrayList::_ctor(pSVar18,(void *)0x0);
          if (pSVar18 == (System_Collections_ArrayList *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pSVar18->klass + 0x1a4))
                    (pSVar18,piVar20,*(undefined4 *)((int)pSVar18->klass + 0x1a8));
          pvVar19 = __this->m_SpritesGroup;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar22) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          piVar20 = *(int **)((int)pvVar19 + uVar22 * 4 + 0x10);
          if (piVar20 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*piVar20 + 0x194))(piVar20,x,pSVar18,*(undefined4 *)(*piVar20 + 0x198));
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
