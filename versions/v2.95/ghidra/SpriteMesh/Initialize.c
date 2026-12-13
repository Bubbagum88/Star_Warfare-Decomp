// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteMesh__Initialize (SpriteMesh_o* __this, int32_t layer, int32_t max_sprite_layer, const MethodInfo* method);
// RVA 0xf46e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Initialize(SpriteMesh *__this,int layer,int max_sprite_layer,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  System_Collections_Hashtable *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_Type *pSVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_MeshFilter *pUVar6;
  UnityEngine_Renderer *__this_01;
  System_Collections_ArrayList *__this_02;
  int iVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Camera *pUVar9;
  void *pvVar10;
  undefined *unaff_r10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s3;
  UnityEngine_Color value;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar13;
  UnityEngine_Vector3 worldUp;
  void *apvStack_cc [4];
  undefined1 auStack_bc [12];
  void *apvStack_b0 [3];
  void *apvStack_a4 [3];
  void *apvStack_98 [3];
  void *apvStack_8c [4];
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
  void *apvStack_2c [3];
  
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
  pvVar10 = (void *)0x0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar11 = UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
  __this_00 = (System_Collections_Hashtable *)0x0;
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    uStack_50 = 0;
    UnityEngine.Transform::set_position(pUVar2,UVar11,apvStack_2c[0]);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
    __this_00 = (System_Collections_Hashtable *)0x0;
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      pvVar10 = (void *)0x0;
      uStack_50 = uStack_30;
      uStack_4c = 0;
      UnityEngine.Transform::set_rotation(pUVar2,UVar12,apvStack_3c[0]);
      __this_00 = (System_Collections_Hashtable *)
                  UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar11 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
      if (__this_00 != (System_Collections_Hashtable *)0x0) {
        uStack_50 = 0;
        UnityEngine.Transform::set_localScale
                  ((UnityEngine_Transform *)__this_00,UVar11,apvStack_48[0]);
        __this->m_Layer = layer;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer(pUVar3,__this->m_Layer,(void *)0x0);
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4,
                              (void *)0x0);
          layer = 0;
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            pUVar5 = UnityEngine.GameObject::AddComponent(pUVar3,pSVar4,(void *)0x0);
            pUVar6 = (UnityEngine_MeshFilter *)
                     func_0x000e9ad4(pUVar5,*(undefined4 *)PTR_DAT_0127d7f8);
            __this->m_MeshFilter = pUVar6;
            layer = (int)UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this,(void *)0x0);
            pSVar4 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                (void *)0x0);
            if ((UnityEngine_GameObject *)layer != (UnityEngine_GameObject *)0x0) {
              pUVar5 = UnityEngine.GameObject::AddComponent
                                 ((UnityEngine_GameObject *)layer,pSVar4,(void *)0x0);
              __this_01 = (UnityEngine_Renderer *)
                          func_0x000e9ad4(pUVar5,*(undefined4 *)PTR_DAT_0127d800);
              __this->m_MeshRenderer = (UnityEngine_MeshRenderer *)__this_01;
              if (__this_01 != (UnityEngine_Renderer *)0x0) {
                UnityEngine.Renderer::set_castShadows(__this_01,false,(void *)0x0);
                if ((UnityEngine_Renderer *)__this->m_MeshRenderer != (UnityEngine_Renderer *)0x0) {
                  pvVar10 = (void *)0x0;
                  UnityEngine.Renderer::set_receiveShadows
                            ((UnityEngine_Renderer *)__this->m_MeshRenderer,false,(void *)0x0);
                  __this_02 = (System_Collections_ArrayList *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
                  __this->m_Sprites = __this_02;
                  __this->m_MaxSpriteLayer = max_sprite_layer;
                  uVar1 = *(undefined4 *)PTR_DAT_0127d7ac;
                  func_0x00e87108(uVar1);
                  layer = func_0x00e860a0(uVar1,max_sprite_layer);
                  __this->m_SpritesGroup = (void *)layer;
                  unaff_r10 = PTR_DAT_0127d284;
                  if (__this->m_MaxSpriteLayer < 1) {
                    return;
                  }
                  while( true ) {
                    __this_00 = (System_Collections_Hashtable *)
                                func_0x00e919f4(*(undefined4 *)unaff_r10);
                    System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
                    if ((UnityEngine_GameObject *)layer == (UnityEngine_GameObject *)0x0) break;
                    if ((((UnityEngine_GameObject *)layer)->m_UnityRuntimeReferenceData).cachedPtr
                        <= pvVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((__this_00 != (System_Collections_Hashtable *)0x0) &&
                       (iVar7 = func_0x00e87760(*(undefined4 *)
                                                 ((int)((UnityEngine_GameObject *)layer)->klass +
                                                 0x18),__this_00->klass), iVar7 == 0))
                    goto LAB_000f89ba;
                    (&((UnityEngine_GameObject *)(layer + 0x10))->klass)[(int)pvVar10] = __this_00;
                    if (__this->m_MaxSpriteLayer <= (int)pvVar10 + 1) {
                      return;
                    }
                    layer = (int)__this->m_SpritesGroup;
                    pvVar10 = (void *)((int)pvVar10 + 1);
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
  uVar13 = func_0x00e899f0();
  pUVar5 = (UnityEngine_Component *)uVar13;
  uStack_54 = 0xf89c7;
  pSStack_70 = __this;
  puStack_6c = unaff_r10;
  iStack_68 = max_sprite_layer;
  pvStack_64 = pvVar10;
  pUStack_60 = (UnityEngine_GameObject *)layer;
  pSStack_5c = __this_00;
  ppvStack_58 = apvStack_2c + 9;
  if (cRam0141cdc0 == '\0') {
    uVar1 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar1;
    cRam0141cdc0 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  UVar11 = UnityEngine.Vector3::get_zero(apvStack_7c,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar2,UVar11,apvStack_7c[0]);
    pUVar2 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity(apvStack_8c,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,UVar12,apvStack_8c[0]);
      pUVar2 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
      UVar11 = UnityEngine.Vector3::get_one(apvStack_98,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localScale(pUVar2,UVar11,apvStack_98[0]);
        pUVar5[1].klass = (void *)((ulonglong)uVar13 >> 0x20);
        pUVar3 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
          pUVar5[1].monitor = pUVar2;
          pUVar3 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634,
                              (void *)0x0);
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            pUVar8 = UnityEngine.GameObject::AddComponent(pUVar3,pSVar4,(void *)0x0);
            iVar7 = func_0x000e9ad4(pUVar8,*(undefined4 *)PTR_DAT_0127c638);
            pUVar5[1].m_UnityRuntimeReferenceData.instanceID = iVar7;
            pUVar2 = pUVar5[1].monitor;
            UVar11 = UnityEngine.Vector3::get_zero(apvStack_a4,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_position(pUVar2,UVar11,apvStack_a4[0]);
              pUVar2 = pUVar5[1].monitor;
              UnityEngine.Vector3::get_zero(apvStack_b0,(void *)0x0);
              UVar11 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
              if (pUVar2 != (UnityEngine_Transform *)0x0) {
                worldUp.y = (float)extraout_s4;
                worldUp.x = (float)extraout_s3;
                worldUp.z = extraout_s5;
                UnityEngine.Transform::LookAt(pUVar2,UVar11,worldUp,apvStack_b0[0]);
                pUVar9 = (UnityEngine_Camera *)pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                if (pUVar9 != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::set_clearFlags(pUVar9,4,(void *)0x0);
                  pUVar9 = (UnityEngine_Camera *)pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                  value = UnityEngine.Color::get_black(apvStack_cc,(void *)0x0);
                  if (pUVar9 != (UnityEngine_Camera *)0x0) {
                    UnityEngine.Camera::set_backgroundColor(pUVar9,value,apvStack_cc[0]);
                    pUVar9 = (UnityEngine_Camera *)pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                    if (pUVar9 != (UnityEngine_Camera *)0x0) {
                      UnityEngine.Camera::set_nearClipPlane(pUVar9,value.r,(void *)0xbf800000);
                      pUVar9 = (UnityEngine_Camera *)
                               pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                      if (pUVar9 != (UnityEngine_Camera *)0x0) {
                        UnityEngine.Camera::set_farClipPlane(pUVar9,value.r,(void *)0x3f800000);
                        pUVar9 = (UnityEngine_Camera *)
                                 pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                        if (pUVar9 != (UnityEngine_Camera *)0x0) {
                          UnityEngine.Camera::set_orthographic(pUVar9,true,(void *)0x0);
                          pUVar9 = (UnityEngine_Camera *)
                                   pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                          if (pUVar9 != (UnityEngine_Camera *)0x0) {
                            UnityEngine.Camera::set_aspect(pUVar9,value.r,(void *)0x3f800000);
                            pUVar9 = (UnityEngine_Camera *)
                                     pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                            if (pUVar9 != (UnityEngine_Camera *)0x0) {
                              UnityEngine.Camera::set_orthographicSize
                                        (pUVar9,value.r,(void *)0x3f800000);
                              pUVar9 = (UnityEngine_Camera *)
                                       pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                              if (pUVar9 != (UnityEngine_Camera *)0x0) {
                                UnityEngine.Camera::set_depth(pUVar9,value.r,(void *)0x0);
                                pUVar9 = (UnityEngine_Camera *)
                                         pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
                                if (pUVar9 != (UnityEngine_Camera *)0x0) {
                                  UnityEngine.Camera::set_cullingMask
                                            (pUVar9,1 << ((uint)pUVar5[1].klass & 0x1f),(void *)0x0)
                                  ;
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
  uVar13 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar13 + 0x18);
  if (iVar7 == 0) {
    uVar13 = func_0x00e899f0();
    iVar7 = *(int *)((int)uVar13 + 0x18);
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar7);
    if (iVar7 == 0) {
      uVar13 = func_0x00e899f0();
    }
    if (pcRam01424968 == (code *)0x0) {
      pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424968)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    return;
  }
  if ((int)((ulonglong)uVar13 >> 0x20) == 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 4;
  }
  if (pcRam014249a0 == (code *)0x0) {
    pcRam014249a0 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249a0)(iVar7,uVar1);
  return;
}
