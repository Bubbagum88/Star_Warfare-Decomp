// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__LateUpdate (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::LateUpdate(UIManager *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  undefined *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_Mesh *pUVar6;
  void *pvVar7;
  Res2DManager *pRVar8;
  undefined4 *puVar9;
  int *piVar10;
  Sprite *__this_01;
  void *pvVar11;
  UnityEngine_GameObject *__this_02;
  System_Type *componentType;
  UnityEngine_Component *pUVar12;
  UnityEngine_Renderer *__this_03;
  UnityEngine_Object *pUVar13;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined1 *puVar14;
  undefined1 *extraout_r1_03;
  undefined1 *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  undefined1 *extraout_r1_07;
  undefined1 *extraout_r1_08;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar15;
  UnityEngine_Color *pUVar16;
  UnityEngine_Component *pUVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  undefined *unaff_r10;
  int *piVar22;
  uint uVar23;
  System_Collections_ArrayList *__this_04;
  undefined1 *puVar24;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float fVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int ***pppiStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  UnityEngine_Component *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  void *pvStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  void *pvStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined8 *puStack_94;
  void *pvStack_90;
  undefined8 *puStack_8c;
  UnityEngine_Object *pUStack_88;
  System_Collections_ArrayList *pSStack_84;
  int *piStack_80;
  int iStack_7c;
  void *pvStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  UIManager *pUStack_54;
  undefined *puStack_50;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ce70 == '\0') {
    uVar4 = func_0x00e8e7f8(0x173);
    method = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    cRam0141ce70 = '\x01';
  }
  if ((__this->m_UIMesh != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(__this->m_UIMesh,method), puVar1 = PTR_DAT_0127d398,
     __this->m_Controls != (System_Collections_ArrayList *)0x0)) {
    iVar18 = 0;
    do {
      func_0x00e97d5c(&iStack_24,0x17);
      uVar26 = (*(code *)*puStack_20)(iStack_24);
      unaff_r10 = puVar1;
      if ((int)uVar26 <= iVar18) {
        if (__this->m_UIMesh != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(__this->m_UIMesh,(void *)((ulonglong)uVar26 >> 0x20));
          return;
        }
        break;
      }
      if (__this->m_Controls == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&iStack_24,0x15);
      uVar4 = (*(code *)*puStack_20)(iStack_24,iVar18);
      iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
      if (iVar5 == 0) break;
      func_0x00e97d5c(&iStack_24,6,iVar5);
      (*(code *)*puStack_20)(iStack_24);
      if (*(char *)(iVar5 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_24,5,iVar5);
        (*(code *)*puStack_20)(iStack_24);
      }
      iVar18 = iVar18 + 1;
    } while (__this->m_Controls != (System_Collections_ArrayList *)0x0);
  }
  iVar18 = func_0x00e899f0();
  uStack_28 = 0x101449;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar18 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_34,0x1f);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_38 = 0x10146b;
  piVar15 = (int *)0x141ce84;
  pUStack_c8 = __this_00;
  pUStack_54 = __this;
  puStack_50 = unaff_r10;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ce84 == '\0') {
    uVar4 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar4;
    uVar4 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar4;
    cRam0141ce84 = '\x01';
  }
  piVar10 = piVar15;
  if (((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
      pUVar6 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar6,(void *)0x0),
     __this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0)) {
    func_0x00e97d5c(&iStack_5c,0x17);
    iVar18 = (*(code *)*puStack_58)(iStack_5c);
    if (iVar18 < 1) {
      return;
    }
    if (__this_00[2].klass != (void *)0x0) {
      func_0x00e97d5c(&iStack_5c,0x1f);
      (*(code *)*puStack_58)(iStack_5c);
      if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0) {
        piStack_80 = (int *)0x0;
        __this_04 = (System_Collections_ArrayList *)0x0;
        iVar18 = 0;
        piStack_a0 = (int *)PTR_DAT_0127d838;
        puStack_c4 = (undefined4 *)PTR_DAT_0127c98c;
        piVar21 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_5c,0x17);
          iVar5 = (*(code *)*puStack_58)(iStack_5c);
          piVar10 = piVar15;
          if (iVar5 <= iVar18) {
            if (__this_00[2].klass != (void *)0x0) {
              func_0x00e97d5c(&iStack_5c,0x17);
              pvVar7 = (void *)(*(code *)*puStack_58)(iStack_5c);
              uVar4 = *(undefined4 *)PTR_DAT_0127c898;
              pvStack_e0 = pvVar7;
              func_0x00e87108(uVar4);
              iVar18 = (int)piStack_80 << 2;
              pvStack_b8 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar4);
              pvStack_90 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar4);
              pvStack_a4 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar4);
              piVar15 = (int *)func_0x00e860a0(uVar4,pvVar7);
              uVar4 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_b4 = piVar15;
              func_0x00e87108(uVar4);
              piVar10 = (int *)func_0x00e860a0(uVar4,pvVar7);
              piStack_d8 = piVar10;
              if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
              uVar19 = 0;
              iStack_cc = (int)pvStack_b8 + 0x1c;
              iStack_d0 = (int)pvStack_90 + 0x18;
              iStack_d4 = (int)pvStack_a4 + 0x40;
              piStack_dc = piVar10 + 4;
              piStack_80 = piVar15 + 4;
              puStack_bc = (undefined4 *)PTR_DAT_0127c75c;
              pUStack_88 = (UnityEngine_Object *)0x0;
              piVar22 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr == (void *)0x0) break;
          func_0x00e97d5c(&iStack_5c,0x15);
          uVar4 = (*(code *)*puStack_58)(iStack_5c,iVar18);
          piVar15 = (int *)func_0x000ee34c(uVar4,*piVar21);
          piVar10 = piVar15;
          if (piVar15 == (int *)0x0) break;
          if ((char)piVar15[0xe] == '\0') {
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)piVar15[0xc],
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar3) goto LAB_00101660;
          }
          else if (piVar15[0xd] != -1) {
LAB_00101660:
            piStack_80 = (int *)((int)piStack_80 + 1);
            if (__this_04 == (System_Collections_ArrayList *)0x0) {
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              if (__this_00[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_5c,0x15,__this_04);
              uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
              iVar5 = func_0x000ee34c(uVar4,*piVar21);
              if (iVar5 == 0) break;
              uVar26 = func_0x000ee34c(uVar4,*piVar21);
              pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
              pSStack_84 = __this_04;
              if (pvVar7 == (void *)0x0) {
                func_0x00e97d5c(&iStack_5c,0x15,__this_04);
                uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                if (iVar5 == 0) break;
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                puVar9 = (undefined4 *)(iVar5 + 0x30);
                piVar22 = &iStack_5c;
              }
              else {
                pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
                if (pRVar8 == (Res2DManager *)0x0) break;
                piVar22 = pRVar8->vMaterial;
                func_0x00e97d5c(&iStack_5c,0x15,pSStack_84);
                uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                if ((iVar5 == 0) || (iVar5 = func_0x000ee34c(uVar4,*piVar21), piVar22 == (int *)0x0)
                   ) break;
                uVar19 = *(uint *)(iVar5 + 0x34);
                if ((uint)piVar22[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar22[uVar19 + 4] == 0) break;
                puVar9 = (undefined4 *)(piVar22[uVar19 + 4] + 0xc);
              }
              pUVar13 = (UnityEngine_Object *)*puVar9;
              if ((void *)(uint)*(byte *)(piVar15 + 0xe) == (void *)0x0) {
                piVar22 = piVar15 + 0xc;
              }
              else {
                pUStack_88 = pUVar13;
                pRVar8 = Res2DManager::GetInstance((void *)(uint)*(byte *)(piVar15 + 0xe),pUVar13);
                piVar20 = &iStack_5c;
                if (pRVar8 != (Res2DManager *)0x0) {
                  piVar20 = pRVar8->vMaterial;
                  piVar22 = piVar21;
                }
                piVar21 = piVar22;
                if (pRVar8 == (Res2DManager *)0x0 || piVar20 == (int *)0x0) break;
                uVar19 = piVar15[0xd];
                if ((uint)piVar20[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar20[uVar19 + 4] == 0) break;
                piVar22 = (int *)(piVar20[uVar19 + 4] + 0xc);
                pUVar13 = pUStack_88;
              }
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar13,(UnityEngine_Object *)*piVar22,(void *)0x0);
              __this_04 = pSStack_84;
              if (!bVar3) {
                func_0x00e97d5c(&iStack_5c,0x1e,pSStack_84);
                (*(code *)*puStack_58)(iStack_5c,piVar15);
                __this_00 = pUStack_c8;
                goto LAB_00101844;
              }
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              __this_00 = pUStack_c8;
              if (pUStack_c8[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_5c,0x1e,__this_04);
            (*(code *)*puStack_58)(iStack_5c,piVar15);
          }
LAB_00101844:
          iVar18 = iVar18 + 1;
        } while (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_5c,0x17);
  iVar18 = (*(code *)*puStack_58)(iStack_5c);
  pvVar7 = pvStack_e0;
  piVar15 = piVar22;
  if (iVar18 <= (int)uVar19) {
    if (__this_00[2].monitor != pvStack_e0) {
      __this_00[2].monitor = pvStack_e0;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,
                 (UnityEngine_Object *)__this_00[1].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      __this_02 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) goto LAB_001021f6;
      pUVar12 = UnityEngine.GameObject::AddComponent(__this_02,componentType,(void *)0x0);
      pUVar17 = (UnityEngine_Component *)0x0;
      if ((pUVar12 != (UnityEngine_Component *)0x0) &&
         (pUVar12->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar17 = pUVar12;
      }
      __this_00[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar17;
    }
    if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       pUVar6 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar6,(int)pvVar7,(void *)0x0);
      if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
         pUVar6 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar6,pvStack_b8,(void *)0x0);
        if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
           pUVar6 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar6,pvStack_90,(void *)0x0);
          if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
             pUVar6 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar6,pvStack_a4,(void *)0x0);
            if ((int)pvVar7 < 1) goto LAB_001021e0;
            piVar15 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_5c,0x15);
  uVar4 = (*(code *)*puStack_58)(iStack_5c,uVar19);
  iVar18 = func_0x000ee34c(uVar4,*puStack_c4);
  if (iVar18 == 0) goto LAB_001021f6;
  iStack_ac = iVar18;
  func_0x00e97d5c(&iStack_5c,0x15);
  piVar15 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
  iVar18 = func_0x000ee34c(piVar15,*piVar21);
  if (iVar18 == 0) goto LAB_001021f6;
  uVar26 = func_0x000ee34c(piVar15,*piVar21);
  pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
  if (pvVar7 == (void *)0x0) {
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar10 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    if (iVar18 == 0) goto LAB_001021fa;
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    puStack_c0 = (undefined4 *)(iVar18 + 0x30);
  }
  else {
    pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
    piVar10 = piVar15;
    if (pRVar8 == (Res2DManager *)0x0) goto LAB_001021fa;
    pvVar7 = pRVar8->vMaterial;
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar10 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    if ((iVar18 == 0) || (iVar18 = func_0x000ee34c(piVar10,*piVar21), pvVar7 == (void *)0x0))
    goto LAB_001021fa;
    piVar10 = *(int **)(iVar18 + 0x34);
    if (*(int **)((int)pvVar7 + 0xc) <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = *(int *)((int)pvVar7 + (int)piVar10 * 4 + 0x10);
    if (iVar18 == 0) goto LAB_001021fa;
    puStack_c0 = (undefined4 *)(iVar18 + 0xc);
  }
  piVar15 = piStack_b4;
  puStack_c0 = (undefined4 *)*puStack_c0;
  func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
  iVar18 = (*(code *)*puStack_58)(iStack_5c);
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar15[3] <= uVar19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *puStack_bc;
  func_0x00e87108(uVar4);
  puVar9 = (undefined4 *)func_0x00e860a0(uVar4,iVar18 * 6);
  if ((puVar9 != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar9), iVar5 == 0))
  goto LAB_001021fe;
  uVar4 = *puStack_bc;
  func_0x00e87108(uVar4);
  iVar18 = func_0x00e860a0(uVar4,iVar18 * 6);
  uVar23 = 0;
  piVar22 = (int *)0x0;
  piStack_80[uVar19] = iVar18;
  pSStack_84 = (System_Collections_ArrayList *)(iStack_d0 + (int)pUStack_88 * 8);
  puStack_8c = (undefined8 *)(iStack_d4 + (int)pUStack_88 * 0x10);
  puStack_94 = (undefined8 *)(iStack_cc + (int)pUStack_88 * 0xc);
  puVar24 = (undefined1 *)((int)&pUStack_88->klass + 1);
  uStack_b0 = uVar19;
  while( true ) {
    iVar18 = iStack_ac;
    func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
    iVar5 = (*(code *)*puStack_58)(iStack_5c);
    piVar21 = piStack_a0;
    __this_00 = pUStack_c8;
    piVar10 = piStack_d8;
    pUStack_88 = (UnityEngine_Object *)(puVar24 + -1);
    if (iVar5 <= (int)piVar22) break;
    piStack_a8 = piVar22;
    func_0x00e97d5c(&iStack_5c,0x15,iVar18);
    uVar4 = (*(code *)*puStack_58)(iStack_5c,piVar22);
    __this_01 = (Sprite *)func_0x000ee34c(uVar4,*piStack_a0);
    pvVar7 = pvStack_b8;
    piVar15 = piVar22;
    if (pvStack_b8 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_88;
    if (*(UnityEngine_Object **)((int)pvStack_b8 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1;
    }
    puVar2 = puStack_94;
    if (__this_01 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar11 = Sprite::get_Vertices(__this_01,pUVar13);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    method_00 = extraout_r1_00;
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_01;
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x10);
    *(undefined4 *)((int)puVar2 + -4) = *(undefined4 *)((int)pvVar11 + 0x18);
    *(undefined8 *)((int)puVar2 + -0xc) = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_02;
    }
    pvVar11 = Sprite::get_Vertices(__this_01,method_00);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x1c);
    puVar14 = puVar24 + 1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)pvVar11 + 0x24);
    *puVar2 = uVar26;
    puStack_98 = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_03;
    }
    pvVar11 = Sprite::get_Vertices(__this_01,puVar14);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar11 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x28);
    puVar14 = puVar24 + 2;
    *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)pvVar11 + 0x30);
    *(undefined8 *)((int)puVar2 + 0xc) = uVar26;
    puStack_9c = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_04;
    }
    piVar15 = Sprite::get_Vertices(__this_01,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)(piVar15 + 0xd);
    *(int *)(puVar2 + 4) = piVar15[0xf];
    puVar2[3] = uVar26;
    if (pvStack_90 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_88;
    if (*(UnityEngine_Object **)((int)pvStack_90 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1_05;
    }
    pvVar7 = Sprite::get_UV(__this_01,pUVar13);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0;
    fVar25 = extraout_s2;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1,uVar4);
      fVar25 = extraout_s2_00;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x18);
    uStack_e4 = 0;
    v.z = fVar25;
    v.x = (float)(int)uVar26;
    v.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_64,v,(void *)0x0);
    pSStack_84[-1]._items = pvStack_64;
    pSStack_84[-1]._version = (int)pvStack_60;
    pvVar7 = pvStack_60;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar7 = extraout_r1_06;
    }
    pvVar7 = Sprite::get_UV(__this_01,pvVar7);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_00;
    fVar25 = extraout_s2_01;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_00,uVar4);
      fVar25 = extraout_s2_02;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x24);
    uStack_e4 = 0;
    v_00.z = fVar25;
    v_00.x = (float)(int)uVar26;
    v_00.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_6c,v_00,(void *)0x0);
    pSStack_84->klass = pvStack_6c;
    pSStack_84->monitor = pvStack_68;
    puVar14 = puStack_98;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_07;
    }
    pvVar7 = Sprite::get_UV(__this_01,puVar14);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_01;
    fVar25 = extraout_s2_03;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar4);
      fVar25 = extraout_s2_04;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x30);
    uStack_e4 = 0;
    v_01.z = fVar25;
    v_01.x = (float)(int)uVar26;
    v_01.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_74,v_01,(void *)0x0);
    pSStack_84->_size = iStack_74;
    pSStack_84->_items = pvStack_70;
    puVar14 = puStack_9c;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_08;
    }
    piVar15 = Sprite::get_UV(__this_01,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_02;
    fVar25 = extraout_s2_05;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_02,uVar4);
      fVar25 = extraout_s2_06;
    }
    iStack_e8 = piVar15[0xf];
    uStack_e4 = 0;
    v_02.z = fVar25;
    v_02.x = (float)(int)uVar26;
    v_02.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_7c,v_02,(void *)0x0);
    pvVar7 = pvStack_a4;
    pSStack_84->_version = iStack_7c;
    pSStack_84[1].klass = pvStack_78;
    if (pvStack_a4 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_a4 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = puStack_8c;
    uVar19 = uStack_b0;
    pUVar16 = &__this_01->m_Color;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puStack_8c[-6] = *(undefined8 *)pUVar16;
    puStack_8c[-5] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar2[-4] = *(undefined8 *)pUVar16;
    puVar2[-3] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar2[-2] = *(undefined8 *)pUVar16;
    puVar2[-1] = uVar26;
    pvStack_a4 = pvVar7;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = piStack_a0;
    piVar15 = piStack_b4;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    *puVar2 = *(undefined8 *)pUVar16;
    puVar2[1] = uVar26;
    if ((uint)piStack_b4[3] <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = *piVar10;
    uVar27 = (ulonglong)CONCAT14(*(byte *)(iVar18 + 0xad),iVar18);
    puStack_8c = puVar2;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (uVar27 = CONCAT44(*(int *)(iVar18 + 0x60),iVar18), *(int *)(iVar18 + 0x60) == 0)) {
      uVar27 = func_0x00e97f1c();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar27,(void *)(uVar27 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x10);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x10) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x14);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x14) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x18);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x18) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x1c);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x1c) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x20);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x20) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = uVar23 * 4;
    uVar23 = uVar23 + 6;
    *(undefined1 **)(iVar18 + iVar5 + 0x24) = puVar24 + *(int *)((int)pvVar7 + 0x24) + -1;
    piVar22 = (int *)((int)piStack_a8 + 1);
    puStack_94 = puStack_94 + 6;
    pSStack_84 = (System_Collections_ArrayList *)&pSStack_84[1]._items;
    puStack_8c = puStack_8c + 8;
    puVar24 = puVar24 + 4;
  }
  if (piStack_d8 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_d8[3] <= uStack_b0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar9 = puStack_c0;
  if ((puStack_c0 != (undefined4 *)0x0) &&
     (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puStack_c0), iVar18 == 0))
  goto LAB_001021fe;
  piStack_dc[uStack_b0] = (int)puVar9;
  uVar19 = uStack_b0 + 1;
  piVar22 = piVar15;
  if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar22[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar6 == (UnityEngine_Mesh *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(pUVar6,(void *)piStack_80[(int)piVar15],(int)piVar15,(void *)0x0)
    ;
    piVar15 = (int *)((int)piVar15 + 1);
    if ((int)pvVar7 <= (int)piVar15) break;
LAB_001021aa:
    if ((__this_00[1].monitor == (UnityEngine_MeshFilter *)0x0) ||
       (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       piVar22 == (int *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  __this_03 = (UnityEngine_Renderer *)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
  if (__this_03 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(__this_03,piVar10,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar10 = piVar15;
LAB_001021fa:
  piVar15 = piVar10;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_00102206:
  uVar26 = func_0x00e899f0();
  uStack_ec = 0x10220b;
  iVar18 = *(int *)((int)uVar26 + 0x1c);
  uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar18);
  pppiStack_f0 = &ppiStack_3c;
  if (iVar18 == 0) {
    uVar26 = func_0x00e899f0();
  }
  piStack_f4 = piVar15;
  if (*(int *)((int)uVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_fc,0x1e);
    (*(code *)*puStack_f8)(uStack_fc,(int)((ulonglong)uVar26 >> 0x20));
    return;
  }
  uVar26 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar4 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar4;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar26 + 0x24) != 0) {
    uVar4 = func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_124)
              (uVar4,uStack_128,(int)((ulonglong)uVar26 >> 0x20),extraout_r2,extraout_r3,uStack_fc,
               puStack_124);
  }
  return;
}
