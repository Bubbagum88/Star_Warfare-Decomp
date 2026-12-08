// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpriteMesh__Add (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Add(SpriteMesh *__this,Sprite *sprite,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  Sprite *pSStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    (*(code *)*puStack_10)(iStack_14,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar1 = *(int *)((int)uVar2 + 0x18);
  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),iVar1);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
  }
  pSStack_20 = sprite;
  if (*(int *)((int)uVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  (*(code *)*puStack_34)(uStack_38);
  return;
}



// void SpriteMesh__Remove (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Remove(SpriteMesh *__this,Sprite *sprite,void *method)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x26);
    (*(code *)*uStack_10)(uStack_14,sprite);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  (*(code *)*puStack_20)(uStack_24);
  return;
}



// void SpriteMesh__RemoveAll (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::RemoveAll(SpriteMesh *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Sprites == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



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



// void SpriteMesh___ctor (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::_ctor(SpriteMesh *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SpriteMesh__LateUpdate (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4ccc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::LateUpdate(SpriteMesh *__this,void *method)

{
  int iVar1;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  UnityEngine_Mesh *pUVar9;
  int iVar10;
  int iVar11;
  Res2DManager *pRVar12;
  UnityEngine_Object *x;
  int iVar13;
  System_Collections_ArrayList *__this_00;
  void *value;
  void *value_00;
  int *piVar14;
  int *value_01;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  Sprite *__this_01;
  int iVar18;
  void *extraout_r1;
  undefined8 *extraout_r1_00;
  undefined8 *method_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar19;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  undefined4 *puVar20;
  void *pvVar21;
  undefined4 uVar22;
  UnityEngine_Color *pUVar23;
  uint uVar24;
  void *pvVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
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
  float fVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  uint uStack_84;
  undefined8 *puStack_68;
  void *pvStack_60;
  undefined8 *puStack_58;
  undefined4 *puStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdc8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar8;
    uVar8 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
    uVar8 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar8;
    uVar8 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uVar8 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    cRam0141cdc8 = '\x01';
  }
  if (((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
      pUVar9 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar9,(void *)0x0),
     __this->m_Sprites != (System_Collections_ArrayList *)0x0)) {
    func_0x00e97d5c(&uStack_28,0x17);
    iVar10 = (*(code *)*puStack_24)(uStack_28);
    if (iVar10 < 1) {
      return;
    }
    if (0 < __this->m_MaxSpriteLayer) {
      uVar24 = 0;
      do {
        pvVar25 = __this->m_SpritesGroup;
        if (pvVar25 == (void *)0x0) goto LAB_000f9a18;
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar25 + uVar24 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x22);
        (*(code *)*puStack_24)(uStack_28);
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < __this->m_MaxSpriteLayer);
    }
    puVar6 = PTR_DAT_0127d838;
    puVar4 = PTR_DAT_0127c98c;
    if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
      uStack_4c = 0;
      iVar10 = 0;
      do {
        func_0x00e97d5c(&uStack_28,0x17);
        iVar11 = (*(code *)*puStack_24)(uStack_28);
        if (iVar11 <= iVar10) {
          iVar10 = 0;
          if (__this->m_MaxSpriteLayer < 1) goto LAB_000f9076;
          uVar24 = 0;
          goto LAB_000f9036;
        }
        if (__this->m_Sprites == (System_Collections_ArrayList *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar8 = (*(code *)*puStack_24)(uStack_28,iVar10);
        uVar30 = func_0x000ee34c(uVar8,*(undefined4 *)puVar6);
        iVar11 = (int)uVar30;
        if (iVar11 == 0) break;
        uVar24 = *(uint *)(iVar11 + 0x2c);
        if ((-1 < (int)uVar24) && ((int)uVar24 < __this->m_MaxSpriteLayer)) {
          if ((void *)(uint)*(byte *)(iVar11 + 0x38) == (void *)0x0) {
            x = (UnityEngine_Object *)0x0;
          }
          else {
            pRVar12 = Res2DManager::GetInstance
                                ((void *)(uint)*(byte *)(iVar11 + 0x38),
                                 (void *)((ulonglong)uVar30 >> 0x20));
            puVar20 = &uStack_28;
            if (pRVar12 != (Res2DManager *)0x0) {
              puVar20 = pRVar12->vMaterial;
            }
            if (pRVar12 == (Res2DManager *)0x0 || puVar20 == (undefined4 *)0x0) break;
            uVar27 = *(uint *)(iVar11 + 0x34);
            if ((uint)puVar20[3] <= uVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (puVar20[uVar27 + 4] == 0) break;
            x = *(UnityEngine_Object **)(puVar20[uVar27 + 4] + 0xc);
          }
          bVar7 = UnityEngine.Object::op_Equality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar7) {
            pvVar25 = __this->m_SpritesGroup;
            if (pvVar25 == (void *)0x0) break;
            if (*(uint *)((int)pvVar25 + 0xc) <= uVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar25 + uVar24 * 4 + 0x10) == 0) break;
            uStack_4c = uStack_4c + 1;
            func_0x00e97d5c(&uStack_28,0x23);
            iVar13 = (*(code *)*puStack_24)(uStack_28,x);
            if (iVar13 == 1) {
              pvVar25 = __this->m_SpritesGroup;
              if (pvVar25 == (void *)0x0) break;
              if (*(uint *)((int)pvVar25 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar25 + uVar24 * 4 + 0x10) == 0) break;
              func_0x00e97d5c(&uStack_28,0x1e);
              uVar8 = (*(code *)*puStack_24)(uStack_28,x);
              iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
              if (iVar13 == 0) break;
              func_0x00e97d5c(&uStack_28,0x1e);
              (*(code *)*puStack_24)(uStack_28,iVar11);
            }
            else {
              __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
              System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
              if (__this_00 == (System_Collections_ArrayList *)0x0) break;
              func_0x00e97d5c(&uStack_28,0x1e,__this_00);
              (*(code *)*puStack_24)(uStack_28,iVar11);
              pvVar25 = __this->m_SpritesGroup;
              if (pvVar25 == (void *)0x0) break;
              if (*(uint *)((int)pvVar25 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar25 + uVar24 * 4 + 0x10) == 0) break;
              func_0x00e97d5c(&uStack_28,0x21);
              (*(code *)*puStack_24)(uStack_28,x,__this_00);
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (__this->m_Sprites != (System_Collections_ArrayList *)0x0);
    }
  }
  goto LAB_000f9a18;
  while( true ) {
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar25 + uVar24 * 4 + 0x10) == 0) goto LAB_000f9a18;
    func_0x00e97d5c(&uStack_28,0x17);
    iVar11 = (*(code *)*puStack_24)(uStack_28);
    iVar10 = iVar10 + iVar11;
    uVar24 = uVar24 + 1;
    if (__this->m_MaxSpriteLayer <= (int)uVar24) break;
LAB_000f9036:
    pvVar25 = __this->m_SpritesGroup;
    if (pvVar25 == (void *)0x0) goto LAB_000f9a18;
  }
LAB_000f9076:
  uVar8 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar8);
  iVar11 = uStack_4c << 2;
  pvVar25 = (void *)func_0x00e860a0(uVar8,iVar11);
  uVar8 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar8);
  value = (void *)func_0x00e860a0(uVar8,iVar11);
  uVar8 = *(undefined4 *)PTR_DAT_0127c644;
  func_0x00e87108(uVar8);
  value_00 = (void *)func_0x00e860a0(uVar8,iVar11);
  uVar8 = *(undefined4 *)PTR_DAT_0127d7c8;
  func_0x00e87108(uVar8);
  piVar14 = (int *)func_0x00e860a0(uVar8,iVar10);
  puVar3 = PTR_DAT_0127c7a4;
  uVar8 = *(undefined4 *)PTR_DAT_0127c7a4;
  func_0x00e87108(uVar8);
  value_01 = (int *)func_0x00e860a0(uVar8,iVar10);
  puVar5 = PTR_DAT_0127d288;
  puVar2 = PTR_DAT_0127c75c;
  if (0 < __this->m_MaxSpriteLayer) {
    pvStack_60 = (void *)0x0;
    uStack_4c = 0;
    uStack_84 = 0;
    do {
      pvVar21 = __this->m_SpritesGroup;
      if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
      if (*(uint *)((int)pvVar21 + 0xc) <= uStack_84) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
      func_0x00e97d5c(&uStack_28,0x17);
      iVar11 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar11) {
        pvVar21 = __this->m_SpritesGroup;
        if (pvVar21 == (void *)0x0) goto LAB_000f9a18;
        if (*(uint *)((int)pvVar21 + 0xc) <= uStack_84) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x17);
        uVar8 = (*(code *)*puStack_24)(uStack_28);
        uVar22 = *(undefined4 *)puVar3;
        func_0x00e87108(uVar22);
        iVar11 = func_0x00e860a0(uVar22,uVar8);
        pvVar21 = __this->m_SpritesGroup;
        if (pvVar21 == (void *)0x0) goto LAB_000f9a18;
        if (*(uint *)((int)pvVar21 + 0xc) <= uStack_84) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
        func_0x00e97d5c(&uStack_28,0x1c);
        iVar13 = (*(code *)*puStack_24)(uStack_28);
        if (iVar13 == 0) goto LAB_000f9a18;
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)puVar5);
        (*(code *)*puStack_24)(uStack_28,iVar11,0);
        if (iVar11 == 0) goto LAB_000f9a14;
        uVar24 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar24) break;
          if (*(uint *)(iVar11 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar21 = __this->m_SpritesGroup;
          if (pvVar21 == (void *)0x0) goto LAB_000f9a18;
          puVar20 = *(undefined4 **)(iVar11 + 0x10 + uVar24 * 4);
          if (*(uint *)((int)pvVar21 + 0xc) <= uStack_84) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar21 + uStack_84 * 4 + 0x10) == 0) goto LAB_000f9a18;
          func_0x00e97d5c(&uStack_28,0x1e);
          uVar8 = (*(code *)*puStack_24)(uStack_28,puVar20);
          iVar13 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
          if (iVar13 == 0) goto LAB_000f9a18;
          func_0x00e97d5c(&uStack_28,0x17,iVar13);
          iVar15 = (*(code *)*puStack_24)(uStack_28);
          if (piVar14 == (int *)0x0) goto LAB_000f9a18;
          if ((uint)piVar14[3] <= uStack_4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar8);
          puVar16 = (undefined4 *)func_0x00e860a0(uVar8,iVar15 * 6);
          if ((puVar16 != (undefined4 *)0x0) &&
             (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 == 0))
          goto LAB_000f9a1c;
          uVar8 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar8);
          iVar15 = func_0x00e860a0(uVar8,iVar15 * 6);
          uVar27 = 0;
          iVar17 = 0;
          piVar14[uStack_4c + 4] = iVar15;
          uVar28 = (int)pvStack_60 + 1;
          puStack_54 = (undefined4 *)((int)value + (int)pvStack_60 * 8 + 0x18);
          puStack_58 = (undefined8 *)((int)value_00 + (int)pvStack_60 * 0x10 + 0x40);
          puStack_68 = (undefined8 *)((int)pvVar25 + (int)pvStack_60 * 0xc + 0x1c);
          while( true ) {
            func_0x00e97d5c(&uStack_28,0x17,iVar13);
            iVar15 = (*(code *)*puStack_24)(uStack_28);
            pvStack_60 = (void *)(uVar28 - 1);
            if (iVar15 <= iVar17) break;
            func_0x00e97d5c(&uStack_28,0x15,iVar13);
            uVar8 = (*(code *)*puStack_24)(uStack_28,iVar17);
            __this_01 = (Sprite *)func_0x000ee34c(uVar8,*(undefined4 *)puVar6);
            if (pvVar25 == (void *)0x0) goto LAB_000f9a14;
            pvVar21 = pvStack_60;
            if (*(void **)((int)pvVar25 + 0xc) <= pvStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1;
            }
            if ((__this_01 == (Sprite *)0x0) ||
               (pvVar21 = Sprite::get_Vertices(__this_01,pvVar21), pvVar21 == (void *)0x0))
            goto LAB_000f9a14;
            if (*(int *)((int)pvVar21 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar30 = *(undefined8 *)((int)pvVar21 + 0x10);
            *(undefined4 *)((int)puStack_68 + -4) = *(undefined4 *)((int)pvVar21 + 0x18);
            *(undefined8 *)((int)puStack_68 + -0xc) = uVar30;
            method_00 = puStack_68;
            if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
              func_0x00e89b48();
              func_0x00e89944();
              method_00 = extraout_r1_00;
            }
            pvVar21 = Sprite::get_Vertices(__this_01,method_00);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            pvVar19 = extraout_r1_01;
            if (*(uint *)((int)pvVar21 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar19 = extraout_r1_02;
            }
            uVar26 = uVar28 + 1;
            uVar30 = *(undefined8 *)((int)pvVar21 + 0x1c);
            *(undefined4 *)(puStack_68 + 1) = *(undefined4 *)((int)pvVar21 + 0x24);
            *puStack_68 = uVar30;
            if (*(uint *)((int)pvVar25 + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar19 = extraout_r1_03;
            }
            pvVar21 = Sprite::get_Vertices(__this_01,pvVar19);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar19 = (void *)(uVar28 + 2);
            uVar30 = *(undefined8 *)((int)pvVar21 + 0x28);
            *(undefined4 *)((int)puStack_68 + 0x14) = *(undefined4 *)((int)pvVar21 + 0x30);
            *(undefined8 *)((int)puStack_68 + 0xc) = uVar30;
            pvVar21 = pvVar19;
            if (*(void **)((int)pvVar25 + 0xc) <= pvVar19) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1_04;
            }
            pvVar21 = Sprite::get_Vertices(__this_01,pvVar21);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar30 = *(undefined8 *)((int)pvVar21 + 0x34);
            *(undefined4 *)(puStack_68 + 4) = *(undefined4 *)((int)pvVar21 + 0x3c);
            puStack_68[3] = uVar30;
            if (value == (void *)0x0) goto LAB_000f9a14;
            pvVar21 = pvStack_60;
            if (*(void **)((int)value + 0xc) <= pvStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1_05;
            }
            pvVar21 = Sprite::get_UV(__this_01,pvVar21);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            uVar30 = extraout_d0;
            fVar29 = extraout_s2;
            if (*(int *)((int)pvVar21 + 0xc) == 0) {
              func_0x00e89b48();
              uVar8 = func_0x00e89944();
              uVar30 = CONCAT44(extraout_s1,uVar8);
              fVar29 = extraout_s2_00;
            }
            v.z = fVar29;
            v.x = (float)(int)uVar30;
            v.y = (float)(int)((ulonglong)uVar30 >> 0x20);
            UnityEngine.Vector2::op_Implicit(&uStack_30,v,(void *)0x0);
            puStack_54[-2] = uStack_30;
            puStack_54[-1] = pvStack_2c;
            pvVar21 = pvStack_2c;
            if (*(uint *)((int)value + 0xc) <= uVar28) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1_06;
            }
            pvVar21 = Sprite::get_UV(__this_01,pvVar21);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            uVar30 = extraout_d0_00;
            fVar29 = extraout_s2_01;
            if (*(uint *)((int)pvVar21 + 0xc) < 2) {
              func_0x00e89b48();
              uVar8 = func_0x00e89944();
              uVar30 = CONCAT44(extraout_s1_00,uVar8);
              fVar29 = extraout_s2_02;
            }
            v_00.z = fVar29;
            v_00.x = (float)(int)uVar30;
            v_00.y = (float)(int)((ulonglong)uVar30 >> 0x20);
            UnityEngine.Vector2::op_Implicit(&uStack_38,v_00,(void *)0x0);
            *puStack_54 = uStack_38;
            puStack_54[1] = pvStack_34;
            pvVar21 = pvStack_34;
            if (*(uint *)((int)value + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1_07;
            }
            pvVar21 = Sprite::get_UV(__this_01,pvVar21);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            uVar30 = extraout_d0_01;
            fVar29 = extraout_s2_03;
            if (*(uint *)((int)pvVar21 + 0xc) < 3) {
              func_0x00e89b48();
              uVar8 = func_0x00e89944();
              uVar30 = CONCAT44(extraout_s1_01,uVar8);
              fVar29 = extraout_s2_04;
            }
            v_01.z = fVar29;
            v_01.x = (float)(int)uVar30;
            v_01.y = (float)(int)((ulonglong)uVar30 >> 0x20);
            UnityEngine.Vector2::op_Implicit(&uStack_40,v_01,(void *)0x0);
            puStack_54[2] = uStack_40;
            puStack_54[3] = uStack_3c;
            pvVar21 = pvVar19;
            if (*(void **)((int)value + 0xc) <= pvVar19) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar21 = extraout_r1_08;
            }
            pvVar21 = Sprite::get_UV(__this_01,pvVar21);
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            uVar30 = extraout_d0_02;
            fVar29 = extraout_s2_05;
            if (*(uint *)((int)pvVar21 + 0xc) < 4) {
              func_0x00e89b48();
              uVar8 = func_0x00e89944();
              uVar30 = CONCAT44(extraout_s1_02,uVar8);
              fVar29 = extraout_s2_06;
            }
            v_02.z = fVar29;
            v_02.x = (float)(int)uVar30;
            v_02.y = (float)(int)((ulonglong)uVar30 >> 0x20);
            UnityEngine.Vector2::op_Implicit(&uStack_48,v_02,(void *)0x0);
            puStack_54[4] = uStack_48;
            puStack_54[5] = uStack_44;
            if (value_00 == (void *)0x0) goto LAB_000f9a14;
            if (*(void **)((int)value_00 + 0xc) <= pvStack_60) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = &__this_01->m_Color;
            uVar30 = *(undefined8 *)&(__this_01->m_Color).b;
            puStack_58[-6] = *(undefined8 *)pUVar23;
            puStack_58[-5] = uVar30;
            if (*(uint *)((int)value_00 + 0xc) <= uVar28) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar30 = *(undefined8 *)&(__this_01->m_Color).b;
            puStack_58[-4] = *(undefined8 *)pUVar23;
            puStack_58[-3] = uVar30;
            if (*(uint *)((int)value_00 + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar30 = *(undefined8 *)&(__this_01->m_Color).b;
            puStack_58[-2] = *(undefined8 *)pUVar23;
            puStack_58[-1] = uVar30;
            if (*(void **)((int)value_00 + 0xc) <= pvVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar30 = *(undefined8 *)&(__this_01->m_Color).b;
            *puStack_58 = *(undefined8 *)pUVar23;
            puStack_58[1] = uVar30;
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = *(int *)puVar6;
            uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
               (uVar31 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
              uVar31 = func_0x00e97f1c();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar31,(void *)(uVar31 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(int *)((int)pvVar21 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            *(uint *)(iVar15 + uVar27 * 4 + 0x10) = *(int *)((int)pvVar21 + 0x10) + uVar28 + -1;
            uVar30 = CONCAT44(uStack_4c,piVar14[3]);
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar30,(void *)((ulonglong)uVar30 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27 + 1) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            *(uint *)(iVar15 + uVar27 * 4 + 0x14) = *(int *)((int)pvVar21 + 0x14) + uVar28 + -1;
            uVar30 = CONCAT44(uStack_4c,piVar14[3]);
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar30,(void *)((ulonglong)uVar30 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27 + 2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            *(uint *)(iVar15 + uVar27 * 4 + 0x18) = *(int *)((int)pvVar21 + 0x18) + uVar28 + -1;
            uVar30 = CONCAT44(uStack_4c,piVar14[3]);
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar30,(void *)((ulonglong)uVar30 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            *(uint *)(iVar15 + uVar27 * 4 + 0x1c) = *(int *)((int)pvVar21 + 0x1c) + uVar28 + -1;
            uVar30 = CONCAT44(uStack_4c,piVar14[3]);
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar30,(void *)((ulonglong)uVar30 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27 + 4) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            *(uint *)(iVar15 + uVar27 * 4 + 0x20) = *(int *)((int)pvVar21 + 0x20) + uVar28 + -1;
            uVar30 = CONCAT44(uStack_4c,piVar14[3]);
            if ((uint)piVar14[3] <= uStack_4c) {
              func_0x00e89b48();
              uVar30 = func_0x00e89944();
            }
            pvVar21 = Sprite::get_Triangles((void *)uVar30,(void *)((ulonglong)uVar30 >> 0x20));
            if (pvVar21 == (void *)0x0) goto LAB_000f9a14;
            if (*(uint *)((int)pvVar21 + 0xc) < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[uStack_4c + 4];
            if (iVar15 == 0) goto LAB_000f9a14;
            if (*(uint *)(iVar15 + 0xc) <= uVar27 + 5) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = piVar14[uStack_4c + 4];
            }
            iVar1 = uVar27 * 4;
            uVar27 = uVar27 + 6;
            iVar18 = *(int *)((int)pvVar21 + 0x24) + uVar28;
            uVar28 = uVar28 + 4;
            *(int *)(iVar15 + iVar1 + 0x24) = iVar18 + -1;
            iVar17 = iVar17 + 1;
            puStack_68 = puStack_68 + 6;
            puStack_54 = puStack_54 + 8;
            puStack_58 = puStack_58 + 8;
          }
          if (value_01 == (int *)0x0) goto LAB_000f9a14;
          if ((uint)value_01[3] <= uStack_4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar20 != (undefined4 *)0x0) &&
             (iVar13 = func_0x00e87760(*(undefined4 *)(*value_01 + 0x18),*puVar20), iVar13 == 0))
          goto LAB_000f9a1c;
          value_01[uStack_4c + 4] = (int)puVar20;
          uStack_4c = uStack_4c + 1;
          uVar24 = uVar24 + 1;
        }
      }
      uStack_84 = uStack_84 + 1;
    } while ((int)uStack_84 < __this->m_MaxSpriteLayer);
  }
  if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
     (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
     pUVar9 != (UnityEngine_Mesh *)0x0)) {
    UnityEngine.Mesh::set_subMeshCount(pUVar9,iVar10,(void *)0x0);
    if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
       pUVar9 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_vertices(pUVar9,pvVar25,(void *)0x0);
      if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
         pUVar9 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_uv(pUVar9,value,(void *)0x0);
        if ((__this->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
           pUVar9 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_colors(pUVar9,value_00,(void *)0x0);
          if (0 < iVar10) {
            uVar24 = 0;
            do {
              if ((__this->m_MeshFilter == (UnityEngine_MeshFilter *)0x0) ||
                 (pUVar9 = UnityEngine.MeshFilter::get_mesh(__this->m_MeshFilter,(void *)0x0),
                 piVar14 == (int *)0x0)) goto LAB_000f9a14;
              if ((uint)piVar14[3] <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pUVar9 == (UnityEngine_Mesh *)0x0) goto LAB_000f9a14;
              UnityEngine.Mesh::SetTriangles(pUVar9,(void *)piVar14[uVar24 + 4],uVar24,(void *)0x0);
              uVar24 = uVar24 + 1;
            } while ((int)uVar24 < iVar10);
          }
          if ((UnityEngine_Renderer *)__this->m_MeshRenderer != (UnityEngine_Renderer *)0x0) {
            UnityEngine.Renderer::set_materials
                      ((UnityEngine_Renderer *)__this->m_MeshRenderer,value_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_000f9a14:
  func_0x00e899f0();
LAB_000f9a18:
  func_0x00e899f0();
LAB_000f9a1c:
  func_0x00e89c8c();
  func_0x000eea40();
  return;
}



