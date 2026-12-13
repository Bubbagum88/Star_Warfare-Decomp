// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
