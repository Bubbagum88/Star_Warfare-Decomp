// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMesh__Destory (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfce68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Destory(UIMesh *__this,void *method)

{
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    (*(code *)*puStack_10)(uStack_14);
    if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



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



// void UIMesh__DoLateUpdate (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfd46c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::DoLateUpdate(UIMesh *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  undefined8 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Mesh *pUVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  Res2DManager *pRVar8;
  undefined4 *puVar9;
  int *piVar10;
  Sprite *__this_00;
  void *pvVar11;
  UnityEngine_GameObject *__this_01;
  System_Type *componentType;
  UnityEngine_Component *pUVar12;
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
  UnityEngine_MeshRenderer *pUVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  System_Collections_ArrayList *__this_02;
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
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  UIMesh *pUStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  void *pvStack_84;
  int *piStack_80;
  uint uStack_7c;
  int iStack_78;
  int *piStack_74;
  void *pvStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined1 *puStack_64;
  undefined8 *puStack_60;
  void *pvStack_5c;
  undefined8 *puStack_58;
  UnityEngine_Object *pUStack_54;
  System_Collections_ArrayList *pSStack_50;
  int *piStack_4c;
  int iStack_48;
  void *pvStack_44;
  int iStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  piVar15 = (int *)0x141ce84;
  pUStack_94 = __this;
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
  if (((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
      pUVar4 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar4,(void *)0x0),
     __this->m_Sprites != (System_Collections_ArrayList *)0x0)) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar5 = (*(code *)*uStack_24)(iStack_28);
    if (iVar5 < 1) {
      return;
    }
    if (__this->m_DrawGroups != (System_Collections_ArrayList *)0x0) {
      func_0x00e97d5c(&iStack_28,0x1f);
      (*(code *)*uStack_24)(iStack_28);
      if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
        piStack_4c = (int *)0x0;
        __this_02 = (System_Collections_ArrayList *)0x0;
        iVar5 = 0;
        piStack_6c = (int *)PTR_DAT_0127d838;
        puStack_90 = (undefined4 *)PTR_DAT_0127c98c;
        piVar20 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_28,0x17);
          iVar6 = (*(code *)*uStack_24)(iStack_28);
          piVar10 = piVar15;
          if (iVar6 <= iVar5) {
            if (__this->m_DrawGroups != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&iStack_28,0x17);
              iVar5 = (*(code *)*uStack_24)(iStack_28);
              uVar3 = *(undefined4 *)PTR_DAT_0127c898;
              iStack_ac = iVar5;
              func_0x00e87108(uVar3);
              iVar6 = (int)piStack_4c << 2;
              pvStack_84 = (void *)func_0x00e860a0(uVar3,iVar6);
              uVar3 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar3);
              pvStack_5c = (void *)func_0x00e860a0(uVar3,iVar6);
              uVar3 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar3);
              pvStack_70 = (void *)func_0x00e860a0(uVar3,iVar6);
              uVar3 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar3);
              piVar15 = (int *)func_0x00e860a0(uVar3,iVar5);
              uVar3 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_80 = piVar15;
              func_0x00e87108(uVar3);
              piVar10 = (int *)func_0x00e860a0(uVar3,iVar5);
              piStack_a4 = piVar10;
              if (__this->m_DrawGroups == (System_Collections_ArrayList *)0x0) goto LAB_001021f6;
              uVar18 = 0;
              iStack_98 = (int)pvStack_84 + 0x1c;
              iStack_9c = (int)pvStack_5c + 0x18;
              iStack_a0 = (int)pvStack_70 + 0x40;
              piStack_a8 = piVar10 + 4;
              piStack_4c = piVar15 + 4;
              puStack_88 = (undefined4 *)PTR_DAT_0127c75c;
              pUStack_54 = (UnityEngine_Object *)0x0;
              piVar21 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (__this->m_Sprites == (System_Collections_ArrayList *)0x0) break;
          func_0x00e97d5c(&iStack_28,0x15);
          uVar3 = (*(code *)*uStack_24)(iStack_28,iVar5);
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
            piStack_4c = (int *)((int)piStack_4c + 1);
            if (__this_02 == (System_Collections_ArrayList *)0x0) {
              __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_90);
              System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
              if (__this->m_DrawGroups == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c(&iStack_28,0x1e);
              (*(code *)*uStack_24)(iStack_28,__this_02);
              if (__this_02 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_28,0x15,__this_02);
              uVar3 = (*(code *)*uStack_24)(iStack_28,0);
              iVar6 = func_0x000ee34c(uVar3,*piVar20);
              if (iVar6 == 0) break;
              uVar26 = func_0x000ee34c(uVar3,*piVar20);
              pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
              pSStack_50 = __this_02;
              if (pvVar7 == (void *)0x0) {
                func_0x00e97d5c(&iStack_28,0x15,__this_02);
                uVar3 = (*(code *)*uStack_24)(iStack_28,0);
                iVar6 = func_0x000ee34c(uVar3,*piVar20);
                if (iVar6 == 0) break;
                iVar6 = func_0x000ee34c(uVar3,*piVar20);
                puVar9 = (undefined4 *)(iVar6 + 0x30);
                piVar21 = &iStack_28;
              }
              else {
                pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
                if (pRVar8 == (Res2DManager *)0x0) break;
                piVar21 = pRVar8->vMaterial;
                func_0x00e97d5c(&iStack_28,0x15,pSStack_50);
                uVar3 = (*(code *)*uStack_24)(iStack_28,0);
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
                pUStack_54 = pUVar13;
                pRVar8 = Res2DManager::GetInstance((void *)(uint)*(byte *)(piVar15 + 0xe),pUVar13);
                piVar19 = &iStack_28;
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
                pUVar13 = pUStack_54;
              }
              bVar2 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar13,(UnityEngine_Object *)*piVar21,(void *)0x0);
              __this_02 = pSStack_50;
              if (!bVar2) {
                func_0x00e97d5c(&iStack_28,0x1e,pSStack_50);
                (*(code *)*uStack_24)(iStack_28,piVar15);
                __this = pUStack_94;
                goto LAB_00101844;
              }
              __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_90);
              System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
              __this = pUStack_94;
              if (pUStack_94->m_DrawGroups == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c(&iStack_28,0x1e);
              (*(code *)*uStack_24)(iStack_28,__this_02);
              if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_28,0x1e,__this_02);
            (*(code *)*uStack_24)(iStack_28,piVar15);
          }
LAB_00101844:
          iVar5 = iVar5 + 1;
        } while (__this->m_Sprites != (System_Collections_ArrayList *)0x0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_28,0x17);
  iVar6 = (*(code *)*uStack_24)(iStack_28);
  iVar5 = iStack_ac;
  piVar15 = piVar21;
  if (iVar6 <= (int)uVar18) {
    if (__this->m_SubMeshCount != iStack_ac) {
      __this->m_SubMeshCount = iStack_ac;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)__this->m_MeshRenderer,(void *)0x0);
      __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) goto LAB_001021f6;
      pUVar12 = UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
      pUVar17 = (UnityEngine_MeshRenderer *)0x0;
      if ((pUVar12 != (UnityEngine_Component *)0x0) &&
         (pUVar12->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar17 = (UnityEngine_MeshRenderer *)pUVar12;
      }
      __this->m_MeshRenderer = pUVar17;
    }
    if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
       pUVar4 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar4,iVar5,(void *)0x0);
      if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
         pUVar4 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar4,pvStack_84,(void *)0x0);
        if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
           pUVar4 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar4,pvStack_5c,(void *)0x0);
          if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
             pUVar4 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar4,pvStack_70,(void *)0x0);
            if (iVar5 < 1) goto LAB_001021e0;
            piVar15 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (__this->m_DrawGroups == (System_Collections_ArrayList *)0x0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_28,0x15);
  uVar3 = (*(code *)*uStack_24)(iStack_28,uVar18);
  iVar5 = func_0x000ee34c(uVar3,*puStack_90);
  if (iVar5 == 0) goto LAB_001021f6;
  iStack_78 = iVar5;
  func_0x00e97d5c(&iStack_28,0x15);
  piVar15 = (int *)(*(code *)*uStack_24)(iStack_28,0);
  iVar5 = func_0x000ee34c(piVar15,*piVar20);
  if (iVar5 == 0) goto LAB_001021f6;
  uVar26 = func_0x000ee34c(piVar15,*piVar20);
  pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
  if (pvVar7 == (void *)0x0) {
    func_0x00e97d5c(&iStack_28,0x15,iStack_78);
    piVar10 = (int *)(*(code *)*uStack_24)(iStack_28,0);
    iVar5 = func_0x000ee34c(piVar10,*piVar20);
    if (iVar5 == 0) goto LAB_001021fa;
    iVar5 = func_0x000ee34c(piVar10,*piVar20);
    puStack_8c = (undefined4 *)(iVar5 + 0x30);
  }
  else {
    pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
    piVar10 = piVar15;
    if (pRVar8 == (Res2DManager *)0x0) goto LAB_001021fa;
    pvVar7 = pRVar8->vMaterial;
    func_0x00e97d5c(&iStack_28,0x15,iStack_78);
    piVar10 = (int *)(*(code *)*uStack_24)(iStack_28,0);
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
    puStack_8c = (undefined4 *)(iVar5 + 0xc);
  }
  piVar15 = piStack_80;
  puStack_8c = (undefined4 *)*puStack_8c;
  func_0x00e97d5c(&iStack_28,0x17,iStack_78);
  iVar5 = (*(code *)*uStack_24)(iStack_28);
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar15[3] <= uVar18) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar3 = *puStack_88;
  func_0x00e87108(uVar3);
  puVar9 = (undefined4 *)func_0x00e860a0(uVar3,iVar5 * 6);
  if ((puVar9 != (undefined4 *)0x0) &&
     (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar9), iVar6 == 0))
  goto LAB_001021fe;
  uVar3 = *puStack_88;
  func_0x00e87108(uVar3);
  iVar5 = func_0x00e860a0(uVar3,iVar5 * 6);
  uVar22 = 0;
  piVar21 = (int *)0x0;
  piStack_4c[uVar18] = iVar5;
  pSStack_50 = (System_Collections_ArrayList *)(iStack_9c + (int)pUStack_54 * 8);
  puStack_58 = (undefined8 *)(iStack_a0 + (int)pUStack_54 * 0x10);
  puStack_60 = (undefined8 *)(iStack_98 + (int)pUStack_54 * 0xc);
  puVar23 = (undefined1 *)((int)&pUStack_54->klass + 1);
  uStack_7c = uVar18;
  while( true ) {
    iVar5 = iStack_78;
    func_0x00e97d5c(&iStack_28,0x17,iStack_78);
    iVar6 = (*(code *)*uStack_24)(iStack_28);
    piVar20 = piStack_6c;
    __this = pUStack_94;
    piVar10 = piStack_a4;
    pUStack_54 = (UnityEngine_Object *)(puVar23 + -1);
    if (iVar6 <= (int)piVar21) break;
    piStack_74 = piVar21;
    func_0x00e97d5c(&iStack_28,0x15,iVar5);
    uVar3 = (*(code *)*uStack_24)(iStack_28,piVar21);
    __this_00 = (Sprite *)func_0x000ee34c(uVar3,*piStack_6c);
    pvVar7 = pvStack_84;
    piVar15 = piVar21;
    if (pvStack_84 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_54;
    if (*(UnityEngine_Object **)((int)pvStack_84 + 0xc) <= pUStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1;
    }
    puVar1 = puStack_60;
    if (__this_00 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar11 = Sprite::get_Vertices(__this_00,pUVar13);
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
    pvVar11 = Sprite::get_Vertices(__this_00,method_00);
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
    puStack_64 = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_03;
    }
    pvVar11 = Sprite::get_Vertices(__this_00,puVar14);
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
    puStack_68 = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_04;
    }
    piVar15 = Sprite::get_Vertices(__this_00,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)(piVar15 + 0xd);
    *(int *)(puVar1 + 4) = piVar15[0xf];
    puVar1[3] = uVar26;
    if (pvStack_5c == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_54;
    if (*(UnityEngine_Object **)((int)pvStack_5c + 0xc) <= pUStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1_05;
    }
    pvVar7 = Sprite::get_UV(__this_00,pUVar13);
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
    iStack_b4 = *(int *)((int)pvVar7 + 0x18);
    uStack_b0 = 0;
    v.z = fVar24;
    v.x = (float)(int)uVar26;
    v.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_30,v,(void *)0x0);
    pSStack_50[-1]._items = pvStack_30;
    pSStack_50[-1]._version = (int)pvStack_2c;
    pvVar7 = pvStack_2c;
    if (*(undefined1 **)((int)pvStack_5c + 0xc) <= puVar23) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar7 = extraout_r1_06;
    }
    pvVar7 = Sprite::get_UV(__this_00,pvVar7);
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
    iStack_b4 = *(int *)((int)pvVar7 + 0x24);
    uStack_b0 = 0;
    v_00.z = fVar24;
    v_00.x = (float)(int)uVar26;
    v_00.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_38,v_00,(void *)0x0);
    pSStack_50->klass = pvStack_38;
    pSStack_50->monitor = pvStack_34;
    puVar14 = puStack_64;
    if (*(undefined1 **)((int)pvStack_5c + 0xc) <= puStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_07;
    }
    pvVar7 = Sprite::get_UV(__this_00,puVar14);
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
    iStack_b4 = *(int *)((int)pvVar7 + 0x30);
    uStack_b0 = 0;
    v_01.z = fVar24;
    v_01.x = (float)(int)uVar26;
    v_01.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_40,v_01,(void *)0x0);
    pSStack_50->_size = iStack_40;
    pSStack_50->_items = pvStack_3c;
    puVar14 = puStack_68;
    if (*(undefined1 **)((int)pvStack_5c + 0xc) <= puStack_68) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_08;
    }
    piVar15 = Sprite::get_UV(__this_00,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_02;
    fVar24 = extraout_s2_05;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_02,uVar3);
      fVar24 = extraout_s2_06;
    }
    iStack_b4 = piVar15[0xf];
    uStack_b0 = 0;
    v_02.z = fVar24;
    v_02.x = (float)(int)uVar26;
    v_02.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_48,v_02,(void *)0x0);
    pvVar7 = pvStack_70;
    pSStack_50->_version = iStack_48;
    pSStack_50[1].klass = pvStack_44;
    if (pvStack_70 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_70 + 0xc) <= pUStack_54) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = puStack_58;
    uVar18 = uStack_7c;
    pUVar16 = &__this_00->m_Color;
    uVar26 = *(undefined8 *)&(__this_00->m_Color).b;
    puStack_58[-6] = *(undefined8 *)pUVar16;
    puStack_58[-5] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_00->m_Color).b;
    puVar1[-4] = *(undefined8 *)pUVar16;
    puVar1[-3] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_64) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_00->m_Color).b;
    puVar1[-2] = *(undefined8 *)pUVar16;
    puVar1[-1] = uVar26;
    pvStack_70 = pvVar7;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_68) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = piStack_6c;
    piVar15 = piStack_80;
    uVar26 = *(undefined8 *)&(__this_00->m_Color).b;
    *puVar1 = *(undefined8 *)pUVar16;
    puVar1[1] = uVar26;
    if ((uint)piStack_80[3] <= uVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *piVar10;
    uVar25 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
    puStack_58 = puVar1;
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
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
    iVar5 = piStack_4c[uVar18];
    if (iVar5 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar5 + 0xc) <= uVar22 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = piStack_4c[uVar18];
    }
    iVar6 = uVar22 * 4;
    uVar22 = uVar22 + 6;
    *(undefined1 **)(iVar5 + iVar6 + 0x24) = puVar23 + *(int *)((int)pvVar7 + 0x24) + -1;
    piVar21 = (int *)((int)piStack_74 + 1);
    puStack_60 = puStack_60 + 6;
    pSStack_50 = (System_Collections_ArrayList *)&pSStack_50[1]._items;
    puStack_58 = puStack_58 + 8;
    puVar23 = puVar23 + 4;
  }
  if (piStack_a4 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_a4[3] <= uStack_7c) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar9 = puStack_8c;
  if ((puStack_8c != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puStack_8c), iVar5 == 0))
  goto LAB_001021fe;
  piStack_a8[uStack_7c] = (int)puVar9;
  uVar18 = uStack_7c + 1;
  piVar21 = piVar15;
  if (__this->m_DrawGroups == (System_Collections_ArrayList *)0x0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar21[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar4 == (UnityEngine_Mesh *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(pUVar4,(void *)piStack_4c[(int)piVar15],(int)piVar15,(void *)0x0)
    ;
    piVar15 = (int *)((int)piVar15 + 1);
    if (iVar5 <= (int)piVar15) break;
LAB_001021aa:
    if ((__this->m_MeshFilter == (UnityEngine_MeshFilter *)0x0) ||
       (pUVar4 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
       piVar21 == (int *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  if ((UnityEngine_Renderer *)__this->m_MeshRenderer != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials
              ((UnityEngine_Renderer *)__this->m_MeshRenderer,piVar10,(void *)0x0);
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
  uStack_b8 = 0x10220b;
  iVar5 = *(int *)((int)uVar26 + 0x1c);
  uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar5);
  iStack_bc = (int)register0x00000054 + -8;
  if (iVar5 == 0) {
    uVar26 = func_0x00e899f0();
  }
  piStack_c0 = piVar15;
  if (*(int *)((int)uVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_c8,0x1e);
    (*(code *)*puStack_c4)(uStack_c8,(int)((ulonglong)uVar26 >> 0x20));
    return;
  }
  uVar26 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar3;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar26 + 0x24) != 0) {
    uVar3 = func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_f0)
              (uVar3,uStack_f4,(int)((ulonglong)uVar26 >> 0x20),extraout_r2,extraout_r3,uStack_c8,
               puStack_f0);
  }
  return;
}



// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xfe224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Add(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar2 + 0x24) != 0) {
    uVar1 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar1,uStack_40,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}



// void UIMesh__Initialize (UIMesh_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0xfe2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Initialize(UIMesh *__this,int layer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  System_Type *pSVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_MeshFilter *pUVar7;
  UnityEngine_Renderer *__this_00;
  System_Collections_ArrayList *pSVar8;
  int iVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion value;
  void *apvStack_48 [3];
  void *apvStack_3c [4];
  void *apvStack_2c [3];
  
  if (cRam0141ce80 == '\0') {
    uVar2 = func_0x00e8e844(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f4 = uVar2;
    uVar2 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce80 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar10 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar3,UVar10,apvStack_2c[0]);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    value = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar3,value,apvStack_3c[0]);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar10 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localScale(pUVar3,UVar10,apvStack_48[0]);
        __this->m_Layer = layer;
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer(pUVar4,__this->m_Layer,(void *)0x0);
          pUVar4 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar5 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4,
                              (void *)0x0);
          if (pUVar4 != (UnityEngine_GameObject *)0x0) {
            pUVar6 = UnityEngine.GameObject::AddComponent(pUVar4,pSVar5,(void *)0x0);
            pUVar7 = (UnityEngine_MeshFilter *)
                     func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d7f8);
            __this->m_MeshFilter = pUVar7;
            pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            pSVar5 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                (void *)0x0);
            if (pUVar4 != (UnityEngine_GameObject *)0x0) {
              pUVar6 = UnityEngine.GameObject::AddComponent(pUVar4,pSVar5,(void *)0x0);
              __this_00 = (UnityEngine_Renderer *)
                          func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d800);
              __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)__this_00;
              if (__this_00 != (UnityEngine_Renderer *)0x0) {
                UnityEngine.Renderer::set_castShadows(__this_00,false,(void *)0x0);
                if ((UnityEngine_Renderer *)__this->m_MeshRenderer != (UnityEngine_Renderer *)0x0) {
                  UnityEngine.Renderer::set_receiveShadows
                            ((UnityEngine_Renderer *)__this->m_MeshRenderer,false,(void *)0x0);
                  puVar1 = PTR_DAT_0127c98c;
                  pSVar8 = (System_Collections_ArrayList *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                  System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
                  __this->m_Sprites = pSVar8;
                  pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
                  System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
                  __this->m_DrawGroups = pSVar8;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(iVar9 + 0x24) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}



// void UIMesh___ctor (UIMesh_o* __this, const MethodInfo* method);
// RVA 0xfe4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::_ctor(UIMesh *__this,void *method)

{
  __this->m_SubMeshCount = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIMesh__Remove (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xfe4fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Remove(UIMesh *__this,Sprite *sprite,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  undefined4 ***method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int aIndex;
  uint uVar9;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar10;
  int fIndex;
  void *method_03;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  uint extraout_r2_07;
  uint extraout_r2_08;
  undefined4 ***mIndex;
  void *method_04;
  void *method_05;
  void *method_06;
  uint uVar11;
  Anim *extraout_r3;
  void *method_07;
  void *method_08;
  void *method_09;
  Anim *pAVar12;
  void *method_10;
  uint extraout_r3_00;
  int iVar13;
  char *method_11;
  Anim *pAVar14;
  Anim *unaff_r8;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar16;
  float extraout_s0_07;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float b;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float b_00;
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
  float extraout_s1_22;
  undefined4 uVar17;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 uVar18;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float y;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  Anim *pAStack_118;
  int ***pppiStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined8 *puStack_108;
  undefined4 uStack_104;
  char *pcStack_100;
  undefined *puStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 ****ppppuStack_dc;
  int iStack_d8;
  uint uStack_d4;
  Anim *pAStack_d0;
  Anim *pAStack_cc;
  int ***pppiStack_c8;
  char *pcStack_c4;
  char *pcStack_c0;
  Anim *pAStack_bc;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  MImage MStack_a0;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x26);
    (*(code *)*puStack_10)(iStack_14,sprite);
    return;
  }
  uVar24 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar24 >> 0x20);
  iVar13 = (int)uVar24;
  uStack_18 = 0x102523;
  pvVar10 = extraout_r2;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    puVar8 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    cRam0141cf10 = '\x01';
    pvVar10 = extraout_r2_00;
  }
  if (*(Anim **)(iVar13 + 8) != (Anim *)0x0) {
    iVar3 = Anim::GetLength(*(Anim **)(iVar13 + 8),(int)puVar8,pvVar10);
    pAVar14 = *(Anim **)(iVar13 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar3 = ___modsi3(extraout_r2,iVar3);
      iVar3 = Anim::GetIndex(pAVar14,iVar3,iVar3,method_04);
      if (*(Frame **)(iVar13 + 0xc) != (Frame *)0x0) {
        ppiVar4 = (int **)Frame::GetIndex(*(Frame **)(iVar13 + 0xc),iVar3,(int)mIndex,method_05);
        if (*(Frame **)(iVar13 + 0xc) != (Frame *)0x0) {
          iVar3 = Frame::GetType(*(Frame **)(iVar13 + 0xc),iVar3,(int)mIndex,method_06);
          if (iVar3 != 0) {
            return;
          }
          iVar13 = *(int *)(iVar13 + 0x10);
          if (iVar13 != 0) {
            if (*(int *)(iVar13 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = *(int **)(iVar13 + 0x10);
            if (piVar5 != (int *)0x0) {
              uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar11 <= *(byte *)(*piVar5 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                if (piVar5[2] != 0) {
                  if (*(int ***)(piVar5[2] + 0xc) <= ppiVar4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return;
                }
                uVar24 = func_0x00e899f0();
                puVar6 = (undefined4 *)uVar24;
                uStack_34 = 0;
                iVar13 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0xc);
                ppiStack_38 = ppiVar4;
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) <= extraout_r2_07) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = iVar13 + extraout_r2_07 * 0x10;
                  uVar2 = *(undefined4 *)(iVar13 + 0x14);
                  uVar17 = *(undefined4 *)(iVar13 + 0x18);
                  uVar18 = *(undefined4 *)(iVar13 + 0x1c);
                  *puVar6 = *(undefined4 *)(iVar13 + 0x10);
                  puVar6[1] = uVar2;
                  puVar6[2] = uVar17;
                  puVar6[3] = uVar18;
                  return;
                }
                puVar6 = (undefined4 *)func_0x00e899f0();
                iVar13 = *(int *)(extraout_r1 + 0xc);
                if (iVar13 != 0) {
                  uVar2 = extraout_s0_05;
                  uVar17 = extraout_s1_18;
                  uVar18 = extraout_s2_19;
                  fVar16 = extraout_s3_22;
                  if (*(uint *)(iVar13 + 0xc) <= extraout_r2_08) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar2 = extraout_s0_06;
                    uVar17 = extraout_s1_19;
                    uVar18 = extraout_s2_20;
                    fVar16 = extraout_s3_23;
                  }
                  __this_18.m_YMin = (float)uVar17;
                  __this_18.m_XMin = (float)uVar2;
                  __this_18.m_Width = (float)uVar18;
                  __this_18.m_Height = fVar16;
                  fVar16 = UnityEngine.Rect::get_width
                                     (__this_18,(void *)(iVar13 + (extraout_r2_08 + 1) * 0x10));
                  iVar13 = *(int *)(extraout_r1 + 0xc);
                  if (iVar13 != 0) {
                    uVar2 = extraout_s1_20;
                    uVar17 = extraout_s2_21;
                    fVar15 = extraout_s3_24;
                    if (*(uint *)(iVar13 + 0xc) <= extraout_r2_08) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar16 = extraout_s0_07;
                      uVar2 = extraout_s1_21;
                      uVar17 = extraout_s2_22;
                      fVar15 = extraout_s3_25;
                    }
                    __this_19.m_YMin = (float)uVar2;
                    __this_19.m_XMin = fVar16;
                    __this_19.m_Width = (float)uVar17;
                    __this_19.m_Height = fVar15;
                    fVar16 = UnityEngine.Rect::get_height
                                       (__this_19,(void *)(iVar13 + (extraout_r2_08 + 1) * 0x10));
                    *puVar6 = 0;
                    puVar6[1] = 0;
                    UVar1.y = extraout_s1_22;
                    UVar1.x = fVar16;
                    UnityEngine.Vector2::_ctor(UVar1,x,y,puVar6);
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar24 >> 0x20);
  puVar6 = (undefined4 *)uVar24;
  uStack_34 = 0x1025fb;
  method_11 = &cRam0141cf20;
  puVar8 = puVar7;
  pvVar10 = extraout_r2_01;
  ppiStack_38 = &piStack_1c;
  if (cRam0141cf20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    puVar8 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf20 = '\x01';
    pvVar10 = extraout_r2_02;
  }
  pAVar14 = extraout_r3;
  method_00 = mIndex;
  if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
    iVar13 = Anim::GetLength(*(Anim **)(puVar7 + 8),(int)puVar8,pvVar10);
    method_11 = (char *)___modsi3(extraout_r3,iVar13);
    pAVar14 = extraout_r3;
    if (*(int *)(puVar7 + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_88,*(int *)(puVar7 + 8),fIndex,method_11);
      pAVar14 = extraout_r3;
      if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_84);
        method_11 = (char *)Anim::GetIndex(*(Anim **)(puVar7 + 8),aIndex,(int)method_11,method_07);
        pAVar14 = extraout_r3;
        if (*(int *)(puVar7 + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_90,*(int *)(puVar7 + 0xc),(int)method_11,unaff_r8);
          pAVar14 = unaff_r8;
          if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_8c);
            method_00 = (undefined4 ***)
                        Frame::GetIndex(*(Frame **)(puVar7 + 0xc),(int)method_11,(int)unaff_r8,
                                        method_08);
            if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
              iVar13 = Frame::GetType(*(Frame **)(puVar7 + 0xc),(int)method_11,(int)unaff_r8,
                                      method_09);
              UVar1 = UnityEngine.Vector2::get_zero(&MStack_a0.sData,(void *)0x0);
              fVar15 = UVar1.x;
              fVar16 = UVar1.y;
              if (iVar13 != 0) {
                uVar2 = extraout_s3;
LAB_00102746:
                puVar8 = PTR_DAT_0127ccd8;
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar15);
                  iVar13 = *(int *)puVar8;
                  fVar16 = extraout_s1;
                  uVar2 = extraout_s3_01;
                }
                uVar19 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_88),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_90),2);
                uVar21 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                  MStack_a0.sData),0x3f0000003f000000,2,0x20);
                uVar17 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
                uVar20 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)
                                                          (*(int *)(iVar13 + 0x50) + 8)),
                                         0x3f0000003f000000,2,0x20);
                *puVar6 = 0;
                uVar22 = FloatVectorMult(CONCAT44(uVar2,uVar17),0x3f0000003f000000,2,0x20);
                puVar6[1] = 0;
                uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),MStack_a0.rect
                                                 ),0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,uVar20,2);
                uVar20 = FloatVectorSub(uVar22,uVar21,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar23,uVar19,2);
                uVar24 = FloatVectorAdd(uVar24,uVar20,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),puVar6);
                return;
              }
              method_11 = *(char **)(puVar7 + 0x10);
              if (method_11 != (char *)0x0) {
                if (*(int *)(method_11 + 0xc) == 0) {
                  func_0x00e89b48(fVar15);
                  func_0x00e89944();
                }
                piVar5 = *(int **)(method_11 + 0x10);
                if (piVar5 != (int *)0x0) {
                  pAVar14 = (Anim *)(uint)*(byte *)(*piVar5 + 0xa8);
                  pAVar12 = (Anim *)(uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((pAVar12 <= pAVar14) &&
                      (*(int *)(*(int *)(*piVar5 + 0x58) + (int)pAVar12 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (piVar5 != (int *)0x0)) {
                    UVar1 = MImage::GetSize(&MStack_a0,(int)piVar5,method_00);
                    fVar15 = UVar1.x;
                    fVar16 = UVar1.y;
                    uVar2 = extraout_s3_00;
                    MStack_a0.rect = MStack_a0.monitor;
                    MStack_a0.sData = MStack_a0.klass;
                    goto LAB_00102746;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  iVar13 = (int)uVar24;
  uStack_b4 = 0x1027d3;
  pcStack_c4 = method_11;
  pcStack_c0 = puVar7;
  pAStack_bc = pAVar14;
  pppiStack_b8 = &ppiStack_38;
  if (*(Anim **)(iVar13 + 8) != (Anim *)0x0) {
    iVar3 = Anim::GetLength(*(Anim **)(iVar13 + 8),(int)((ulonglong)uVar24 >> 0x20),method_03);
    pAVar14 = *(Anim **)(iVar13 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar3 = ___modsi3(method_03,iVar3);
      uVar11 = Anim::GetIndex(pAVar14,iVar3,iVar3,method_10);
      pAVar12 = pAStack_bc;
      iVar3 = *(int *)(iVar13 + 0xc);
      if (iVar3 != 0) {
        pAStack_bc = (Anim *)pcStack_c0;
        pcStack_c0 = pcStack_c4;
        iVar13 = *(int *)(iVar3 + 8);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = 0;
          if (*(int *)(iVar13 + uVar11 * 4 + 0x10) != 0) {
            return;
          }
        }
        uVar24 = func_0x00e899f0(iVar3);
        uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
        pcStack_c4 = (char *)0x103c67;
        pAStack_cc = pAVar12;
        iVar3 = *(int *)((int)uVar24 + 8);
        uStack_d4 = uVar11;
        pAStack_d0 = (Anim *)iVar13;
        pppiStack_c8 = (int ***)&pppiStack_b8;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(iVar3 + 0x10 + uVar9 * 4);
          if (iVar13 != 0) {
            if (*(uint *)(iVar13 + 0xc) <= extraout_r2_03) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            return;
          }
        }
        uVar24 = func_0x00e899f0();
        uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
        iStack_d8 = 0x103cad;
        iVar13 = *(int *)((int)uVar24 + 8);
        ppppuStack_dc = &pppiStack_c8;
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = iVar13 + 0x10;
          iVar3 = *(int *)(iVar13 + uVar11 * 4);
          if (iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) <= extraout_r2_04) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            return;
          }
        }
        uVar24 = func_0x00e899f0();
        uStack_f0 = CONCAT44(0x103cef,&ppppuStack_dc);
        uStack_f8 = CONCAT44(iVar13,uVar11);
        iVar13 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0xc);
        pcStack_100 = (char *)puVar6;
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) <= extraout_r2_05) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = iVar13 + 0x10;
          iVar3 = *(int *)(iVar13 + extraout_r2_05 * 4);
          if (iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) <= extraout_r3_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar3 = *(int *)(iVar13 + extraout_r2_05 * 4);
            }
            iVar3 = iVar3 + extraout_r3_00 * 8;
            uVar2 = *(undefined4 *)(iVar3 + 0x14);
            *(undefined4 *)uVar24 = *(undefined4 *)(iVar3 + 0x10);
            ((undefined4 *)uVar24)[1] = uVar2;
            return;
          }
        }
        uVar24 = func_0x00e899f0();
        uStack_104 = 0x103d41;
        iVar3 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x10);
        iStack_110 = iVar13;
        puStack_108 = &uStack_f0;
        if (iVar3 == 0) {
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar3 + 0xc) <= extraout_r2_06) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = iVar3 + extraout_r2_06 * 8;
        uVar2 = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)uVar24 = *(undefined4 *)(iVar3 + 0x10);
        ((undefined4 *)uVar24)[1] = uVar2;
        return;
      }
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  pppiStack_c8 = (undefined4 ***)0x10280f;
  pcStack_100 = pcStack_c4;
  pAStack_118 = pAStack_bc;
  pppiStack_114 = pppiStack_b8;
  iStack_110 = uStack_b4;
  puStack_fc = pcStack_c0;
  uStack_10c = uStack_b0;
  uStack_f8 = unaff_d8;
  uStack_f0 = unaff_d10;
  ppppuStack_dc = (undefined4 ****)method_00;
  iStack_d8 = iVar13;
  pAStack_d0 = pAVar14;
  pAStack_cc = (Anim *)&pppiStack_b8;
  if (cRam0141cecc == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cc74;
    uVar2 = extraout_s0;
    uVar17 = extraout_s1_00;
    uVar18 = extraout_s2;
    fVar16 = extraout_s3_02;
  }
  else {
    iVar13 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar13;
    cRam0141cecc = '\x01';
    uVar2 = extraout_s0_00;
    uVar17 = extraout_s1_01;
    uVar18 = extraout_s2_00;
    fVar16 = extraout_s3_03;
  }
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_128 = 0;
  if ((*(byte *)(iVar13 + 0xac) & 1) == 0) {
    uStack_128 = 0;
  }
  else {
    _memset(&uStack_128,0,*(int *)(iVar13 + 0x78) + -8);
    uVar2 = extraout_s0_01;
    uVar17 = extraout_s1_02;
    uVar18 = extraout_s2_01;
    fVar16 = extraout_s3_04;
  }
  __this_00.m_YMin = (float)uVar17;
  __this_00.m_XMin = (float)uVar2;
  __this_00.m_Width = (float)uVar18;
  __this_00.m_Height = fVar16;
  fVar16 = UnityEngine.Rect::get_x(__this_00,&puStack_108);
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = fVar16;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_05;
  fVar16 = UnityEngine.Rect::get_x(__this_01,&pAStack_118);
  fVar16 = UnityEngine.Mathf::Min((void *)0x0,fVar16,b,method_01);
  __this_02.m_YMin = (float)extraout_s1_04;
  __this_02.m_XMin = fVar16;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_128);
  __this_03.m_YMin = (float)extraout_s1_05;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_07;
  fVar16 = UnityEngine.Rect::get_y(__this_03,&puStack_108);
  __this_04.m_YMin = (float)extraout_s1_06;
  __this_04.m_XMin = fVar16;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_08;
  fVar16 = UnityEngine.Rect::get_y(__this_04,&pAStack_118);
  fVar16 = UnityEngine.Mathf::Min((void *)0x0,fVar16,b_00,method_02);
  __this_05.m_YMin = (float)extraout_s1_07;
  __this_05.m_XMin = fVar16;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_09;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_128);
  __this_06.m_YMin = (float)extraout_s1_08;
  __this_06.m_XMin = (float)extraout_s0_03;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_10;
  fVar16 = UnityEngine.Rect::get_x(__this_06,&puStack_108);
  __this_07.m_YMin = (float)extraout_s1_09;
  __this_07.m_XMin = fVar16;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_11;
  fVar16 = UnityEngine.Rect::get_width(__this_07,&puStack_108);
  __this_08.m_YMin = (float)extraout_s1_10;
  __this_08.m_XMin = fVar16;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_12;
  fVar16 = UnityEngine.Rect::get_x(__this_08,&pAStack_118);
  __this_09.m_YMin = (float)extraout_s1_11;
  __this_09.m_XMin = fVar16;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_13;
  UnityEngine.Rect::get_width(__this_09,&pAStack_118);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar16 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                      (void *)(float)uVar24);
  __this_10.m_YMin = (float)extraout_s1_12;
  __this_10.m_XMin = fVar16;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_14;
  UnityEngine.Rect::get_x(__this_10,&uStack_128);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar24;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
  __this_11.m_Height = extraout_s3_15;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_128);
  __this_12.m_YMin = (float)extraout_s1_13;
  __this_12.m_XMin = (float)extraout_s0_04;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_16;
  fVar16 = UnityEngine.Rect::get_y(__this_12,&puStack_108);
  __this_13.m_YMin = (float)extraout_s1_14;
  __this_13.m_XMin = fVar16;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_17;
  fVar16 = UnityEngine.Rect::get_height(__this_13,&puStack_108);
  __this_14.m_YMin = (float)extraout_s1_15;
  __this_14.m_XMin = fVar16;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_18;
  fVar16 = UnityEngine.Rect::get_y(__this_14,&pAStack_118);
  __this_15.m_YMin = (float)extraout_s1_16;
  __this_15.m_XMin = fVar16;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_19;
  UnityEngine.Rect::get_height(__this_15,&pAStack_118);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar16 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                      (void *)(float)uVar24);
  __this_16.m_YMin = (float)extraout_s1_17;
  __this_16.m_XMin = fVar16;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_20;
  UnityEngine.Rect::get_y(__this_16,&uStack_128);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar24;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
  __this_17.m_Height = extraout_s3_21;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_128);
  *puVar6 = uStack_128;
  puVar6[1] = uStack_124;
  puVar6[2] = uStack_120;
  puVar6[3] = uStack_11c;
  return;
}



