// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PathFinding___ctor (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x102f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::_ctor(PathFinding *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141cf38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x184);
    *(undefined4 *)PTR_DAT_0127d864 = uVar3;
    uVar3 = func_0x00e8e864(0x8000012a);
    method = PTR_DAT_0127d85c;
    *(undefined4 *)PTR_DAT_0127d85c = uVar3;
    cRam0141cf38 = '\x01';
  }
  puVar2 = PTR_DAT_0127d864;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d864,method);
  puVar1 = PTR_DAT_0127d85c;
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(pvVar4,*(void **)PTR_DAT_0127d85c);
  __this->openStack = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(pvVar4,*(void **)puVar1);
  __this->closeStack = pvVar4;
  return;
}



// System_Collections_Generic_Stack_Transform__o* PathFinding__FindPath (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x102fdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PathFinding::FindPath
                 (PathFinding *__this,UnityEngine_Vector3 enemyPos,UnityEngine_Vector3 playerPos,
                 Player *target,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_Collider *pUVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  UnityEngine_GameObject *__this_01;
  WayPointScript *__this_02;
  UnityEngine_Transform *pUVar10;
  float layerMask;
  UnityEngine_Object *__this_03;
  UnityEngine_Object *pUVar11;
  void *__this_04;
  UnityEngine_Object *y;
  int iVar12;
  void *method_00;
  uint uVar13;
  WayPointScript *from;
  undefined *puVar14;
  uint uVar15;
  UnityEngine_Object *pUVar16;
  float extraout_s0;
  float distance;
  UnityEngine_Vector3 UVar17;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Object *pUStackY_140;
  UnityEngine_Object UStackY_138;
  void *pvStackY_128;
  uint uStackY_124;
  undefined *puStackY_120;
  Player *pPStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform UStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_RaycastHit UStack_74;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Collider *pUStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  fVar18 = enemyPos.x;
  if (cRam0141cf3c == '\0') {
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x8000012b);
    *(undefined4 *)PTR_DAT_0127d79c = uVar7;
    cRam0141cf3c = '\x01';
    fVar18 = extraout_s0;
  }
  puVar14 = PTR_DAT_0127ccac;
  UStack_74.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_74.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_74.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_74.m_Normal.y = 0.0;
  iVar8 = *(int *)PTR_DAT_0127ccac;
  uStack_48 = 0;
  uStack_34 = 0.0;
  uStack_7c = 0;
  UStack_8c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_38 = 0;
  UStack_74.m_Point.x = 0.0;
  uStack_78 = 0;
  UStack_74.m_Normal.z = UStack_74.m_Point.y;
  UStack_74.m_FaceID = (int)UStack_74.m_Point.z;
  UStack_74.m_Distance = UStack_74.m_Normal.x;
  UStack_74.m_UV.x = UStack_74.m_Point.y;
  UStack_74.m_UV.y = UStack_74.m_Point.z;
  UStack_74.m_Collider = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  fStack_44 = UStack_74.m_Point.y;
  fStack_40 = UStack_74.m_Point.z;
  pUStack_3c = (UnityEngine_Collider *)UStack_74.m_Normal.x;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(fVar18);
    iVar8 = *(int *)puVar14;
  }
  pvVar9 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),(void *)0x0);
  puVar2 = PTR_DAT_0127d79c;
  puVar1 = PTR_DAT_0127cc1c;
  uVar15 = (int)register0x00000054 - 0x30;
  __this_02 = (WayPointScript *)__this;
  if (pvVar9 != (void *)0x0) {
    fVar18 = 99999.0;
    from = (WayPointScript *)0x0;
    uVar13 = 0;
    do {
      if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar13) {
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)from,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((bVar6) &&
           (bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,
                               (void *)0x0), bVar6)) {
          pvVar9 = SearchPath(__this,from,(WayPointScript *)0x0,method_00);
          __this->path = pvVar9;
        }
        UnityEngine.Object::op_Equality
                  ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
        return __this->path;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = (undefined *)0x0;
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar9 + uVar13 * 4 + 0x10);
      uVar15 = uVar13;
      if ((__this_01 == (UnityEngine_GameObject *)0x0) ||
         (__this_02 = (WayPointScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (__this_01,*(void **)puVar2), __this_02 == (WayPointScript *)0x0))
      break;
      __this_02->parent = (WayPointScript *)0x0;
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0)
      ;
      if (pUVar10 == (UnityEngine_Transform *)0x0) break;
      UVar17 = UnityEngine.Transform::get_position(&UStack_8c,pUVar10);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar17 = UnityEngine.Vector3::op_Subtraction(&pvStack_98,UVar17,b,(void *)0x0);
      uStack_78 = uStack_90;
      UStack_8c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_98;
      uStack_7c = uStack_94;
      UVar17.x = UnityEngine.Vector3::get_magnitude
                           (UVar17,&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr);
      UVar17.y = (float)(int)extraout_var;
      UVar17.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      if (layerMask < fVar18) {
        uStack_a0 = 0;
        uStack_a4 = 0;
        uStack_9c = 0;
        UnityEngine.Vector3::_ctor(UVar17,x,y_00,z,&uStack_a4);
        uVar15 = (int)register0x00000054 - 0x10c;
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition
                  (&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,UVar17,b_00,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_02,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
        UVar17 = UnityEngine.Transform::get_position(&UStack_bc,pUVar10);
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar17,b_01,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_c4;
        __this_00.m_Direction.y = (float)uStack_c8;
        __this_00.m_Origin.y = (float)UStack_bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.x = (float)&uStack_48;
        __this_00.m_Origin.z = (float)(undefined4)uStack_ac;
        __this_00.m_Direction.x = (float)uStack_ac._4_4_;
        direction.y = (float)b_01.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_01.z;
        UnityEngine.Ray::_ctor(__this_00,UVar17,direction,pvStack_c0);
        fVar4 = uStack_34;
        uVar7 = uStack_38;
        pUVar3 = pUStack_3c;
        fVar5 = fStack_40;
        distance = UVar17.x;
        iVar8 = *(int *)puVar1;
        ray.m_Origin.y = fStack_44;
        ray.m_Origin.x = (float)uStack_48;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          distance = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        ray.m_Direction.y = (float)uVar7;
        ray.m_Direction.x = (float)pUVar3;
        ray.m_Direction.z = fVar4;
        ray.m_Origin.z = fVar5;
        bVar6 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_74,distance,(int)layerMask,
                           (void *)(1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar8 + 8) & 0x1f)));
        fVar5 = layerMask;
        if (bVar6) {
          __this_02 = from;
          fVar5 = fVar18;
        }
        fVar18 = fVar5;
        from = __this_02;
      }
      uVar13 = uVar13 + 1;
      __this_02 = from;
    } while( true );
  }
  func_0x00e899f0();
  uVar19 = (*(code *)__this_02)();
  pUVar16 = (UnityEngine_Object *)((ulonglong)uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  uStackY_114 = 0x1072f9;
  uStackY_118 = 0xd326f182;
  pvVar9 = (void *)0x141cf4c;
  UStackY_138.m_UnityRuntimeReferenceData.instanceID = (int)__this_02;
  pvStackY_128 = method;
  uStackY_124 = uVar15;
  puStackY_120 = puVar14;
  pPStackY_11c = target;
  if (cRam0141cf4c == '\0') {
    uVar7 = func_0x00e8e7f8(0x185);
    *(undefined4 *)PTR_DAT_0127d868 = uVar7;
    uVar7 = func_0x00e8e864(0x8000012f);
    *(undefined4 *)PTR_DAT_0127d860 = uVar7;
    uVar7 = func_0x00e8e864(0x80000130);
    *(undefined4 *)PTR_DAT_0127d854 = uVar7;
    uVar7 = func_0x00e8e864(0x80000131);
    *(undefined4 *)PTR_DAT_0127d858 = uVar7;
    uVar7 = func_0x00e8e864(0x80000132);
    *(undefined4 *)PTR_DAT_0127d850 = uVar7;
    uVar7 = func_0x00e8e864(0x80000133);
    *(undefined4 *)PTR_DAT_0127d844 = uVar7;
    uVar7 = func_0x00e8e864(0x80000134);
    *(undefined4 *)PTR_DAT_0127d840 = uVar7;
    cRam0141cf4c = '\x01';
  }
  __this_03 = (UnityEngine_Object *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d868);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(__this_03,*(void **)PTR_DAT_0127d860);
  bVar6 = UnityEngine.Object::op_Equality((void *)0x0,pUVar16,y,(void *)0x0);
  puVar14 = PTR_DAT_0127d858;
  pUVar11 = __this_03;
  if (bVar6) {
    if ((y != (UnityEngine_Object *)0x0) &&
       (pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)y,(void *)0x0),
       __this_03 != (UnityEngine_Object *)0x0)) {
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (__this_03,pUVar10,*(void **)PTR_DAT_0127d854);
      return __this_03;
    }
  }
  else if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
    System.Collections.Generic.Stack<RBTree.Node>::Push
              (*(void **)(iVar8 + 0xc),pUVar16,*(void **)PTR_DAT_0127d858);
    puVar2 = PTR_DAT_0127d850;
    puVar1 = PTR_DAT_0127d844;
    iVar12 = *(int *)(iVar8 + 0xc);
    while (iVar12 != 0) {
      func_0x00e97d5c(&UStackY_138,4);
      iVar12 = (**(code **)UStackY_138.monitor)(UStackY_138.klass);
      if (iVar12 < 1) goto LAB_00107574;
      pUVar11 = &UStackY_138;
      if (*(int *)(iVar8 + 0xc) == 0) goto LAB_00107600;
      func_0x00e97d5c(&UStackY_138,4);
      iVar12 = (**(code **)UStackY_138.monitor)(UStackY_138.klass);
      if (100 < iVar12) goto LAB_0010756c;
      if (*(void **)(iVar8 + 0xc) == (void *)0x0) goto LAB_00107600;
      pUVar11 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                          (*(void **)(iVar8 + 0xc),*(void **)puVar2);
      if (*(void **)(iVar8 + 0x10) == (void *)0x0) goto LAB_00107600;
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (*(void **)(iVar8 + 0x10),pUVar11,*(void **)puVar14);
      if (pUVar11 != (UnityEngine_Object *)0x0) {
        pvVar9 = pUVar11[1].klass;
        pUStackY_140 = pUVar11;
      }
      if (pUVar11 == (UnityEngine_Object *)0x0 || pvVar9 == (void *)0x0) goto LAB_00107600;
      for (uVar15 = 0; (int)uVar15 < (int)*(uint *)((int)pvVar9 + 0xc); uVar15 = uVar15 + 1) {
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar11 = *(UnityEngine_Object **)((int)pvVar9 + uVar15 * 4 + 0x10);
        bVar6 = UnityEngine.Object::op_Equality((void *)0x0,pUVar11,y,(void *)0x0);
        if (bVar6) {
          if (pUVar11 == (UnityEngine_Object *)0x0) goto LAB_00107600;
          pUVar11[1].monitor = pUStackY_140;
          break;
        }
        if (*(void **)(iVar8 + 0xc) == (void *)0x0) goto LAB_00107600;
        bVar6 = System.Collections.Generic.Stack<string>::Contains
                          (*(void **)(iVar8 + 0xc),(System_String *)pUVar11,*(void **)puVar1);
        if (!bVar6) {
          if (*(void **)(iVar8 + 0x10) == (void *)0x0) goto LAB_00107600;
          bVar6 = System.Collections.Generic.Stack<string>::Contains
                            (*(void **)(iVar8 + 0x10),(System_String *)pUVar11,*(void **)puVar1);
          if (!bVar6) {
            __this_04 = (void *)0x0;
            if (pUVar11 != (UnityEngine_Object *)0x0) {
              pUVar11[1].monitor = pUStackY_140;
              __this_04 = *(void **)(iVar8 + 0xc);
            }
            if (pUVar11 == (UnityEngine_Object *)0x0 || __this_04 == (void *)0x0) goto LAB_00107600;
            System.Collections.Generic.Stack<RBTree.Node>::Push(__this_04,pUVar11,*(void **)puVar14)
            ;
          }
        }
      }
      iVar12 = *(int *)(iVar8 + 0xc);
    }
    func_0x00e899f0();
LAB_0010756c:
    UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
LAB_00107574:
    puVar14 = PTR_DAT_0127d840;
    pUVar11 = __this_03;
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      System.Collections.Generic.Stack<WayPointScript>::Clear
                (*(void **)(iVar8 + 0xc),*(void **)PTR_DAT_0127d840);
      if (*(void **)(iVar8 + 0x10) != (void *)0x0) {
        System.Collections.Generic.Stack<WayPointScript>::Clear
                  (*(void **)(iVar8 + 0x10),*(void **)puVar14);
        if (y != (UnityEngine_Object *)0x0) {
          pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)y,(void *)0x0);
          puVar14 = PTR_DAT_0127d854;
          if (__this_03 != (UnityEngine_Object *)0x0) {
            System.Collections.Generic.Stack<RBTree.Node>::Push
                      (__this_03,pUVar10,*(void **)PTR_DAT_0127d854);
            pUVar16 = y;
            while( true ) {
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar16[1].monitor,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (!bVar6) {
                return __this_03;
              }
              pUVar16 = pUVar16[1].monitor;
              func_0x00e97d5c(&UStackY_138,4,__this_03);
              iVar8 = (**(code **)UStackY_138.monitor)(UStackY_138.klass);
              if (0x1e < iVar8) break;
              if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_00107600;
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pUVar16,(void *)0x0);
              System.Collections.Generic.Stack<RBTree.Node>::Push
                        (__this_03,pUVar10,*(void **)puVar14);
            }
            goto LAB_00107604;
          }
        }
      }
    }
  }
LAB_00107600:
  func_0x00e899f0();
  __this_03 = pUVar11;
LAB_00107604:
  UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
  return __this_03;
}



// System_Collections_Generic_Stack_Transform__o* PathFinding__SearchPath (PathFinding_o* __this, WayPointScript_o* from, WayPointScript_o* to, const MethodInfo* method);
// RVA 0x1032f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PathFinding::SearchPath
                 (PathFinding *__this,WayPointScript *from,WayPointScript *to,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Object *__this_00;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  void *pvVar9;
  uint uVar10;
  void *pvVar11;
  UnityEngine_Object *pUStack_30;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pvVar11 = (void *)0x141cf4c;
  if (cRam0141cf4c == '\0') {
    uVar5 = func_0x00e8e7f8(0x185);
    *(undefined4 *)PTR_DAT_0127d868 = uVar5;
    uVar5 = func_0x00e8e864(0x8000012f);
    *(undefined4 *)PTR_DAT_0127d860 = uVar5;
    uVar5 = func_0x00e8e864(0x80000130);
    *(undefined4 *)PTR_DAT_0127d854 = uVar5;
    uVar5 = func_0x00e8e864(0x80000131);
    *(undefined4 *)PTR_DAT_0127d858 = uVar5;
    uVar5 = func_0x00e8e864(0x80000132);
    *(undefined4 *)PTR_DAT_0127d850 = uVar5;
    uVar5 = func_0x00e8e864(0x80000133);
    *(undefined4 *)PTR_DAT_0127d844 = uVar5;
    uVar5 = func_0x00e8e864(0x80000134);
    *(undefined4 *)PTR_DAT_0127d840 = uVar5;
    cRam0141cf4c = '\x01';
  }
  __this_00 = (UnityEngine_Object *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d868);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(__this_00,*(void **)PTR_DAT_0127d860);
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)from,(UnityEngine_Object *)to,(void *)0x0);
  puVar1 = PTR_DAT_0127d858;
  pUVar8 = __this_00;
  if (bVar4) {
    if ((to != (WayPointScript *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0),
       __this_00 != (UnityEngine_Object *)0x0)) {
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (__this_00,pUVar6,*(void **)PTR_DAT_0127d854);
      return __this_00;
    }
  }
  else if (__this->openStack != (void *)0x0) {
    System.Collections.Generic.Stack<RBTree.Node>::Push
              (__this->openStack,from,*(void **)PTR_DAT_0127d858);
    puVar3 = PTR_DAT_0127d850;
    puVar2 = PTR_DAT_0127d844;
    pvVar9 = __this->openStack;
    while (pvVar9 != (void *)0x0) {
      func_0x00e97d5c((UnityEngine_Object *)&pvStack_28,4);
      iVar7 = (*(code *)*puStack_24)(pvStack_28);
      if (iVar7 < 1) goto LAB_00107574;
      pUVar8 = (UnityEngine_Object *)&pvStack_28;
      if (__this->openStack == (void *)0x0) goto LAB_00107600;
      func_0x00e97d5c((UnityEngine_Object *)&pvStack_28,4);
      iVar7 = (*(code *)*puStack_24)(pvStack_28);
      if (100 < iVar7) goto LAB_0010756c;
      if (__this->openStack == (void *)0x0) goto LAB_00107600;
      pUVar8 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                         (__this->openStack,*(void **)puVar3);
      if (__this->closeStack == (void *)0x0) goto LAB_00107600;
      System.Collections.Generic.Stack<RBTree.Node>::Push
                (__this->closeStack,pUVar8,*(void **)puVar1);
      if (pUVar8 != (UnityEngine_Object *)0x0) {
        pvVar11 = pUVar8[1].klass;
        pUStack_30 = pUVar8;
      }
      if (pUVar8 == (UnityEngine_Object *)0x0 || pvVar11 == (void *)0x0) goto LAB_00107600;
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)pvVar11 + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar8 = *(UnityEngine_Object **)((int)pvVar11 + uVar10 * 4 + 0x10);
        bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)to,(void *)0x0);
        if (bVar4) {
          if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00107600;
          pUVar8[1].monitor = pUStack_30;
          break;
        }
        if (__this->openStack == (void *)0x0) goto LAB_00107600;
        bVar4 = System.Collections.Generic.Stack<string>::Contains
                          (__this->openStack,(System_String *)pUVar8,*(void **)puVar2);
        if (!bVar4) {
          if (__this->closeStack == (void *)0x0) goto LAB_00107600;
          bVar4 = System.Collections.Generic.Stack<string>::Contains
                            (__this->closeStack,(System_String *)pUVar8,*(void **)puVar2);
          if (!bVar4) {
            pvVar9 = (void *)0x0;
            if (pUVar8 != (UnityEngine_Object *)0x0) {
              pUVar8[1].monitor = pUStack_30;
              pvVar9 = __this->openStack;
            }
            if (pUVar8 == (UnityEngine_Object *)0x0 || pvVar9 == (void *)0x0) goto LAB_00107600;
            System.Collections.Generic.Stack<RBTree.Node>::Push(pvVar9,pUVar8,*(void **)puVar1);
          }
        }
      }
      pvVar9 = __this->openStack;
    }
    func_0x00e899f0();
LAB_0010756c:
    UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
LAB_00107574:
    puVar1 = PTR_DAT_0127d840;
    pUVar8 = __this_00;
    if (__this->openStack != (void *)0x0) {
      System.Collections.Generic.Stack<WayPointScript>::Clear
                (__this->openStack,*(void **)PTR_DAT_0127d840);
      if (((__this->closeStack != (void *)0x0) &&
          (System.Collections.Generic.Stack<WayPointScript>::Clear
                     (__this->closeStack,*(void **)puVar1), to != (WayPointScript *)0x0)) &&
         (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0),
         puVar1 = PTR_DAT_0127d854, __this_00 != (UnityEngine_Object *)0x0)) {
        System.Collections.Generic.Stack<RBTree.Node>::Push
                  (__this_00,pUVar6,*(void **)PTR_DAT_0127d854);
        while( true ) {
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)to->parent,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return __this_00;
          }
          to = to->parent;
          func_0x00e97d5c(&pvStack_28,4,__this_00);
          iVar7 = (*(code *)*puStack_24)(pvStack_28);
          if (0x1e < iVar7) break;
          if (to == (WayPointScript *)0x0) goto LAB_00107600;
          pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)to,(void *)0x0);
          System.Collections.Generic.Stack<RBTree.Node>::Push(__this_00,pUVar6,*(void **)puVar1);
        }
        goto LAB_00107604;
      }
    }
  }
LAB_00107600:
  func_0x00e899f0();
  __this_00 = pUVar8;
LAB_00107604:
  UnityEngine.Debug::Break((void *)0x0,(void *)0x0);
  return __this_00;
}



// UnityEngine_Transform_o* PathFinding__GetNextWayPoint (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x103618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
PathFinding::GetNextWayPoint
          (PathFinding *__this,UnityEngine_Vector3 enemyPos,UnityEngine_Vector3 playerPos,
          Player *target,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float fVar5;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar6;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar7;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 playerPos_00;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  PathFinding *pPStack_48;
  Player *pPStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  fVar7 = playerPos.z;
  fVar6 = playerPos.y;
  fVar5 = playerPos.x;
  if (cRam0141cf40 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012c);
    enemyPos.y = (float)(int)extraout_var;
    enemyPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    enemyPos.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d848 = uVar1;
    cRam0141cf40 = '\x01';
    fVar5 = extraout_s3;
    fVar6 = extraout_s4;
    fVar7 = extraout_s5;
  }
  if (__this->path == (void *)0x0) {
LAB_00107676:
    playerPos_00.y = fVar6;
    playerPos_00.x = fVar5;
    playerPos_00.z = fVar7;
    pvVar3 = FindPath(__this,enemyPos,playerPos_00,target,method);
    __this->path = pvVar3;
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d5c(&uStack_24,4);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (0 < iVar2) {
        pvVar3 = __this->path;
        if (pvVar3 == (void *)0x0) {
          iVar2 = func_0x00e899f0();
          uStack_3c = 0x1076c5;
          pUVar4 = (UnityEngine_Transform *)(uint)bRam0141cf44;
          pPStack_48 = __this;
          pPStack_44 = target;
          piStack_40 = (int *)((int)register0x00000054 + -8);
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            uVar1 = func_0x00e8e864(0x8000012d);
            *(undefined4 *)PTR_DAT_0127d84c = uVar1;
            pUVar4 = (UnityEngine_Transform *)0x1;
            bRam0141cf44 = 1;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            return pUVar4;
          }
          func_0x00e97d5c(&uStack_50,4);
          pUVar4 = (UnityEngine_Transform *)(*(code *)*puStack_4c)(uStack_50);
          if ((int)pUVar4 < 1) {
            return pUVar4;
          }
          if (*(void **)(iVar2 + 0x14) != (void *)0x0) {
            pUVar4 = System.Collections.Generic.Stack<RBTree.Node>::Pop
                               (*(void **)(iVar2 + 0x14),*(void **)PTR_DAT_0127d84c);
            return pUVar4;
          }
          iVar2 = func_0x00e899f0();
          uStack_54 = 0x10772f;
          if (*(int *)(iVar2 + 0x14) != 0) {
            ppiStack_58 = &piStack_40;
            func_0x00e97d5c(&uStack_60,4);
            iVar2 = (*(code *)*puStack_5c)(uStack_60);
            if (0 < iVar2) {
              return (UnityEngine_Transform *)0x1;
            }
          }
          return (UnityEngine_Transform *)0x0;
        }
        goto LAB_001076a2;
      }
    }
    pUVar4 = (UnityEngine_Transform *)0x0;
  }
  else {
    func_0x00e97d5c(&uStack_24,4);
    iVar2 = (*(code *)*puStack_20)(uStack_24);
    enemyPos.y = (float)(int)extraout_var_00;
    enemyPos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    enemyPos.x = extraout_s0_00;
    fVar5 = extraout_s3_00;
    fVar6 = extraout_s4_00;
    fVar7 = extraout_s5_00;
    if (iVar2 < 1) goto LAB_00107676;
    pvVar3 = __this->path;
    if (pvVar3 == (void *)0x0) {
      enemyPos.x = (float)func_0x00e899f0();
      enemyPos.y = (float)(int)extraout_var_01;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar5 = extraout_s3_01;
      fVar6 = extraout_s4_01;
      fVar7 = extraout_s5_01;
      goto LAB_00107676;
    }
LAB_001076a2:
    pUVar4 = System.Collections.Generic.Stack<RBTree.Node>::Peek(pvVar3,*(void **)PTR_DAT_0127d848);
  }
  return pUVar4;
}



// void PathFinding__PopNode (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x1036c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::PopNode(PathFinding *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cf44 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012d);
    *(undefined4 *)PTR_DAT_0127d84c = uVar1;
    cRam0141cf44 = '\x01';
  }
  if (__this->path != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,4);
    iVar2 = (*(code *)*uStack_14)(uStack_18);
    if (0 < iVar2) {
      if (__this->path == (void *)0x0) {
        iVar2 = func_0x00e899f0();
        uStack_1c = 0x10772f;
        if (*(int *)(iVar2 + 0x14) != 0) {
          iStack_20 = (int)register0x00000054 + -8;
          func_0x00e97d5c(&uStack_28,4);
          (*(code *)*puStack_24)(uStack_28);
        }
        return;
      }
      System.Collections.Generic.Stack<RBTree.Node>::Pop(__this->path,*(void **)PTR_DAT_0127d84c);
    }
  }
  return;
}



// bool PathFinding__HavePath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PathFinding::HavePath(PathFinding *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->path != (void *)0x0) {
    func_0x00e97d5c(&uStack_10,4);
    iVar1 = (*(code *)*puStack_c)(uStack_10);
    if (0 < iVar1) {
      return true;
    }
  }
  return false;
}



// void PathFinding__ClearPath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::ClearPath(PathFinding *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_Array *array;
  
  if (cRam0141cf48 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012e);
    *(undefined4 *)PTR_DAT_0127d83c = uVar1;
    cRam0141cf48 = '\x01';
  }
  pvVar2 = __this->path;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  }
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}



