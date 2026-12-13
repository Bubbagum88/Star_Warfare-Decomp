// UIMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
