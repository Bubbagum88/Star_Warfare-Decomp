// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite2DManager___ctor (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf403c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::_ctor(Sprite2DManager *__this,void *method)

{
  __this->MAX_SPRITE_LAYER = 0x10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void Sprite2DManager__Finalize (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Finalize(Sprite2DManager *__this,void *method)

{
  return;
}



// void Sprite2DManager__Awake (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4050

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Awake(Sprite2DManager *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  UnityEngine_Component *pUVar2;
  SpriteCamera *__this_03;
  UnityEngine_Camera *pUVar3;
  void *method_00;
  void *method_01;
  void *method_02;
  ulonglong uVar4;
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(__this_01,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,(void *)0x0);
      pUVar2 = UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
      __this_03 = (SpriteCamera *)func_0x000ee34c(pUVar2,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = __this_03;
      if (__this_03 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(__this_03,__this->LAYER,method_01);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,true,method_02);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            pUVar3 = __this->m_SpriteCamera->m_Camera;
            uVar4 = ZEXT48(pUVar3);
            if (pUVar3 == (UnityEngine_Camera *)0x0) {
              uVar4 = func_0x00e899f0();
            }
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar4,(int)(uVar4 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__Initialize (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf406c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Initialize(Sprite2DManager *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Component *pUVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_GameObject *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  SpriteCamera *pSVar9;
  System_Collections_Hashtable *__this_00;
  void *pvVar10;
  UnityEngine_Renderer *pUVar11;
  int iVar12;
  UnityEngine_Component *__this_01;
  UnityEngine_Camera *pUVar13;
  void *method_00;
  void *method_01;
  void *pvVar14;
  void *pvVar15;
  System_Collections_ArrayList *pSVar16;
  SpriteMesh *pSVar17;
  undefined *unaff_r10;
  SpriteMesh *pSVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3;
  UnityEngine_Color value;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar21;
  ulonglong uVar22;
  UnityEngine_Vector3 worldUp;
  SpriteMesh SStack_130;
  void *pvStack_108;
  System_Collections_ArrayList *pSStack_104;
  UnityEngine_Component *pUStack_100;
  void *apvStack_fc [3];
  void *apvStack_f0 [3];
  void *apvStack_e4 [3];
  void *apvStack_d8 [3];
  void *pvStack_cc;
  void *apvStack_c8 [3];
  UnityEngine_Component *pUStack_bc;
  undefined *puStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UnityEngine_GameObject *pUStack_ac;
  System_Collections_Hashtable *pSStack_a8;
  SpriteMesh *pSStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *apvStack_94 [3];
  void *apvStack_88 [3];
  undefined4 uStack_7c;
  void *pvStack_78;
  UnityEngine_Component *pUStack_74;
  UnityEngine_GameObject *pUStack_70;
  code *pcStack_64;
  Sprite2DManager *pSStack_60;
  UnityEngine_Transform *pUStack_5c;
  undefined4 uStack_58;
  SpriteMesh SStack_54;
  undefined *puStack_2c;
  void *apvStack_28 [3];
  
  pSVar16 = (System_Collections_ArrayList *)0x0;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar19 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
  pUVar2 = (UnityEngine_Transform *)0x0;
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    SStack_54.m_UnityRuntimeReferenceData.instanceID = 0;
    UnityEngine.Transform::set_position(pUVar1,UVar19,apvStack_28[0]);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar20 = UnityEngine.Quaternion::get_identity(&SStack_54.m_Sprites,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      SStack_54.m_UnityRuntimeReferenceData.instanceID = (int)puStack_2c;
      SStack_54.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      UnityEngine.Transform::set_rotation(pUVar2,UVar20,SStack_54.m_Sprites);
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar19 = UnityEngine.Vector3::get_one(&SStack_54.m_Layer,(void *)0x0);
      __this = (Sprite2DManager *)0x0;
      unaff_r10 = puStack_2c;
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        SStack_54.m_UnityRuntimeReferenceData.instanceID = 0;
        UnityEngine.Transform::set_localScale(pUVar1,UVar19,(void *)SStack_54.m_Layer);
        return;
      }
    }
  }
  pUVar3 = (UnityEngine_Component *)func_0x00e899f0();
  SStack_54.monitor = (void *)0xf80f7;
  uStack_58 = 0;
  pSVar18 = (SpriteMesh *)&pSStack_60;
  pSVar17 = &SStack_54;
  pSStack_60 = __this;
  pUStack_5c = pUVar2;
  SStack_54.klass = apvStack_28 + 8;
  if (cRam0141cdb8 == '\0') {
    uVar4 = func_0x00e8e844(0x168);
    *(undefined4 *)PTR_DAT_0127d830 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x168);
    *(undefined4 *)PTR_DAT_0127d834 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d3);
    *(undefined4 *)PTR_DAT_0127d9e8 = uVar4;
    cRam0141cdb8 = '\x01';
  }
  pUVar5 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(pUVar5,*(System_String **)PTR_DAT_0127d9e8,(void *)0x0);
  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
    pSVar16 = (System_Collections_ArrayList *)
              UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar3,(void *)0x0);
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
       pSVar16 != (System_Collections_ArrayList *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)pSVar16,pUVar2,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d830,
                          (void *)0x0);
      pUVar8 = UnityEngine.GameObject::AddComponent(pUVar5,pSVar7,(void *)0x0);
      pUVar8 = (UnityEngine_Component *)func_0x000ee34c(pUVar8,*(undefined4 *)PTR_DAT_0127d834);
      pUVar3[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar8;
      if (pUVar8 != (UnityEngine_Component *)0x0) {
        pUVar5 = pUVar3[1].klass;
        pvVar14 = pUVar3[1].monitor;
        if (cRam0141cdc4 == '\0') {
          uVar4 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar4;
          uVar4 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar4;
          uVar4 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar4;
          uVar4 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar4;
          uVar4 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar4;
          uVar4 = func_0x00e8e7f8(0x16a);
          *(undefined4 *)PTR_DAT_0127d7ac = uVar4;
          uVar4 = func_0x00e8e7f8(0x139);
          *(undefined4 *)PTR_DAT_0127d284 = uVar4;
          cRam0141cdc4 = '\x01';
        }
        pvVar15 = (void *)0x0;
        pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
        UVar19 = UnityEngine.Vector3::get_zero(&pvStack_78,(void *)0x0);
        __this_00 = (System_Collections_Hashtable *)0x0;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          uStack_9c = 0;
          UnityEngine.Transform::set_position(pUVar2,UVar19,pvStack_78);
          pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
          UVar20 = UnityEngine.Quaternion::get_identity(apvStack_88,(void *)0x0);
          __this_00 = (System_Collections_Hashtable *)0x0;
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            pvVar15 = (void *)0x0;
            uStack_9c = uStack_7c;
            uStack_98 = 0;
            UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_88[0]);
            __this_00 = (System_Collections_Hashtable *)
                        UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_one(apvStack_94,(void *)0x0);
            if (__this_00 != (System_Collections_Hashtable *)0x0) {
              uStack_9c = 0;
              UnityEngine.Transform::set_localScale
                        ((UnityEngine_Transform *)__this_00,UVar19,apvStack_94[0]);
              pUVar8[1].klass = pUVar5;
              pUVar6 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
              if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::set_layer(pUVar6,(int)pUVar8[1].klass,(void *)0x0);
                pUVar6 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar7 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4
                                    ,(void *)0x0);
                pUVar5 = (UnityEngine_GameObject *)0x0;
                if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                  pUVar3 = UnityEngine.GameObject::AddComponent(pUVar6,pSVar7,(void *)0x0);
                  pvVar10 = (void *)func_0x000e9ad4(pUVar3,*(undefined4 *)PTR_DAT_0127d7f8);
                  pUVar8[1].monitor = pvVar10;
                  pUVar5 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
                  pSVar7 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                      (void *)0x0);
                  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                    pUVar3 = UnityEngine.GameObject::AddComponent(pUVar5,pSVar7,(void *)0x0);
                    pUVar11 = (UnityEngine_Renderer *)
                              func_0x000e9ad4(pUVar3,*(undefined4 *)PTR_DAT_0127d800);
                    pUVar8[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar11;
                    if (pUVar11 != (UnityEngine_Renderer *)0x0) {
                      UnityEngine.Renderer::set_castShadows(pUVar11,false,(void *)0x0);
                      pUVar11 = (UnityEngine_Renderer *)
                                pUVar8[1].m_UnityRuntimeReferenceData.instanceID;
                      if (pUVar11 != (UnityEngine_Renderer *)0x0) {
                        pvVar15 = (void *)0x0;
                        UnityEngine.Renderer::set_receiveShadows(pUVar11,false,(void *)0x0);
                        pSVar16 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(pSVar16,(void *)0x0);
                        pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr = pSVar16;
                        pUVar8[2].klass = pvVar14;
                        uVar4 = *(undefined4 *)PTR_DAT_0127d7ac;
                        func_0x00e87108(uVar4);
                        pUVar5 = (UnityEngine_GameObject *)func_0x00e860a0(uVar4,pvVar14);
                        pUVar8[2].monitor = pUVar5;
                        unaff_r10 = PTR_DAT_0127d284;
                        if ((int)pUVar8[2].klass < 1) {
                          return;
                        }
                        while( true ) {
                          __this_00 = (System_Collections_Hashtable *)
                                      func_0x00e919f4(*(undefined4 *)unaff_r10);
                          System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
                          if (pUVar5 == (UnityEngine_GameObject *)0x0) break;
                          if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar15) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((__this_00 != (System_Collections_Hashtable *)0x0) &&
                             (iVar12 = func_0x00e87760(*(undefined4 *)((int)pUVar5->klass + 0x18),
                                                       __this_00->klass), iVar12 == 0))
                          goto LAB_000f89ba;
                          (&pUVar5[1].klass)[(int)pvVar15] = __this_00;
                          if ((int)pUVar8[2].klass <= (int)pvVar15 + 1) {
                            return;
                          }
                          pUVar5 = pUVar8[2].monitor;
                          pvVar15 = (void *)((int)pvVar15 + 1);
                        }
                        func_0x00e899f0();
LAB_000f89ba:
                        func_0x00e89c8c();
                        func_0x000eea40();
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar21 = func_0x00e899f0();
        pUVar3 = (UnityEngine_Component *)((ulonglong)uVar21 >> 0x20);
        __this_01 = (UnityEngine_Component *)uVar21;
        uStack_a0 = 0xf89c7;
        pUStack_bc = pUVar8;
        puStack_b8 = unaff_r10;
        pvStack_b4 = pvVar14;
        pvStack_b0 = pvVar15;
        pUStack_ac = pUVar5;
        pSStack_a8 = __this_00;
        pSStack_a4 = &SStack_54;
        if (cRam0141cdc0 == '\0') {
          uVar4 = func_0x00e8e844(0x76);
          *(undefined4 *)PTR_DAT_0127c634 = uVar4;
          uVar4 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar4;
          uVar4 = func_0x00e8e7f8(0x76);
          *(undefined4 *)PTR_DAT_0127c638 = uVar4;
          cRam0141cdc0 = '\x01';
        }
        pUVar5 = (UnityEngine_GameObject *)0x0;
        pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
        UVar19 = UnityEngine.Vector3::get_zero(apvStack_c8,(void *)0x0);
        pSVar16 = (System_Collections_ArrayList *)0x0;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          SStack_130.m_UnityRuntimeReferenceData.instanceID = 0;
          UnityEngine.Transform::set_position(pUVar2,UVar19,apvStack_c8[0]);
          pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          UVar20 = UnityEngine.Quaternion::get_identity(apvStack_d8,(void *)0x0);
          pSVar16 = (System_Collections_ArrayList *)0x0;
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            SStack_130.m_UnityRuntimeReferenceData.instanceID = (int)pvStack_cc;
            SStack_130.m_UnityRuntimeReferenceData.cachedPtr = (System_Collections_ArrayList *)0x0;
            UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_d8[0]);
            pSVar16 = (System_Collections_ArrayList *)
                      UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_one(apvStack_e4,(void *)0x0);
            if (pSVar16 != (System_Collections_ArrayList *)0x0) {
              SStack_130.m_UnityRuntimeReferenceData.instanceID = 0;
              UnityEngine.Transform::set_localScale
                        ((UnityEngine_Transform *)pSVar16,UVar19,apvStack_e4[0]);
              __this_01[1].klass = pUVar3;
              pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
                __this_01[1].monitor = pUVar2;
                pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar7 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634
                                    ,(void *)0x0);
                pUVar5 = (UnityEngine_GameObject *)0x0;
                if (pUVar6 != (UnityEngine_GameObject *)0x0) {
                  pUVar8 = UnityEngine.GameObject::AddComponent(pUVar6,pSVar7,(void *)0x0);
                  iVar12 = func_0x000e9ad4(pUVar8,*(undefined4 *)PTR_DAT_0127c638);
                  __this_01[1].m_UnityRuntimeReferenceData.instanceID = iVar12;
                  pUVar2 = __this_01[1].monitor;
                  UVar19 = UnityEngine.Vector3::get_zero(apvStack_f0,(void *)0x0);
                  pUVar5 = (UnityEngine_GameObject *)0x0;
                  pSVar16 = (System_Collections_ArrayList *)0x0;
                  if (pUVar2 != (UnityEngine_Transform *)0x0) {
                    SStack_130.m_UnityRuntimeReferenceData.instanceID = 0;
                    UnityEngine.Transform::set_position(pUVar2,UVar19,apvStack_f0[0]);
                    pUVar5 = __this_01[1].monitor;
                    UnityEngine.Vector3::get_zero(apvStack_fc,(void *)0x0);
                    UVar19 = UnityEngine.Vector3::get_up(&pvStack_108,(void *)0x0);
                    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                      SStack_130.m_UnityRuntimeReferenceData.instanceID = (int)pvStack_108;
                      SStack_130.m_UnityRuntimeReferenceData.cachedPtr = pSStack_104;
                      SStack_130.m_Layer = (int)pUStack_100;
                      SStack_130.m_MeshFilter = (UnityEngine_MeshFilter *)0x0;
                      worldUp.y = (float)extraout_s4;
                      worldUp.x = (float)extraout_s3;
                      worldUp.z = extraout_s5;
                      UnityEngine.Transform::LookAt
                                ((UnityEngine_Transform *)pUVar5,UVar19,worldUp,apvStack_fc[0]);
                      pUVar13 = (UnityEngine_Camera *)
                                __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                      pUVar3 = pUStack_100;
                      pSVar16 = pSStack_104;
                      if (pUVar13 != (UnityEngine_Camera *)0x0) {
                        UnityEngine.Camera::set_clearFlags(pUVar13,4,(void *)0x0);
                        pUVar5 = (UnityEngine_GameObject *)
                                 __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                        value = UnityEngine.Color::get_black(&SStack_130.m_MeshRenderer,(void *)0x0)
                        ;
                        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                          SStack_130.m_UnityRuntimeReferenceData.instanceID =
                               (int)SStack_130.m_SpritesGroup;
                          SStack_130.m_UnityRuntimeReferenceData.cachedPtr =
                               (System_Collections_ArrayList *)0x0;
                          UnityEngine.Camera::set_backgroundColor
                                    ((UnityEngine_Camera *)pUVar5,value,SStack_130.m_MeshRenderer);
                          pUVar13 = (UnityEngine_Camera *)
                                    __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                          if (pUVar13 != (UnityEngine_Camera *)0x0) {
                            UnityEngine.Camera::set_nearClipPlane
                                      (pUVar13,value.r,(void *)0xbf800000);
                            pUVar13 = (UnityEngine_Camera *)
                                      __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                            if (pUVar13 != (UnityEngine_Camera *)0x0) {
                              UnityEngine.Camera::set_farClipPlane
                                        (pUVar13,value.r,(void *)0x3f800000);
                              pUVar13 = (UnityEngine_Camera *)
                                        __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                              if (pUVar13 != (UnityEngine_Camera *)0x0) {
                                UnityEngine.Camera::set_orthographic(pUVar13,true,(void *)0x0);
                                pUVar13 = (UnityEngine_Camera *)
                                          __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                                if (pUVar13 != (UnityEngine_Camera *)0x0) {
                                  UnityEngine.Camera::set_aspect(pUVar13,value.r,(void *)0x3f800000)
                                  ;
                                  pUVar13 = (UnityEngine_Camera *)
                                            __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                                  if (pUVar13 != (UnityEngine_Camera *)0x0) {
                                    UnityEngine.Camera::set_orthographicSize
                                              (pUVar13,value.r,(void *)0x3f800000);
                                    pUVar13 = (UnityEngine_Camera *)
                                              __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                                    if (pUVar13 != (UnityEngine_Camera *)0x0) {
                                      UnityEngine.Camera::set_depth(pUVar13,value.r,(void *)0x0);
                                      pUVar13 = (UnityEngine_Camera *)
                                                __this_01[1].m_UnityRuntimeReferenceData.instanceID;
                                      if (pUVar13 != (UnityEngine_Camera *)0x0) {
                                        UnityEngine.Camera::set_cullingMask
                                                  (pUVar13,1 << ((uint)__this_01[1].klass & 0x1f),
                                                   (void *)0x0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar21 = func_0x00e899f0();
        SStack_130.monitor = (void *)0xf8c43;
        pSVar17 = &SStack_130;
        iVar12 = *(int *)((int)uVar21 + 0x18);
        SStack_130.klass = &pSStack_a4;
        if (iVar12 != 0) {
          if ((int)((ulonglong)uVar21 >> 0x20) == 1) {
            uVar4 = 2;
          }
          else {
            uVar4 = 4;
          }
          SStack_130.monitor = (void *)0xf8c43;
          if (pcRam014249a0 == (code *)0x0) {
            pcRam014249a0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249a0)(iVar12,uVar4);
          return;
        }
        pcStack_64 = (code *)0xf8c63;
        uVar22 = func_0x00e899f0();
        pSVar18 = pSVar17;
        goto SpriteCamera_SetDepth;
      }
    }
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  pcStack_64 = InitializeSpriteCamera + 1;
  pUStack_74 = pUVar3;
  pUStack_70 = pUVar5;
  if (cRam0141cdbc == '\0') {
    uVar4 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar4;
    cRam0141cdbc = '\x01';
  }
  pUVar5 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(pUVar5,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (pUVar1 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar2,pUVar1,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar3 = UnityEngine.GameObject::AddComponent(pUVar5,pSVar7,(void *)0x0);
      pSVar9 = (SpriteCamera *)func_0x000ee34c(pUVar3,*(undefined4 *)PTR_DAT_0127d82c);
      pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr = pSVar9;
      if (pSVar9 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar9,(int)pUVar8[1].klass,method_00);
        pSVar9 = pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pSVar9 != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(pSVar9,true,method_01);
          pvVar14 = pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr;
          if (pvVar14 != (void *)0x0) {
            uVar22 = ZEXT48(pvVar14);
            pUVar3 = pUStack_74;
            pUVar5 = pUStack_70;
SpriteCamera_SetDepth:
            pSVar18[-1].m_SpritesGroup = pcStack_64;
            pSVar18[-1].m_MaxSpriteLayer = (int)pSVar17;
            iVar12 = *(int *)((int)uVar22 + 0x18);
            uVar21 = CONCAT44((int)(uVar22 >> 0x20),iVar12);
            if (iVar12 == 0) {
              uVar21 = func_0x00e899f0();
            }
            pSVar18[-1].m_SpritesGroup = pSVar18[-1].m_SpritesGroup;
            pSVar18[-1].m_MaxSpriteLayer = pSVar18[-1].m_MaxSpriteLayer;
            pSVar18[-1].m_Sprites = pSVar16;
            pSVar18[-1].m_MeshRenderer = (UnityEngine_MeshRenderer *)pUVar5;
            pSVar18[-1].m_MeshFilter = (UnityEngine_MeshFilter *)pUVar3;
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__InitializeSpriteMesh (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf40f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::InitializeSpriteMesh(Sprite2DManager *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  System_Type *pSVar5;
  UnityEngine_Component *pUVar6;
  SpriteMesh *__this_00;
  UnityEngine_Transform *value;
  SpriteCamera *pSVar7;
  System_Collections_Hashtable *__this_01;
  UnityEngine_MeshFilter *pUVar8;
  UnityEngine_Renderer *__this_02;
  System_Collections_ArrayList *__this_03;
  int iVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_Camera *pUVar11;
  void *method_00;
  void *method_01;
  int iVar12;
  void *pvVar13;
  Sprite2DManager *pSVar14;
  UnityEngine_Transform *unaff_r6;
  void ****ppppvVar15;
  undefined *unaff_r10;
  void ****ppppvVar16;
  void ***pppvVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3;
  UnityEngine_Color value_00;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar20;
  ulonglong uVar21;
  UnityEngine_Vector3 worldUp;
  void ***pppvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Transform *pUStack_d8;
  Sprite2DManager *pSStack_d4;
  undefined4 uStack_d0;
  void *apvStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Transform *pUStack_b8;
  Sprite2DManager *pSStack_b4;
  void *apvStack_b0 [3];
  void *apvStack_a4 [3];
  void *apvStack_98 [3];
  void *apvStack_8c [3];
  undefined4 uStack_80;
  void *apvStack_7c [3];
  SpriteMesh *pSStack_70;
  undefined *puStack_6c;
  int iStack_68;
  void *pvStack_64;
  UnityEngine_GameObject *pUStack_60;
  System_Collections_Hashtable *pSStack_5c;
  void **ppvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [3];
  void *apvStack_3c [3];
  undefined4 uStack_30;
  void *pvStack_2c;
  Sprite2DManager *pSStack_28;
  UnityEngine_GameObject *pUStack_24;
  
  ppppvVar16 = apvStack_3c + 10;
  ppppvVar15 = apvStack_3c + 0xd;
  if (cRam0141cdb8 == '\0') {
    uVar1 = func_0x00e8e844(0x168);
    *(undefined4 *)PTR_DAT_0127d830 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x168);
    *(undefined4 *)PTR_DAT_0127d834 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d3);
    method = PTR_DAT_0127d9e8;
    *(undefined4 *)PTR_DAT_0127d9e8 = uVar1;
    cRam0141cdb8 = '\x01';
  }
  pUVar2 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750,method);
  UnityEngine.GameObject::_ctor(pUVar2,*(System_String **)PTR_DAT_0127d9e8,(void *)0x0);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    unaff_r6 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
       unaff_r6 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(unaff_r6,pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d830,
                          (void *)0x0);
      pUVar6 = UnityEngine.GameObject::AddComponent(pUVar2,pSVar5,(void *)0x0);
      __this_00 = (SpriteMesh *)func_0x000ee34c(pUVar6,*(undefined4 *)PTR_DAT_0127d834);
      __this->m_SpriteMesh = __this_00;
      if (__this_00 != (SpriteMesh *)0x0) {
        pUVar2 = (UnityEngine_GameObject *)__this->LAYER;
        iVar12 = __this->MAX_SPRITE_LAYER;
        if (cRam0141cdc4 == '\0') {
          uVar1 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar1;
          uVar1 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar1;
          uVar1 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar1;
          uVar1 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar1;
          uVar1 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar1;
          uVar1 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar1;
          uVar1 = func_0x00e8e7f8(0x16a);
          *(undefined4 *)PTR_DAT_0127d7ac = uVar1;
          uVar1 = func_0x00e8e7f8(0x139);
          *(undefined4 *)PTR_DAT_0127d284 = uVar1;
          cRam0141cdc4 = '\x01';
        }
        pvVar13 = (void *)0x0;
        pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        UVar18 = UnityEngine.Vector3::get_zero(&pvStack_2c,(void *)0x0);
        __this_01 = (System_Collections_Hashtable *)0x0;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          uStack_50 = 0;
          UnityEngine.Transform::set_position(pUVar4,UVar18,pvStack_2c);
          pUVar4 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_00,(void *)0x0);
          UVar19 = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
          __this_01 = (System_Collections_Hashtable *)0x0;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pvVar13 = (void *)0x0;
            uStack_50 = uStack_30;
            uStack_4c = 0;
            UnityEngine.Transform::set_rotation(pUVar4,UVar19,apvStack_3c[0]);
            __this_01 = (System_Collections_Hashtable *)
                        UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this_00,(void *)0x0);
            UVar18 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
            if (__this_01 != (System_Collections_Hashtable *)0x0) {
              uStack_50 = 0;
              UnityEngine.Transform::set_localScale
                        ((UnityEngine_Transform *)__this_01,UVar18,apvStack_48[0]);
              __this_00->m_Layer = (int)pUVar2;
              pUVar3 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_00,(void *)0x0);
              if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::set_layer(pUVar3,__this_00->m_Layer,(void *)0x0);
                pUVar3 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this_00,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4
                                    ,(void *)0x0);
                pUVar2 = (UnityEngine_GameObject *)0x0;
                if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                  pUVar6 = UnityEngine.GameObject::AddComponent(pUVar3,pSVar5,(void *)0x0);
                  pUVar8 = (UnityEngine_MeshFilter *)
                           func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d7f8);
                  __this_00->m_MeshFilter = pUVar8;
                  pUVar2 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)__this_00,(void *)0x0);
                  pSVar5 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                      (void *)0x0);
                  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
                    pUVar6 = UnityEngine.GameObject::AddComponent(pUVar2,pSVar5,(void *)0x0);
                    __this_02 = (UnityEngine_Renderer *)
                                func_0x000e9ad4(pUVar6,*(undefined4 *)PTR_DAT_0127d800);
                    __this_00->m_MeshRenderer = (UnityEngine_MeshRenderer *)__this_02;
                    if (__this_02 != (UnityEngine_Renderer *)0x0) {
                      UnityEngine.Renderer::set_castShadows(__this_02,false,(void *)0x0);
                      if ((UnityEngine_Renderer *)__this_00->m_MeshRenderer !=
                          (UnityEngine_Renderer *)0x0) {
                        pvVar13 = (void *)0x0;
                        UnityEngine.Renderer::set_receiveShadows
                                  ((UnityEngine_Renderer *)__this_00->m_MeshRenderer,false,
                                   (void *)0x0);
                        __this_03 = (System_Collections_ArrayList *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
                        __this_00->m_Sprites = __this_03;
                        __this_00->m_MaxSpriteLayer = iVar12;
                        uVar1 = *(undefined4 *)PTR_DAT_0127d7ac;
                        func_0x00e87108(uVar1);
                        pUVar2 = (UnityEngine_GameObject *)func_0x00e860a0(uVar1,iVar12);
                        __this_00->m_SpritesGroup = pUVar2;
                        unaff_r10 = PTR_DAT_0127d284;
                        if (__this_00->m_MaxSpriteLayer < 1) {
                          return;
                        }
                        while( true ) {
                          __this_01 = (System_Collections_Hashtable *)
                                      func_0x00e919f4(*(undefined4 *)unaff_r10);
                          System.Collections.Hashtable::_ctor(__this_01,(void *)0x0);
                          if (pUVar2 == (UnityEngine_GameObject *)0x0) break;
                          if ((pUVar2->m_UnityRuntimeReferenceData).cachedPtr <= pvVar13) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((__this_01 != (System_Collections_Hashtable *)0x0) &&
                             (iVar9 = func_0x00e87760(*(undefined4 *)((int)pUVar2->klass + 0x18),
                                                      __this_01->klass), iVar9 == 0))
                          goto LAB_000f89ba;
                          (&pUVar2[1].klass)[(int)pvVar13] = __this_01;
                          if (__this_00->m_MaxSpriteLayer <= (int)pvVar13 + 1) {
                            return;
                          }
                          pUVar2 = __this_00->m_SpritesGroup;
                          pvVar13 = (void *)((int)pvVar13 + 1);
                        }
                        func_0x00e899f0();
LAB_000f89ba:
                        func_0x00e89c8c();
                        func_0x000eea40();
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar20 = func_0x00e899f0();
        pSVar14 = (Sprite2DManager *)((ulonglong)uVar20 >> 0x20);
        pUVar6 = (UnityEngine_Component *)uVar20;
        uStack_54 = 0xf89c7;
        pSStack_70 = __this_00;
        puStack_6c = unaff_r10;
        iStack_68 = iVar12;
        pvStack_64 = pvVar13;
        pUStack_60 = pUVar2;
        pSStack_5c = __this_01;
        ppvStack_58 = apvStack_3c + 0xd;
        if (cRam0141cdc0 == '\0') {
          uVar1 = func_0x00e8e844(0x76);
          *(undefined4 *)PTR_DAT_0127c634 = uVar1;
          uVar1 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar1;
          uVar1 = func_0x00e8e7f8(0x76);
          *(undefined4 *)PTR_DAT_0127c638 = uVar1;
          cRam0141cdc0 = '\x01';
        }
        pUVar2 = (UnityEngine_GameObject *)0x0;
        pUVar4 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
        UVar18 = UnityEngine.Vector3::get_zero(apvStack_7c,(void *)0x0);
        unaff_r6 = (UnityEngine_Transform *)0x0;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          uStack_dc = 0;
          UnityEngine.Transform::set_position(pUVar4,UVar18,apvStack_7c[0]);
          pUVar4 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
          UVar19 = UnityEngine.Quaternion::get_identity(apvStack_8c,(void *)0x0);
          unaff_r6 = (UnityEngine_Transform *)0x0;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            uStack_dc = uStack_80;
            pUStack_d8 = (UnityEngine_Transform *)0x0;
            UnityEngine.Transform::set_rotation(pUVar4,UVar19,apvStack_8c[0]);
            unaff_r6 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
            UVar18 = UnityEngine.Vector3::get_one(apvStack_98,(void *)0x0);
            if (unaff_r6 != (UnityEngine_Transform *)0x0) {
              uStack_dc = 0;
              UnityEngine.Transform::set_localScale(unaff_r6,UVar18,apvStack_98[0]);
              pUVar6[1].klass = pSVar14;
              pUVar3 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
              if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
                pUVar6[1].monitor = pUVar4;
                pUVar3 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634
                                    ,(void *)0x0);
                pUVar2 = (UnityEngine_GameObject *)0x0;
                if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                  pUVar10 = UnityEngine.GameObject::AddComponent(pUVar3,pSVar5,(void *)0x0);
                  iVar12 = func_0x000e9ad4(pUVar10,*(undefined4 *)PTR_DAT_0127c638);
                  pUVar6[1].m_UnityRuntimeReferenceData.instanceID = iVar12;
                  pUVar4 = pUVar6[1].monitor;
                  UVar18 = UnityEngine.Vector3::get_zero(apvStack_a4,(void *)0x0);
                  pUVar2 = (UnityEngine_GameObject *)0x0;
                  unaff_r6 = (UnityEngine_Transform *)0x0;
                  if (pUVar4 != (UnityEngine_Transform *)0x0) {
                    uStack_dc = 0;
                    UnityEngine.Transform::set_position(pUVar4,UVar18,apvStack_a4[0]);
                    pUVar2 = pUVar6[1].monitor;
                    UnityEngine.Vector3::get_zero(apvStack_b0,(void *)0x0);
                    UVar18 = UnityEngine.Vector3::get_up(&uStack_bc,(void *)0x0);
                    if (pUVar2 != (UnityEngine_GameObject *)0x0) {
                      uStack_dc = uStack_bc;
                      pUStack_d8 = pUStack_b8;
                      pSStack_d4 = pSStack_b4;
                      uStack_d0 = 0;
                      worldUp.y = (float)extraout_s4;
                      worldUp.x = (float)extraout_s3;
                      worldUp.z = extraout_s5;
                      UnityEngine.Transform::LookAt
                                ((UnityEngine_Transform *)pUVar2,UVar18,worldUp,apvStack_b0[0]);
                      pUVar11 = (UnityEngine_Camera *)
                                pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                      pSVar14 = pSStack_b4;
                      unaff_r6 = pUStack_b8;
                      if (pUVar11 != (UnityEngine_Camera *)0x0) {
                        UnityEngine.Camera::set_clearFlags(pUVar11,4,(void *)0x0);
                        pUVar2 = (UnityEngine_GameObject *)
                                 pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                        value_00 = UnityEngine.Color::get_black(apvStack_cc,(void *)0x0);
                        if (pUVar2 != (UnityEngine_GameObject *)0x0) {
                          uStack_dc = uStack_c0;
                          pUStack_d8 = (UnityEngine_Transform *)0x0;
                          UnityEngine.Camera::set_backgroundColor
                                    ((UnityEngine_Camera *)pUVar2,value_00,apvStack_cc[0]);
                          pUVar11 = (UnityEngine_Camera *)
                                    pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                          if (pUVar11 != (UnityEngine_Camera *)0x0) {
                            UnityEngine.Camera::set_nearClipPlane
                                      (pUVar11,value_00.r,(void *)0xbf800000);
                            pUVar11 = (UnityEngine_Camera *)
                                      pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                            if (pUVar11 != (UnityEngine_Camera *)0x0) {
                              UnityEngine.Camera::set_farClipPlane
                                        (pUVar11,value_00.r,(void *)0x3f800000);
                              pUVar11 = (UnityEngine_Camera *)
                                        pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                              if (pUVar11 != (UnityEngine_Camera *)0x0) {
                                UnityEngine.Camera::set_orthographic(pUVar11,true,(void *)0x0);
                                pUVar11 = (UnityEngine_Camera *)
                                          pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                                if (pUVar11 != (UnityEngine_Camera *)0x0) {
                                  UnityEngine.Camera::set_aspect
                                            (pUVar11,value_00.r,(void *)0x3f800000);
                                  pUVar11 = (UnityEngine_Camera *)
                                            pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                                  if (pUVar11 != (UnityEngine_Camera *)0x0) {
                                    UnityEngine.Camera::set_orthographicSize
                                              (pUVar11,value_00.r,(void *)0x3f800000);
                                    pUVar11 = (UnityEngine_Camera *)
                                              pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                                    if (pUVar11 != (UnityEngine_Camera *)0x0) {
                                      UnityEngine.Camera::set_depth(pUVar11,value_00.r,(void *)0x0);
                                      pUVar11 = (UnityEngine_Camera *)
                                                pUVar6[1].m_UnityRuntimeReferenceData.instanceID;
                                      if (pUVar11 != (UnityEngine_Camera *)0x0) {
                                        UnityEngine.Camera::set_cullingMask
                                                  (pUVar11,1 << ((uint)pUVar6[1].klass & 0x1f),
                                                   (void *)0x0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar20 = func_0x00e899f0();
        uStack_e0 = 0xf8c43;
        ppppvVar15 = &pppvStack_e4;
        iVar12 = *(int *)((int)uVar20 + 0x18);
        pppvStack_e4 = &ppvStack_58;
        if (iVar12 != 0) {
          if ((int)((ulonglong)uVar20 >> 0x20) == 1) {
            uVar1 = 2;
          }
          else {
            uVar1 = 4;
          }
          uStack_e0 = 0xf8c43;
          if (pcRam014249a0 == (code *)0x0) {
            pcRam014249a0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249a0)(iVar12,uVar1);
          return;
        }
        pppvVar17 = (void ***)0xf8c63;
        uVar21 = func_0x00e899f0();
        ppppvVar16 = ppppvVar15;
        goto SpriteCamera_SetDepth;
      }
    }
  }
  pUVar6 = (UnityEngine_Component *)func_0x00e899f0();
  pppvVar17 = (void ***)(InitializeSpriteCamera + 1);
  pSStack_28 = __this;
  pUStack_24 = pUVar2;
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  pUVar2 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(pUVar2,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
    if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar4,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar10 = UnityEngine.GameObject::AddComponent(pUVar2,pSVar5,(void *)0x0);
      pSVar7 = (SpriteCamera *)func_0x000ee34c(pUVar10,*(undefined4 *)PTR_DAT_0127d82c);
      pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = pSVar7;
      if (pSVar7 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar7,(int)pUVar6[1].klass,method_00);
        pSVar7 = pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pSVar7 != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(pSVar7,true,method_01);
          pvVar13 = pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr;
          if (pvVar13 != (void *)0x0) {
            uVar21 = ZEXT48(pvVar13);
            pSVar14 = pSStack_28;
            pUVar2 = pUStack_24;
SpriteCamera_SetDepth:
            ppppvVar16[-1] = pppvVar17;
            ppppvVar16[-2] = ppppvVar15;
            iVar12 = *(int *)((int)uVar21 + 0x18);
            uVar20 = CONCAT44((int)(uVar21 >> 0x20),iVar12);
            if (iVar12 == 0) {
              uVar20 = func_0x00e899f0();
            }
            ppppvVar16[-1] = ppppvVar16[-1];
            ppppvVar16[-2] = ppppvVar16[-2];
            ppppvVar16[-3] = &unaff_r6->klass;
            ppppvVar16[-4] = &pUVar2->klass;
            ppppvVar16[-5] = &pSVar14->klass;
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__InitializeSpriteCamera (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4240

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::InitializeSpriteCamera(Sprite2DManager *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  UnityEngine_Component *pUVar2;
  SpriteCamera *__this_03;
  UnityEngine_Camera *pUVar3;
  void *method_00;
  void *method_01;
  ulonglong uVar4;
  
  if (cRam0141cdbc == '\0') {
    uVar1 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d4);
    method = PTR_DAT_0127d9ec;
    *(undefined4 *)PTR_DAT_0127d9ec = uVar1;
    cRam0141cdbc = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750,method);
  UnityEngine.GameObject::_ctor(__this_00,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(__this_01,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,(void *)0x0);
      pUVar2 = UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
      __this_03 = (SpriteCamera *)func_0x000ee34c(pUVar2,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = __this_03;
      if (__this_03 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(__this_03,__this->LAYER,method_00);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,true,method_01);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            pUVar3 = __this->m_SpriteCamera->m_Camera;
            uVar4 = ZEXT48(pUVar3);
            if (pUVar3 == (UnityEngine_Camera *)0x0) {
              uVar4 = func_0x00e899f0();
            }
            if (pcRam01424968 == (code *)0x0) {
              pcRam01424968 =
                   (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
            }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424968)((int)uVar4,(int)(uVar4 >> 0x20));
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Sprite2DManager__Start (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Start(Sprite2DManager *__this,void *method)

{
  return;
}



// void Sprite2DManager__Add (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Add(Sprite2DManager *__this,Sprite2D *sprite,void *method)

{
  SpriteMesh *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  Sprite2D *pSStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (Sprite2D *)((ulonglong)uVar3 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar3;
  }
  if (pSVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    (*(code *)*puStack_10)(iStack_14,sprite);
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar2 = *(int *)((int)uVar3 + 0x18);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar2);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
  }
  pSStack_20 = sprite;
  if (*(int *)((int)uVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  (*(code *)*puStack_34)(uStack_38);
  return;
}



// void Sprite2DManager__Remove (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf43dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Remove(Sprite2DManager *__this,Sprite2D *sprite,void *method)

{
  SpriteMesh *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (Sprite2D *)((ulonglong)uVar3 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar3;
  }
  if (pSVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x26);
    (*(code *)*uStack_10)(uStack_14,sprite);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  (*(code *)*puStack_20)(uStack_24);
  return;
}



// void Sprite2DManager__RemoveAll (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf441c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::RemoveAll(Sprite2DManager *__this,void *method)

{
  SpriteMesh *pSVar1;
  undefined8 uVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar2 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar2 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar2;
  }
  if (pSVar1->m_Sprites == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0(pSVar1,method);
    return;
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// SpriteMesh_o* Sprite2DManager__GetSpriteMesh (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf4458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpriteMesh * Sprite2DManager::GetSpriteMesh(Sprite2DManager *__this,void *method)

{
  return __this->m_SpriteMesh;
}



// SpriteCamera_o* Sprite2DManager__GetSpriteCamera (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf445c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpriteCamera * Sprite2DManager::GetSpriteCamera(Sprite2DManager *__this,void *method)

{
  return __this->m_SpriteCamera;
}



// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0xf4460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport(Sprite2DManager *__this,UnityEngine_Rect range,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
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
  UnityEngine_Rect range_00;
  UnityEngine_Vector2 UVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar3;
  SpriteCamera *__this_13;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 *puVar4;
  UnityEngine_Transform *__this_14;
  UnityEngine_Camera *pUVar5;
  void *method_00;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float y;
  float left;
  float z;
  float top;
  float width;
  float height;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
    SpriteCamera::SetViewport(__this->m_SpriteCamera,range,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = 0xf847f;
  puVar4 = (undefined4 *)0x0;
  uStack_44 = uStack_10;
  __this_14 = *(UnityEngine_Transform **)(iVar2 + 0x14);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = (float)extraout_s0;
  __this_01.m_Width = (float)extraout_s2;
  __this_01.m_Height = extraout_s3;
  uStack_50 = extraout_r1;
  uStack_4c = extraout_r2;
  uStack_48 = extraout_r3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  fVar6 = UnityEngine.Rect::get_xMin(__this_01,&uStack_50);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar6;
  __this_02.m_Width = (float)extraout_s2_00;
  __this_02.m_Height = extraout_s3_00;
  fVar6 = UnityEngine.Rect::get_xMax(__this_02,&uStack_50);
  __this_03.m_YMin = (float)extraout_s1_01;
  __this_03.m_XMin = fVar6;
  __this_03.m_Width = (float)extraout_s2_01;
  __this_03.m_Height = extraout_s3_01;
  fVar6 = UnityEngine.Rect::get_yMin(__this_03,&uStack_50);
  __this_04.m_YMin = (float)extraout_s1_02;
  __this_04.m_XMin = fVar6;
  __this_04.m_Width = (float)extraout_s2_02;
  __this_04.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMax(__this_04,&uStack_50);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                        );
  uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_r0_02,extraout_r0_02),2);
  uStack_58 = 0;
  pvStack_5c = (void *)0x0;
  uStack_54 = 0;
  uStack_60 = 0;
  uVar8 = FloatVectorMult(uVar8,0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
  __this_00.z = (float)uVar7;
  __this_00.x = (float)(int)uVar8;
  __this_00.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar7 >> 0x20),y,z,&pvStack_5c);
  if (__this_14 != (UnityEngine_Transform *)0x0) {
    uStack_60 = 0;
    value.y = (float)extraout_s1_03;
    value.x = (float)extraout_s0_00;
    value.z = extraout_s2_03;
    UnityEngine.Transform::set_position(__this_14,value,pvStack_5c);
    puVar4 = &uStack_50;
    pUVar5 = *(UnityEngine_Camera **)(iVar2 + 0x18);
    __this_05.m_YMin = (float)extraout_s1_04;
    __this_05.m_XMin = (float)extraout_s0_01;
    __this_05.m_Width = (float)extraout_s2_04;
    __this_05.m_Height = extraout_s3_03;
    fVar6 = UnityEngine.Rect::get_width(__this_05,puVar4);
    __this_06.m_YMin = (float)extraout_s1_05;
    __this_06.m_XMin = fVar6;
    __this_06.m_Width = (float)extraout_s2_05;
    __this_06.m_Height = extraout_s3_04;
    UnityEngine.Rect::get_height(__this_06,puVar4);
    if (pUVar5 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_aspect
                (pUVar5,extraout_r0_03 / extraout_r0_04,(void *)(extraout_r0_03 / extraout_r0_04));
      pUVar5 = *(UnityEngine_Camera **)(iVar2 + 0x18);
      __this_07.m_YMin = (float)extraout_s1_06;
      __this_07.m_XMin = (float)extraout_s0_02;
      __this_07.m_Width = (float)extraout_s2_06;
      __this_07.m_Height = extraout_s3_05;
      UnityEngine.Rect::get_height(__this_07,&uStack_50);
      if (pUVar5 != (UnityEngine_Camera *)0x0) {
        uVar8 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        UnityEngine.Camera::set_orthographicSize(pUVar5,(float)uVar8,(void *)(float)uVar8);
        *(undefined4 *)(iVar2 + 0x1c) = uStack_50;
        *(undefined4 *)(iVar2 + 0x20) = uStack_4c;
        *(undefined4 *)(iVar2 + 0x24) = uStack_48;
        *(undefined4 *)(iVar2 + 0x28) = uStack_44;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0xf8595;
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(uStack_60,uStack_60),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r1_00,extraout_r1_00),uVar8,2,0x20);
  uVar7 = FloatVectorSub(CONCAT44(extraout_r2_00,extraout_r2_00),uVar7,2,0x20);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_80 = (void *)0x0;
  __this_08.m_Width = (float)(int)uVar7;
  __this_08.m_XMin = (float)(int)uVar8;
  __this_08.m_YMin = (float)(int)((ulonglong)uVar8 >> 0x20);
  __this_08.m_Height = (float)((ulonglong)uVar7 >> 0x20);
  iStack_70 = iVar2;
  puStack_6c = puVar4;
  ppiStack_68 = &piStack_18;
  UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&pvStack_80);
  if (*(SpriteCamera **)(iVar3 + 0x1c) != (SpriteCamera *)0x0) {
    range_00.m_YMin = (float)extraout_s1_07;
    range_00.m_XMin = (float)extraout_s0_03;
    range_00.m_Width = (float)extraout_s2_07;
    range_00.m_Height = extraout_s3_06;
    SpriteCamera::SetViewport(*(SpriteCamera **)(iVar3 + 0x1c),range_00,pvStack_80);
    return;
  }
  __this_13 = (SpriteCamera *)func_0x00e899f0();
  if (*(void **)(extraout_r1_01 + 0x1c) == (void *)0x0) {
    puVar4 = (undefined4 *)func_0x00e899f0();
    method_00 = (void *)(extraout_r1_02 + 0x1c);
    __this_09.m_YMin = (float)extraout_s1_09;
    __this_09.m_XMin = (float)extraout_s0_05;
    __this_09.m_Width = (float)extraout_s2_08;
    __this_09.m_Height = extraout_s3_07;
    UnityEngine.Rect::get_x(__this_09,method_00);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_10.m_YMin = (float)extraout_s1_10;
    __this_10.m_XMin = (float)extraout_s0_06;
    __this_10.m_Width = (float)extraout_s2_09;
    __this_10.m_Height = extraout_s3_08;
    fVar6 = UnityEngine.Rect::get_width(__this_10,method_00);
    __this_11.m_YMin = (float)extraout_s1_11;
    __this_11.m_XMin = fVar6;
    __this_11.m_Width = (float)extraout_s2_10;
    __this_11.m_Height = extraout_s3_09;
    UnityEngine.Rect::get_y(__this_11,method_00);
    uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar8 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_12.m_YMin = extraout_r3_01;
    __this_12.m_XMin = extraout_r3_01;
    __this_12.m_Width = (float)uVar8;
    __this_12.m_Height = (float)((ulonglong)uVar8 >> 0x20);
    UnityEngine.Rect::get_height(__this_12,method_00);
    uVar9 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                            CONCAT44(extraout_r2_01,extraout_r2_01 / (float)uVar7),2,0x20);
    uVar8 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                            CONCAT44((int)((ulonglong)uVar7 >> 0x20),extraout_r3_01 / (float)uVar8),
                            2,0x20);
    *puVar4 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar9,2);
    puVar4[1] = 0;
    uVar8 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar8,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),puVar4);
    return;
  }
  UVar1.y = extraout_s1_08;
  UVar1.x = extraout_s0_04;
  SpriteCamera::ScreenToWorld(__this_13,UVar1,*(void **)(extraout_r1_01 + 0x1c));
  return;
}



// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Vector2_o position, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf4594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport
               (Sprite2DManager *__this,UnityEngine_Vector2 position,UnityEngine_Vector2 size,
               void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect range;
  UnityEngine_Vector2 UVar1;
  SpriteCamera *__this_05;
  undefined4 *method_00;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 in_r2;
  float extraout_r2;
  undefined4 in_r3;
  float extraout_r3;
  void *method_01;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar3;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar5 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(method,method),uVar5,2,0x20);
  uVar4 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar4,2,0x20);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_20 = (void *)0x0;
  __this_00.m_Width = (float)(int)uVar4;
  __this_00.m_XMin = (float)(int)uVar5;
  __this_00.m_YMin = (float)(int)((ulonglong)uVar5 >> 0x20);
  __this_00.m_Height = (float)((ulonglong)uVar4 >> 0x20);
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_20);
  if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
    range.m_YMin = (float)extraout_s1;
    range.m_XMin = (float)extraout_s0;
    range.m_Width = (float)extraout_s2;
    range.m_Height = extraout_s3;
    SpriteCamera::SetViewport(__this->m_SpriteCamera,range,pvStack_20);
    return;
  }
  __this_05 = (SpriteCamera *)func_0x00e899f0();
  if (*(void **)(extraout_r1 + 0x1c) == (void *)0x0) {
    method_00 = (undefined4 *)func_0x00e899f0();
    method_01 = (void *)(extraout_r1_00 + 0x1c);
    __this_01.m_YMin = (float)extraout_s1_01;
    __this_01.m_XMin = (float)extraout_s0_01;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_x(__this_01,method_01);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_02.m_YMin = (float)extraout_s1_02;
    __this_02.m_XMin = (float)extraout_s0_02;
    __this_02.m_Width = (float)extraout_s2_01;
    __this_02.m_Height = extraout_s3_01;
    fVar3 = UnityEngine.Rect::get_width(__this_02,method_01);
    __this_03.m_YMin = (float)extraout_s1_03;
    __this_03.m_XMin = fVar3;
    __this_03.m_Width = (float)extraout_s2_02;
    __this_03.m_Height = extraout_s3_02;
    UnityEngine.Rect::get_y(__this_03,method_01);
    uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_04.m_YMin = extraout_r3;
    __this_04.m_XMin = extraout_r3;
    __this_04.m_Width = (float)uVar5;
    __this_04.m_Height = (float)((ulonglong)uVar5 >> 0x20);
    UnityEngine.Rect::get_height(__this_04,method_01);
    uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r2,extraout_r2 / (float)uVar4),2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44((int)((ulonglong)uVar4 >> 0x20),extraout_r3 / (float)uVar5),2,
                            0x20);
    *method_00 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
    method_00[1] = 0;
    uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar5,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),method_00);
    return;
  }
  UVar1.y = extraout_s1_00;
  UVar1.x = extraout_s0_00;
  SpriteCamera::ScreenToWorld(__this_05,UVar1,*(void **)(extraout_r1 + 0x1c));
  return;
}



// UnityEngine_Vector2_o Sprite2DManager__ScreenToWorld (Sprite2DManager_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0xf4600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
Sprite2DManager::ScreenToWorld(Sprite2DManager *__this,UnityEngine_Vector2 point,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector2 UVar1;
  undefined4 *method_00;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  float extraout_r2;
  float extraout_r3;
  void *method_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar3;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(void **)((int)method + 0x1c) == (void *)0x0) {
    method_00 = (undefined4 *)func_0x00e899f0();
    method_01 = (void *)(extraout_r1 + 0x1c);
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    UnityEngine.Rect::get_x(__this_00,method_01);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = (float)extraout_s0_00;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    fVar3 = UnityEngine.Rect::get_width(__this_01,method_01);
    __this_02.m_YMin = (float)extraout_s1_01;
    __this_02.m_XMin = fVar3;
    __this_02.m_Width = (float)extraout_s2_01;
    __this_02.m_Height = extraout_s3_01;
    UnityEngine.Rect::get_y(__this_02,method_01);
    uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_03.m_YMin = extraout_r3;
    __this_03.m_XMin = extraout_r3;
    __this_03.m_Width = (float)uVar5;
    __this_03.m_Height = (float)((ulonglong)uVar5 >> 0x20);
    UnityEngine.Rect::get_height(__this_03,method_01);
    uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r2,extraout_r2 / (float)uVar4),2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44((int)((ulonglong)uVar4 >> 0x20),extraout_r3 / (float)uVar5),2,
                            0x20);
    *method_00 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
    method_00[1] = 0;
    uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar5,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),method_00);
    UVar1.y = extraout_s1_02;
    UVar1.x = extraout_s0_01;
    return UVar1;
  }
  UVar1 = SpriteCamera::ScreenToWorld((SpriteCamera *)__this,point,*(void **)((int)method + 0x1c));
  return UVar1;
}



