// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MeleeWeaponTrail__Start (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18f9fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::Start(MeleeWeaponTrail *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  System_Type *pSVar6;
  UnityEngine_Renderer *__this_00;
  UnityEngine_Mesh *__this_01;
  System_String *pSVar7;
  UnityEngine_SpriteRenderer *__this_02;
  int iVar8;
  undefined8 uVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  void *apvStack_50 [3];
  void *apvStack_44 [4];
  void *apvStack_34 [3];
  undefined1 auStack_28 [8];
  float fStack_20;
  
  if (cRam0141dbc4 == '\0') {
    uVar3 = func_0x00e8e844(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f4 = uVar3;
    uVar3 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7c);
    *(undefined4 *)PTR_DAT_0127c7ac = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3c4);
    cRam0141dbc4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e71c = uVar3;
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_28,pUVar4);
    (__this->_lastPosition).z = fStack_20;
    puVar2 = PTR_DAT_0127c750;
    (__this->_lastPosition).x = (float)auStack_28._0_4_;
    (__this->_lastPosition).y = (float)auStack_28._4_4_;
    pUVar5 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)puVar2);
    UnityEngine.GameObject::_ctor(pUVar5,*(System_String **)PTR_DAT_0127da50,(void *)0x0);
    __this->_trailObject = pUVar5;
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar4,(UnityEngine_Transform *)0x0,(void *)0x0);
      if (__this->_trailObject != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform(__this->_trailObject,(void *)0x0);
        UVar10 = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar4,UVar10,apvStack_34[0]);
          if (__this->_trailObject != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::get_transform(__this->_trailObject,(void *)0x0);
            value = UnityEngine.Quaternion::get_identity(apvStack_44,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar4,value,apvStack_44[0]);
              if (__this->_trailObject != (UnityEngine_GameObject *)0x0) {
                pUVar4 = UnityEngine.GameObject::get_transform(__this->_trailObject,(void *)0x0);
                UVar10 = UnityEngine.Vector3::get_one(apvStack_50,(void *)0x0);
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_localScale(pUVar4,UVar10,apvStack_50[0]);
                  pUVar5 = __this->_trailObject;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4,
                                      (void *)0x0);
                  if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::AddComponent(pUVar5,pSVar6,(void *)0x0);
                    pUVar5 = __this->_trailObject;
                    pSVar6 = System.Type::GetTypeFromHandle
                                       ((void *)0x0,
                                        (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                        (void *)0x0);
                    if (pUVar5 != (UnityEngine_GameObject *)0x0) {
                      UnityEngine.GameObject::AddComponent(pUVar5,pSVar6,(void *)0x0);
                      if ((__this->_trailObject != (UnityEngine_GameObject *)0x0) &&
                         (__this_00 = UnityEngine.GameObject::get_renderer
                                                (__this->_trailObject,(void *)0x0),
                         __this_00 != (UnityEngine_Renderer *)0x0)) {
                        UnityEngine.Renderer::set_material(__this_00,__this->_material,(void *)0x0);
                        __this_01 = (UnityEngine_Mesh *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
                        auVar11._12_4_ = 0;
                        auVar11._0_12_ = extraout_var;
                        auVar11 = auVar11 << 0x20;
                        UnityEngine.Mesh::_ctor(__this_01,(void *)0x0);
                        __this->_trailMesh = __this_01;
                        pSVar7 = UnityEngine.Object::get_name
                                           ((UnityEngine_Object *)__this,(void *)0x0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          auVar1._12_4_ = 0;
                          auVar1._0_12_ = extraout_var_00;
                          auVar11 = auVar1 << 0x20;
                        }
                        pSVar7 = System.String::Concat
                                           ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127e71c,
                                            (void *)0x0);
                        if (__this_01 != (UnityEngine_Mesh *)0x0) {
                          UnityEngine.Object::set_name
                                    ((UnityEngine_Object *)__this_01,pSVar7,(void *)0x0);
                          if ((__this->_trailObject != (UnityEngine_GameObject *)0x0) &&
                             (__this_02 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    (__this->_trailObject,*(void **)PTR_DAT_0127c714
                                                    ),
                             __this_02 != (UnityEngine_SpriteRenderer *)0x0)) {
                            UnityEngine.MeshFilter::set_mesh
                                      ((UnityEngine_MeshFilter *)__this_02,__this->_trailMesh,
                                       (void *)0x0);
                            auVar12._4_12_ = auVar11._4_12_;
                            auVar12._0_4_ = __this->_minVertexDistance;
                            auVar13._8_8_ = auVar11._8_8_;
                            auVar13._0_8_ = FloatVectorMult(auVar12._0_8_,auVar12._0_8_,2,0x20);
                            __this->_minVertexDistanceSqr = (float)auVar13._0_8_;
                            auVar14._4_12_ = auVar13._4_12_;
                            auVar14._0_4_ = __this->_maxVertexDistance;
                            uVar9 = FloatVectorMult(auVar14._0_8_,auVar14._0_8_,2,0x20);
                            __this->_maxVertexDistanceSqr = (float)uVar9;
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
  iVar8 = func_0x00e899f0();
  uVar3 = *(undefined4 *)(iVar8 + 0x54);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar3,0);
  return;
}
