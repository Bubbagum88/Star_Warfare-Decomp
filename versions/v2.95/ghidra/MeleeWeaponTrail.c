// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MeleeWeaponTrail___ctor (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18f92c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::_ctor(MeleeWeaponTrail *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141dbc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    cRam0141dbc0 = '\x01';
  }
  __this->_emit = true;
  __this->_use = true;
  puVar2 = PTR_DAT_0127e320;
  __this->_lifeTime = 1.0;
  __this->_minVertexDistance = 0.1;
  __this->_maxVertexDistance = 10.0;
  __this->_maxAngle = 3.0;
  __this->subdivisions = 4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  puVar1 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127e2f0);
  __this->_points = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->_smoothedPoints = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MeleeWeaponTrail__set_Emit (MeleeWeaponTrail_o* __this, bool value, const MethodInfo* method);
// RVA 0x18f9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::set_Emit(MeleeWeaponTrail *__this,bool value,void *method)

{
  __this->_emit = value;
  return;
}



// void MeleeWeaponTrail__set_Use (MeleeWeaponTrail_o* __this, bool value, const MethodInfo* method);
// RVA 0x18f9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::set_Use(MeleeWeaponTrail *__this,bool value,void *method)

{
  __this->_use = value;
  return;
}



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



// void MeleeWeaponTrail__OnDisable (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18fd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::OnDisable(MeleeWeaponTrail *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->_trailObject;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}



// void MeleeWeaponTrail__Update (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18fd20

/* WARNING: Removing unreachable block (ram,0x00195534) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::Update(MeleeWeaponTrail *__this,void *method)

{
  UnityEngine_Color b;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_r0;
  int iVar8;
  UnityEngine_GameObject *obj;
  UnityEngine_Camera *exists;
  UnityEngine_Transform *pUVar9;
  float extraout_r0_00;
  MeleeWeaponTrail *pMVar10;
  float extraout_r0_01;
  void *pvVar11;
  undefined4 extraout_r0_02;
  void *pvVar12;
  int iVar13;
  int iVar14;
  undefined4 extraout_r0_03;
  void *value;
  undefined4 extraout_r0_04;
  void *pvVar15;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar16;
  void *pvVar17;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  uint uVar18;
  undefined4 extraout_r0_09;
  undefined4 *puVar19;
  UnityEngine_Transform *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined4 uVar20;
  uint uVar21;
  MeleeWeaponTrail *pMVar22;
  void *pvVar23;
  void *pvVar24;
  MeleeWeaponTrail *pMVar25;
  undefined4 extraout_s0;
  float value_00;
  float value_01;
  UnityEngine_Vector3 UVar26;
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar30 [16];
  undefined8 uVar41;
  UnityEngine_Color UVar31;
  UnityEngine_Color a;
  UnityEngine_Color UVar32;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color a_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar34 [16];
  undefined1 auVar27 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar38 [16];
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s3_02;
  undefined1 auVar39 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  float t;
  float extraout_s8;
  float extraout_s8_00;
  float extraout_s8_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar42;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar43;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined1 auStackY_370 [4];
  undefined *puStackY_36c;
  MeleeWeaponTrail *pMStackY_368;
  UnityEngine_GUILayoutEntry *pUStackY_364;
  undefined4 *puStackY_360;
  undefined4 *puStackY_35c;
  undefined4 uStackY_358;
  uint uStackY_354;
  undefined4 uStackY_350;
  undefined4 uStackY_34c;
  undefined4 uStackY_348;
  undefined4 uStackY_344;
  undefined4 uStackY_340;
  undefined4 uStackY_33c;
  undefined1 auStackY_338 [16];
  undefined4 uStackY_328;
  uint uStackY_324;
  undefined4 uStackY_320;
  undefined4 uStackY_31c;
  undefined8 uStackY_318;
  undefined8 uStackY_310;
  undefined4 uStackY_308;
  undefined4 *puStackY_304;
  undefined4 uStackY_300;
  undefined4 *puStackY_2fc;
  undefined4 uStackY_2f8;
  undefined4 *puStackY_2f4;
  void *pvStackY_2f0;
  void *pvStackY_2ec;
  MeleeWeaponTrail *pMStackY_2e8;
  undefined1 auStackY_2e4 [4];
  undefined4 uStackY_2e0;
  undefined4 uStackY_2dc;
  int iStackY_2d8;
  undefined *puStackY_2cc;
  undefined *puStackY_2c8;
  undefined1 **ppuStackY_2c4;
  undefined *puStackY_2c0;
  undefined1 *puStackY_2bc;
  undefined8 uStackY_2b0;
  undefined8 uStackY_2a8;
  undefined8 uStackY_2a0;
  undefined8 uStackY_298;
  undefined8 uStackY_290;
  undefined1 *puStackY_258;
  undefined4 uStackY_254;
  undefined4 *puStack_1f0;
  int iStack_1e8;
  void *pvStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  void *pvStack_1b4;
  undefined1 auStack_1b0 [12];
  undefined8 uStack_1a4;
  UnityEngine_Material *pUStack_19c;
  undefined1 auStack_198 [12];
  undefined1 auStack_18c [12];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [20];
  int iStack_108;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  void *apvStack_98 [3];
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  void *pvStack_58;
  undefined4 uStack_54;
  
  if (cRam0141dbc8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2d2);
    *(undefined4 *)PTR_DAT_0127e344 = uVar7;
    uVar7 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar7;
    uVar7 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar7;
    uVar7 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar7;
    uVar7 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar7;
    uVar7 = func_0x00e8e864(0x800001aa);
    *(undefined4 *)PTR_DAT_0127e2f4 = uVar7;
    cRam0141dbc8 = '\x01';
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  if (__this->_use == false) {
    return;
  }
  pMVar10 = __this;
  if (__this->_emit == false) {
LAB_00193e54:
    if (__this->_points != (void *)0x0) {
      func_0x00e97d5c(&pvStack_58,0x14);
      iVar8 = (*(code *)*uStack_54)(pvStack_58);
      if ((iVar8 == 0) && (__this->_autoDestruct != false)) {
        UnityEngine.Object::Destroy
                  ((void *)0x0,(UnityEngine_Object *)__this->_trailObject,(void *)0x0);
        obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
      }
      goto LAB_00193e90;
    }
  }
  else {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->_emitTime);
    if (__this->_emitTime != 0.0) {
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar28._8_8_ = FloatVectorSub(unaff_d8,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      auVar28._0_8_ = 0xbf800000bf800000;
      if ((float)auVar28._8_8_ == 0.0) {
        auVar28._12_4_ = (undefined4)((ulonglong)auVar28._8_8_ >> 0x20);
        auVar28._8_4_ = 0xbf800000;
        auVar28._0_8_ = 0xbf800000bf800000;
      }
      __this->_emitTime = auVar28._8_4_;
      if (0.0 <= auVar28._8_4_) {
        if (__this->_emit != false) goto LAB_00193e90;
      }
      else {
        __this->_emit = false;
      }
      goto LAB_00193e54;
    }
LAB_00193e90:
    exists = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    bVar6 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
    if (!bVar6) {
      return;
    }
    pvVar23 = (void *)(__this->_lastPosition).z;
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,pUVar9);
      b_00.y = (float)extraout_s4;
      b_00.x = (float)extraout_s3;
      b_00.z = extraout_s5;
      UVar26 = UnityEngine.Vector3::op_Subtraction(&uStack_8c,UVar26,b_00,(void *)0x0);
      uStack_6c = uStack_84;
      uStack_74 = uStack_8c;
      UnityEngine.Vector3::get_sqrMagnitude(UVar26,&uStack_74);
      pvVar11 = extraout_r2;
      if (__this->_emit == false) goto LAB_0019499c;
      if (__this->_points != (void *)0x0) {
        unaff_d8 = CONCAT44(extraout_r0_00,extraout_r0_00);
        uVar7 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        fVar42 = __this->_minVertexDistanceSqr;
        unaff_d10 = CONCAT44(uVar7,fVar42);
        func_0x00e97d5c(&pvStack_58,0x14);
        iVar8 = (*(code *)*uStack_54)(pvStack_58);
        if (extraout_r0_00 <= fVar42) {
          if (iVar8 < 1) {
LAB_00194238:
            if (__this->_smoothedPoints != (void *)0x0) {
              func_0x00e97d5c(&pvStack_58,0x14);
              iVar8 = (*(code *)*uStack_54)(pvStack_58);
              pvVar11 = extraout_r2_00;
              if (iVar8 < 1) {
LAB_0019499c:
                RemoveOldPoints(__this,__this->_points,pvVar11);
                if (__this->_points != (void *)0x0) {
                  func_0x00e97d5c(&pvStack_58,0x14);
                  iVar8 = (*(code *)*uStack_54)(pvStack_58);
                  pvVar23 = extraout_r2_05;
                  if (iVar8 == 0) {
                    if (__this->_trailMesh == (UnityEngine_Mesh *)0x0) goto LAB_0019517a;
                    UnityEngine.Mesh::Clear(__this->_trailMesh,(void *)0x0);
                    pvVar23 = extraout_r2_06;
                  }
                  RemoveOldPoints(__this,__this->_smoothedPoints,pvVar23);
                  if (__this->_smoothedPoints != (void *)0x0) {
                    func_0x00e97d5c(&pvStack_58,0x14);
                    iVar8 = (*(code *)*uStack_54)(pvStack_58);
                    if (iVar8 == 0) {
                      if (__this->_trailMesh == (UnityEngine_Mesh *)0x0) goto LAB_0019517a;
                      UnityEngine.Mesh::Clear(__this->_trailMesh,(void *)0x0);
                    }
                    pvVar23 = __this->_smoothedPoints;
                    if (pvVar23 != (void *)0x0) {
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      if (iVar8 < 2) {
                        return;
                      }
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      uVar7 = *(undefined4 *)PTR_DAT_0127c898;
                      func_0x00e87108(uVar7);
                      pvVar11 = (void *)func_0x00e860a0(uVar7,iVar8 << 1);
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      uVar7 = *(undefined4 *)PTR_DAT_0127cd18;
                      func_0x00e87108(uVar7);
                      pvVar24 = (void *)func_0x00e860a0(uVar7,iVar8 << 1);
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
                      func_0x00e87108(uVar7);
                      pvVar12 = (void *)func_0x00e860a0(uVar7,iVar8 * 6 + -6);
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      uVar7 = *(undefined4 *)PTR_DAT_0127c644;
                      func_0x00e87108(uVar7);
                      value = (void *)func_0x00e860a0(uVar7,iVar8 << 1);
                      puStack_1f0 = (undefined4 *)((int)value + 0x10);
                      unaff_d8 = 0;
                      unaff_d10 = 0x3f0000003f000000;
                      puVar19 = (undefined4 *)((int)pvVar24 + 0x18);
                      uStack_1e0 = 0xfffffffe;
                      iVar8 = 0;
                      pMVar22 = (MeleeWeaponTrail *)0x0;
                      iStack_1e8 = 0;
                      while( true ) {
                        func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                        iVar13 = (*(code *)*uStack_54)(pvStack_58);
                        pMVar10 = pMVar22;
                        if (iVar13 <= (int)pMVar22) break;
                        func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                        iVar13 = (*(code *)*uStack_54)(pvStack_58,pMVar22);
                        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                        if (iVar13 == 0) goto LAB_0019517a;
                        unaff_d12 = CONCAT44(extraout_r0_04,extraout_r0_04);
                        uVar20 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                        uVar7 = *(undefined4 *)(iVar13 + 8);
                        fVar42 = __this->_lifeTime;
                        UnityEngine.Color::get_white(auStack_150,(void *)0x0);
                        UVar31 = UnityEngine.Color::get_clear(auStack_160,(void *)0x0);
                        a._8_8_ = UVar31._8_8_;
                        a._0_8_ = FloatVectorSub(unaff_d12,CONCAT44(uVar20,uVar7),2,0x20);
                        unaff_d9 = CONCAT44(uVar20,(float)a._0_8_ / fVar42);
                        UVar31.g = (float)extraout_s5_02;
                        UVar31.r = (float)extraout_s4_02;
                        UVar31.b = (float)(int)extraout_d3;
                        UVar31.a = (float)(int)((ulonglong)extraout_d3 >> 0x20);
                        UVar32 = UnityEngine.Color::Lerp(&uStack_170,a,UVar31,t,(void *)0x0);
                        uStack_68 = CONCAT44(uStack_16c,uStack_170);
                        uStack_60 = CONCAT44(uStack_164,uStack_168);
                        uVar7 = extraout_s4_03;
                        fVar42 = extraout_s5_03;
                        if ((__this->_colors != (void *)0x0) &&
                           (iVar14 = *(int *)((int)__this->_colors + 0xc), 0 < iVar14)) {
                          iVar14 = iVar14 + -1;
                          unaff_d11 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                          uVar43 = FloatVectorMult(unaff_d9,unaff_d11,2,0x20);
                          pMVar10 = (MeleeWeaponTrail *)_floorf((int)uVar43);
                          pvVar15 = (void *)_ceilf((int)uVar43);
                          fVar42 = UnityEngine.Mathf::Clamp
                                             ((void *)0x0,value_00,extraout_var_01._0_4_,
                                              extraout_var_01._4_4_,pvVar15);
                          UnityEngine.Mathf::InverseLerp
                                    ((void *)0x0,fVar42,extraout_var_02._0_4_,extraout_var_02._4_4_,
                                     pMVar10);
                          pvVar15 = __this->_colors;
                          if (pvVar15 == (void *)0x0) goto LAB_0019517a;
                          uVar16 = *(uint *)((int)pvVar15 + 0xc);
                          uVar41 = CONCAT44(uVar16,uVar16);
                          uVar43 = FixedToFP(uVar41,0,0,0,0x20);
                          if ((float)uVar43 <= (float)pMVar10) {
                            uVar41 = CONCAT44(uVar16 - 1,uVar16 - 1);
                          }
                          auVar33._0_8_ = FixedToFP(uVar41,0,0,0,0x20);
                          auVar33._8_8_ = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                          uVar21 = (uint)auVar33._8_8_;
                          if ((float)uVar43 <= extraout_r0_05) {
                            uVar41 = CONCAT44(uVar16 - 1,uVar16 - 1);
                          }
                          unaff_d11 = FixedToFP(uVar41,0,0,0,0x20);
                          if ((float)auVar33._0_8_ < 0.0) {
                            uVar21 = 0;
                          }
                          uVar7 = extraout_s4_04;
                          uVar20 = extraout_s5_04;
                          uVar43 = extraout_d3_00;
                          fVar42 = extraout_s8;
                          if (uVar16 <= uVar21) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar43 = CONCAT44(extraout_s7,extraout_s6);
                            auVar1._12_4_ = 0;
                            auVar1._0_12_ = extraout_var_03;
                            auVar33 = auVar1 << 0x20;
                            pvVar15 = __this->_colors;
                            uVar7 = extraout_s4_05;
                            uVar20 = extraout_s5_05;
                            fVar42 = extraout_s8_00;
                          }
                          pMVar10 = (MeleeWeaponTrail *)0x0;
                          if (pvVar15 == (void *)0x0) goto LAB_0019517a;
                          a_00._8_8_ = auVar33._8_8_;
                          a_00._0_8_ = FPToFixed(unaff_d11,0,0,3,0x20);
                          unaff_d12 = CONCAT44(extraout_r0_06,extraout_r0_06);
                          uVar16 = (uint)a_00._0_8_;
                          if ((float)unaff_d11 < 0.0) {
                            uVar16 = 0;
                          }
                          if (*(uint *)((int)pvVar15 + 0xc) <= uVar16) {
                            func_0x00e89b48();
                            a_00.r = (float)func_0x00e89944();
                            uVar43 = CONCAT44(extraout_s7_00,extraout_s6_00);
                            a_00.g = (float)extraout_var_04._0_4_;
                            a_00.b = (float)extraout_var_04._4_4_;
                            a_00.a = (float)extraout_var_04._8_4_;
                            uVar7 = extraout_s4_06;
                            uVar20 = extraout_s5_06;
                            fVar42 = extraout_s8_01;
                          }
                          b.g = (float)uVar20;
                          b.r = (float)uVar7;
                          b.b = (float)(int)uVar43;
                          b.a = (float)(int)((ulonglong)uVar43 >> 0x20);
                          UVar32 = UnityEngine.Color::Lerp(&uStack_180,a_00,b,fVar42,(void *)0x0);
                          uStack_68 = CONCAT44(uStack_17c,uStack_180);
                          uStack_60 = CONCAT44(uStack_174,uStack_178);
                          uVar7 = extraout_s4_07;
                          fVar42 = extraout_s5_07;
                        }
                        if ((__this->_sizes == (void *)0x0) ||
                           (iVar14 = *(int *)((int)__this->_sizes + 0xc), iVar14 < 1)) {
                          unaff_d9 = 0;
                        }
                        else {
                          iVar14 = iVar14 + -1;
                          unaff_d11 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                          uVar43 = FloatVectorMult(unaff_d9,unaff_d11,2,0x20);
                          pvVar15 = (void *)_floorf((int)uVar43);
                          pvVar17 = (void *)_ceilf((int)uVar43);
                          fVar42 = UnityEngine.Mathf::Clamp
                                             ((void *)0x0,value_01,extraout_var_05._0_4_,
                                              extraout_var_05._4_4_,pvVar17);
                          UnityEngine.Mathf::InverseLerp
                                    ((void *)0x0,fVar42,extraout_var_06._0_4_,extraout_var_06._4_4_,
                                     pvVar15);
                          pvVar17 = __this->_sizes;
                          pMVar10 = (MeleeWeaponTrail *)0x0;
                          if (pvVar17 == (void *)0x0) goto LAB_0019517a;
                          uVar16 = *(uint *)((int)pvVar17 + 0xc);
                          uVar41 = CONCAT44(uVar16,uVar16);
                          uVar43 = FixedToFP(uVar41,0,0,0,0x20);
                          if ((float)uVar43 <= (float)pvVar15) {
                            uVar41 = CONCAT44(uVar16 - 1,uVar16 - 1);
                          }
                          auVar34._0_8_ = FixedToFP(uVar41,0,0,0,0x20);
                          auVar34._8_8_ = FPToFixed(auVar34._0_8_,0,0,3,0x20);
                          uVar21 = (uint)auVar34._8_8_;
                          if ((float)uVar43 <= extraout_r0_07) {
                            uVar41 = CONCAT44(uVar16 - 1,uVar16 - 1);
                          }
                          unaff_d9 = FixedToFP(uVar41,0,0,0,0x20);
                          if ((float)auVar34._0_8_ < 0.0) {
                            uVar21 = 0;
                          }
                          pvVar15 = pvVar17;
                          if (uVar16 <= uVar21) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            auVar2._12_4_ = 0;
                            auVar2._0_12_ = extraout_var_07;
                            auVar34 = auVar2 << 0x20;
                            pvVar15 = __this->_sizes;
                          }
                          if (pvVar15 == (void *)0x0) goto LAB_0019517a;
                          auVar35._8_8_ = auVar34._8_8_;
                          auVar35._0_8_ = FPToFixed(unaff_d9,0,0,3,0x20);
                          auVar27 = auVar35._0_12_;
                          uVar16 = (uint)auVar35._0_8_;
                          if ((float)unaff_d9 < 0.0) {
                            uVar16 = 0;
                          }
                          if (*(uint *)((int)pvVar15 + 0xc) <= uVar16) {
                            func_0x00e89b48();
                            auVar36._0_4_ = func_0x00e89944();
                            auVar36._4_12_ = extraout_var_08;
                            auVar27 = auVar36._0_12_;
                          }
                          UVar32.r = UnityEngine.Mathf::Lerp
                                               ((void *)0x0,auVar27._0_4_,auVar27._4_4_,
                                                auVar27._8_4_,
                                                *(void **)((int)pvVar17 + uVar21 * 4 + 0x10));
                          UVar32.g = (float)extraout_var_09._0_4_;
                          UVar32.b = (float)extraout_var_09._4_4_;
                          UVar32.a = (float)extraout_var_09._8_4_;
                          unaff_d9 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                     0x3f0000003f000000,2,0x20);
                          uVar7 = extraout_s4_08;
                          fVar42 = extraout_s5_08;
                        }
                        pMVar10 = *(MeleeWeaponTrail **)(iVar13 + 0x14);
                        b_02.x = UVar32.a;
                        b_02.y = (float)uVar7;
                        b_02.z = fVar42;
                        auVar37._0_12_ =
                             UnityEngine.Vector3::op_Subtraction
                                       (auStack_18c,UVar32._0_12_,b_02,(void *)0x0);
                        auVar37._12_4_ = b_02.x;
                        if (pvVar11 == (void *)0x0) goto LAB_0019517a;
                        uVar16 = uStack_1e0 + 2;
                        if (*(uint *)((int)pvVar11 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          auVar37._0_4_ = func_0x00e89944();
                          auVar37._4_12_ = extraout_var_10;
                        }
                        UVar26 = UnityEngine.Vector3::op_Multiply
                                           (auStack_198,auVar37._0_12_,auVar37._12_4_,(void *)0x0);
                        b_03.y = (float)extraout_s4_09;
                        b_03.x = (float)extraout_s3_00;
                        b_03.z = extraout_s5_09;
                        auVar38._0_12_ =
                             UnityEngine.Vector3::op_Subtraction
                                       (&uStack_1a4,UVar26,b_03,(void *)0x0);
                        auVar38._12_4_ = extraout_s3_01;
                        pMVar10 = (MeleeWeaponTrail *)((int)pvVar11 + iVar8);
                        pMVar10->_material = pUStack_19c;
                        pMVar10->_emit = (bool)(undefined1)uStack_1a4;
                        pMVar10->_use = (bool)uStack_1a4._1_1_;
                        *(undefined2 *)&pMVar10->field_0x12 = uStack_1a4._2_2_;
                        pMVar10->_emitTime = (float)uStack_1a4._4_4_;
                        uVar21 = uStack_1e0 + 3;
                        if (*(uint *)((int)pvVar11 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          auVar38._0_4_ = func_0x00e89944();
                          auVar38._4_12_ = extraout_var_11;
                        }
                        UVar26 = UnityEngine.Vector3::op_Multiply
                                           (auStack_1b0,auVar38._0_12_,auVar38._12_4_,(void *)0x0);
                        b_04.y = (float)extraout_s4_10;
                        b_04.x = (float)extraout_s3_02;
                        b_04.z = extraout_s5_10;
                        UnityEngine.Vector3::op_Addition(&uStack_1bc,UVar26,b_04,(void *)0x0);
                        pMVar10->_sizes = pvStack_1b4;
                        pMVar10->_lifeTime = (float)(undefined4)uStack_1bc;
                        pMVar10->_colors = (void *)uStack_1bc._4_4_;
                        if (value == (void *)0x0) goto LAB_0019517a;
                        uVar18 = *(uint *)((int)value + 0xc);
                        if (uVar18 <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar18 = *(uint *)((int)value + 0xc);
                        }
                        if (uVar18 <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_1cc = (undefined4)uStack_68;
                        uStack_1c8 = uStack_68._4_4_;
                        uStack_1c4 = (undefined4)uStack_60;
                        uStack_1c0 = uStack_60._4_4_;
                        puStack_1f0[4] = (undefined4)uStack_68;
                        puStack_1f0[5] = uStack_68._4_4_;
                        puStack_1f0[6] = (undefined4)uStack_60;
                        puStack_1f0[7] = uStack_60._4_4_;
                        *puStack_1f0 = (undefined4)uStack_68;
                        puStack_1f0[1] = uStack_68._4_4_;
                        puStack_1f0[2] = (undefined4)uStack_60;
                        puStack_1f0[3] = uStack_60._4_4_;
                        func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                        uVar7 = (*(code *)*uStack_54)(pvStack_58);
                        pMVar10 = pMVar22;
                        if (pvVar24 == (void *)0x0) goto LAB_0019517a;
                        auVar39._0_8_ = FixedToFP(CONCAT44(pMVar22,pMVar22),0,0,0,0x20);
                        auVar39._8_8_ = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                             (float)auVar39._0_8_ / (float)auVar39._8_8_);
                        if (*(uint *)((int)pvVar24 + 0xc) <= uVar16) {
                          func_0x00e89b48();
                          auVar39._0_4_ = func_0x00e89944();
                          auVar39._4_12_ = extraout_var_12;
                        }
                        uStack_1d0 = 0;
                        uStack_1d4 = 0;
                        UnityEngine.Vector2::_ctor
                                  (auVar39._0_8_,auVar39._8_4_,auVar39._12_4_,&uStack_1d4);
                        puVar19[-2] = uStack_1d4;
                        puVar19[-1] = uStack_1d0;
                        if (*(uint *)((int)pvVar24 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          auVar39._0_4_ = func_0x00e89944();
                          auVar39._4_12_ = extraout_var_13;
                        }
                        uStack_1d8 = 0;
                        uStack_1dc = 0;
                        UnityEngine.Vector2::_ctor
                                  (auVar39._0_8_,auVar39._8_4_,auVar39._12_4_,&uStack_1dc);
                        *puVar19 = uStack_1dc;
                        puVar19[1] = uStack_1d8;
                        if (0 < (int)pMVar22) {
                          if (pvVar12 == (void *)0x0) goto LAB_0019517a;
                          uVar18 = *(uint *)((int)pvVar12 + 0xc);
                          if (uVar18 <= iStack_1e8 - 6U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar18 = *(uint *)((int)pvVar12 + 0xc);
                          }
                          *(uint *)((int)pvVar12 + iVar8 + -8) = uStack_1e0;
                          if (uVar18 <= iStack_1e8 - 5U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(uint *)((int)pvVar12 + iVar8 + -4) = uStack_1e0 + 1;
                          uVar18 = *(uint *)((int)pvVar12 + 0xc);
                          if (uVar18 <= iStack_1e8 - 4U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar18 = *(uint *)((int)pvVar12 + 0xc);
                          }
                          *(uint *)((int)pvVar12 + iVar8) = uVar16;
                          if (uVar18 <= iStack_1e8 - 3U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(uint *)((int)pvVar12 + iVar8 + 4) = uVar21;
                          uVar21 = *(uint *)((int)pvVar12 + 0xc);
                          if (uVar21 <= iStack_1e8 - 2U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar21 = *(uint *)((int)pvVar12 + 0xc);
                          }
                          *(uint *)((int)pvVar12 + iStack_1e8 * 4 + 8) = uVar16;
                          if (uVar21 <= iStack_1e8 - 1U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(uint *)((int)pvVar12 + iStack_1e8 * 4 + 0xc) = uStack_1e0 + 1;
                        }
                        pMVar22 = (MeleeWeaponTrail *)((int)&pMVar22->klass + 1);
                        iVar8 = iVar8 + 0x18;
                        puVar19 = puVar19 + 4;
                        iStack_1e8 = iStack_1e8 + 6;
                        puStack_1f0 = puStack_1f0 + 8;
                        uStack_1e0 = uVar16;
                      }
                      if (__this->_trailMesh != (UnityEngine_Mesh *)0x0) {
                        UnityEngine.Mesh::Clear(__this->_trailMesh,(void *)0x0);
                        if (__this->_trailMesh != (UnityEngine_Mesh *)0x0) {
                          UnityEngine.Mesh::set_vertices(__this->_trailMesh,pvVar11,(void *)0x0);
                          if (__this->_trailMesh != (UnityEngine_Mesh *)0x0) {
                            UnityEngine.Mesh::set_colors(__this->_trailMesh,value,(void *)0x0);
                            if (__this->_trailMesh != (UnityEngine_Mesh *)0x0) {
                              UnityEngine.Mesh::set_uv(__this->_trailMesh,pvVar24,(void *)0x0);
                              if (__this->_trailMesh != (UnityEngine_Mesh *)0x0) {
                                UnityEngine.Mesh::set_triangles
                                          (__this->_trailMesh,pvVar12,(void *)0x0);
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
              else {
                pvVar23 = __this->_smoothedPoints;
                pMVar10 = __this;
                if (pvVar23 != (void *)0x0) {
                  func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                  iVar8 = (*(code *)*uStack_54)(pvStack_58);
                  func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                  iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -1);
                  if (__this->_base != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_140 + 0xc),__this->_base);
                    pvVar23 = (void *)0x0;
                    if (iVar8 != 0) {
                      *(undefined4 *)(iVar8 + 0x14) = auStack_134._8_4_;
                      *(undefined8 *)(iVar8 + 0xc) = auStack_134._0_8_;
                      pvVar23 = __this->_smoothedPoints;
                    }
                    if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58);
                      func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                      iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -1);
                      if ((__this->_tip != (UnityEngine_Transform *)0x0) &&
                         (UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_140,__this->_tip), iVar8 != 0)
                         ) {
                        iStack_108 = auStack_140._8_4_;
                        pvVar11 = extraout_r2_01;
                        auStack_11c._12_8_ = auStack_140._0_8_;
LAB_00194996:
                        *(int *)(iVar8 + 0x20) = iStack_108;
                        *(undefined8 *)(iVar8 + 0x18) = auStack_11c._12_8_;
                        goto LAB_0019499c;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            pvVar23 = __this->_points;
            if (pvVar23 != (void *)0x0) {
              func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
              pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
              func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
              iVar8 = (*(code *)*uStack_54)
                                (pvStack_58,(undefined1 *)((int)&pMVar10[-1]._lastPosition.z + 3));
              if (__this->_base != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_128 + 0xc),__this->_base);
                pvVar23 = (void *)0x0;
                if (iVar8 != 0) {
                  *(undefined4 *)(iVar8 + 0x14) = auStack_11c._8_4_;
                  *(undefined8 *)(iVar8 + 0xc) = auStack_11c._0_8_;
                  pvVar23 = __this->_points;
                }
                if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                  func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                  pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                  func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                  iVar8 = (*(code *)*uStack_54)
                                    (pvStack_58,
                                     (undefined1 *)((int)&pMVar10[-1]._lastPosition.z + 3));
                  if ((__this->_tip != (UnityEngine_Transform *)0x0) &&
                     (UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_134 + 0xc),__this->_tip),
                     iVar8 != 0)) {
                    *(undefined4 *)(iVar8 + 0x20) = auStack_128._8_4_;
                    *(undefined8 *)(iVar8 + 0x18) = auStack_128._0_8_;
                    goto LAB_00194238;
                  }
                }
              }
            }
          }
        }
        else if (iVar8 < 3) {
LAB_001940ae:
          puVar4 = PTR_DAT_0127e344;
          pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e344);
          System.Object::_ctor(pvVar11,(void *)0x0);
          if (__this->_base != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_bc + 0xc),__this->_base);
            pUVar9 = extraout_r1;
            if (pvVar11 != (void *)0x0) {
              *(int *)((int)pvVar11 + 0x14) = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
              *(undefined8 *)((int)pvVar11 + 0xc) = UStack_b0._0_8_;
              pUVar9 = __this->_tip;
            }
            if (pvVar11 != (void *)0x0 && pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_c8 + 0xc),pUVar9);
              *(undefined4 *)((int)pvVar11 + 0x20) = auStack_bc._8_4_;
              *(undefined8 *)((int)pvVar11 + 0x18) = auStack_bc._0_8_;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              *(undefined4 *)((int)pvVar11 + 8) = extraout_r0_02;
              if (__this->_points != (void *)0x0) {
                func_0x00e97d5c(&pvStack_58,0x16);
                (*(code *)*uStack_54)(pvStack_58,pvVar11);
                pUVar9 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,pUVar9);
                  (__this->_lastPosition).z = (float)auStack_c8._8_4_;
                  (__this->_lastPosition).x = (float)auStack_c8._0_4_;
                  (__this->_lastPosition).y = (float)auStack_c8._4_4_;
                  if (__this->_points != (void *)0x0) {
                    func_0x00e97d5c(&pvStack_58,0x14);
                    iVar8 = (*(code *)*uStack_54)(pvStack_58);
                    if (iVar8 == 1) {
                      if (__this->_smoothedPoints != (void *)0x0) {
                        func_0x00e97d5c(&pvStack_58,0x16);
                        (*(code *)*uStack_54)(pvStack_58,pvVar11);
LAB_00194348:
                        if (__this->_points != (void *)0x0) {
                          func_0x00e97d5c(&pvStack_58,0x14);
                          iVar8 = (*(code *)*uStack_54)(pvStack_58);
                          puVar3 = PTR_DAT_0127c898;
                          pvVar11 = extraout_r2_02;
                          if (iVar8 < 4) goto LAB_0019499c;
                          uVar20 = *(undefined4 *)PTR_DAT_0127c898;
                          func_0x00e87108(uVar20);
                          pvVar11 = (void *)func_0x00e860a0(uVar20,4);
                          if (pvVar11 != (void *)0x0) {
                            if (*(int *)((int)pvVar11 + 0xc) == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pvVar24 = __this->_points;
                            if (pvVar24 != (void *)0x0) {
                              func_0x00e97d5c(&pvStack_58,0x14,pvVar24);
                              pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                              func_0x00e97d5c(&pvStack_58,0x1f,pvVar24);
                              iVar8 = (*(code *)*uStack_54)(pvStack_58,&pMVar10[-1]._lastPosition.z)
                              ;
                              if (iVar8 != 0) {
                                uVar43 = *(undefined8 *)(iVar8 + 0x18);
                                *(undefined4 *)((int)pvVar11 + 0x18) = *(undefined4 *)(iVar8 + 0x20)
                                ;
                                *(undefined8 *)((int)pvVar11 + 0x10) = uVar43;
                                if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pvVar24 = __this->_points;
                                if (pvVar24 != (void *)0x0) {
                                  func_0x00e97d5c(&pvStack_58,0x14,pvVar24);
                                  pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                                  func_0x00e97d5c(&pvStack_58,0x1f,pvVar24);
                                  iVar8 = (*(code *)*uStack_54)
                                                    (pvStack_58,
                                                     (undefined1 *)
                                                     ((int)&pMVar10[-1]._lastPosition.z + 1));
                                  if (iVar8 != 0) {
                                    uVar43 = *(undefined8 *)(iVar8 + 0x18);
                                    *(undefined4 *)((int)pvVar11 + 0x24) =
                                         *(undefined4 *)(iVar8 + 0x20);
                                    *(undefined8 *)((int)pvVar11 + 0x1c) = uVar43;
                                    if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    pvVar24 = __this->_points;
                                    if (pvVar24 != (void *)0x0) {
                                      func_0x00e97d5c(&pvStack_58,0x14,pvVar24);
                                      pMVar10 = (MeleeWeaponTrail *)
                                                (*(code *)*uStack_54)(pvStack_58);
                                      func_0x00e97d5c(&pvStack_58,0x1f,pvVar24);
                                      iVar8 = (*(code *)*uStack_54)
                                                        (pvStack_58,
                                                         (undefined1 *)
                                                         ((int)&pMVar10[-1]._lastPosition.z + 2));
                                      if (iVar8 != 0) {
                                        uVar43 = *(undefined8 *)(iVar8 + 0x18);
                                        *(undefined4 *)((int)pvVar11 + 0x30) =
                                             *(undefined4 *)(iVar8 + 0x20);
                                        *(undefined8 *)((int)pvVar11 + 0x28) = uVar43;
                                        if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        pvVar24 = __this->_points;
                                        if (pvVar24 != (void *)0x0) {
                                          func_0x00e97d5c(&pvStack_58,0x14,pvVar24);
                                          pMVar10 = (MeleeWeaponTrail *)
                                                    (*(code *)*uStack_54)(pvStack_58);
                                          func_0x00e97d5c(&pvStack_58,0x1f,pvVar24);
                                          iVar8 = (*(code *)*uStack_54)
                                                            (pvStack_58,
                                                             (undefined1 *)
                                                             ((int)&pMVar10[-1]._lastPosition.z + 3)
                                                            );
                                          if (iVar8 != 0) {
                                            uVar43 = *(undefined8 *)(iVar8 + 0x18);
                                            pvVar24 = *(void **)(iVar8 + 0x20);
                                            *(void **)((int)pvVar11 + 0x3c) = pvVar24;
                                            *(undefined8 *)((int)pvVar11 + 0x34) = uVar43;
                                            pvVar11 = Interpolate::NewCatmullRom
                                                                (pvVar24,pvVar11,
                                                                 __this->subdivisions,false,pvVar23)
                                            ;
                                            uVar20 = *(undefined4 *)puVar3;
                                            func_0x00e87108(uVar20);
                                            pvVar24 = (void *)func_0x00e860a0(uVar20,4);
                                            if (pvVar24 != (void *)0x0) {
                                              if (*(int *)((int)pvVar24 + 0xc) == 0) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              pMVar10 = __this->_points;
                                              if (pMVar10 != (MeleeWeaponTrail *)0x0) {
                                                func_0x00e97d5c(&pvStack_58,0x14,pMVar10);
                                                iVar8 = (*(code *)*uStack_54)(pvStack_58);
                                                func_0x00e97d5c(&pvStack_58,0x1f,pMVar10);
                                                iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -4)
                                                ;
                                                if (iVar8 != 0) {
                                                  uVar43 = *(undefined8 *)(iVar8 + 0xc);
                                                  *(undefined4 *)((int)pvVar24 + 0x18) =
                                                       *(undefined4 *)(iVar8 + 0x14);
                                                  *(undefined8 *)((int)pvVar24 + 0x10) = uVar43;
                                                  if (*(uint *)((int)pvVar24 + 0xc) < 2) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  pMVar10 = __this->_points;
                                                  if (pMVar10 != (MeleeWeaponTrail *)0x0) {
                                                    func_0x00e97d5c(&pvStack_58,0x14,pMVar10);
                                                    iVar8 = (*(code *)*uStack_54)(pvStack_58);
                                                    func_0x00e97d5c(&pvStack_58,0x1f,pMVar10);
                                                    iVar8 = (*(code *)*uStack_54)
                                                                      (pvStack_58,iVar8 + -3);
                                                    if (iVar8 != 0) {
                                                      uVar43 = *(undefined8 *)(iVar8 + 0xc);
                                                      *(undefined4 *)((int)pvVar24 + 0x24) =
                                                           *(undefined4 *)(iVar8 + 0x14);
                                                      *(undefined8 *)((int)pvVar24 + 0x1c) = uVar43;
                                                      if (*(uint *)((int)pvVar24 + 0xc) < 3) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pMVar10 = __this->_points;
                                                      if (pMVar10 != (MeleeWeaponTrail *)0x0) {
                                                        func_0x00e97d5c(&pvStack_58,0x14,pMVar10);
                                                        iVar8 = (*(code *)*uStack_54)(pvStack_58);
                                                        func_0x00e97d5c(&pvStack_58,0x1f,pMVar10);
                                                        iVar8 = (*(code *)*uStack_54)
                                                                          (pvStack_58,iVar8 + -2);
                                                        if (iVar8 != 0) {
                                                          uVar43 = *(undefined8 *)(iVar8 + 0xc);
                                                          *(undefined4 *)((int)pvVar24 + 0x30) =
                                                               *(undefined4 *)(iVar8 + 0x14);
                                                          *(undefined8 *)((int)pvVar24 + 0x28) =
                                                               uVar43;
                                                          if (*(uint *)((int)pvVar24 + 0xc) < 4) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          pMVar10 = __this->_points;
                                                          if (pMVar10 != (MeleeWeaponTrail *)0x0) {
                                                            func_0x00e97d5c(&pvStack_58,0x14,pMVar10
                                                                           );
                                                            iVar8 = (*(code *)*uStack_54)
                                                                              (pvStack_58);
                                                            func_0x00e97d5c(&pvStack_58,0x1f,pMVar10
                                                                           );
                                                            iVar8 = (*(code *)*uStack_54)
                                                                              (pvStack_58,iVar8 + -1
                                                                              );
                                                            if (iVar8 != 0) {
                                                              uVar43 = *(undefined8 *)(iVar8 + 0xc);
                                                              pvVar12 = *(void **)(iVar8 + 0x14);
                                                              *(void **)((int)pvVar24 + 0x3c) =
                                                                   pvVar12;
                                                              *(undefined8 *)((int)pvVar24 + 0x34) =
                                                                   uVar43;
                                                              pvVar23 = Interpolate::NewCatmullRom
                                                                                  (pvVar12,pvVar24,
                                                                                   __this->
                                                  subdivisions,false,pvVar23);
                                                  puVar3 = PTR_DAT_0127dbb0;
                                                  pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127dbb0);
                                                  pMVar10 = (MeleeWeaponTrail *)PTR_DAT_0127e2f4;
                                                  System.Collections.Generic.List<Vector3>::_ctor
                                                            (pvVar24,pvVar11,
                                                             *(void **)PTR_DAT_0127e2f4);
                                                  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                                     puVar3);
                                                  System.Collections.Generic.List<Vector3>::_ctor
                                                            (pvVar11,pvVar23,pMVar10->klass);
                                                  pvVar23 = __this->_points;
                                                  if (pvVar23 != (void *)0x0) {
                                                    func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                                                    pMVar10 = (MeleeWeaponTrail *)
                                                              (*(code *)*uStack_54)(pvStack_58);
                                                    func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                                                    iVar8 = (*(code *)*uStack_54)
                                                                      (pvStack_58,
                                                                       &pMVar10[-1]._lastPosition.z)
                                                    ;
                                                    if (iVar8 != 0) {
                                                      pvVar23 = __this->_points;
                                                    }
                                                    if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                                                      pvVar12 = *(void **)(iVar8 + 8);
                                                      unaff_d8 = CONCAT44(extraout_r0_00,pvVar12);
                                                      func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                                                      pMVar10 = (MeleeWeaponTrail *)
                                                                (*(code *)*uStack_54)(pvStack_58);
                                                      func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                                                      iVar8 = (*(code *)*uStack_54)
                                                                        (pvStack_58,
                                                                         (undefined1 *)
                                                                         ((int)&pMVar10[-1].
                                                                                _lastPosition.z + 3)
                                                                        );
                                                      if (iVar8 != 0) {
                                                        pvStack_1e4 = pvVar11;
                                                      }
                                                      if (iVar8 != 0 && pvVar24 != (void *)0x0) {
                                                        unaff_d10 = CONCAT44(uVar7,*(undefined4 *)
                                                                                    (iVar8 + 8));
                                                        pMVar10 = (MeleeWeaponTrail *)&pvStack_58;
                                                        iVar8 = 0;
                                                        while( true ) {
                                                          func_0x00e97d5c(pMVar10,0x14,pvVar24);
                                                          iVar13 = (*(code *)*uStack_54)(pvStack_58)
                                                          ;
                                                          pvVar11 = extraout_r2_03;
                                                          if (iVar13 <= iVar8) break;
                                                          if (__this->_smoothedPoints == (void *)0x0
                                                             ) goto LAB_0019517a;
                                                          func_0x00e97d5c(pMVar10,0x14);
                                                          iVar13 = (*(code *)*uStack_54)(pvStack_58)
                                                          ;
                                                          func_0x00e97d5c(pMVar10,0x14,pvVar24);
                                                          iVar14 = (*(code *)*uStack_54)(pvStack_58)
                                                          ;
                                                          iVar13 = iVar8 + (iVar13 - iVar14);
                                                          if (-1 < iVar13) {
                                                            if (__this->_smoothedPoints ==
                                                                (void *)0x0) goto LAB_0019517a;
                                                            func_0x00e97d5c(pMVar10,0x14);
                                                            iVar14 = (*(code *)*uStack_54)
                                                                               (pvStack_58);
                                                            if (iVar13 < iVar14) {
                                                              pvVar23 = (void *)func_0x00e919f4(*(
                                                  undefined4 *)puVar4);
                                                  System.Object::_ctor(pvVar23,(void *)0x0);
                                                  if (pvStack_1e4 == (void *)0x0) goto LAB_0019517a;
                                                  func_0x00e97d5c(pMVar10,0x1f);
                                                  (*(code *)*uStack_54)(&uStack_d4,pvStack_58,iVar8)
                                                  ;
                                                  if (pvVar23 == (void *)0x0) goto LAB_0019517a;
                                                  *(undefined4 *)((int)pvVar23 + 0x14) = uStack_cc;
                                                  *(undefined8 *)((int)pvVar23 + 0xc) = uStack_d4;
                                                  func_0x00e97d5c(pMVar10,0x1f,pvVar24);
                                                  (*(code *)*uStack_54)(&uStack_e0,pvStack_58,iVar8)
                                                  ;
                                                  *(undefined4 *)((int)pvVar23 + 0x20) = uStack_d8;
                                                  *(undefined8 *)((int)pvVar23 + 0x18) = uStack_e0;
                                                  func_0x00e97d5c(pMVar10,0x14,pvVar24);
                                                  uVar7 = (*(code *)*uStack_54)(pvStack_58);
                                                  uVar43 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,
                                                                     0x20);
                                                  uVar41 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,
                                                                     0x20);
                                                  UnityEngine.Mathf::Lerp
                                                            ((void *)0x0,
                                                             (float)uVar43 / (float)uVar41,
                                                             (float)((ulonglong)uVar43 >> 0x20),
                                                             (float)uVar41,pvVar12);
                                                  *(undefined4 *)((int)pvVar23 + 8) = extraout_r0_03
                                                  ;
                                                  if (__this->_smoothedPoints == (void *)0x0)
                                                  goto LAB_0019517a;
                                                  func_0x00e97d5c(pMVar10,0x20);
                                                  (*(code *)*uStack_54)(pvStack_58,iVar13,pvVar23);
                                                  }
                                                  }
                                                  iVar8 = iVar8 + 1;
                                                  }
                                                  goto LAB_0019499c;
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
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (__this->_points != (void *)0x0) {
                      func_0x00e97d5c(&pvStack_58,0x14);
                      iVar13 = (*(code *)*uStack_54)(pvStack_58);
                      iVar8 = iVar13;
                      if (1 < iVar13) {
                        iVar8 = __this->subdivisions;
                      }
                      iVar14 = iVar13 + -2;
                      if (iVar13 >= 2) {
                        iVar14 = iVar8;
                      }
                      if (iVar14 < 0 == (iVar13 < 2 && SBORROW4(iVar13,2))) {
                        pMVar10 = (MeleeWeaponTrail *)0xffffffff;
                        do {
                          if (__this->_smoothedPoints == (void *)0x0) goto LAB_0019517a;
                          func_0x00e97d5c(&pvStack_58,0x16);
                          (*(code *)*uStack_54)(pvStack_58,pvVar11);
                          pMVar10 = (MeleeWeaponTrail *)((int)&pMVar10->klass + 1);
                        } while ((int)pMVar10 < __this->subdivisions);
                      }
                      goto LAB_00194348;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pvVar23 = __this->_points;
          if (pvVar23 != (void *)0x0) {
            func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
            pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
            func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
            iVar8 = (*(code *)*uStack_54)
                              (pvStack_58,(undefined1 *)((int)&pMVar10[-1]._lastPosition.z + 2));
            if (iVar8 != 0) {
              pMVar10 = __this->_points;
            }
            if (iVar8 != 0 && pMVar10 != (MeleeWeaponTrail *)0x0) {
              func_0x00e97d5c(&pvStack_58,0x14,pMVar10);
              iVar8 = (*(code *)*uStack_54)(pvStack_58);
              func_0x00e97d5c(&pvStack_58,0x1f,pMVar10);
              iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -3);
              auVar29._4_12_ = extraout_var;
              auVar29._0_4_ = extraout_s0;
              if (iVar8 != 0) {
                UVar26.x = extraout_var._8_4_;
                UVar26.y = (float)extraout_s4_00;
                UVar26.z = extraout_s5_00;
                UnityEngine.Vector3::op_Subtraction(apvStack_98,auVar29._0_12_,UVar26,(void *)0x0);
                pvVar23 = __this->_points;
                pMVar10 = __this;
                if (pvVar23 != (void *)0x0) {
                  func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                  iVar8 = (*(code *)*uStack_54)(pvStack_58);
                  func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                  iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -1);
                  if (iVar8 != 0) {
                    pvStack_1e4 = apvStack_98[0];
                    pMVar10 = __this->_points;
                  }
                  if (iVar8 != 0 && pMVar10 != (MeleeWeaponTrail *)0x0) {
                    func_0x00e97d5c(&pvStack_58,0x14,pMVar10);
                    iVar8 = (*(code *)*uStack_54)(pvStack_58);
                    func_0x00e97d5c(&pvStack_58,0x1f,pMVar10);
                    iVar8 = (*(code *)*uStack_54)(pvStack_58,iVar8 + -2);
                    auVar30._4_12_ = extraout_var_00;
                    auVar30._0_4_ = extraout_s0_00;
                    if (iVar8 != 0) {
                      pMVar10 = (MeleeWeaponTrail *)0x0;
                      b_01.x = extraout_var_00._8_4_;
                      b_01.y = (float)extraout_s4_01;
                      b_01.z = extraout_s5_01;
                      UVar26 = UnityEngine.Vector3::op_Subtraction
                                         ((void **)((int)&UStack_b0 + 0xc),auVar30._0_12_,b_01,
                                          (void *)0x0);
                      to.y = (float)b_01.y;
                      to.x = (float)b_01.x;
                      to.z = b_01.z;
                      UnityEngine.Vector3::Angle((void *)0x0,UVar26,to,pvStack_1e4);
                      pvVar23 = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
                      if ((__this->_maxAngle < extraout_r0_01) ||
                         (__this->_maxVertexDistanceSqr < extraout_r0_00)) goto LAB_001940ae;
                      pvVar23 = __this->_points;
                      if (pvVar23 != (void *)0x0) {
                        func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                        pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                        func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                        iVar8 = (*(code *)*uStack_54)
                                          (pvStack_58,
                                           (undefined1 *)((int)&pMVar10[-1]._lastPosition.z + 3));
                        if (__this->_base != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_f8 + 0xc),__this->_base);
                          pvVar23 = (void *)0x0;
                          if (iVar8 != 0) {
                            *(undefined4 *)(iVar8 + 0x14) = auStack_ec._8_4_;
                            *(undefined8 *)(iVar8 + 0xc) = auStack_ec._0_8_;
                            pvVar23 = __this->_points;
                          }
                          if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                            func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                            pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                            func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                            iVar8 = (*(code *)*uStack_54)
                                              (pvStack_58,
                                               (undefined1 *)((int)&pMVar10[-1]._lastPosition.z + 3)
                                              );
                            if (__this->_tip != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)(auStack_104 + 0xc),__this->_tip);
                              pvVar23 = (void *)0x0;
                              if (iVar8 != 0) {
                                *(undefined4 *)(iVar8 + 0x20) = auStack_f8._8_4_;
                                *(undefined8 *)(iVar8 + 0x18) = auStack_f8._0_8_;
                                pvVar23 = __this->_smoothedPoints;
                              }
                              if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                                func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                                pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                                func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                                iVar8 = (*(code *)*uStack_54)
                                                  (pvStack_58,
                                                   (undefined1 *)
                                                   ((int)&pMVar10[-1]._lastPosition.z + 3));
                                if (__this->_base != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_104,__this->_base);
                                  pvVar23 = (void *)0x0;
                                  if (iVar8 != 0) {
                                    *(undefined4 *)(iVar8 + 0x14) = auStack_104._8_4_;
                                    *(undefined8 *)(iVar8 + 0xc) = auStack_104._0_8_;
                                    pvVar23 = __this->_smoothedPoints;
                                  }
                                  if (iVar8 != 0 && pvVar23 != (void *)0x0) {
                                    func_0x00e97d5c(&pvStack_58,0x14,pvVar23);
                                    pMVar10 = (MeleeWeaponTrail *)(*(code *)*uStack_54)(pvStack_58);
                                    func_0x00e97d5c(&pvStack_58,0x1f,pvVar23);
                                    iVar8 = (*(code *)*uStack_54)
                                                      (pvStack_58,
                                                       (undefined1 *)
                                                       ((int)&pMVar10[-1]._lastPosition.z + 3));
                                    if ((__this->_tip != (UnityEngine_Transform *)0x0) &&
                                       (UnityEngine.Transform::get_position
                                                  ((UnityEngine_Transform *)(auStack_11c + 0xc),
                                                   __this->_tip), iVar8 != 0)) {
                                      pvVar11 = extraout_r2_04;
                                      goto LAB_00194996;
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
    }
  }
LAB_0019517a:
  uVar43 = func_0x00e899f0();
  cVar5 = cRam0141dbcc;
  pvStackY_2f0 = (void *)((ulonglong)uVar43 >> 0x20);
  pMStackY_368 = (MeleeWeaponTrail *)uVar43;
  uStackY_254 = 0x19517f;
  ppuStackY_2c4 = &puStackY_258;
  puStackY_2bc = auStackY_370;
  puStackY_2cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2c8 = &UNK_0125a5f4;
  puStackY_2c0 = &UNK_001954a7;
  uStackY_2b0 = unaff_d8;
  uStackY_2a8 = unaff_d9;
  uStackY_2a0 = unaff_d10;
  uStackY_298 = unaff_d11;
  uStackY_290 = unaff_d12;
  puStackY_258 = auStack_80 + 0x78;
  __Unwind_SjLj_Register(auStackY_2e4);
  if (cVar5 == '\0') {
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2d4);
    *(undefined4 *)PTR_DAT_0127e20c = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001ab);
    *(undefined4 *)PTR_DAT_0127e2c8 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001ac);
    *(undefined4 *)PTR_DAT_0127e204 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001ad);
    *(undefined4 *)PTR_DAT_0127e1fc = uVar7;
    cRam0141dbcc = '\x01';
  }
  uStackY_324 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pMVar22 = (MeleeWeaponTrail *)0xffffffff;
  uStackY_318 = (ulonglong)uStackY_324 << 0x20;
  uStackY_310 = CONCAT44(uStackY_31c,uStackY_320);
  uStackY_328 = 0;
  uStackY_2e0 = 0xffffffff;
  pvStackY_2ec = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e320);
  uStackY_2e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_2ec,*(void **)PTR_DAT_0127e2f0);
  if (pvStackY_2f0 == (void *)0x0) {
    uStackY_2e0 = 0xffffffff;
    func_0x00e899f0();
    if (iStackY_2d8 != 1) goto LAB_00195570;
    puVar19 = (undefined4 *)___cxa_begin_catch(uStackY_2dc);
    pMVar25 = (MeleeWeaponTrail *)*puVar19;
    uStackY_2e0 = 0xffffffff;
    ___cxa_end_catch();
    pMVar22 = (MeleeWeaponTrail *)0x0;
  }
  else {
    puStackY_36c = PTR_DAT_0127e2c8;
    uStackY_2e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(auStackY_338,pvStackY_2f0);
    uStackY_318 = auStackY_338._0_8_;
    uStackY_310 = auStackY_338._8_8_;
    puStackY_35c = (undefined4 *)PTR_DAT_0127e1fc;
    puStackY_360 = (undefined4 *)PTR_DAT_0127e204;
    while( true ) {
      uStackY_2e0 = 6;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_318,(void *)*puStackY_35c);
      if (!bVar6) break;
      uStackY_2e0 = 7;
      pUStackY_364 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStackY_318,(void *)*puStackY_360);
      uStackY_2e0 = 1;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar43 = CONCAT44(pUStackY_364,extraout_r0_09);
      auVar27 = extraout_var_14;
      if (pUStackY_364 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_2e0 = 2;
        uVar43 = func_0x00e899f0();
        auVar27 = extraout_var_15;
      }
      auVar40._0_8_ = auVar27._0_8_ << 0x20;
      auVar40._12_4_ = auVar27._8_4_;
      auVar40._8_4_ = *(undefined4 *)((int)((ulonglong)uVar43 >> 0x20) + 8);
      uVar43 = FloatVectorSub(CONCAT44((int)uVar43,(int)uVar43),auVar40._8_8_,2,0x20);
      if (pMStackY_368->_lifeTime < (float)uVar43) {
        if (pvStackY_2ec == (void *)0x0) {
          uStackY_2e0 = 3;
          func_0x00e899f0();
        }
        uStackY_2e0 = 4;
        func_0x00e97d5c(&uStackY_308,0x16,pvStackY_2ec);
        uStackY_2e0 = 5;
        (*(code *)*puStackY_304)(uStackY_308,pUStackY_364);
      }
    }
    pMVar25 = (MeleeWeaponTrail *)0x0;
    pMVar22 = (MeleeWeaponTrail *)0x55;
  }
  uStackY_348 = (undefined4)uStackY_318;
  uStackY_344 = uStackY_318._4_4_;
  uStackY_340 = (undefined4)uStackY_310;
  uStackY_33c = uStackY_310._4_4_;
  uStackY_2e0 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
  if (iVar8 == 0) {
LAB_00195554:
    uStackY_2e0 = 0xffffffff;
    func_0x00e899f0();
LAB_0019555a:
    uStackY_2e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_2e0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_2f8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStackY_2e0 = 0xffffffff;
    (*(code *)*puStackY_2f4)(uStackY_2f8);
    pMVar10 = (MeleeWeaponTrail *)0x0;
    if ((pMVar22 == (MeleeWeaponTrail *)0x55) ||
       (pMVar10 = pMVar22, pMVar25 == (MeleeWeaponTrail *)0x0)) {
      pMStackY_368 = pMVar25;
      pMStackY_2e8 = pMVar10;
      if (pvStackY_2ec != (void *)0x0) {
        uStackY_2e0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_328,pvStackY_2ec);
        while( true ) {
          uStackY_2e0 = 10;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_328,(void *)*puStackY_35c);
          pMVar10 = pMStackY_368;
          if (!bVar6) break;
          uStackY_2e0 = 0xb;
          pUStackY_364 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_328,(void *)*puStackY_360);
          uStackY_2e0 = 8;
          func_0x00e97d5c(&uStackY_300,0x1a,pvStackY_2f0);
          uStackY_2e0 = 9;
          (*(code *)*puStackY_2fc)(uStackY_300,pUStackY_364);
        }
        pMVar22 = (MeleeWeaponTrail *)0x90;
        uStackY_358 = uStackY_328;
        uStackY_354 = uStackY_324;
        uStackY_350 = uStackY_320;
        uStackY_34c = uStackY_31c;
        uStackY_2e0 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
        if (iVar8 != 0) {
          uStackY_2e0 = 0xffffffff;
          func_0x00e97d9c(&uStackY_2f8,0,*(undefined4 *)PTR_DAT_0127c314);
          uStackY_2e0 = 0xffffffff;
          (*(code *)*puStackY_2f4)(uStackY_2f8);
          __Unwind_SjLj_Unregister(auStackY_2e4);
          return;
        }
        goto LAB_00195554;
      }
      goto LAB_0019555a;
    }
  }
  uStackY_2e0 = 0xffffffff;
  func_0x001893f8(pMVar25);
LAB_00195570:
  uStackY_2e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStackY_2e0 = 0xffffffff;
  iVar8 = func_0x001893f8(pMVar10);
  *(char *)((int)&pMVar22->klass + iVar8) = (char)pMVar10;
  return;
}



// void MeleeWeaponTrail__RemoveOldPoints (MeleeWeaponTrail_o* __this, System_Collections_Generic_List_MeleeWeaponTrail_Point__o* pointList, const MethodInfo* method);
// RVA 0x191180

/* WARNING: Removing unreachable block (ram,0x00195534) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::RemoveOldPoints(MeleeWeaponTrail *__this,void *pointList,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 *puVar4;
  int iVar5;
  MeleeWeaponTrail *pMVar6;
  MeleeWeaponTrail *unaff_r6;
  MeleeWeaponTrail *pMVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  undefined4 extraout_s3_00;
  undefined1 auStack_120 [4];
  undefined *puStack_11c;
  MeleeWeaponTrail *pMStack_118;
  UnityEngine_GUILayoutEntry *pUStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  MeleeWeaponTrail *pMStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dbcc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a5f4;
  puStack_70 = &UNK_001954a7;
  pMStack_118 = __this;
  pvStack_a0 = pointList;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d4);
    *(undefined4 *)PTR_DAT_0127e20c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ab);
    *(undefined4 *)PTR_DAT_0127e2c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ac);
    *(undefined4 *)PTR_DAT_0127e204 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ad);
    *(undefined4 *)PTR_DAT_0127e1fc = uVar3;
    cRam0141dbcc = '\x01';
  }
  uStack_d4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pMVar6 = (MeleeWeaponTrail *)0xffffffff;
  uStack_c8 = (ulonglong)uStack_d4 << 0x20;
  uStack_c0 = CONCAT44(uStack_cc,uStack_d0);
  uStack_d8 = 0;
  uStack_90 = 0xffffffff;
  pvStack_9c = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e320);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_9c,*(void **)PTR_DAT_0127e2f0);
  if (pvStack_a0 == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    if (iStack_88 != 1) goto LAB_00195570;
    puVar4 = (undefined4 *)___cxa_begin_catch(uStack_8c);
    pMVar7 = (MeleeWeaponTrail *)*puVar4;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    pMVar6 = (MeleeWeaponTrail *)0x0;
  }
  else {
    puStack_11c = PTR_DAT_0127e2c8;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_e8,pvStack_a0);
    uStack_c8 = auStack_e8._0_8_;
    uStack_c0 = auStack_e8._8_8_;
    puStack_10c = (undefined4 *)PTR_DAT_0127e1fc;
    puStack_110 = (undefined4 *)PTR_DAT_0127e204;
    while( true ) {
      uStack_90 = 6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_10c);
      if (!bVar2) break;
      uStack_90 = 7;
      pUStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c8,(void *)*puStack_110);
      uStack_90 = 1;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar8 = CONCAT44(pUStack_114,extraout_r0);
      uVar3 = extraout_s3;
      if (pUStack_114 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 2;
        uVar8 = func_0x00e899f0();
        uVar3 = extraout_s3_00;
      }
      uVar8 = FloatVectorSub(CONCAT44((int)uVar8,(int)uVar8),
                             CONCAT44(uVar3,*(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) + 8)),2,
                             0x20);
      if (pMStack_118->_lifeTime < (float)uVar8) {
        if (pvStack_9c == (void *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_b8,0x16,pvStack_9c);
        uStack_90 = 5;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_114);
      }
    }
    pMVar7 = (MeleeWeaponTrail *)0x0;
    pMVar6 = (MeleeWeaponTrail *)0x55;
  }
  uStack_f8 = (undefined4)uStack_c8;
  uStack_f4 = uStack_c8._4_4_;
  uStack_f0 = (undefined4)uStack_c0;
  uStack_ec = uStack_c0._4_4_;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
  if (iVar5 == 0) {
LAB_00195554:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0019555a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    unaff_r6 = (MeleeWeaponTrail *)0x0;
    if ((pMVar6 == (MeleeWeaponTrail *)0x55) ||
       (unaff_r6 = pMVar6, pMVar7 == (MeleeWeaponTrail *)0x0)) {
      pMStack_118 = pMVar7;
      pMStack_98 = unaff_r6;
      if (pvStack_9c != (void *)0x0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pvStack_9c);
        while( true ) {
          uStack_90 = 10;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,(void *)*puStack_10c);
          unaff_r6 = pMStack_118;
          if (!bVar2) break;
          uStack_90 = 0xb;
          pUStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d8,(void *)*puStack_110);
          uStack_90 = 8;
          func_0x00e97d5c(&uStack_b0,0x1a,pvStack_a0);
          uStack_90 = 9;
          (*(code *)*puStack_ac)(uStack_b0,pUStack_114);
        }
        pMVar6 = (MeleeWeaponTrail *)0x90;
        uStack_108 = uStack_d8;
        uStack_104 = uStack_d4;
        uStack_100 = uStack_d0;
        uStack_fc = uStack_cc;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
        if (iVar5 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        goto LAB_00195554;
      }
      goto LAB_0019555a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x001893f8(pMVar7);
LAB_00195570:
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x001893f8(unaff_r6);
  *(char *)((int)&pMVar6->klass + iVar5) = (char)unaff_r6;
  return;
}



