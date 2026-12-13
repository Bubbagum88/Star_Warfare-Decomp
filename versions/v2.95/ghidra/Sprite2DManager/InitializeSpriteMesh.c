// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
