// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMesh__RemoveAll (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfd448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::RemoveAll(UIMesh *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  undefined8 *puVar1;
  bool bVar2;
  UnityEngine_Component *__this_00;
  undefined4 uVar3;
  UnityEngine_Mesh *pUVar4;
  int iVar5;
  int iVar6;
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
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  System_Collections_ArrayList *__this_04;
  undefined1 *puVar23;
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
  float fVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int *piStack_d0;
  int **ppiStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  UnityEngine_Component *pUStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  void *pvStack_94;
  int *piStack_90;
  uint uStack_8c;
  int iStack_88;
  int *piStack_84;
  void *pvStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  undefined8 *puStack_70;
  void *pvStack_6c;
  undefined8 *puStack_68;
  UnityEngine_Object *pUStack_64;
  System_Collections_ArrayList *pSStack_60;
  int *piStack_5c;
  int iStack_58;
  void *pvStack_54;
  int iStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_10,0x1f);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_14 = 0x10146b;
  piVar15 = (int *)0x141ce84;
  pUStack_a4 = __this_00;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ce84 == '\0') {
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar3;
    uVar3 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar3;
    cRam0141ce84 = '\x01';
  }
  piVar10 = piVar15;
  if (((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
      pUVar4 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar4,(void *)0x0),
     __this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0)) {
    func_0x00e97d5c(&iStack_38,0x17);
    iVar5 = (*(code *)*puStack_34)(iStack_38);
    if (iVar5 < 1) {
      return;
    }
    if (__this_00[2].klass != (void *)0x0) {
      func_0x00e97d5c(&iStack_38,0x1f);
      (*(code *)*puStack_34)(iStack_38);
      if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0) {
        piStack_5c = (int *)0x0;
        __this_04 = (System_Collections_ArrayList *)0x0;
        iVar5 = 0;
        piStack_7c = (int *)PTR_DAT_0127d838;
        puStack_a0 = (undefined4 *)PTR_DAT_0127c98c;
        piVar20 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_38,0x17);
          iVar6 = (*(code *)*puStack_34)(iStack_38);
          piVar10 = piVar15;
          if (iVar6 <= iVar5) {
            if (__this_00[2].klass != (void *)0x0) {
              func_0x00e97d5c(&iStack_38,0x17);
              pvVar7 = (void *)(*(code *)*puStack_34)(iStack_38);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              pvStack_bc = pvVar7;
              func_0x00e87108(uVar3);
              iVar5 = (int)piStack_5c << 2;
              pvStack_94 = (void *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              pvStack_6c = (void *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              pvStack_80 = (void *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar15 = (int *)func_0x00e860a0(uVar3,pvVar7);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_90 = piVar15;
              func_0x00e87108(uVar3);
              piVar10 = (int *)func_0x00e860a0(uVar3,pvVar7);
              piStack_b4 = piVar10;
              if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
              uVar18 = 0;
              iStack_a8 = (int)pvStack_94 + 0x1c;
              iStack_ac = (int)pvStack_6c + 0x18;
              iStack_b0 = (int)pvStack_80 + 0x40;
              piStack_b8 = piVar10 + 4;
              piStack_5c = piVar15 + 4;
              puStack_98 = (undefined4 *)PTR_DAT_0127c75c;
              pUStack_64 = (UnityEngine_Object *)0x0;
              piVar21 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr == (void *)0x0) break;
          func_0x00e97d5c(&iStack_38,0x15);
          uVar3 = (*(code *)*puStack_34)(iStack_38,iVar5);
          piVar15 = (int *)func_0x000ee34c(uVar3,*piVar20);
          piVar10 = piVar15;
          if (piVar15 == (int *)0x0) break;
          if ((char)piVar15[0xe] == '\0') {
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)piVar15[0xc],
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) goto LAB_00101660;
          }
          else if (piVar15[0xd] != -1) {
LAB_00101660:
            piStack_5c = (int *)((int)piStack_5c + 1);
            if (__this_04 == (System_Collections_ArrayList *)0x0) {
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_a0);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              if (__this_00[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_38,0x1e);
              (*(code *)*puStack_34)(iStack_38,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_38,0x15,__this_04);
              uVar3 = (*(code *)*puStack_34)(iStack_38,0);
              iVar6 = func_0x000ee34c(uVar3,*piVar20);
              if (iVar6 == 0) break;
              uVar26 = func_0x000ee34c(uVar3,*piVar20);
              pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
              pSStack_60 = __this_04;
              if (pvVar7 == (void *)0x0) {
                func_0x00e97d5c(&iStack_38,0x15,__this_04);
                uVar3 = (*(code *)*puStack_34)(iStack_38,0);
                iVar6 = func_0x000ee34c(uVar3,*piVar20);
                if (iVar6 == 0) break;
                iVar6 = func_0x000ee34c(uVar3,*piVar20);
                puVar9 = (undefined4 *)(iVar6 + 0x30);
                piVar21 = &iStack_38;
              }
              else {
                pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
                if (pRVar8 == (Res2DManager *)0x0) break;
                piVar21 = pRVar8->vMaterial;
                func_0x00e97d5c(&iStack_38,0x15,pSStack_60);
                uVar3 = (*(code *)*puStack_34)(iStack_38,0);
                iVar6 = func_0x000ee34c(uVar3,*piVar20);
                if ((iVar6 == 0) || (iVar6 = func_0x000ee34c(uVar3,*piVar20), piVar21 == (int *)0x0)
                   ) break;
                uVar18 = *(uint *)(iVar6 + 0x34);
                if ((uint)piVar21[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar21[uVar18 + 4] == 0) break;
                puVar9 = (undefined4 *)(piVar21[uVar18 + 4] + 0xc);
              }
              pUVar13 = (UnityEngine_Object *)*puVar9;
              if ((void *)(uint)*(byte *)(piVar15 + 0xe) == (void *)0x0) {
                piVar21 = piVar15 + 0xc;
              }
              else {
                pUStack_64 = pUVar13;
                pRVar8 = Res2DManager::GetInstance((void *)(uint)*(byte *)(piVar15 + 0xe),pUVar13);
                piVar19 = &iStack_38;
                if (pRVar8 != (Res2DManager *)0x0) {
                  piVar19 = pRVar8->vMaterial;
                  piVar21 = piVar20;
                }
                piVar20 = piVar21;
                if (pRVar8 == (Res2DManager *)0x0 || piVar19 == (int *)0x0) break;
                uVar18 = piVar15[0xd];
                if ((uint)piVar19[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar19[uVar18 + 4] == 0) break;
                piVar21 = (int *)(piVar19[uVar18 + 4] + 0xc);
                pUVar13 = pUStack_64;
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar13,(UnityEngine_Object *)*piVar21,(void *)0x0);
              __this_04 = pSStack_60;
              if (!bVar2) {
                func_0x00e97d5c(&iStack_38,0x1e,pSStack_60);
                (*(code *)*puStack_34)(iStack_38,piVar15);
                __this_00 = pUStack_a4;
                goto LAB_00101844;
              }
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_a0);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              __this_00 = pUStack_a4;
              if (pUStack_a4[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_38,0x1e);
              (*(code *)*puStack_34)(iStack_38,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_38,0x1e,__this_04);
            (*(code *)*puStack_34)(iStack_38,piVar15);
          }
LAB_00101844:
          iVar5 = iVar5 + 1;
        } while (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_38,0x17);
  iVar5 = (*(code *)*puStack_34)(iStack_38);
  pvVar7 = pvStack_bc;
  piVar15 = piVar21;
  if (iVar5 <= (int)uVar18) {
    if (__this_00[2].monitor != pvStack_bc) {
      __this_00[2].monitor = pvStack_bc;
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
       (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       pUVar4 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar4,(int)pvVar7,(void *)0x0);
      if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
         pUVar4 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar4,pvStack_94,(void *)0x0);
        if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
           pUVar4 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar4,pvStack_6c,(void *)0x0);
          if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
             pUVar4 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar4,pvStack_80,(void *)0x0);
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
  func_0x00e97d5c(&iStack_38,0x15);
  uVar3 = (*(code *)*puStack_34)(iStack_38,uVar18);
  iVar5 = func_0x000ee34c(uVar3,*puStack_a0);
  if (iVar5 == 0) goto LAB_001021f6;
  iStack_88 = iVar5;
  func_0x00e97d5c(&iStack_38,0x15);
  piVar15 = (int *)(*(code *)*puStack_34)(iStack_38,0);
  iVar5 = func_0x000ee34c(piVar15,*piVar20);
  if (iVar5 == 0) goto LAB_001021f6;
  uVar26 = func_0x000ee34c(piVar15,*piVar20);
  pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
  if (pvVar7 == (void *)0x0) {
    func_0x00e97d5c(&iStack_38,0x15,iStack_88);
    piVar10 = (int *)(*(code *)*puStack_34)(iStack_38,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar20);
    if (iVar5 == 0) goto LAB_001021fa;
    iVar5 = func_0x000ee34c(piVar10,*piVar20);
    puStack_9c = (undefined4 *)(iVar5 + 0x30);
  }
  else {
    pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
    piVar10 = piVar15;
    if (pRVar8 == (Res2DManager *)0x0) goto LAB_001021fa;
    pvVar7 = pRVar8->vMaterial;
    func_0x00e97d5c(&iStack_38,0x15,iStack_88);
    piVar10 = (int *)(*(code *)*puStack_34)(iStack_38,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar20);
    if ((iVar5 == 0) || (iVar5 = func_0x000ee34c(piVar10,*piVar20), pvVar7 == (void *)0x0))
    goto LAB_001021fa;
    piVar10 = *(int **)(iVar5 + 0x34);
    if (*(int **)((int)pvVar7 + 0xc) <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)((int)pvVar7 + (int)piVar10 * 4 + 0x10);
    if (iVar5 == 0) goto LAB_001021fa;
    puStack_9c = (undefined4 *)(iVar5 + 0xc);
  }
  piVar15 = piStack_90;
  puStack_9c = (undefined4 *)*puStack_9c;
  func_0x00e97d5c(&iStack_38,0x17,iStack_88);
  iVar5 = (*(code *)*puStack_34)(iStack_38);
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar15[3] <= uVar18) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *puStack_98;
  func_0x00e87108(uVar3);
  puVar9 = (undefined4 *)func_0x00e860a0(uVar3,iVar5 * 6);
  if ((puVar9 != (undefined4 *)0x0) &&
     (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar9), iVar6 == 0))
  goto LAB_001021fe;
  uVar3 = *puStack_98;
  func_0x00e87108(uVar3);
  iVar5 = func_0x00e860a0(uVar3,iVar5 * 6);
  uVar22 = 0;
  piVar21 = (int *)0x0;
  piStack_5c[uVar18] = iVar5;
  pSStack_60 = (System_Collections_ArrayList *)(iStack_ac + (int)pUStack_64 * 8);
  puStack_68 = (undefined8 *)(iStack_b0 + (int)pUStack_64 * 0x10);
  puStack_70 = (undefined8 *)(iStack_a8 + (int)pUStack_64 * 0xc);
  puVar23 = (undefined1 *)((int)&pUStack_64->klass + 1);
  uStack_8c = uVar18;
  while( true ) {
    iVar5 = iStack_88;
    func_0x00e97d5c(&iStack_38,0x17,iStack_88);
    iVar6 = (*(code *)*puStack_34)(iStack_38);
    piVar20 = piStack_7c;
    __this_00 = pUStack_a4;
    piVar10 = piStack_b4;
    pUStack_64 = (UnityEngine_Object *)(puVar23 + -1);
    if (iVar6 <= (int)piVar21) break;
    piStack_84 = piVar21;
    func_0x00e97d5c(&iStack_38,0x15,iVar5);
    uVar3 = (*(code *)*puStack_34)(iStack_38,piVar21);
    __this_01 = (Sprite *)func_0x000ee34c(uVar3,*piStack_7c);
    pvVar7 = pvStack_94;
    piVar15 = piVar21;
    if (pvStack_94 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_64;
    if (*(UnityEngine_Object **)((int)pvStack_94 + 0xc) <= pUStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1;
    }
    puVar1 = puStack_70;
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
    *(undefined4 *)((int)puVar1 + -4) = *(undefined4 *)((int)pvVar11 + 0x18);
    *(undefined8 *)((int)puVar1 + -0xc) = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar23) {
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
    puVar14 = puVar23 + 1;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((int)pvVar11 + 0x24);
    *puVar1 = uVar26;
    puStack_74 = puVar14;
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
    puVar14 = puVar23 + 2;
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)pvVar11 + 0x30);
    *(undefined8 *)((int)puVar1 + 0xc) = uVar26;
    puStack_78 = puVar14;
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
    *(int *)(puVar1 + 4) = piVar15[0xf];
    puVar1[3] = uVar26;
    if (pvStack_6c == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_64;
    if (*(UnityEngine_Object **)((int)pvStack_6c + 0xc) <= pUStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1_05;
    }
    pvVar7 = Sprite::get_UV(__this_01,pUVar13);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0;
    fVar24 = extraout_s2;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1,uVar3);
      fVar24 = extraout_s2_00;
    }
    iStack_c4 = *(int *)((int)pvVar7 + 0x18);
    uStack_c0 = 0;
    v.z = fVar24;
    v.x = (float)(int)uVar26;
    v.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_40,v,(void *)0x0);
    pSStack_60[-1]._items = pvStack_40;
    pSStack_60[-1]._version = (int)pvStack_3c;
    pvVar7 = pvStack_3c;
    if (*(undefined1 **)((int)pvStack_6c + 0xc) <= puVar23) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar7 = extraout_r1_06;
    }
    pvVar7 = Sprite::get_UV(__this_01,pvVar7);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_00;
    fVar24 = extraout_s2_01;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_00,uVar3);
      fVar24 = extraout_s2_02;
    }
    iStack_c4 = *(int *)((int)pvVar7 + 0x24);
    uStack_c0 = 0;
    v_00.z = fVar24;
    v_00.x = (float)(int)uVar26;
    v_00.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_48,v_00,(void *)0x0);
    pSStack_60->klass = pvStack_48;
    pSStack_60->monitor = pvStack_44;
    puVar14 = puStack_74;
    if (*(undefined1 **)((int)pvStack_6c + 0xc) <= puStack_74) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_07;
    }
    pvVar7 = Sprite::get_UV(__this_01,puVar14);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_01;
    fVar24 = extraout_s2_03;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar3);
      fVar24 = extraout_s2_04;
    }
    iStack_c4 = *(int *)((int)pvVar7 + 0x30);
    uStack_c0 = 0;
    v_01.z = fVar24;
    v_01.x = (float)(int)uVar26;
    v_01.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_50,v_01,(void *)0x0);
    pSStack_60->_size = iStack_50;
    pSStack_60->_items = pvStack_4c;
    puVar14 = puStack_78;
    if (*(undefined1 **)((int)pvStack_6c + 0xc) <= puStack_78) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_08;
    }
    piVar15 = Sprite::get_UV(__this_01,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_02;
    fVar24 = extraout_s2_05;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_02,uVar3);
      fVar24 = extraout_s2_06;
    }
    iStack_c4 = piVar15[0xf];
    uStack_c0 = 0;
    v_02.z = fVar24;
    v_02.x = (float)(int)uVar26;
    v_02.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_58,v_02,(void *)0x0);
    pvVar7 = pvStack_80;
    pSStack_60->_version = iStack_58;
    pSStack_60[1].klass = pvStack_54;
    if (pvStack_80 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_80 + 0xc) <= pUStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_68;
    uVar18 = uStack_8c;
    pUVar16 = &__this_01->m_Color;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puStack_68[-6] = *(undefined8 *)pUVar16;
    puStack_68[-5] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar1[-4] = *(undefined8 *)pUVar16;
    puVar1[-3] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_74) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar1[-2] = *(undefined8 *)pUVar16;
    puVar1[-1] = uVar26;
    pvStack_80 = pvVar7;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_78) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = piStack_7c;
    piVar15 = piStack_90;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    *puVar1 = *(undefined8 *)pUVar16;
    puVar1[1] = uVar26;
    if ((uint)piStack_90[3] <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *piVar10;
    uVar25 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
    puStack_68 = puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (uVar25 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
      uVar25 = func_0x00e97f1c();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar25,(void *)(uVar25 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = *(int *)((int)pvVar7 + 0x10);
    *(undefined1 **)(iVar5 + uVar22 * 4 + 0x10) = puVar23 + iVar6 + -1;
    uVar26 = CONCAT44(puVar23 + iVar6 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar18) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = *(int *)((int)pvVar7 + 0x14);
    *(undefined1 **)(iVar5 + uVar22 * 4 + 0x14) = puVar23 + iVar6 + -1;
    uVar26 = CONCAT44(puVar23 + iVar6 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar18) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = *(int *)((int)pvVar7 + 0x18);
    *(undefined1 **)(iVar5 + uVar22 * 4 + 0x18) = puVar23 + iVar6 + -1;
    uVar26 = CONCAT44(puVar23 + iVar6 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar18) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = *(int *)((int)pvVar7 + 0x1c);
    *(undefined1 **)(iVar5 + uVar22 * 4 + 0x1c) = puVar23 + iVar6 + -1;
    uVar26 = CONCAT44(puVar23 + iVar6 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar18) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = *(int *)((int)pvVar7 + 0x20);
    *(undefined1 **)(iVar5 + uVar22 * 4 + 0x20) = puVar23 + iVar6 + -1;
    uVar26 = CONCAT44(puVar23 + iVar6 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar18) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = piStack_5c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_5c[uVar18];
    }
    iVar6 = uVar22 * 4;
    uVar22 = uVar22 + 6;
    *(undefined1 **)(iVar5 + iVar6 + 0x24) = puVar23 + *(int *)((int)pvVar7 + 0x24) + -1;
    piVar21 = (int *)((int)piStack_84 + 1);
    puStack_70 = puStack_70 + 6;
    pSStack_60 = (System_Collections_ArrayList *)&pSStack_60[1]._items;
    puStack_68 = puStack_68 + 8;
    puVar23 = puVar23 + 4;
  }
  if (piStack_b4 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_b4[3] <= uStack_8c) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar9 = puStack_9c;
  if ((puStack_9c != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puStack_9c), iVar5 == 0))
  goto LAB_001021fe;
  piStack_b8[uStack_8c] = (int)puVar9;
  uVar18 = uStack_8c + 1;
  piVar21 = piVar15;
  if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar21[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar4 == (UnityEngine_Mesh *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(pUVar4,(void *)piStack_5c[(int)piVar15],(int)piVar15,(void *)0x0)
    ;
    piVar15 = (int *)((int)piVar15 + 1);
    if ((int)pvVar7 <= (int)piVar15) break;
LAB_001021aa:
    if ((__this_00[1].monitor == (UnityEngine_MeshFilter *)0x0) ||
       (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       piVar21 == (int *)0x0)) goto LAB_001021f6;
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
  uStack_c8 = 0x10220b;
  iVar5 = *(int *)((int)uVar26 + 0x1c);
  uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar5);
  ppiStack_cc = &piStack_18;
  if (iVar5 == 0) {
    uVar26 = func_0x00e899f0();
  }
  piStack_d0 = piVar15;
  if (*(int *)((int)uVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_d8,0x1e);
    (*(code *)*puStack_d4)(uStack_d8,(int)((ulonglong)uVar26 >> 0x20));
    return;
  }
  uVar26 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar26 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_104,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_100)
              (uVar3,uStack_104,(int)((ulonglong)uVar26 >> 0x20),extraout_r2,extraout_r3,uStack_d8,
               puStack_100);
  }
  return;
}
