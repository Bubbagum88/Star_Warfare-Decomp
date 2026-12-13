// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__DoLateUpdate (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411c54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::DoLateUpdate(UIMesh *__this,void *method)

{
  int iVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  UnityEngine_Mesh *pUVar5;
  int iVar6;
  int iVar7;
  Sprite *pSVar8;
  void *pvVar9;
  undefined4 uVar10;
  Sprite *pSVar11;
  Res2DManager *pRVar12;
  void *pvVar13;
  UnityEngine_Material *pUVar14;
  UnityEngine_Material *y;
  uint value;
  void *value_00;
  int *piVar15;
  int *m;
  int *piVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  int *piVar20;
  UnityEngine_GameObject *__this_00;
  System_Type *componentType;
  UnityEngine_MeshRenderer *pUVar21;
  uint uVar22;
  UnityEngine_MeshFilter *pUVar23;
  System_Collections_ArrayList *pSVar24;
  int iVar25;
  UnityEngine_Renderer *__this_01;
  System_Collections_ArrayList *pSVar26;
  UnitMaterial *pUVar27;
  UnityEngine_Object *obj;
  undefined4 uVar28;
  UnityEngine_MeshRenderer *pUVar29;
  uint uVar30;
  uint uVar31;
  undefined4 *puVar32;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar33;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar37 [16];
  undefined8 extraout_d1;
  undefined1 auVar38 [16];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar40 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar41 [16];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_33 [12];
  undefined1 auVar43 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar44 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_37 [12];
  undefined1 auVar46 [16];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  uint uStack_cc;
  undefined1 auStack_c8 [20];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Material *pUStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  UnityEngine_Material *pUStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 auStack_2c [2];
  
  uVar4 = (uint)bRam00e72db1;
  if (uVar4 == 0) {
    func_0x00b9583c(0x2d4f);
    uVar4 = 0xa51115;
    method = (void *)0x1;
    bRam00e72db1 = 1;
  }
  pUVar23 = __this->m_MeshFilter;
  if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
    func_0x00bbf674(uVar4,method);
  }
  pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
  if (pUVar5 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Mesh::Clear(pUVar5,(void *)0x0);
  pSVar24 = __this->m_Sprites;
  if (pSVar24 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = (**(code **)((int)pSVar24->klass + 0x16c))
                    (pSVar24,*(undefined4 *)((int)pSVar24->klass + 0x170));
  if (0 < iVar6) {
    pSVar24 = __this->m_DrawGroups;
    if (pSVar24 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar24->klass + 0x1ac))(pSVar24,*(undefined4 *)((int)pSVar24->klass + 0x1b0))
    ;
    iVar25 = 0;
    pSVar24 = (System_Collections_ArrayList *)0x0;
    iVar6 = 0;
    while( true ) {
      pSVar26 = __this->m_Sprites;
      if (pSVar26 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = (**(code **)((int)pSVar26->klass + 0x16c))
                        (pSVar26,*(undefined4 *)((int)pSVar26->klass + 0x170));
      if (iVar7 <= iVar25) break;
      pSVar26 = __this->m_Sprites;
      if (pSVar26 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = (Sprite *)
               (**(code **)((int)pSVar26->klass + 0x15c))
                         (pSVar26,iVar25,*(undefined4 *)((int)pSVar26->klass + 0x160));
      if (pSVar8 == (Sprite *)0x0) {
LAB_00421e7c:
        func_0x00bbf674();
        pSVar8 = (Sprite *)0x0;
        bVar2 = Sprite::get_LoadMateMode((Sprite *)0x0,(void *)0x0);
        func_0x00bbf674();
        bVar3 = true;
        if (bVar2) goto LAB_00421ec0;
LAB_00421ed8:
        pUVar14 = Sprite::get_Material(pSVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) goto LAB_00421f34;
      }
      else {
        pvVar9 = pSVar8->klass;
        if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4)
            != _DAT_00e65b2c)) {
          func_0x00bec858(&fStack_64,*(undefined4 *)((int)pvVar9 + 0x18));
          uVar10 = func_0x00bc0478(fStack_64);
          func_0x00bbf534(uVar10,0);
          func_0x00bf260c(&fStack_64);
          goto LAB_00421e7c;
        }
        bVar3 = false;
        bVar2 = Sprite::get_LoadMateMode(pSVar8,(void *)0x0);
        if (!bVar2) goto LAB_00421ed8;
LAB_00421ec0:
        iVar7 = Sprite::get_MaterialID(pSVar8,(void *)0x0);
        if (iVar7 != -1) {
LAB_00421f34:
          iVar6 = iVar6 + 1;
          if (pSVar24 == (System_Collections_ArrayList *)0x0) {
            pSVar24 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
            System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
            pSVar26 = __this->m_DrawGroups;
            if (pSVar26 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pSVar26->klass + 0x1a4))
                      (pSVar26,pSVar24,*(undefined4 *)((int)pSVar26->klass + 0x1a8));
            if (pSVar24 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pSVar24->klass + 0x1a4))
                      (pSVar24,pSVar8,*(undefined4 *)((int)pSVar24->klass + 0x1a8));
          }
          else {
            pSVar11 = (Sprite *)
                      (**(code **)((int)pSVar24->klass + 0x15c))
                                (pSVar24,0,*(undefined4 *)((int)pSVar24->klass + 0x160));
            if (pSVar11 == (Sprite *)0x0) {
              func_0x00bbf674();
LAB_0042208c:
              pSVar11 = (Sprite *)0x0;
            }
            else {
              pvVar9 = pSVar11->klass;
              if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
                 (*(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4
                          + -4) != _DAT_00e65b2c)) {
                func_0x00bec858(&pvStack_60,*(undefined4 *)((int)pvVar9 + 0x18));
                uVar10 = func_0x00bc0478(pvStack_60);
                func_0x00bbf534(uVar10,0);
                func_0x00bf260c(&pvStack_60);
                func_0x00bbf674();
              }
              pvVar9 = pSVar11->klass;
              if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
                 (*(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4
                          + -4) != _DAT_00e65b2c)) {
                func_0x00bec858(&fStack_5c,*(undefined4 *)((int)pvVar9 + 0x18));
                uVar10 = func_0x00bc0478(fStack_5c);
                func_0x00bbf534(uVar10,0);
                func_0x00bf260c(&fStack_5c);
                goto LAB_0042208c;
              }
            }
            bVar2 = Sprite::get_LoadMateMode(pSVar11,(void *)0x0);
            if (bVar2) {
              pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar12 == (Res2DManager *)0x0) {
                func_0x00bbf674();
              }
              pvVar9 = pRVar12->vMaterial;
              pSVar11 = (Sprite *)
                        (**(code **)((int)pSVar24->klass + 0x15c))
                                  (pSVar24,0,*(undefined4 *)((int)pSVar24->klass + 0x160));
              if (pSVar11 == (Sprite *)0x0) {
                func_0x00bbf674();
LAB_00422278:
                pSVar11 = (Sprite *)0x0;
              }
              else {
                pvVar13 = pSVar11->klass;
                if (((uint)*(byte *)((int)pvVar13 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac))
                   || (*(int *)(*(int *)((int)pvVar13 + 0x58) +
                                (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4) != _DAT_00e65b2c)) {
                  func_0x00bec858(&pvStack_58,*(undefined4 *)((int)pvVar13 + 0x18));
                  uVar10 = func_0x00bc0478(pvStack_58);
                  func_0x00bbf534(uVar10,0);
                  func_0x00bf260c(&pvStack_58);
                  func_0x00bbf674();
                }
                pvVar13 = pSVar11->klass;
                if (((uint)*(byte *)((int)pvVar13 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac))
                   || (*(int *)(*(int *)((int)pvVar13 + 0x58) +
                                (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4) != _DAT_00e65b2c)) {
                  func_0x00bec858(&fStack_54,*(undefined4 *)((int)pvVar13 + 0x18));
                  uVar10 = func_0x00bc0478(fStack_54);
                  func_0x00bbf534(uVar10,0);
                  func_0x00bf260c(&fStack_54);
                  goto LAB_00422278;
                }
              }
              uVar4 = Sprite::get_MaterialID(pSVar11,(void *)0x0);
              if (pvVar9 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar4) {
                uVar10 = func_0x00bc04b4();
                func_0x00bbf534(uVar10,0);
              }
              pUVar27 = *(UnitMaterial **)((int)pvVar9 + uVar4 * 4 + 0x10);
              if (pUVar27 == (UnitMaterial *)0x0) {
                func_0x00bbf674();
              }
              pUVar14 = UnitMaterial::GetMaterial(pUVar27,(void *)0x0);
            }
            else {
              pSVar11 = (Sprite *)
                        (**(code **)((int)pSVar24->klass + 0x15c))
                                  (pSVar24,0,*(undefined4 *)((int)pSVar24->klass + 0x160));
              if (pSVar11 == (Sprite *)0x0) {
                func_0x00bbf674();
LAB_004222e4:
                pSVar11 = (Sprite *)0x0;
              }
              else {
                pvVar9 = pSVar11->klass;
                if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
                   (*(int *)(*(int *)((int)pvVar9 + 0x58) +
                             (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4) != _DAT_00e65b2c)) {
                  func_0x00bec858(&pvStack_50,*(undefined4 *)((int)pvVar9 + 0x18));
                  uVar10 = func_0x00bc0478(pvStack_50);
                  func_0x00bbf534(uVar10,0);
                  func_0x00bf260c(&pvStack_50);
                  func_0x00bbf674();
                }
                pvVar9 = pSVar11->klass;
                if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
                   (*(int *)(*(int *)((int)pvVar9 + 0x58) +
                             (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4) != _DAT_00e65b2c)) {
                  func_0x00bec858(&fStack_4c,*(undefined4 *)((int)pvVar9 + 0x18));
                  uVar10 = func_0x00bc0478(fStack_4c);
                  func_0x00bbf534(uVar10,0);
                  func_0x00bf260c(&fStack_4c);
                  goto LAB_004222e4;
                }
              }
              pUVar14 = Sprite::get_Material(pSVar11,(void *)0x0);
            }
            if (bVar3) {
              func_0x00bbf674();
            }
            bVar2 = Sprite::get_LoadMateMode(pSVar8,(void *)0x0);
            if (bVar2) {
              pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar12 == (Res2DManager *)0x0) {
                func_0x00bbf674();
              }
              pvVar9 = pRVar12->vMaterial;
              if (bVar3) {
                func_0x00bbf674();
              }
              uVar4 = Sprite::get_MaterialID(pSVar8,(void *)0x0);
              if (pvVar9 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar4) {
                uVar10 = func_0x00bc04b4();
                func_0x00bbf534(uVar10,0);
              }
              pUVar27 = *(UnitMaterial **)((int)pvVar9 + uVar4 * 4 + 0x10);
              if (pUVar27 == (UnitMaterial *)0x0) {
                func_0x00bbf674();
              }
              y = UnitMaterial::GetMaterial(pUVar27,(void *)0x0);
            }
            else {
              if (bVar3) {
                func_0x00bbf674();
              }
              y = Sprite::get_Material(pSVar8,(void *)0x0);
            }
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)y,
                               (void *)0x0);
            if (bVar3) {
              pSVar24 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
              System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
              pSVar26 = __this->m_DrawGroups;
              if (pSVar26 == (System_Collections_ArrayList *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pSVar26->klass + 0x1a4))
                        (pSVar26,pSVar24,*(undefined4 *)((int)pSVar26->klass + 0x1a8));
              if (pSVar24 == (System_Collections_ArrayList *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)pSVar24->klass + 0x1a4))
                        (pSVar24,pSVar8,*(undefined4 *)((int)pSVar24->klass + 0x1a8));
            }
            else {
              (**(code **)((int)pSVar24->klass + 0x1a4))
                        (pSVar24,pSVar8,*(undefined4 *)((int)pSVar24->klass + 0x1a8));
            }
          }
        }
      }
      iVar25 = iVar25 + 1;
    }
    pSVar24 = __this->m_DrawGroups;
    if (pSVar24 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    value = (**(code **)((int)pSVar24->klass + 0x16c))
                      (pSVar24,*(undefined4 *)((int)pSVar24->klass + 0x170));
    uVar10 = _DAT_00e645ec;
    func_0x00b89484(_DAT_00e645ec);
    iVar6 = iVar6 << 2;
    pvVar9 = (void *)func_0x00bd28a4(uVar10,iVar6);
    uVar10 = _DAT_00e64e10;
    func_0x00b89484(_DAT_00e64e10);
    pvVar13 = (void *)func_0x00bd28a4(uVar10,iVar6);
    uVar10 = _DAT_00e65714;
    func_0x00b89484(_DAT_00e65714);
    value_00 = (void *)func_0x00bd28a4(uVar10,iVar6);
    uVar10 = _DAT_00e65928;
    func_0x00b89484(_DAT_00e65928);
    piVar15 = (int *)func_0x00bd28a4(uVar10,value);
    uVar10 = _DAT_00e65b4c;
    func_0x00b89484(_DAT_00e65b4c);
    m = (int *)func_0x00bd28a4(uVar10,value);
    uStack_cc = 0;
    uVar4 = 0;
    while( true ) {
      pSVar24 = __this->m_DrawGroups;
      if (pSVar24 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = (**(code **)((int)pSVar24->klass + 0x16c))
                        (pSVar24,*(undefined4 *)((int)pSVar24->klass + 0x170));
      if (iVar6 <= (int)uVar4) break;
      pSVar24 = __this->m_DrawGroups;
      if (pSVar24 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      piVar16 = (int *)(**(code **)((int)pSVar24->klass + 0x15c))
                                 (pSVar24,uVar4,*(undefined4 *)((int)pSVar24->klass + 0x160));
      if (piVar16 == (int *)0x0) {
LAB_0042272c:
        func_0x00bbf674();
        piVar16 = (int *)0x0;
        bVar3 = true;
      }
      else {
        iVar6 = *piVar16;
        if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e635d0 + 0xac)) ||
           (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 + -4) !=
            _DAT_00e635d0)) {
          func_0x00bec858(&pvStack_48,*(undefined4 *)(iVar6 + 0x18));
          uVar10 = func_0x00bc0478(pvStack_48);
          func_0x00bbf534(uVar10,0);
          func_0x00bf260c(&pvStack_48);
          goto LAB_0042272c;
        }
        bVar3 = false;
      }
      pSVar8 = (Sprite *)
               (**(code **)(*piVar16 + 0x15c))(piVar16,0,*(undefined4 *)(*piVar16 + 0x160));
      if (pSVar8 == (Sprite *)0x0) {
        func_0x00bbf674();
LAB_00422814:
        pSVar8 = (Sprite *)0x0;
      }
      else {
        pvVar17 = pSVar8->klass;
        if (((uint)*(byte *)((int)pvVar17 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar17 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4)
            != _DAT_00e65b2c)) {
          func_0x00bec858(&fStack_44,*(undefined4 *)((int)pvVar17 + 0x18));
          uVar10 = func_0x00bc0478(fStack_44);
          func_0x00bbf534(uVar10,0);
          func_0x00bf260c(&fStack_44);
          func_0x00bbf674();
        }
        pvVar17 = pSVar8->klass;
        if (((uint)*(byte *)((int)pvVar17 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar17 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 + -4)
            != _DAT_00e65b2c)) {
          func_0x00bec858(&pvStack_40,*(undefined4 *)((int)pvVar17 + 0x18));
          uVar10 = func_0x00bc0478(pvStack_40);
          func_0x00bbf534(uVar10,0);
          func_0x00bf260c(&pvStack_40);
          goto LAB_00422814;
        }
      }
      bVar2 = Sprite::get_LoadMateMode(pSVar8,(void *)0x0);
      if (bVar2) {
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar17 = pRVar12->vMaterial;
        if (bVar3) {
          func_0x00bbf674();
        }
        pSVar8 = (Sprite *)
                 (**(code **)(*piVar16 + 0x15c))(piVar16,0,*(undefined4 *)(*piVar16 + 0x160));
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
LAB_00422a18:
          pSVar8 = (Sprite *)0x0;
        }
        else {
          pvVar18 = pSVar8->klass;
          if (((uint)*(byte *)((int)pvVar18 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar18 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                      -4) != _DAT_00e65b2c)) {
            func_0x00bec858(&fStack_3c,*(undefined4 *)((int)pvVar18 + 0x18));
            uVar10 = func_0x00bc0478(fStack_3c);
            func_0x00bbf534(uVar10,0);
            func_0x00bf260c(&fStack_3c);
            func_0x00bbf674();
          }
          pvVar18 = pSVar8->klass;
          if (((uint)*(byte *)((int)pvVar18 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar18 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                      -4) != _DAT_00e65b2c)) {
            func_0x00bec858(&pvStack_38,*(undefined4 *)((int)pvVar18 + 0x18));
            uVar10 = func_0x00bc0478(pvStack_38);
            func_0x00bbf534(uVar10,0);
            func_0x00bf260c(&pvStack_38);
            goto LAB_00422a18;
          }
        }
        uVar19 = Sprite::get_MaterialID(pSVar8,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pUVar27 = *(UnitMaterial **)((int)pvVar17 + uVar19 * 4 + 0x10);
        if (pUVar27 == (UnitMaterial *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = UnitMaterial::GetMaterial(pUVar27,(void *)0x0);
      }
      else {
        if (bVar3) {
          func_0x00bbf674();
        }
        pSVar8 = (Sprite *)
                 (**(code **)(*piVar16 + 0x15c))(piVar16,0,*(undefined4 *)(*piVar16 + 0x160));
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
LAB_00422a78:
          pSVar8 = (Sprite *)0x0;
        }
        else {
          pvVar17 = pSVar8->klass;
          if (((uint)*(byte *)((int)pvVar17 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar17 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                      -4) != _DAT_00e65b2c)) {
            func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar17 + 0x18));
            uVar10 = func_0x00bc0478(uStack_34);
            func_0x00bbf534(uVar10,0);
            func_0x00bf260c(&uStack_34);
            func_0x00bbf674();
          }
          pvVar17 = pSVar8->klass;
          if (((uint)*(byte *)((int)pvVar17 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar17 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                      -4) != _DAT_00e65b2c)) {
            func_0x00bec858(&pvStack_30,*(undefined4 *)((int)pvVar17 + 0x18));
            uVar10 = func_0x00bc0478(pvStack_30);
            func_0x00bbf534(uVar10,0);
            func_0x00bf260c(&pvStack_30);
            goto LAB_00422a78;
          }
        }
        pUVar14 = Sprite::get_Material(pSVar8,(void *)0x0);
      }
      if (bVar3) {
        func_0x00bbf674();
      }
      iVar6 = (**(code **)(*piVar16 + 0x16c))(piVar16,*(undefined4 *)(*piVar16 + 0x170));
      if (piVar15 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar10 = _DAT_00e635fc;
      func_0x00b89484(_DAT_00e635fc);
      iVar25 = func_0x00bd28a4(uVar10,iVar6 * 6);
      if ((iVar25 != 0) &&
         (iVar25 = func_0x00bcd4d4(iVar25,*(undefined4 *)(*piVar15 + 0x18)), iVar25 == 0)) {
        uVar10 = func_0x00bc061c();
        func_0x00bbf534(uVar10,0);
      }
      uVar10 = _DAT_00e635fc;
      func_0x00b89484(_DAT_00e635fc);
      iVar6 = func_0x00bd28a4(uVar10,iVar6 * 6);
      if ((uint)piVar15[3] <= uVar4) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      uVar19 = 0;
      iVar25 = 0;
      puVar32 = (undefined4 *)((int)pvVar13 + uStack_cc * 8 + 0x28);
      puStack_d0 = (undefined4 *)((int)value_00 + uStack_cc * 0x10 + 0x40);
      puStack_d4 = (undefined4 *)((int)pvVar9 + uStack_cc * 0xc + 0x34);
      piVar20 = piVar15 + uVar4 + 4;
      *piVar20 = iVar6;
      while( true ) {
        if (bVar3) {
          func_0x00bbf674();
        }
        iVar6 = (**(code **)(*piVar16 + 0x16c))(piVar16,*(undefined4 *)(*piVar16 + 0x170));
        if (iVar6 <= iVar25) break;
        pSVar8 = (Sprite *)
                 (**(code **)(*piVar16 + 0x15c))(piVar16,iVar25,*(undefined4 *)(*piVar16 + 0x160));
        auVar34._4_12_ = extraout_var;
        auVar34._0_4_ = extraout_s0;
        if (pSVar8 == (Sprite *)0x0) {
LAB_00422ce8:
          pSVar8 = (Sprite *)0x0;
        }
        else {
          pvVar17 = pSVar8->klass;
          if (((uint)*(byte *)((int)pvVar17 + 0xac) < (uint)*(byte *)(_DAT_00e65b2c + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar17 + 0x58) + (uint)*(byte *)(_DAT_00e65b2c + 0xac) * 4 +
                      -4) != _DAT_00e65b2c)) {
            func_0x00bec858(auStack_2c,*(undefined4 *)((int)pvVar17 + 0x18));
            uVar10 = func_0x00bc0478(auStack_2c[0]);
            func_0x00bbf534(uVar10,0);
            auVar34._0_4_ = func_0x00bf260c(auStack_2c);
            auVar34._4_12_ = extraout_var_00;
            goto LAB_00422ce8;
          }
        }
        if (pvVar9 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_01;
        }
        if (pSVar8 == (Sprite *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_02;
        }
        pvVar17 = Sprite::get_Vertices(pSVar8,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_03;
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uStack_cc) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_04;
        }
        if (*(int *)((int)pvVar17 + 0xc) == 0) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_05;
        }
        uVar10 = *(undefined4 *)((int)pvVar17 + 0x14);
        uVar28 = *(undefined4 *)((int)pvVar17 + 0x18);
        puStack_d4[-9] = *(undefined4 *)((int)pvVar17 + 0x10);
        puStack_d4[-8] = uVar10;
        puStack_d4[-7] = uVar28;
        if (pvVar9 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_06;
        }
        if (pSVar8 == (Sprite *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_07;
        }
        pvVar17 = Sprite::get_Vertices(pSVar8,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_08;
        }
        uVar22 = uStack_cc + 1;
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar22) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_09;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 2) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_10;
        }
        uVar10 = *(undefined4 *)((int)pvVar17 + 0x20);
        uVar28 = *(undefined4 *)((int)pvVar17 + 0x24);
        puStack_d4[-6] = *(undefined4 *)((int)pvVar17 + 0x1c);
        puStack_d4[-5] = uVar10;
        puStack_d4[-4] = uVar28;
        if (pvVar9 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_11;
        }
        if (pSVar8 == (Sprite *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_12;
        }
        pvVar17 = Sprite::get_Vertices(pSVar8,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_13;
        }
        uVar31 = uStack_cc + 2;
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar31) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_14;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 3) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_15;
        }
        uVar10 = *(undefined4 *)((int)pvVar17 + 0x2c);
        uVar28 = *(undefined4 *)((int)pvVar17 + 0x30);
        puStack_d4[-3] = *(undefined4 *)((int)pvVar17 + 0x28);
        puStack_d4[-2] = uVar10;
        puStack_d4[-1] = uVar28;
        if (pvVar9 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_16;
        }
        if (pSVar8 == (Sprite *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_17;
        }
        pvVar17 = Sprite::get_Vertices(pSVar8,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_18;
        }
        uVar30 = uStack_cc + 3;
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar30) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_19;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 4) {
          uVar10 = func_0x00bc04b4();
          auVar34._0_4_ = func_0x00bbf534(uVar10,0);
          auVar34._4_12_ = extraout_var_20;
        }
        uVar10 = *(undefined4 *)((int)pvVar17 + 0x38);
        uVar28 = *(undefined4 *)((int)pvVar17 + 0x3c);
        *puStack_d4 = *(undefined4 *)((int)pvVar17 + 0x34);
        puStack_d4[1] = uVar10;
        puStack_d4[2] = uVar28;
        if (pvVar13 == (void *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_21;
        }
        if (pSVar8 == (Sprite *)0x0) {
          auVar34._0_4_ = func_0x00bbf674();
          auVar34._4_12_ = extraout_var_22;
        }
        pvVar17 = Sprite::get_UV(pSVar8,(void *)0x0);
        UVar33 = auVar34._0_12_;
        if (pvVar17 == (void *)0x0) {
          auVar35._0_4_ = func_0x00bbf674();
          auVar35._4_12_ = extraout_var_23;
          UVar33 = auVar35._0_12_;
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar36._0_4_ = func_0x00ba83b8();
          auVar36._4_12_ = extraout_var_24;
          UVar33 = auVar36._0_12_;
        }
        if (*(int *)((int)pvVar17 + 0xc) == 0) {
          uVar10 = func_0x00bc04b4();
          auVar37._0_4_ = func_0x00bbf534(uVar10,0);
          auVar37._4_12_ = extraout_var_25;
          UVar33 = auVar37._0_12_;
        }
        auVar38._0_8_ = UnityEngine.Vector2::op_Implicit(&fStack_70,UVar33,(void *)0x0);
        auVar38._8_8_ = extraout_d1;
        if (*(uint *)((int)pvVar13 + 0xc) <= uStack_cc) {
          uVar10 = func_0x00bc04b4();
          auVar38._0_4_ = func_0x00bbf534(uVar10,0);
          auVar38._4_12_ = extraout_var_26;
        }
        puVar32[-6] = fStack_70;
        puVar32[-5] = fStack_6c;
        if (pSVar8 == (Sprite *)0x0) {
          auVar38._0_4_ = func_0x00bbf674();
          auVar38._4_12_ = extraout_var_27;
        }
        pvVar17 = Sprite::get_UV(pSVar8,(void *)0x0);
        UVar33 = auVar38._0_12_;
        if (pvVar17 == (void *)0x0) {
          auVar39._0_4_ = func_0x00bbf674();
          auVar39._4_12_ = extraout_var_28;
          UVar33 = auVar39._0_12_;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 2) {
          uVar10 = func_0x00bc04b4();
          auVar40._0_4_ = func_0x00bbf534(uVar10,0);
          auVar40._4_12_ = extraout_var_29;
          UVar33 = auVar40._0_12_;
        }
        auVar41._0_8_ = UnityEngine.Vector2::op_Implicit(&pUStack_78,UVar33,(void *)0x0);
        auVar41._8_8_ = extraout_d1_00;
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar22) {
          uVar10 = func_0x00bc04b4();
          auVar41._0_4_ = func_0x00bbf534(uVar10,0);
          auVar41._4_12_ = extraout_var_30;
        }
        puVar32[-4] = pUStack_78;
        puVar32[-3] = fStack_74;
        if (pSVar8 == (Sprite *)0x0) {
          auVar41._0_4_ = func_0x00bbf674();
          auVar41._4_12_ = extraout_var_31;
        }
        pvVar17 = Sprite::get_UV(pSVar8,(void *)0x0);
        UVar33 = auVar41._0_12_;
        if (pvVar17 == (void *)0x0) {
          auVar42._0_4_ = func_0x00bbf674();
          auVar42._4_12_ = extraout_var_32;
          UVar33 = auVar42._0_12_;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 3) {
          uVar10 = func_0x00bc04b4();
          auVar43._0_4_ = func_0x00bbf534(uVar10,0);
          auVar43._4_12_ = extraout_var_33;
          UVar33 = auVar43._0_12_;
        }
        auVar44._0_8_ = UnityEngine.Vector2::op_Implicit(&fStack_80,UVar33,(void *)0x0);
        auVar44._8_8_ = extraout_d1_01;
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar31) {
          uVar10 = func_0x00bc04b4();
          auVar44._0_4_ = func_0x00bbf534(uVar10,0);
          auVar44._4_12_ = extraout_var_34;
        }
        puVar32[-1] = iStack_7c;
        puVar32[-2] = fStack_80;
        if (pSVar8 == (Sprite *)0x0) {
          auVar44._0_4_ = func_0x00bbf674();
          auVar44._4_12_ = extraout_var_35;
        }
        pvVar17 = Sprite::get_UV(pSVar8,(void *)0x0);
        UVar33 = auVar44._0_12_;
        if (pvVar17 == (void *)0x0) {
          auVar45._0_4_ = func_0x00bbf674();
          auVar45._4_12_ = extraout_var_36;
          UVar33 = auVar45._0_12_;
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 4) {
          uVar10 = func_0x00bc04b4();
          auVar46._0_4_ = func_0x00bbf534(uVar10,0);
          auVar46._4_12_ = extraout_var_37;
          UVar33 = auVar46._0_12_;
        }
        UnityEngine.Vector2::op_Implicit(&pUStack_88,UVar33,(void *)0x0);
        if (*(uint *)((int)pvVar13 + 0xc) <= uVar30) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *puVar32 = pUStack_88;
        puVar32[1] = fStack_84;
        if (value_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
        }
        Sprite::get_Color((Sprite *)(auStack_a8 + 0x10),pSVar8);
        if (*(uint *)((int)value_00 + 0xc) <= uStack_cc) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        puStack_d0[-0xc] = auStack_a8._16_4_;
        puStack_d0[-0xb] = fStack_94;
        puStack_d0[-10] = fStack_90;
        puStack_d0[-9] = fStack_8c;
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
        }
        Sprite::get_Color((Sprite *)auStack_a8,pSVar8);
        if (*(uint *)((int)value_00 + 0xc) <= uVar22) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        puStack_d0[-8] = auStack_a8._0_4_;
        puStack_d0[-7] = auStack_a8._4_4_;
        puStack_d0[-6] = auStack_a8._8_4_;
        puStack_d0[-5] = auStack_a8._12_4_;
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
        }
        Sprite::get_Color((Sprite *)(auStack_c8 + 0x10),pSVar8);
        if (*(uint *)((int)value_00 + 0xc) <= uVar31) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        puStack_d0[-4] = auStack_c8._16_4_;
        puStack_d0[-3] = fStack_b4;
        puStack_d0[-2] = fStack_b0;
        puStack_d0[-1] = fStack_ac;
        if (pSVar8 == (Sprite *)0x0) {
          func_0x00bbf674();
        }
        Sprite::get_Color((Sprite *)auStack_c8,pSVar8);
        if (*(uint *)((int)value_00 + 0xc) <= uVar30) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *puStack_d0 = auStack_c8._0_4_;
        puStack_d0[1] = auStack_c8._4_4_;
        puStack_d0[2] = auStack_c8._8_4_;
        puStack_d0[3] = auStack_c8._12_4_;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b2c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar17 + 0xc) == 0) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x10);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *(uint *)(iVar6 + uVar19 * 4 + 0x10) = uStack_cc + iVar7;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 2) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x14);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19 + 1) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *(uint *)(iVar6 + uVar19 * 4 + 0x14) = uStack_cc + iVar7;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 3) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x18);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19 + 2) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *(uint *)(iVar6 + uVar19 * 4 + 0x18) = uStack_cc + iVar7;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x1c);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19 + 3) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *(uint *)(iVar6 + uVar19 * 4 + 0x1c) = uStack_cc + iVar7;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 5) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x20);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19 + 4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        *(uint *)(iVar6 + uVar19 * 4 + 0x20) = uStack_cc + iVar7;
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar6 = *piVar20;
        pvVar17 = Sprite::get_Triangles((void *)0x0,(void *)0x0);
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar17 + 0xc) < 6) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar7 = *(int *)((int)pvVar17 + 0x24);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar19 + 5) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        iVar1 = uVar19 * 4;
        puVar32 = puVar32 + 8;
        uVar19 = uVar19 + 6;
        *(uint *)(iVar6 + iVar1 + 0x24) = uStack_cc + iVar7;
        iVar25 = iVar25 + 1;
        puStack_d4 = puStack_d4 + 0xc;
        puStack_d0 = puStack_d0 + 0x10;
        uStack_cc = uStack_cc + 4;
      }
      if (m == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pUVar14 != (UnityEngine_Material *)0x0) &&
         (iVar6 = func_0x00bcd4d4(pUVar14,*(undefined4 *)(*m + 0x18)), iVar6 == 0)) {
        uVar10 = func_0x00bc061c();
        func_0x00bbf534(uVar10,0);
      }
      if ((uint)m[3] <= uVar4) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      m[uVar4 + 4] = (int)pUVar14;
      uVar4 = uVar4 + 1;
    }
    if (__this->m_SubMeshCount != value) {
      __this->m_SubMeshCount = value;
      obj = (UnityEngine_Object *)__this->m_MeshRenderer;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::DestroyImmediate((void *)0x0,obj,(void *)0x0);
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      handle.value = _DAT_00e6336c;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = (UnityEngine_MeshRenderer *)
                UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
      if (pUVar21 == (UnityEngine_MeshRenderer *)0x0) {
        pUVar29 = (UnityEngine_MeshRenderer *)0x0;
      }
      else {
        pUVar29 = (UnityEngine_MeshRenderer *)0x0;
        if ((uint)*(byte *)(_DAT_00e65b44 + 0xac) <=
            (uint)*(byte *)((int)((UnityEngine_Component *)pUVar21)->klass + 0xac)) {
          if (*(int *)(*(int *)((int)((UnityEngine_Component *)pUVar21)->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e65b44 + 0xac) * 4 + -4) != _DAT_00e65b44) {
            pUVar21 = (UnityEngine_MeshRenderer *)0x0;
          }
          pUVar29 = pUVar21;
        }
      }
      __this->m_MeshRenderer = pUVar29;
    }
    pUVar23 = __this->m_MeshFilter;
    if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
    if (pUVar5 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_subMeshCount(pUVar5,value,(void *)0x0);
    pUVar23 = __this->m_MeshFilter;
    if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
    if (pUVar5 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_vertices(pUVar5,pvVar9,(void *)0x0);
    pUVar23 = __this->m_MeshFilter;
    if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
    if (pUVar5 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::set_uv(pUVar5,pvVar13,(void *)0x0);
    pUVar23 = __this->m_MeshFilter;
    if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
    if (pUVar5 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = 0;
    UnityEngine.Mesh::set_colors(pUVar5,value_00,(void *)0x0);
    if (0 < (int)value) {
      do {
        pUVar23 = __this->m_MeshFilter;
        if (pUVar23 == (UnityEngine_MeshFilter *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0);
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((uint)piVar15[3] <= uVar4) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pvVar9 = (void *)piVar15[uVar4 + 4];
        if (pUVar5 == (UnityEngine_Mesh *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Mesh::SetTriangles(pUVar5,pvVar9,uVar4,(void *)0x0);
        uVar4 = uVar4 + 1;
      } while (value != uVar4);
    }
    __this_01 = (UnityEngine_Renderer *)__this->m_MeshRenderer;
    if (__this_01 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_materials(__this_01,m,(void *)0x0);
  }
  return;
}
