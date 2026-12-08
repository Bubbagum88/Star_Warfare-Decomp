// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReflectionFirelineScript___ctor (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::_ctor(ReflectionFirelineScript *__this,void *method)

{
  __this->growing = true;
  __this->destroyTime = 0.5;
  __this->isLocal = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ReflectionFirelineScript__Start (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Start(ReflectionFirelineScript *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Component *pUVar4;
  undefined4 uVar5;
  void *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar6;
  UnityEngine_Material *pUVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_GameObject *pUVar8;
  void *message;
  UnityEngine_Vector3 UVar9;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion value;
  float x;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Material UStack_10c;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [20];
  float fStack_c4;
  undefined8 uStack_c0;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  void *apvStack_44 [4];
  undefined1 auStack_34 [12];
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_position(pUVar2,in_q0._0_12_,(void *)(__this->beginPos).x);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar9.x = in_q0._12_4_;
    UVar9.y = (float)extraout_s4;
    UVar9.z = extraout_s5;
    UVar9 = UnityEngine.Vector3::op_Subtraction(auStack_34,in_q0._0_12_,UVar9,(void *)0x0);
    value = UnityEngine.Quaternion::LookRotation(apvStack_44,UVar9,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_44[0]);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar3);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_5c._12_4_);
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          auVar10._0_12_ =
               UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_5c,pUVar3);
          auVar10._12_4_ = x;
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(auVar10._0_12_,x,y,z,&pvStack_68);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar2,auVar10._0_12_,pvStack_68);
            b.x = auVar10._12_4_;
            b.y = (float)extraout_s4_00;
            b.z = extraout_s5_00;
            UnityEngine.Vector3::Distance((void *)0x0,auVar10._0_12_,b,(void *)(__this->beginPos).x)
            ;
            __this->dis = extraout_r0;
            return;
          }
        }
      }
    }
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_c0 = unaff_d8;
  if (cRam0141cae4 == '\0') {
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    cRam0141cae4 = '\x01';
  }
  if (*(char *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
    fVar16 = (float)pUVar4[2].m_UnityRuntimeReferenceData.instanceID;
    pUVar2 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar2);
    if (fVar16 / 49.0 < fStack_c4) {
      *(undefined1 *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pUVar4[3].klass = extraout_r0_00;
    }
    if (*(char *)&pUVar4[2].m_UnityRuntimeReferenceData.cachedPtr != '\0') {
      pUVar2 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_d8,pUVar3);
        pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar3);
          pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_f0,pUVar3);
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uStack_f8 = 0;
            pvStack_fc = (void *)0x0;
            uVar17 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x4100000041000000,2,
                                     0x20);
            uStack_f4 = 0;
            auVar11._8_8_ = extraout_var._4_8_;
            auVar11._0_8_ =
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_f0._8_4_),uVar17
                                ,2);
            UnityEngine.Vector3::_ctor(auVar11._0_12_,extraout_var._8_4_,y_00,z_00,&pvStack_fc);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar2,auVar11._0_12_,pvStack_fc);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  pUVar6 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
  if ((pUVar6 != (UnityEngine_Renderer *)0x0) &&
     (pUVar7 = UnityEngine.Renderer::get_material(pUVar6,(void *)0x0), puVar1 = PTR_DAT_0127c8a4,
     pUVar7 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor(&UStack_10c,(System_String *)pUVar7,*(void **)PTR_DAT_0127c8a4);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar12._0_4_ = pUVar4[3].klass;
    auVar12._4_12_ = extraout_var_00;
    auVar13._8_8_ = extraout_var_00._4_8_;
    auVar13._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar12._0_8_,2,0x20);
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = (float)auVar13._0_8_ / (float)pUVar4[3].monitor;
    uVar17 = FloatVectorMult(auVar14._0_8_,auVar14._0_8_,2,0x20);
    pUVar6 = UnityEngine.Component::get_renderer(pUVar4,(void *)0x0);
    if ((pUVar6 != (UnityEngine_Renderer *)0x0) &&
       (pUVar7 = UnityEngine.Renderer::get_material(pUVar6,(void *)0x0),
       pUVar7 != (UnityEngine_Material *)0x0)) {
      color._8_8_ = auVar14._8_8_;
      color._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar17,2,0x20);
      UnityEngine.Material::SetColor(pUVar7,*(System_String **)puVar1,color,UStack_10c.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar15._0_4_ = pUVar4[3].klass;
      auVar15._4_12_ = extraout_var_01;
      uVar17 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar15._0_8_,2,0x20);
      if ((float)pUVar4[3].monitor < (float)uVar17) {
        pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      }
      return;
    }
  }
LAB_000cb396:
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pUVar8 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar8,0);
  return;
}



// void ReflectionFirelineScript__Update (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc7184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Update(ReflectionFirelineScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_00;
  UnityEngine_Renderer *pUVar5;
  UnityEngine_Material *pUVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar7;
  void *message;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float y;
  float z;
  float fVar13;
  undefined8 unaff_d9;
  undefined8 uVar14;
  UnityEngine_Material UStack_8c;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  UnityEngine_Transform UStack_58;
  float fStack_44;
  
  if (cRam0141cae4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141cae4 = '\x01';
  }
  if (__this->growing != false) {
    fVar13 = __this->dis;
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000cb396;
    UnityEngine.Transform::get_localScale
              ((UnityEngine_Transform *)&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,pUVar3);
    if (fVar13 / 49.0 < fStack_44) {
      __this->growing = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->grownTime = extraout_r0;
    }
    if (__this->growing != false) {
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale(&UStack_58,pUVar4);
        pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar4);
          pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_70,pUVar4);
            UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            uStack_78 = 0;
            pvStack_7c = (void *)0x0;
            uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x4100000041000000,2,
                                     0x20);
            uStack_74 = 0;
            auVar8._8_8_ = extraout_var._4_8_;
            auVar8._0_8_ = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                   auStack_70._8_4_),uVar14,2);
            UnityEngine.Vector3::_ctor(auVar8._0_12_,extraout_var._8_4_,y,z,&pvStack_7c);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar3,auVar8._0_12_,pvStack_7c);
              return;
            }
          }
        }
      }
      goto LAB_000cb396;
    }
  }
  pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
     (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0), puVar1 = PTR_DAT_0127c8a4,
     pUVar6 != (UnityEngine_Material *)0x0)) {
    UnityEngine.Material::GetColor(&UStack_8c,(System_String *)pUVar6,*(void **)PTR_DAT_0127c8a4);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar9._0_4_ = __this->grownTime;
    auVar9._4_12_ = extraout_var_00;
    auVar10._8_8_ = extraout_var_00._4_8_;
    auVar10._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar9._0_8_,2,0x20);
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = (float)auVar10._0_8_ / __this->destroyTime;
    uVar14 = FloatVectorMult(auVar11._0_8_,auVar11._0_8_,2,0x20);
    pUVar5 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar5 != (UnityEngine_Renderer *)0x0) &&
       (pUVar6 = UnityEngine.Renderer::get_material(pUVar5,(void *)0x0),
       pUVar6 != (UnityEngine_Material *)0x0)) {
      color._8_8_ = auVar11._8_8_;
      color._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar14,2,0x20);
      UnityEngine.Material::SetColor(pUVar6,*(System_String **)puVar1,color,UStack_8c.klass);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar12._0_4_ = __this->grownTime;
      auVar12._4_12_ = extraout_var_01;
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar12._0_8_,2,0x20);
      if (__this->destroyTime < (float)uVar14) {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
      }
      return;
    }
  }
LAB_000cb396:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar7,0);
  return;
}



// void ReflectionFirelineScript__Launch (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc73a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Launch(ReflectionFirelineScript *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  void *message;
  
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar1,0);
  return;
}



// void ReflectionFirelineScript__OnTriggerEnter (ReflectionFirelineScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc7400

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::OnTriggerEnter
               (ReflectionFirelineScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined8 *puVar1;
  byte weaponType;
  char cVar2;
  System_DateTime d1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  bool bVar12;
  short sVar13;
  ushort uVar14;
  undefined4 uVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  UnityEngine_GameObject *__this_09;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  DamageProperty *pDVar20;
  System_String *pSVar21;
  GameWorld *pGVar22;
  Enemy *pEVar23;
  EnemyState *pEVar24;
  RemotePlayer *__this_10;
  Enemy *pEVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_SpriteRenderer *pUVar27;
  NetworkManager *pNVar28;
  Player *pPVar29;
  UnityEngine_Transform *pUVar30;
  PlayerHitPlayerRequest *pPVar31;
  PlayerFireRocketRequest *__this_11;
  Enemy *pEVar32;
  float extraout_r0;
  UnityEngine_Collider *pUVar33;
  int *piVar34;
  float extraout_r0_00;
  UnityEngine_Component *pUVar35;
  Timer *__this_12;
  SendPacketCache *__this_13;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar36;
  void *method_00;
  System_AsyncCallback *__this_14;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined *extraout_r1_05;
  undefined *puVar37;
  void *method_01;
  int extraout_r1_06;
  void *extraout_r2;
  void *method_02;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar38;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  uint extraout_r2_11;
  int extraout_r2_12;
  code *pcVar39;
  undefined4 extraout_r2_13;
  void *extraout_r2_14;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  uint extraout_r3;
  int iVar40;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  float fVar41;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  ReflectionFirelineScript *unaff_r4;
  void *pvVar42;
  undefined8 *puVar43;
  UnityEngine_Collider *unaff_r5;
  Enemy *pEVar44;
  int iVar45;
  Player *pPVar46;
  float fVar47;
  uint uVar48;
  DamageProperty *unaff_r6;
  ReflectionFirelineScript *reflectionID;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 *unaff_r7;
  undefined1 *puVar51;
  UnityEngine_GameObject *unaff_r8;
  Enemy *__this_15;
  uint uVar52;
  uint uVar53;
  Enemy *unaff_r10;
  Enemy *unaff_r11;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined1 *puVar56;
  undefined4 unaff_lr;
  undefined4 uVar57;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float distance;
  float extraout_s1_02;
  UnityEngine_Vector3 UVar58;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar62 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar63;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar69 [16];
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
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
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float z;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar70;
  undefined8 unaff_d8;
  undefined4 *puVar71;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar72;
  System_TimeSpan __this_16;
  System_TimeSpan __this_17;
  System_TimeSpan __this_18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_15;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  Player *pPStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  puVar51 = auStack_54 + 0x4c;
  puVar56 = auStack_54 + 0x10;
  if (cRam0141caec == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    uVar15 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar15;
    uVar15 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar15;
    uVar15 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar15;
    cRam0141caec = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (__this->isTouch != false) {
    return;
  }
  piStack_38 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    in_s1 = extraout_s1_00;
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar20 = (DamageProperty *)&cRam0141caec;
  pUVar18 = unaff_r8;
  pEVar25 = unaff_r11;
  if ((pGVar16 == (GameApp *)0x0) ||
     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 == (GameMode *)0x0))
  goto LAB_000cb9da;
  bVar12 = GameMode::IsVSMode(pGVar17,(void *)0x0);
  if ((bVar12) && (__this->isLocal != false)) {
    if ((other == (UnityEngine_Collider *)0x0) ||
       (__this_09 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_09 == (UnityEngine_GameObject *)0x0)) goto LAB_000cb9da;
    pUVar18 = (UnityEngine_GameObject *)UnityEngine.GameObject::get_layer(__this_09,(void *)0x0);
    puVar37 = PTR_DAT_0127cc1c;
    iVar19 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar19 = *(int *)puVar37;
      in_s1 = extraout_s1_01;
    }
    if (pUVar18 == *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x14)) {
      return;
    }
  }
  if (__this->isLocal == false) goto LAB_000cb9b0;
  pDVar20 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  auVar59._12_4_ = 0;
  auVar59._0_12_ = extraout_var;
  auVar59 = auVar59 << 0x20;
  DamageProperty::_ctor(pDVar20,(void *)0x0);
  uStack_34._0_4_ = (int)(__this->hitForce).x;
  uStack_34._4_4_ = (__this->hitForce).y;
  uStack_2c = (__this->hitForce).z;
  if (pDVar20 == (DamageProperty *)0x0) {
LAB_000cb9da:
    unaff_r11 = pEVar25;
    unaff_r8 = pUVar18;
    unaff_r6 = pDVar20;
    unaff_r5 = other;
    unaff_lr = 0xcb9df;
    uVar72 = func_0x00e899f0();
    pEVar23 = (Enemy *)((ulonglong)uVar72 >> 0x20);
    reflectionID = (ReflectionFirelineScript *)uVar72;
    pvVar42 = extraout_r2_00;
  }
  else {
    (pDVar20->hitForce).z = uStack_2c;
    (pDVar20->hitForce).x = (float)(int)uStack_34;
    pEVar25 = (Enemy *)PTR_DAT_0127cac4;
    (pDVar20->hitForce).y = (float)uStack_34._4_4_;
    auVar60._4_12_ = auVar59._4_12_;
    auVar60._0_4_ = __this->damage;
    auVar61._8_8_ = auVar59._8_8_;
    auVar61._0_8_ = FPToFixed(auVar60._0_8_,0,0,3,0x20);
    pDVar20->damage = (int)auVar61._0_8_;
    pDVar20->criticalAttack = __this->criticalAttack;
    pDVar20->isLocal = __this->isLocal;
    pDVar20->wType = __this->wType;
    if (((*(byte *)(*(int *)pEVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_00;
      auVar61 = auVar3 << 0x20;
    }
    pUVar18 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
    if ((pUVar18 == (UnityEngine_GameObject *)0x0) ||
       (pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0),
       pSVar21 == (System_String *)0x0)) goto LAB_000cb9da;
    bVar12 = System.String::StartsWith(pSVar21,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (!bVar12) {
LAB_000cb6d2:
      iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
      puVar37 = PTR_DAT_0127cc1c;
      iVar45 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar6._12_4_ = 0;
        auVar6._0_12_ = extraout_var_03;
        auVar61 = auVar6 << 0x20;
        iVar45 = *(int *)puVar37;
      }
      puVar71 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      if ((iVar19 == *(int *)(*(int *)(iVar45 + 0x50) + 0x24)) && (__this->isLocal != false)) {
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_04;
          auVar61 = auVar7 << 0x20;
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          bVar12 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (!bVar12) goto LAB_000cb8bc;
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar12 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
            if (bVar12) {
              pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
              iVar19 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
              if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 == (GameApp *)0x0) ||
                 (pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar22 == (GameWorld *)0x0)
                 ) goto LAB_000cb9ac;
              __this_10 = GameWorld::GetRemotePlayerByUserID(pGVar22,iVar19,(void *)0x0);
              if ((__this_10 != (RemotePlayer *)0x0) &&
                 (bVar12 = Player::IsSameTeam((Player *)__this_10,__this->localPlayer,(void *)0x0),
                 bVar12)) {
                return;
              }
            }
            __this->isTouch = true;
            if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
              pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
              iVar19 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
              if (pGVar22 != (GameWorld *)0x0) {
                pPStack_3c = GameWorld::GetPlayerByUserID(pGVar22,iVar19,(void *)0x0);
                fVar70 = __this->damage;
                pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
                iVar45 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
                iVar19 = __this->wType;
                uVar72 = FPToFixed(CONCAT44(puVar71,fVar70),0,0,3,0x20);
                pPVar31 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34)
                ;
                auVar8._12_4_ = 0;
                auVar8._0_12_ = extraout_var_05;
                auVar61 = auVar8 << 0x20;
                PlayerHitPlayerRequest::_ctor
                          (pPVar31,(short)uVar72,iVar45,true,(byte)iVar19,(void *)0x0);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar28 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar28,pPVar31,(void *)0x0);
                  ReflectionAttack(__this,pPStack_3c,method_02);
                  goto LAB_000cb8bc;
                }
              }
            }
          }
        }
      }
      else {
LAB_000cb8bc:
        iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        iVar45 = *(int *)puVar37;
        if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar9._12_4_ = 0;
          auVar9._0_12_ = extraout_var_06;
          auVar61 = auVar9 << 0x20;
          iVar45 = *(int *)puVar37;
        }
        if (iVar19 != *(int *)(*(int *)(iVar45 + 0x50) + 0x40)) {
          return;
        }
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar10._12_4_ = 0;
          auVar10._0_12_ = extraout_var_07;
          auVar61 = auVar10 << 0x20;
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          iVar19 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar19 != 9) {
            return;
          }
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
          iVar19 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
          auVar62._4_12_ = auVar61._4_12_;
          auVar62._0_4_ = __this->damage;
          weaponType = (byte)__this->wType;
          uVar38 = (uint)weaponType;
          uVar72 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
          __this = (ReflectionFirelineScript *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
          uVar15 = 0;
          PlayerHitItemRequest::_ctor
                    ((PlayerHitItemRequest *)__this,(short)uVar72,iVar19,false,weaponType,
                     (void *)0x0);
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
             pNVar28 != (NetworkManager *)0x0)) {
            pvVar42 = (void *)0x0;
            __this_13 = pNVar28->sendPacketCache;
            if (__this_13 == (SendPacketCache *)0x0) {
              __this_13 = (SendPacketCache *)func_0x00e899f0();
              pvVar42 = extraout_r2_14;
            }
            SendPacketCache::AddPacket(__this_13,__this,pvVar42);
            if (cRam0141dd30 == '\0') {
              uVar54 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar54;
              uVar54 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar54;
              uVar54 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar54;
              uVar54 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar54;
              uVar54 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar54;
              uVar54 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar54;
            }
            puVar37 = PTR_DAT_0127e81c;
            uStack_2c = 0.0;
            uStack_34 = 0;
            pNVar28->packetNum = pNVar28->packetNum + 1;
            iVar45 = pNVar28->byteNum;
            iVar19 = func_0x001a2a3c(__this,*(undefined4 *)puVar37);
            if (iVar19 != 0) {
              uVar54 = func_0x001a2a3c(__this,*(undefined4 *)puVar37);
              func_0x00e97d5c(auStack_54 + 0x2c,4,uVar54);
              iVar19 = (*(code *)*puVar71)((int)unaff_d8);
              if (iVar19 != 0) {
                if (*(uint *)(iVar19 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar37 = PTR_DAT_0127c1ec;
                pNVar28->byteNum = iVar45 + (uint)*(byte *)(iVar19 + 0x11) + 2;
                iVar19 = *(int *)puVar37;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)&pPStack_3c,(void *)0x0,(void *)0x0);
                d1.ticks._ticks._4_4_ = piStack_38;
                d1.ticks._ticks._0_4_ = pPStack_3c;
                d1.kind = (int)uStack_34;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)(auStack_54 + 0x10),(void *)0x0,d1,pNVar28->lastTime,
                           (void *)0x0);
                uStack_34 = (ulonglong)uVar38;
                __this_16._ticks._4_4_ = 0;
                __this_16._ticks._0_4_ = (int)&uStack_34 + 4;
                uStack_2c = (float)uVar15;
                System.TimeSpan::get_TotalSeconds(__this_16,method_03);
                puVar11 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_16._ticks._4_4_,extraout_r0_01) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar19 = pNVar28->packetNum;
                __this_17._ticks._4_4_ = 0;
                __this_17._ticks._0_4_ = (int)&uStack_34 + 4;
                System.TimeSpan::get_TotalSeconds(__this_17,method_04);
                if (pGVar16 != (GameApp *)0x0) {
                  uVar72 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                  pGVar16->AverageSendPacket =
                       (float)uVar72 /
                       (float)(double)CONCAT44(__this_17._ticks._4_4_,extraout_r0_02);
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar19 = pNVar28->byteNum;
                  __this_18._ticks._4_4_ = 0;
                  __this_18._ticks._0_4_ = (int)&uStack_34 + 4;
                  System.TimeSpan::get_TotalSeconds(__this_18,method_05);
                  if (pGVar16 != (GameApp *)0x0) {
                    uVar72 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                    pGVar16->AverageSendByte =
                         (float)uVar72 /
                         (float)(double)CONCAT44(__this_18._ticks._4_4_,extraout_r0_03);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 != (GameApp *)0x0) {
                      if (50.0 < pGVar16->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                        uStack_48 = pGVar16->AverageSendPacket;
                        pvVar42 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48
                                                         );
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar21 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar42,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar21,(void *)0x0);
                      }
                      pNVar28->packetNum = 0;
                      pNVar28->byteNum = 0;
                      iVar19 = *(int *)puVar37;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)auStack_54,(void *)0x0,(void *)0x0);
                      (pNVar28->lastTime).kind = auStack_54._8_4_;
                      (pNVar28->lastTime).ticks._ticks = auStack_54._0_8_;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar19 = -(int)extraout_r1_05;
            uStack_6c = 0x1a2943;
            puVar37 = extraout_r1_05;
            puStack_70 = auStack_54 + 0x4c;
            if (cRam0141dd28 == '\0') {
              uVar15 = func_0x00e8e7f8(0x2f2);
              puVar37 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar15;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar19 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar19 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar19 + 0x38) != (SendPacketCache *)0x0) {
                bVar12 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar19 + 0x38),puVar37);
                cVar2 = bVar12;
                if (!bVar12) {
                  cVar2 = *(char *)(iVar19 + 0x40);
                }
                if (bVar12 || cVar2 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar19 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar42 = SendPacketCache::SendPacket
                                      (*(SendPacketCache **)(iVar19 + 0x38),method_01);
                  pvVar42 = (void *)func_0x001a2a3c(pvVar42,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar2 = cRam0141dd74;
                  pvVar36 = *(void **)(iVar19 + 0x18);
                  if (pvVar36 != (void *)0x0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = auStackY_1c0 + 0x80;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    puStack_e8 = &UNK_0125aa84;
                    puStack_e0 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar2 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
                    }
                    if (pvVar42 == (void *)0x0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    func_0x00e97d5c(&uStack_114,4,pvVar42);
                    uStack_100 = 3;
                    iVar19 = (*(code *)*puStack_110)(uStack_114);
                    iVar45 = *(int *)((int)pvVar36 + 0x30);
                    if (iVar45 == 0) {
                      uStack_100 = 4;
                      iVar45 = func_0x00e899f0();
                      iVar19 = extraout_r2_15;
                    }
                    if (iVar19 == 0) {
                      uStack_100 = 5;
                      iVar45 = func_0x00e899f0();
                      iVar19 = extraout_r2_16;
                    }
                    iVar40 = *(int *)(iVar45 + 0xc);
                    method_00 = *(void **)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    __this_14 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_100 = 7;
                    System.AsyncCallback::_ctor(__this_14,pvVar36,method_00,(void *)0x0);
                    iVar45 = *(int *)((int)pvVar36 + 0x30);
                    if (iVar45 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar19 = extraout_r1_06;
                      iVar45 = extraout_r2_17;
                    }
                    uVar72 = CONCAT44(iVar19,iVar40);
                    if (iVar40 == 0) {
                      uStack_100 = 9;
                      uVar72 = func_0x00e899f0();
                      iVar45 = extraout_r2_18;
                    }
                    pvVar36 = (void *)((ulonglong)uVar72 >> 0x20);
                    uStack_100 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar72,pvVar36,0,
                               *(int *)((int)pvVar36 + 0xc),0,__this_14,*(void **)(iVar45 + 0xc),
                               (void *)0x0);
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar42,(void *)0x0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
LAB_000cb9ac:
      in_s0 = (float)func_0x00e899f0();
      in_s1 = extraout_s1_02;
LAB_000cb9b0:
      UnityEngine.MonoBehaviour::InvokeRepeating
                ((UnityEngine_MonoBehaviour *)__this,*(System_String **)PTR_DAT_0127d404,in_s0,in_s1
                 ,(void *)0x3f800000);
      return;
    }
    if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_01;
      auVar61 = auVar4 << 0x20;
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) goto LAB_000cb9da;
    pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
    other = (UnityEngine_Collider *)0x0;
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cb9da;
    pEVar23 = GameWorld::GetEnemyByID(pGVar22,pSVar21,(void *)0x0);
    other = (UnityEngine_Collider *)0x0;
    if (pEVar23 == (Enemy *)0x0) goto LAB_000cb9da;
    pEVar24 = Enemy::GetState(pEVar23,(void *)0x0);
    iVar19 = *(int *)pEVar25;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_02;
      auVar61 = auVar5 << 0x20;
      iVar19 = *(int *)pEVar25;
    }
    if (pEVar24 == *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) goto LAB_000cb6d2;
    __this->isTouch = true;
    Enemy::HitEnemy(pEVar23,pDVar20,(void *)0x0);
    reflectionID = __this;
    pvVar42 = extraout_r2;
    __this = unaff_r4;
    puVar51 = unaff_r7;
    puVar56 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar56 + -4) = unaff_lr;
  *(undefined1 **)(puVar56 + -8) = puVar51;
  *(DamageProperty **)(puVar56 + -0xc) = unaff_r6;
  *(UnityEngine_Collider **)(puVar56 + -0x10) = unaff_r5;
  *(ReflectionFirelineScript **)(puVar56 + -0x14) = __this;
  *(Enemy **)(puVar56 + -0x18) = unaff_r11;
  *(Enemy **)(puVar56 + -0x1c) = unaff_r10;
  *(UnityEngine_GameObject **)(puVar56 + -0x20) = unaff_r8;
  if (cRam0141cafc == '\0') {
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar15;
    uVar15 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar15;
    uVar15 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar15;
    uVar15 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar15;
    cRam0141cafc = '\x01';
    pvVar42 = extraout_r2_01;
  }
  *(undefined4 *)(puVar56 + -0x38) = 0;
  *(undefined4 *)(puVar56 + -0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar56 + -0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar56 + -0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar56 + -0x24) = 0;
  *(undefined4 *)(puVar56 + -0x40) = 0;
  *(undefined4 *)(puVar56 + -0x44) = 0;
  *(undefined4 *)(puVar56 + -0x28) = 0;
  *(undefined4 *)(puVar56 + -0x3c) = 0;
  if ((ReflectionFirelineScript *)(uint)reflectionID->isLocal == (ReflectionFirelineScript *)0x0) {
    return;
  }
  pEVar25 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)reflectionID->isLocal,pEVar23,
                               pvVar42);
  if (pEVar25 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)(puVar56 + -0x38) = 0;
  }
  else {
    _memset(puVar56 + -0x38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  *(ReflectionFirelineScript **)(puVar56 + -0x160) = reflectionID;
  __this_15 = (Enemy *)0x0;
  *(Enemy **)(puVar56 + -0x158) = pEVar25;
  Enemy::GetPosition((Enemy *)(puVar56 + -0x50),pEVar25);
  pEVar44 = (Enemy *)0x0;
  if (pEVar23 != (Enemy *)0x0) {
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0x5c),pEVar23);
    *(Enemy **)(puVar56 + -0x15c) = pEVar23;
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x48);
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x5c);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x58);
    *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x54);
    *(undefined4 *)(puVar56 + -0x168) = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -0x68,UVar58,b,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x3c) = *(undefined4 *)(puVar56 + -0x60);
    *(undefined8 *)(puVar56 + -0x44) = *(undefined8 *)(puVar56 + -0x68);
    UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x74);
    uVar54 = *(undefined4 *)(puVar56 + -0x74);
    uVar15 = *(undefined4 *)(puVar56 + -0x70);
    unaff_r10 = *(Enemy **)(puVar56 + -0x6c);
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0x80),pEVar23);
    *(Enemy **)(puVar56 + -0x178) = unaff_r10;
    *(undefined4 *)(puVar56 + -0x174) = 0x3fe66666;
    *(undefined4 *)(puVar56 + -0x170) = 0;
    UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x8c,UVar58,d,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x78);
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x8c);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x88);
    *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x84);
    *(undefined4 *)(puVar56 + -0x168) = 0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar58 = UnityEngine.Vector3::op_Addition(puVar56 + -0x98,UVar58,b_00,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x178) = uVar54;
    *(undefined4 *)(puVar56 + -0x174) = uVar15;
    *(Enemy **)(puVar56 + -0x170) = unaff_r10;
    *(undefined4 *)(puVar56 + -0x16c) = 0;
    __this_00.m_Origin.y = (float)*(undefined4 *)(puVar56 + -0x98);
    __this_00.m_Origin.x = (float)(puVar56 + -0x38);
    __this_00._8_8_ = *(undefined8 *)(puVar56 + -0x94);
    __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x178);
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar58,direction,*(void **)(puVar56 + -0x170));
    pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pEVar25 != (Enemy *)0x0) {
      if (pEVar25->klass != *(void **)PTR_DAT_0127c750) {
        pEVar25 = (Enemy *)0x0;
      }
      __this_15 = pEVar25;
    }
    pvVar42 = *(void **)(puVar56 + -0x158);
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)(puVar56 + -0xa4),pvVar42);
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0xb0),pvVar42);
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xa8);
    *(undefined4 *)(puVar56 + -0x174) = 0;
    UVar63 = UnityEngine.Quaternion::LookRotation(puVar56 + -0xc0,UVar58,(void *)0x0);
    reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0xb8);
    pEVar25 = *(Enemy **)(puVar56 + -0xb4);
    pEVar44 = *(Enemy **)(puVar56 + -0x9c);
    *(Enemy **)(puVar56 + -0x178) = pEVar44;
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0xc0);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0xbc);
    *(ReflectionFirelineScript **)(puVar56 + -0x16c) = reflectionID;
    *(Enemy **)(puVar56 + -0x168) = pEVar25;
    *(undefined4 *)(puVar56 + -0x164) = 0;
    rotation.x = UVar63.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar26 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_15,UVar63._0_12_,rotation,
                         *(void **)(puVar56 + -0xa4));
    puVar37 = PTR_DAT_0127c750;
    if (((pUVar26 != (UnityEngine_Object *)0x0) &&
        (unaff_r10 = (Enemy *)puVar37, pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar26 != (UnityEngine_Object *)0x0)) {
      pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d260);
      unaff_r11 = (Enemy *)0x0;
      Enemy::GetPosition((Enemy *)(puVar56 + -0xcc),*(void **)(puVar56 + -0x15c));
      UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0xd8,(void *)0x0);
      __this_15 = (Enemy *)0x3f800000;
      *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xd0);
      *(undefined4 *)(puVar56 + -0x174) = 0x3f800000;
      *(undefined4 *)(puVar56 + -0x170) = 0;
      UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0xe4,UVar58,d_00,(void *)0x0);
      reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0xe0);
      pEVar44 = *(Enemy **)(puVar56 + -0xdc);
      *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xc4);
      *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0xe4);
      *(ReflectionFirelineScript **)(puVar56 + -0x170) = reflectionID;
      *(Enemy **)(puVar56 + -0x16c) = pEVar44;
      *(undefined4 *)(puVar56 + -0x168) = 0;
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(puVar56 + -0xf0,UVar58,b_01,(void *)0x0);
      pEVar25 = (Enemy *)0x0;
      if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
        pvVar42 = *(void **)(puVar56 + -0x158);
        uVar72 = *(undefined8 *)(puVar56 + -0xf0);
        pUVar27[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar56 + -0xe8);
        pUVar27[1].klass = (void *)(int)uVar72;
        pUVar27[1].monitor = (void *)(int)((ulonglong)uVar72 >> 0x20);
        Enemy::GetPosition((Enemy *)(puVar56 + -0xfc),pvVar42);
        UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x108,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x100);
        *(undefined4 *)(puVar56 + -0x174) = 0x3f800000;
        *(undefined4 *)(puVar56 + -0x170) = 0;
        UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x114,UVar58,d_01,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xf4);
        *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x114);
        *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x110);
        *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x10c);
        *(undefined4 *)(puVar56 + -0x168) = 0;
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(puVar56 + -0x120,UVar58,b_02,(void *)0x0);
        uVar72 = *(undefined8 *)(puVar56 + -0x120);
        pUVar27[2].monitor = *(void **)(puVar56 + -0x118);
        puVar11 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uVar72;
        pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)puVar11,(void *)0x0);
        if (pEVar25 != (Enemy *)0x0) {
          if (pEVar25->klass != *(void **)puVar37) {
            pEVar25 = (Enemy *)0x0;
          }
          unaff_r11 = pEVar25;
        }
        unaff_r10 = *(Enemy **)(puVar56 + -0x158);
        __this_15 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)(puVar56 + -300),unaff_r10);
        UVar63 = UnityEngine.Quaternion::get_identity(puVar56 + -0x13c,(void *)0x0);
        pEVar44 = *(Enemy **)(puVar56 + -0x134);
        reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0x124);
        *(ReflectionFirelineScript **)(puVar56 + -0x178) = reflectionID;
        *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x13c);
        *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x138);
        *(Enemy **)(puVar56 + -0x16c) = pEVar44;
        *(undefined4 *)(puVar56 + -0x168) = *(undefined4 *)(puVar56 + -0x130);
        *(undefined4 *)(puVar56 + -0x164) = 0;
        rotation_00.x = UVar63.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar63._0_12_,rotation_00,
                   *(void **)(puVar56 + -300));
        pDVar20 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(pDVar20,(void *)0x0);
        __this_01.m_Origin.y = (float)(puVar56 + -0x38);
        __this_01.m_Origin.x = (float)(puVar56 + -0x148);
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        __this_01.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x178);
        UVar58 = UnityEngine.Ray::get_direction(__this_01,*(void **)(puVar56 + -0x170));
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x140);
        *(undefined4 *)(puVar56 + -0x174) = 0x40000000;
        *(undefined4 *)(puVar56 + -0x170) = 0;
        auVar64._0_12_ = UnityEngine.Vector3::op_Multiply(puVar56 + -0x154,UVar58,d_02,(void *)0x0);
        auVar64._12_4_ = extraout_s3_04;
        pEVar25 = (Enemy *)0x0;
        if (pDVar20 != (DamageProperty *)0x0) {
          uVar72 = *(undefined8 *)(puVar56 + -0x154);
          iVar45 = *(int *)(puVar56 + -0x160);
          (pDVar20->hitForce).z = *(float *)(puVar56 + -0x14c);
          (pDVar20->hitForce).x = (float)(int)uVar72;
          (pDVar20->hitForce).y = (float)(int)((ulonglong)uVar72 >> 0x20);
          auVar65._4_12_ = auVar64._4_12_;
          auVar65._0_4_ = *(undefined4 *)(iVar45 + 0x44);
          uVar72 = FPToFixed(auVar65._0_8_,0,0,3,0x20);
          pDVar20->damage = (int)uVar72 / 2;
          iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          pDVar20->wType = 0x29;
          pDVar20->criticalAttack = iVar19 < 0x28;
          pDVar20->isLocal = *(bool *)(iVar45 + 0x5c);
          Enemy::HitEnemy(unaff_r10,pDVar20,(void *)0x0);
          pEVar25 = (Enemy *)PTR_DAT_0127cb14;
          pEVar44 = *(Enemy **)(puVar56 + -0x15c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar12 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
            if (!bVar12) {
              return;
            }
            sVar13 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
            pEVar44 = (Enemy *)(int)sVar13;
            sVar13 = Enemy::get_EnemyID(unaff_r10,(void *)0x0);
            reflectionID = (ReflectionFirelineScript *)(int)sVar13;
            __this_15 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor
                      ((ReflectionEnemyRequest *)__this_15,(int)pEVar44,(int)reflectionID,
                       (void *)0x0);
            if (((*(byte *)(*(int *)pEVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
               pNVar28 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar28,__this_15,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar72 = func_0x00e899f0();
  pPVar46 = (Player *)((ulonglong)uVar72 >> 0x20);
  *(undefined4 *)(puVar56 + -0x17c) = 0xcbed7;
  *(undefined1 **)(puVar56 + -0x180) = puVar56 + -8;
  *(ReflectionFirelineScript **)(puVar56 + -0x184) = reflectionID;
  *(Enemy **)(puVar56 + -0x188) = pEVar44;
  *(Enemy **)(puVar56 + -0x18c) = pEVar25;
  *(Enemy **)(puVar56 + -400) = unaff_r11;
  *(Enemy **)(puVar56 + -0x194) = unaff_r10;
  *(Enemy **)(puVar56 + -0x198) = __this_15;
  *(undefined8 *)(puVar56 + -0x1a0) = unaff_d8;
  pvVar42 = extraout_r2_02;
  if (cRam0141caf8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar15;
    uVar15 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar15;
    uVar15 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar15;
    uVar15 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar15;
    cRam0141caf8 = '\x01';
    pvVar42 = extraout_r2_03;
  }
  *(undefined4 *)(puVar56 + -0x1b8) = 0;
  *(undefined4 *)(puVar56 + -0x1b4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(puVar56 + -0x1b0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(puVar56 + -0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(puVar56 + -0x1a4) = 0;
  *(undefined4 *)(puVar56 + -0x1c0) = 0;
  *(undefined4 *)(puVar56 + -0x1c4) = 0;
  *(undefined4 *)(puVar56 + -0x1cc) = 0;
  *(undefined4 *)(puVar56 + -0x1d0) = 0;
  *(undefined4 *)(puVar56 + -0x1a8) = 0;
  *(undefined4 *)(puVar56 + -0x1bc) = 0;
  *(undefined4 *)(puVar56 + -0x1c8) = 0;
  pPVar29 = GetNearestAimPlayer((ReflectionFirelineScript *)uVar72,pPVar46,pvVar42);
  if (pPVar29 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)(puVar56 + -0x1b8) = 0;
  }
  else {
    _memset(puVar56 + -0x1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar30 = Player::GetTransform(pPVar29,(void *)0x0);
  if ((pUVar30 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar56 + -0x1dc),pUVar30),
     pPVar46 != (Player *)0x0)) {
    *(ReflectionFirelineScript **)(puVar56 + -0x31c) = (ReflectionFirelineScript *)uVar72;
    pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
    __this_15 = (Enemy *)0x0;
    if (pUVar30 != (UnityEngine_Transform *)0x0) {
      *(Player **)(puVar56 + -0x314) = pPVar29;
      UVar58 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar56 + -0x1e8),pUVar30);
      uVar15 = *(undefined4 *)(puVar56 + -0x1e0);
      *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x1d4);
      *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x1e8);
      *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x1e4);
      *(undefined4 *)(puVar56 + -0x338) = uVar15;
      *(undefined4 *)(puVar56 + -0x334) = 0;
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -500,UVar58,b_03,(void *)0x0);
      *(undefined4 *)(puVar56 + -0x1bc) = *(undefined4 *)(puVar56 + -0x1ec);
      *(undefined8 *)(puVar56 + -0x1c4) = *(undefined8 *)(puVar56 + -500);
      UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x200);
      unaff_r11 = *(Enemy **)(puVar56 + -0x200);
      pPVar29 = *(Player **)(puVar56 + -0x1fc);
      __this_15 = *(Enemy **)(puVar56 + -0x1f8);
      *(Player **)(puVar56 + -0x318) = pPVar46;
      pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
      uVar72 = CONCAT44(pPVar46,uVar15);
      if (pUVar30 != (UnityEngine_Transform *)0x0) {
        UVar58 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar56 + -0x20c),pUVar30);
        *(Enemy **)(puVar56 + -0x344) = __this_15;
        *(undefined4 *)(puVar56 + -0x340) = 0x3fe66666;
        *(undefined4 *)(puVar56 + -0x33c) = 0;
        UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x218,UVar58,d_03,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x204);
        *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x218);
        *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x214);
        *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x210);
        *(undefined4 *)(puVar56 + -0x334) = 0;
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar58 = UnityEngine.Vector3::op_Addition(puVar56 + -0x224,UVar58,b_04,(void *)0x0);
        *(Enemy **)(puVar56 + -0x344) = unaff_r11;
        *(Player **)(puVar56 + -0x340) = pPVar29;
        *(Enemy **)(puVar56 + -0x33c) = __this_15;
        *(undefined4 *)(puVar56 + -0x338) = 0;
        __this_02.m_Origin.y = (float)*(undefined4 *)(puVar56 + -0x224);
        __this_02.m_Origin.x = (float)(puVar56 + -0x1b8);
        __this_02._8_8_ = *(undefined8 *)(puVar56 + -0x220);
        __this_02.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x344);
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar58,direction_00,*(void **)(puVar56 + -0x33c));
        pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        unaff_r10 = (Enemy *)0x0;
        if ((pEVar25 != (Enemy *)0x0) && (pEVar25->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pEVar25;
        }
        pPVar46 = *(Player **)(puVar56 + -0x314);
        pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
        iVar19 = *(int *)(puVar56 + -0x31c);
        uVar72 = CONCAT44(iVar19,pPVar46);
        if (pUVar30 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar56 + -0x230),pUVar30);
          unaff_r11 = *(Enemy **)(iVar19 + 0x1c);
          pPVar29 = *(Player **)(iVar19 + 0x20);
          uVar15 = *(undefined4 *)(iVar19 + 0x24);
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          __this_15 = (Enemy *)0x0;
          uVar72 = CONCAT44(uVar15,pPVar46);
          if (pUVar30 != (UnityEngine_Transform *)0x0) {
            UVar58 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(puVar56 + -0x23c),pUVar30);
            *(undefined4 *)(puVar56 + -0x344) = uVar15;
            *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x23c);
            *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x238);
            *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x234);
            *(undefined4 *)(puVar56 + -0x334) = 0;
            b_05.y = (float)extraout_s4_07;
            b_05.x = (float)extraout_s3_08;
            b_05.z = extraout_s5_07;
            UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -0x248,UVar58,b_05,(void *)0x0);
            *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x240);
            *(undefined4 *)(puVar56 + -0x340) = 0;
            UVar63 = UnityEngine.Quaternion::LookRotation(puVar56 + -600,UVar58,(void *)0x0);
            pPVar29 = *(Player **)(puVar56 + -0x250);
            uVar54 = *(undefined4 *)(puVar56 + -0x24c);
            uVar15 = *(undefined4 *)(puVar56 + -0x228);
            *(undefined4 *)(puVar56 + -0x344) = uVar15;
            *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -600);
            *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x254);
            *(Player **)(puVar56 + -0x338) = pPVar29;
            *(undefined4 *)(puVar56 + -0x334) = uVar54;
            *(undefined4 *)(puVar56 + -0x330) = 0;
            rotation_01.x = UVar63.w;
            rotation_01.y = (float)extraout_s4_08;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_08;
            pUVar26 = UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar63._0_12_,
                                 rotation_01,*(void **)(puVar56 + -0x230));
            puVar37 = PTR_DAT_0127c750;
            uVar72 = CONCAT44(uVar15,uVar54);
            if (((pUVar26 != (UnityEngine_Object *)0x0) &&
                (__this_15 = (Enemy *)puVar37, uVar72 = CONCAT44(uVar15,uVar54),
                pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
               (uVar72 = CONCAT44(uVar15,uVar54), pUVar26 != (UnityEngine_Object *)0x0)) {
              pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d260);
              pUVar30 = Player::GetTransform(*(Player **)(puVar56 + -0x318),(void *)0x0);
              unaff_r10 = (Enemy *)0x0;
              uVar72 = CONCAT44(pUVar27,uVar54);
              if (pUVar30 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(puVar56 + -0x264),pUVar30);
                UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x270,(void *)0x0);
                *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x268);
                *(undefined4 *)(puVar56 + -0x340) = 0x3f800000;
                *(undefined4 *)(puVar56 + -0x33c) = 0;
                UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x27c,UVar58,d_04,(void *)0x0);
                pPVar29 = *(Player **)(puVar56 + -0x278);
                uVar15 = *(undefined4 *)(puVar56 + -0x274);
                *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x25c);
                *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x27c);
                *(Player **)(puVar56 + -0x33c) = pPVar29;
                *(undefined4 *)(puVar56 + -0x338) = uVar15;
                *(undefined4 *)(puVar56 + -0x334) = 0;
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_09;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition(puVar56 + -0x288,UVar58,b_06,(void *)0x0);
                uVar72 = CONCAT44(pUVar27,uVar15);
                if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
                  uVar72 = *(undefined8 *)(puVar56 + -0x288);
                  pUVar27[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar56 + -0x280);
                  pPVar46 = *(Player **)(puVar56 + -0x314);
                  pUVar27[1].klass = (void *)(int)uVar72;
                  pUVar27[1].monitor = (void *)(int)((ulonglong)uVar72 >> 0x20);
                  pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
                  unaff_r10 = (Enemy *)0x0;
                  uVar72 = CONCAT44(pUVar27,uVar15);
                  if (pUVar30 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(puVar56 + -0x294),pUVar30);
                    UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x2a0,(void *)0x0);
                    *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x298);
                    *(undefined4 *)(puVar56 + -0x340) = 0x3f800000;
                    *(undefined4 *)(puVar56 + -0x33c) = 0;
                    UVar58 = UnityEngine.Vector3::op_Multiply
                                       (puVar56 + -0x2ac,UVar58,d_05,(void *)0x0);
                    pPVar29 = *(Player **)(puVar56 + -0x2a8);
                    uVar15 = *(undefined4 *)(puVar56 + -0x2a4);
                    *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x28c);
                    *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2ac);
                    *(Player **)(puVar56 + -0x33c) = pPVar29;
                    *(undefined4 *)(puVar56 + -0x338) = uVar15;
                    *(undefined4 *)(puVar56 + -0x334) = 0;
                    b_07.y = (float)extraout_s4_10;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_10;
                    UnityEngine.Vector3::op_Addition(puVar56 + -0x2b8,UVar58,b_07,(void *)0x0);
                    uVar72 = *(undefined8 *)(puVar56 + -0x2b8);
                    pUVar27[2].monitor = *(void **)(puVar56 + -0x2b0);
                    puVar11 = PTR_DAT_0127d530;
                    *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uVar72;
                    pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                                 ((void *)0x0,*(System_String **)puVar11,(void *)0x0
                                                 );
                    if (pEVar25 != (Enemy *)0x0) {
                      if (pEVar25->klass != *(void **)puVar37) {
                        pEVar25 = (Enemy *)0x0;
                      }
                      unaff_r10 = pEVar25;
                    }
                    unaff_r11 = *(Enemy **)(puVar56 + -0x314);
                    __this_15 = (Enemy *)0x0;
                    pUVar30 = Player::GetTransform((Player *)unaff_r11,(void *)0x0);
                    uVar72 = CONCAT44(pUVar27,uVar15);
                    if (pUVar30 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(puVar56 + -0x2c4),pUVar30);
                      UVar63 = UnityEngine.Quaternion::get_identity(puVar56 + -0x2d4,(void *)0x0);
                      pPVar29 = *(Player **)(puVar56 + -0x2cc);
                      uVar54 = *(undefined4 *)(puVar56 + -0x2c8);
                      uVar15 = *(undefined4 *)(puVar56 + -700);
                      *(undefined4 *)(puVar56 + -0x344) = uVar15;
                      *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2d4);
                      *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x2d0);
                      *(Player **)(puVar56 + -0x338) = pPVar29;
                      *(undefined4 *)(puVar56 + -0x334) = uVar54;
                      *(undefined4 *)(puVar56 + -0x330) = 0;
                      rotation_02.x = UVar63.w;
                      rotation_02.y = (float)extraout_s4_11;
                      rotation_02.w = (float)extraout_s6_02;
                      rotation_02.z = (float)extraout_s5_11;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar63._0_12_,
                                 rotation_02,*(void **)(puVar56 + -0x2c4));
                      pUVar30 = Player::GetTransform((Player *)unaff_r11,(void *)0x0);
                      uVar72 = CONCAT44(uVar15,uVar54);
                      if (pUVar30 != (UnityEngine_Transform *)0x0) {
                        __this_15 = (Enemy *)0x0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(puVar56 + -0x2e0),pUVar30);
                        pUVar30 = Player::GetTransform(*(Player **)(puVar56 + -0x318),(void *)0x0);
                        pEVar25 = *(Enemy **)(puVar56 + -0x31c);
                        uVar72 = CONCAT44(pEVar25,uVar54);
                        if (pUVar30 != (UnityEngine_Transform *)0x0) {
                          UVar58 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)(puVar56 + -0x2ec),pUVar30);
                          *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x2d8);
                          *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2ec);
                          *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x2e8);
                          *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x2e4);
                          *(undefined4 *)(puVar56 + -0x334) = 0;
                          b_08.y = (float)extraout_s4_12;
                          b_08.x = (float)extraout_s3_11;
                          b_08.z = extraout_s5_12;
                          UVar58 = UnityEngine.Vector3::op_Subtraction
                                             (puVar56 + -0x2f8,UVar58,b_08,(void *)0x0);
                          *(undefined4 *)(puVar56 + -0x1c8) = *(undefined4 *)(puVar56 + -0x2f0);
                          *(undefined8 *)(puVar56 + -0x1d0) = *(undefined8 *)(puVar56 + -0x2f8);
                          auVar66._0_12_ =
                               UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x304);
                          auVar66._12_4_ = extraout_s3_12;
                          auVar67._4_12_ = auVar66._4_12_;
                          auVar67._0_4_ = (pEVar25->lastTarget).y;
                          *(undefined4 *)(puVar56 + -800) = *(undefined4 *)(puVar56 + -0x304);
                          uVar72 = FloatVectorMult(auVar67._0_8_,0x3f0000003f000000,2,0x20);
                          *(undefined4 *)(puVar56 + -0x324) = *(undefined4 *)(puVar56 + -0x300);
                          *(undefined4 *)(puVar56 + -0x328) = *(undefined4 *)(puVar56 + -0x2fc);
                          unaff_d8 = FPToFixed(uVar72,0,0,3,0x20);
                          iVar19 = Player::GetUserID((Player *)unaff_r11,(void *)0x0);
                          pPVar29 = (Player *)unaff_d8;
                          pPVar31 = (PlayerHitPlayerRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          *(undefined4 *)(puVar56 + -0x344) = 0;
                          PlayerHitPlayerRequest::_ctor
                                    (pPVar31,(short)unaff_d8,iVar19,0x11,
                                     *(void **)(puVar56 + -0x344));
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          unaff_r10 = pEVar25;
                          uVar72 = CONCAT44(pPVar31,iVar19);
                          if ((pGVar16 != (GameApp *)0x0) &&
                             (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                             uVar72 = CONCAT44(pPVar31,iVar19), pNVar28 != (NetworkManager *)0x0)) {
                            __this_15 = (Enemy *)0x0;
                            NetworkManager::SendRequest(pNVar28,pPVar31,(void *)0x0);
                            pUVar30 = Player::GetTransform
                                                (*(Player **)(puVar56 + -0x318),(void *)0x0);
                            uVar72 = CONCAT44(pPVar31,iVar19);
                            if (pUVar30 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)(puVar56 + -0x310),pUVar30);
                              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (pEVar25->lastTarget).y);
                              iVar19 = Player::GetUserID((Player *)unaff_r11,(void *)0x0);
                              uVar72 = FPToFixed(unaff_d8,0,0,3,0x20);
                              __this_11 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar68._4_12_ = extraout_var_08;
                              auVar68._0_4_ = extraout_s0_00;
                              *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x308);
                              pPVar29 = (Player *)(puVar56 + -0x338);
                              *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -800);
                              *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x324);
                              iVar45 = *(int *)(puVar56 + -0x310);
                              iVar40 = *(int *)(puVar56 + -0x30c);
                              pPVar29->klass = *(void **)(puVar56 + -0x328);
                              *(int *)(puVar56 + -0x334) = (int)uVar72 / 2;
                              *(int *)(puVar56 + -0x330) = iVar19;
                              *(undefined4 *)(puVar56 + -0x32c) = 0;
                              UVar58.x = extraout_var_08._8_4_;
                              UVar58.y = (float)extraout_s4_13;
                              UVar58.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_11,0x29,auVar68._0_12_,UVar58,iVar45,iVar40,
                                         *(void **)(puVar56 + -0x344));
                              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              uVar72 = CONCAT44(__this_11,iVar19);
                              if ((pGVar16 != (GameApp *)0x0) &&
                                 (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                                 uVar72 = CONCAT44(__this_11,iVar19),
                                 pNVar28 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar28,__this_11,(void *)0x0);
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
  pEVar25 = (Enemy *)uVar72;
  func_0x00e899f0();
  *(undefined4 *)(puVar56 + -0x348) = 0xcc4a9;
  *(undefined1 **)(puVar56 + -0x34c) = puVar56 + -0x180;
  *(Player **)(puVar56 + -0x350) = pPVar29;
  *(Enemy **)(puVar56 + -0x354) = pEVar25;
  *(int *)(puVar56 + -0x358) = (int)((ulonglong)uVar72 >> 0x20);
  *(Enemy **)(puVar56 + -0x35c) = unaff_r11;
  *(Enemy **)(puVar56 + -0x360) = unaff_r10;
  *(Enemy **)(puVar56 + -0x364) = __this_15;
  puVar43 = (undefined8 *)((uint)(puVar56 + -0x37c) & 0xfffffff0);
  *puVar43 = unaff_d8;
  puVar43[1] = unaff_d9;
  puVar43[2] = unaff_d10;
  *(Enemy **)(puVar43 + -0x1b) = extraout_r1;
  if (cRam0141caf0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar15;
    uVar15 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    cRam0141caf0 = '\x01';
  }
  *(undefined4 *)(puVar43 + -4) = 0;
  *(undefined4 *)((int)puVar43 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -3) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pEVar23 = (Enemy *)PTR_DAT_0127cb14;
  *(undefined4 *)((int)puVar43 - 0xc) = 0;
  *(undefined4 *)(puVar43 + -5) = 0;
  *(undefined4 *)((int)puVar43 - 0x2c) = 0;
  *(undefined4 *)(puVar43 + -2) = 0;
  *(undefined4 *)((int)puVar43 - 0x24) = 0;
  if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pEVar44 = extraout_r1;
  if ((pGVar16 != (GameApp *)0x0) &&
     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pEVar44 = extraout_r1,
     pGVar17 != (GameMode *)0x0)) {
    bVar12 = GameMode::IsSingle(pGVar17,(void *)0x0);
    if (!bVar12) {
      if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pEVar44 = extraout_r1;
      if ((pGVar16 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pEVar44 = extraout_r1,
         pGVar17 == (GameMode *)0x0)) goto LAB_000cca82;
      pEVar25 = (Enemy *)0x0;
      bVar12 = GameMode::IsCoopMode(pGVar17,(void *)0x0);
      if (!bVar12) {
        return;
      }
    }
    if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar44 = extraout_r1;
    if (pGVar16 != (GameApp *)0x0) {
      *(Enemy **)(puVar43 + -0x1b) = extraout_r1;
      pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
      pEVar44 = extraout_r1;
      if ((pGVar22 != (GameWorld *)0x0) &&
         (pEVar32 = (Enemy *)GameWorld::GetEnemies(pGVar22,(void *)0x0), pEVar44 = pEVar32,
         pEVar32 != (Enemy *)0x0)) {
        func_0x00e97d5c(puVar43 + -1,0x17,pEVar32);
        uVar15 = (*(code *)**(undefined4 **)((int)puVar43 - 4))(*(undefined4 *)(puVar43 + -1));
        uVar54 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar54);
        pEVar25 = (Enemy *)func_0x00e860a0(uVar54,uVar15);
        func_0x00e97d5c(puVar43 + -1,0x1c,pEVar32);
        iVar19 = (*(code *)**(undefined4 **)((int)puVar43 - 4))(*(undefined4 *)(puVar43 + -1));
        pEVar23 = pEVar32;
        if (iVar19 != 0) {
          func_0x00e97d9c(puVar43 + -1,3,*(undefined4 *)PTR_DAT_0127d288);
          pEVar44 = (Enemy *)**(undefined4 **)((int)puVar43 - 4);
          (*(code *)pEVar44)(*(undefined4 *)(puVar43 + -1),pEVar25,0);
          *(Enemy **)(puVar43 + -0x1e) = pEVar25;
          __this_15 = pEVar25;
          if (pEVar25 != (Enemy *)0x0) {
            *(UnityEngine_Animation ***)((int)puVar43 - 0xdc) = &pEVar25->animation;
            unaff_d10 = 0x4120000041200000;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
            pEVar44 = (Enemy *)0x0;
            *(undefined **)(puVar43 + -0x1a) = PTR_DAT_0127cac4;
            *(undefined **)(puVar43 + -0x1d) = PTR_DAT_0127cc70;
            *(Enemy **)((int)puVar43 - 0xec) = pEVar32;
            unaff_r10 = (Enemy *)PTR_DAT_0127cc1c;
            *(undefined **)(puVar43 + -0x1c) = PTR_DAT_0127cc1c;
            *(undefined4 *)((int)puVar43 - 0xcc) = 0;
            do {
              pEVar25 = pEVar32;
              if ((int)__this_15->enemyTransform <= (int)pEVar44) {
                return;
              }
              if ((Enemy *)__this_15->enemyTransform <= pEVar44) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar19 = *(int *)((int)puVar43 - 0xdc);
              *(Enemy **)((int)puVar43 - 0xd4) = pEVar44;
              pEVar23 = *(Enemy **)(iVar19 + (int)pEVar44 * 4);
              func_0x00e97d5c(puVar43 + -1,0x1e,pEVar25);
              unaff_r11 = (Enemy *)(*(code *)**(undefined4 **)((int)puVar43 - 4))
                                             (*(undefined4 *)(puVar43 + -1),pEVar23);
              if (unaff_r11 == (Enemy *)0x0) break;
              uVar38 = (uint)*(byte *)(**(int **)(puVar43 + -0x1a) + 0xa8);
              if (((*(byte *)((int)unaff_r11->klass + 0xa8) < uVar38) ||
                  (*(int *)(*(int *)((int)unaff_r11->klass + 0x58) + uVar38 * 4 + -4) !=
                   **(int **)(puVar43 + -0x1a))) || (unaff_r11 == (Enemy *)0x0)) break;
              pEVar23 = (Enemy *)Enemy::GetState(unaff_r11,(void *)0x0);
              pEVar44 = *(Enemy **)(puVar43 + -0x1b);
              iVar19 = **(int **)(puVar43 + -0x1a);
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = **(int **)(puVar43 + -0x1a);
              }
              if (pEVar23 != *(Enemy **)(*(int *)(iVar19 + 0x50) + 0x14)) {
                if (pEVar44 == (Enemy *)0x0) break;
                uVar14 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                pEVar23 = (Enemy *)(uint)uVar14;
                uVar14 = Enemy::get_EnemyID(unaff_r11,(void *)0x0);
                if (pEVar23 != (Enemy *)(uint)uVar14) {
                  pUVar30 = Enemy::GetTransform(pEVar44,(void *)0x0);
                  if (pUVar30 == (UnityEngine_Transform *)0x0) break;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(puVar43 + -7),pUVar30);
                  pUVar30 = Enemy::GetTransform(unaff_r11,(void *)0x0);
                  if (pUVar30 == (UnityEngine_Transform *)0x0) break;
                  UVar58 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)puVar43 - 0x44),pUVar30);
                  pvVar42 = *(void **)(puVar43 + -7);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0x3c);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x44);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -8);
                  *(undefined4 *)(puVar43 + -0x21) = uVar15;
                  *(undefined4 *)((int)puVar43 - 0x104) = 0;
                  b_09.y = (float)extraout_s4_14;
                  b_09.x = (float)extraout_s3_13;
                  b_09.z = extraout_s5_14;
                  UnityEngine.Vector3::Distance((void *)0x0,UVar58,b_09,pvVar42);
                  unaff_d9 = CONCAT44(extraout_r0,extraout_r0);
                  if ((*(byte *)(**(int **)(puVar43 + -0x1d) + 0xac) & 1) == 0) {
                    *(undefined4 *)(puVar43 + -4) = 0;
                  }
                  else {
                    _memset(puVar43 + -4,0,*(int *)(**(int **)(puVar43 + -0x1d) + 0x78) + -8);
                  }
                  Enemy::GetPosition((Enemy *)(puVar43 + -10),unaff_r11);
                  UVar58 = UnityEngine.Vector3::get_up((void *)((int)puVar43 - 0x5c),(void *)0x0);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x54);
                  *(undefined4 *)((int)puVar43 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar43 + -0x21) = 0;
                  UVar58 = UnityEngine.Vector3::op_Multiply(puVar43 + -0xd,UVar58,d_06,(void *)0x0);
                  uVar54 = *(undefined4 *)((int)puVar43 - 100);
                  uVar15 = *(undefined4 *)(puVar43 + -0xc);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)(puVar43 + -9);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -0xd);
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar15;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_10.y = (float)extraout_s4_15;
                  b_10.x = (float)extraout_s3_14;
                  b_10.z = extraout_s5_15;
                  UnityEngine.Vector3::op_Addition
                            ((void *)((int)puVar43 - 0x74),UVar58,b_10,(void *)0x0);
                  UVar58 = Enemy::GetPosition((Enemy *)(puVar43 + -0x10),pEVar44);
                  uVar54 = *(undefined4 *)((int)puVar43 - 0x7c);
                  uVar15 = *(undefined4 *)(puVar43 + -0xf);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x6c);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -0x10);
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar15;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_11.y = (float)extraout_s4_16;
                  b_11.x = (float)extraout_s3_15;
                  b_11.z = extraout_s5_16;
                  UnityEngine.Vector3::op_Subtraction
                            ((void *)((int)puVar43 - 0x8c),UVar58,b_11,(void *)0x0);
                  UVar58 = UnityEngine.Vector3::get_up(puVar43 + -0x13,(void *)0x0);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)(puVar43 + -0x12);
                  *(undefined4 *)((int)puVar43 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar43 + -0x21) = 0;
                  UVar58 = UnityEngine.Vector3::op_Multiply
                                     ((void *)((int)puVar43 - 0xa4),UVar58,d_07,(void *)0x0);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0xa4);
                  uVar49 = *(undefined4 *)(puVar43 + -0x14);
                  uVar54 = *(undefined4 *)((int)puVar43 - 0x9c);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x84);
                  *(undefined4 *)((int)puVar43 - 0x10c) = uVar15;
                  *(undefined4 *)(puVar43 + -0x21) = uVar49;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar54;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_12.y = (float)extraout_s4_17;
                  b_12.x = (float)extraout_s3_16;
                  b_12.z = extraout_s5_17;
                  UVar58 = UnityEngine.Vector3::op_Addition(puVar43 + -0x16,UVar58,b_12,(void *)0x0)
                  ;
                  *(undefined4 *)((int)puVar43 - 0x24) = *(undefined4 *)(puVar43 + -0x15);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0xac);
                  *(undefined4 *)((int)puVar43 - 0x2c) = *(undefined4 *)(puVar43 + -0x16);
                  *(undefined4 *)(puVar43 + -5) = uVar15;
                  UnityEngine.Vector3::get_normalized(UVar58,(void *)((int)puVar43 - 0xbc));
                  uVar54 = *(undefined4 *)((int)puVar43 - 0xbc);
                  uVar49 = *(undefined4 *)(puVar43 + -0x17);
                  uVar50 = *(undefined4 *)((int)puVar43 - 0xb4);
                  UVar58 = Enemy::GetPosition((Enemy *)(puVar43 + -0x19),pEVar44);
                  uVar15 = *(undefined4 *)(puVar43 + -0x19);
                  uVar72 = *(undefined8 *)((int)puVar43 - 0xc4);
                  *(undefined4 *)(puVar43 + -0x22) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x10c) = uVar49;
                  *(undefined4 *)(puVar43 + -0x21) = uVar50;
                  *(undefined4 *)((int)puVar43 - 0x104) = 0;
                  __this_03.m_Origin.y = (float)uVar15;
                  __this_03.m_Origin.x = (float)(puVar43 + -4);
                  __this_03._8_8_ = uVar72;
                  __this_03.m_Direction._4_8_ = puVar43[-0x22];
                  direction_01.y = (float)extraout_s4_18;
                  direction_01.x = (float)extraout_s3_17;
                  direction_01.z = extraout_s5_18;
                  UnityEngine.Ray::_ctor(__this_03,UVar58,direction_01,*(void **)(puVar43 + -0x21));
                  pvVar42 = unaff_r10->klass;
                  uVar54 = *(undefined4 *)((int)puVar43 - 0xc);
                  UVar58 = *(UnityEngine_Vector3 *)(puVar43 + -4);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0x14);
                  unaff_r10 = *(Enemy **)(puVar43 + -2);
                  if ((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) {
                    iVar19 = *(int *)((int)pvVar42 + 0x60);
                    *(undefined4 *)((int)puVar43 - 0xe4) = uVar15;
                    if (iVar19 == 0) {
                      func_0x00e97f1c();
                      pvVar42 = (void *)**(int **)(puVar43 + -0x1c);
                    }
                    uVar15 = *(undefined4 *)((int)puVar43 - 0xe4);
                  }
                  iVar19 = *(int *)((int)pvVar42 + 0x50);
                  uVar72 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                  pEVar23 = *(Enemy **)(iVar19 + 4);
                  uVar52 = *(uint *)(iVar19 + 0xc);
                  uVar38 = *(uint *)(iVar19 + 0x10);
                  *(undefined4 *)((int)puVar43 - 0xfc) = 0;
                  *(float *)((int)puVar43 - 0x104) = (float)uVar72;
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  pEVar44 = (Enemy *)0x1;
                  *(undefined4 *)(puVar43 + -0x22) = uVar15;
                  *(Enemy **)((int)puVar43 - 0x10c) = unaff_r10;
                  pEVar25 = (Enemy *)(1 << ((uint)pEVar23 & 0x1f));
                  *(uint *)(puVar43 + -0x20) =
                       1 << (uVar52 & 0x1f) | 1 << (uVar38 & 0x1f) | (uint)pEVar25;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar43 + -0x22);
                  ray.m_Origin = UVar58;
                  __this_15 = UnityEngine.Physics::RaycastAll
                                        ((void *)0x0,ray,(float)uVar72,
                                         *(int *)((int)puVar43 - 0x104),*(void **)(puVar43 + -0x20))
                  ;
                  if (__this_15 == (Enemy *)0x0) break;
                  pEVar32 = (Enemy *)__this_15->enemyTransform;
                  unaff_r10 = *(Enemy **)(puVar43 + -0x1c);
                  if (0 < (int)pEVar32) {
                    pEVar25 = (Enemy *)&__this_15->animation;
                    pEVar44 = (Enemy *)0x0;
                    uVar15 = extraout_r2_04;
                    uVar54 = extraout_r3_00;
                    while ((int)pEVar44 < (int)pEVar32) {
                      if (pEVar32 <= pEVar44) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar15 = extraout_r2_05;
                        uVar54 = extraout_r3_01;
                      }
                      __this_04.m_Point.y = 0.0;
                      __this_04.m_Point.x = (float)pEVar25;
                      __this_04.m_Normal.x = (float)uVar54;
                      __this_04.m_Point.z = (float)uVar15;
                      __this_04._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x22);
                      pUVar33 = UnityEngine.RaycastHit::get_collider
                                          (__this_04,*(void **)((int)puVar43 - 0xf4));
                      if ((pUVar33 == (UnityEngine_Collider *)0x0) ||
                         (pUVar18 = UnityEngine.Component::get_gameObject
                                              ((UnityEngine_Component *)pUVar33,(void *)0x0),
                         pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                      pvVar42 = unaff_r10->klass;
                      uVar15 = extraout_r2_06;
                      uVar54 = extraout_r3_02;
                      if (((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar42 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pvVar42 = unaff_r10->klass;
                        uVar15 = extraout_r2_07;
                        uVar54 = extraout_r3_03;
                      }
                      if (pEVar23 == *(Enemy **)(*(int *)((int)pvVar42 + 0x50) + 4)) break;
                      if ((Enemy *)__this_15->enemyTransform <= pEVar44) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar15 = extraout_r2_08;
                        uVar54 = extraout_r3_04;
                      }
                      __this_05.m_Point.y = 0.0;
                      __this_05.m_Point.x = (float)pEVar25;
                      __this_05.m_Normal.x = (float)uVar54;
                      __this_05.m_Point.z = (float)uVar15;
                      __this_05._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x22);
                      pUVar33 = UnityEngine.RaycastHit::get_collider
                                          (__this_05,*(void **)((int)puVar43 - 0xf4));
                      if ((pUVar33 == (UnityEngine_Collider *)0x0) ||
                         (pUVar18 = UnityEngine.Component::get_gameObject
                                              ((UnityEngine_Component *)pUVar33,(void *)0x0),
                         pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                      pvVar42 = unaff_r10->klass;
                      uVar15 = extraout_r2_09;
                      uVar54 = extraout_r3_05;
                      if (((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar42 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pvVar42 = unaff_r10->klass;
                        uVar15 = extraout_r2_10;
                        uVar54 = extraout_r3_06;
                      }
                      if (pEVar23 == *(Enemy **)(*(int *)((int)pvVar42 + 0x50) + 0x10)) break;
                      fVar70 = (float)unaff_d8;
                      pEVar25 = (Enemy *)&pEVar25->patrolTarget;
                      pEVar44 = (Enemy *)((int)&pEVar44->klass + 1);
                      if (extraout_r0 < fVar70) {
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),extraout_r0);
                      }
                      pEVar32 = *(Enemy **)((int)puVar43 - 0xcc);
                      if (extraout_r0 < fVar70) {
                        pEVar32 = unaff_r11;
                      }
                      *(Enemy **)((int)puVar43 - 0xcc) = pEVar32;
                      pEVar32 = (Enemy *)__this_15->enemyTransform;
                    }
                  }
                  pEVar25 = *(Enemy **)((int)puVar43 - 0xec);
                  __this_15 = *(Enemy **)(puVar43 + -0x1e);
                }
              }
              pEVar44 = (Enemy *)(*(int *)((int)puVar43 - 0xd4) + 1);
              pEVar32 = pEVar25;
            } while( true );
          }
        }
      }
    }
  }
LAB_000cca82:
  uVar72 = func_0x00e899f0();
  uVar15 = (undefined4)((ulonglong)uVar72 >> 0x20);
  *(undefined4 *)((int)puVar43 - 0x114) = 0xcca87;
  *(undefined1 **)(puVar43 + -0x23) = puVar56 + -0x34c;
  *(Enemy **)((int)puVar43 - 0x11c) = pEVar44;
  *(Enemy **)(puVar43 + -0x24) = pEVar25;
  *(Enemy **)((int)puVar43 - 0x124) = pEVar23;
  puVar1 = puVar43 + -0x23;
  *(Enemy **)(puVar43 + -0x25) = unaff_r11;
  *(Enemy **)((int)puVar43 - 300) = unaff_r10;
  *(Enemy **)(puVar43 + -0x26) = __this_15;
  puVar43[-0x2e] = unaff_d8;
  puVar43[-0x2d] = unaff_d9;
  puVar43[-0x2c] = unaff_d10;
  puVar43[-0x2b] = unaff_d11;
  puVar43[-0x2a] = unaff_d12;
  puVar43[-0x29] = unaff_d13;
  puVar43[-0x28] = unaff_d14;
  puVar43[-0x27] = unaff_d15;
  *(int *)(puVar43 + -0x51) = (int)uVar72;
  uVar38 = (uint)bRam0141caf4;
  *(undefined **)((int)puVar43 - 0x18c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar43 + -0x31) = &UNK_01258c88;
  *(undefined8 **)((int)puVar43 - 0x184) = puVar1;
  *(undefined8 **)((int)puVar43 - 0x17c) = puVar43 + -0x58;
  *(undefined **)(puVar43 + -0x30) = &UNK_000cd149;
  __Unwind_SjLj_Register((int)puVar43 - 0x1a4);
  if (uVar38 == 0) {
    uVar38 = 0xffffffff;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar54;
    bRam0141caf4 = 1;
  }
  *(undefined4 *)(puVar43 + -0x39) = 0;
  *(undefined4 *)((int)puVar43 - 0x1c4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x1bc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar37 = PTR_DAT_0127cb14;
  *(undefined **)(puVar43 + -0x50) = PTR_DAT_0127cb14;
  *(undefined4 *)(puVar43 + -0x3c) = 0;
  *(undefined4 *)((int)puVar43 - 0x1dc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -0x3b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x1d4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar43 - 0x1cc) = 0;
  *(undefined4 *)(puVar43 + -0x3d) = 0;
  *(undefined4 *)((int)puVar43 - 0x1ec) = 0;
  *(undefined4 *)(puVar43 + -0x3a) = 0;
  *(undefined4 *)((int)puVar43 - 0x1e4) = 0;
  if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cd23e;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    pvVar42 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar42 != (void *)0x0) {
      *(undefined4 *)(puVar43 + -0x4f) = uVar15;
      *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar43 - 0x1fcU),pvVar42);
      uVar54 = *(undefined4 *)((int)puVar43 - 500);
      uVar49 = *(undefined4 *)(puVar43 + -0x3e);
      uVar50 = 0;
      *(undefined4 *)(puVar43 + -0x39) = *(undefined4 *)((int)puVar43 - 0x1fcU);
      *(undefined4 *)((int)puVar43 - 0x1c4) = *(undefined4 *)(puVar43 + -0x3f);
      *(undefined4 *)(puVar43 + -0x38) = uVar54;
      *(undefined4 *)((int)puVar43 - 0x1bc) = uVar49;
      fVar70 = 99999.0;
      *(undefined **)(puVar43 + -0x4e) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar43 - 0x274) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar43 - 0x28c) = PTR_DAT_0127cc70;
      *(undefined **)(puVar43 + -0x52) = PTR_DAT_0127cc1c;
      do {
        *(undefined4 *)((int)puVar43 - 0x1ac) = uVar50;
LAB_000ccc8e:
        do {
          do {
            do {
              pvVar42 = (void *)**(undefined4 **)(puVar43 + -0x4e);
              *(undefined4 *)(puVar43 + -0x34) = 0x30;
              bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (puVar43 + -0x39,pvVar42);
              puVar37 = PTR_DAT_0127caf4;
              uVar54 = *(undefined4 *)((int)puVar43 - 0x1ac);
              if (!bVar12) {
                __this_15 = (Enemy *)0x0;
                uVar49 = *(undefined4 *)((int)puVar43 - 0x1c4);
                uVar50 = *(undefined4 *)(puVar43 + -0x38);
                uVar55 = *(undefined4 *)((int)puVar43 - 0x1bc);
                uVar38 = 0xffffffff;
                *(undefined4 *)((int)puVar43 - 0x26c) = *(undefined4 *)(puVar43 + -0x39);
                *(undefined4 *)(puVar43 + -0x4d) = uVar49;
                *(undefined4 *)((int)puVar43 - 0x264) = uVar50;
                *(undefined4 *)(puVar43 + -0x4c) = uVar55;
                uVar49 = *(undefined4 *)puVar37;
                *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                iVar19 = func_0x00e91990(uVar49);
                if (iVar19 != 0) {
                  uVar15 = *(undefined4 *)PTR_DAT_0127c314;
                  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                  func_0x00e97d9c(puVar43 + -0x37,0,uVar15);
                  pcVar39 = (code *)**(undefined4 **)((int)puVar43 - 0x1b4);
                  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                  (*pcVar39)(*(undefined4 *)(puVar43 + -0x37));
                  __Unwind_SjLj_Unregister((int)puVar43 - 0x1a4);
                  return;
                }
                goto LAB_000cd248;
              }
              pvVar42 = (void *)**(undefined4 **)((int)puVar43 - 0x274);
              *(undefined4 *)(puVar43 + -0x34) = 0x31;
              pPVar46 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (puVar43 + -0x39,pvVar42);
            } while (pPVar46 == (Player *)0x0);
            *(undefined4 *)(puVar43 + -0x34) = 1;
            *(Player **)((int)puVar43 - 0x284) = pPVar46;
            iVar19 = Player::GetUserID(pPVar46,(void *)0x0);
            *(int *)((int)puVar43 - 0x27c) = iVar19;
            pPVar46 = *(Player **)(puVar43 + -0x4f);
            if (pPVar46 == (Player *)0x0) {
              *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
              *(undefined4 *)(puVar43 + -0x34) = 2;
              pPVar46 = (Player *)func_0x00e899f0();
            }
            *(undefined4 *)(puVar43 + -0x34) = 3;
            iVar19 = Player::GetUserID(pPVar46,(void *)0x0);
          } while (*(int *)((int)puVar43 - 0x27c) == iVar19);
          if (((*(byte *)(**(int **)(puVar43 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)(puVar43 + -0x50) + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 4;
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar43 + -0x34) = 5;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 6;
            pGVar16 = (GameApp *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 7;
          pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
          if (pGVar17 == (GameMode *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 8;
            pGVar17 = (GameMode *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 9;
          bVar12 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
          pPVar46 = *(Player **)((int)puVar43 - 0x284);
          if (bVar12) {
            pPVar29 = *(Player **)(*(int *)(puVar43 + -0x51) + 0x6c);
            *(undefined4 *)(puVar43 + -0x34) = 10;
            bVar12 = Player::IsSameTeam(pPVar46,pPVar29,(void *)0x0);
            pPVar46 = *(Player **)((int)puVar43 - 0x284);
            if (bVar12) goto LAB_000ccc8e;
          }
          *(Player **)((int)puVar43 - 0x284) = pPVar46;
          *(undefined4 *)(puVar43 + -0x34) = 0xb;
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0xc;
            func_0x00e899f0();
            pUVar30 = extraout_r1_00;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0xd;
          auVar69._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar43 + -0x41),pUVar30);
          auVar69._12_4_ = x;
          *(undefined4 *)(puVar43 + -0x42) = 0;
          *(undefined4 *)((int)puVar43 - 0x214) = 0;
          *(undefined4 *)((int)puVar43 - 0x20c) = 0;
          *(undefined4 *)(puVar43 + -0x34) = 0xe;
          *(undefined4 *)(puVar43 + -0x58) = 0;
          UnityEngine.Vector3::_ctor(auVar69._0_12_,x,y,z,(void *)((int)puVar43 - 0x214));
          uVar15 = *(undefined4 *)((int)puVar43 - 0x214);
          uVar49 = *(undefined4 *)(puVar43 + -0x42);
          uVar54 = *(undefined4 *)((int)puVar43 - 0x20c);
          *(undefined4 *)(puVar43 + -0x34) = 0xf;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)(puVar43 + -0x40);
          *(undefined4 *)((int)puVar43 - 700) = uVar15;
          *(undefined4 *)(puVar43 + -0x57) = uVar49;
          *(undefined4 *)((int)puVar43 - 0x2b4) = uVar54;
          *(undefined4 *)(puVar43 + -0x56) = 0;
          b_13.x = auVar69._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition(puVar43 + -0x44,auVar69._0_12_,b_13,(void *)0x0);
          piVar34 = *(int **)((int)puVar43 - 0x28c);
          *(undefined4 *)((int)puVar43 - 0x27c) = *(undefined4 *)(puVar43 + -0x44);
          iVar19 = *piVar34;
          *(undefined4 *)((int)puVar43 - 0x294) = *(undefined4 *)((int)puVar43 - 0x21c);
          *(undefined4 *)(puVar43 + -0x53) = *(undefined4 *)(puVar43 + -0x43);
          if ((*(byte *)(iVar19 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar43 + -0x3c) = 0;
          }
          else {
            _memset(puVar43 + -0x3c,0,*(int *)(iVar19 + 0x78) + -8);
          }
          pPVar46 = *(Player **)(puVar43 + -0x4f);
          *(Player **)(puVar43 + -0x4f) = pPVar46;
          *(undefined4 *)(puVar43 + -0x34) = 0x10;
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x11;
            func_0x00e899f0();
            pUVar30 = extraout_r1_01;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x12;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar43 - 0x22c),pUVar30);
          uVar15 = *(undefined4 *)((int)puVar43 - 0x22c);
          uVar54 = *(undefined4 *)(puVar43 + -0x45);
          uVar49 = *(undefined4 *)((int)puVar43 - 0x224);
          *(undefined4 *)(puVar43 + -0x34) = 0x13;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)(puVar43 + -0x53);
          *(undefined4 *)((int)puVar43 - 700) = uVar15;
          *(undefined4 *)(puVar43 + -0x57) = uVar54;
          *(undefined4 *)((int)puVar43 - 0x2b4) = uVar49;
          *(undefined4 *)(puVar43 + -0x56) = 0;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar58 = UnityEngine.Vector3::op_Subtraction(puVar43 + -0x47,UVar58,b_14,(void *)0x0);
          uVar15 = *(undefined4 *)(puVar43 + -0x47);
          uVar54 = *(undefined4 *)((int)puVar43 - 0x234);
          *(undefined4 *)((int)puVar43 - 0x1e4) = *(undefined4 *)(puVar43 + -0x46);
          *(undefined4 *)((int)puVar43 - 0x1ec) = uVar15;
          *(undefined4 *)(puVar43 + -0x3d) = uVar54;
          *(undefined4 *)(puVar43 + -0x34) = 0x14;
          UnityEngine.Vector3::get_normalized(UVar58,(void *)((int)puVar43 - 0x244));
          *(undefined4 *)((int)puVar43 - 0x29c) = *(undefined4 *)((int)puVar43 - 0x244);
          *(undefined4 *)(puVar43 + -0x54) = *(undefined4 *)(puVar43 + -0x48);
          *(undefined4 *)((int)puVar43 - 0x2a4) = *(undefined4 *)((int)puVar43 - 0x23c);
          *(undefined4 *)(puVar43 + -0x34) = 0x15;
          pUVar30 = Player::GetTransform(*(Player **)(puVar43 + -0x4f),(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x16;
            func_0x00e899f0();
            pUVar30 = extraout_r1_02;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x17;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar43 + -0x4a),pUVar30);
          uVar15 = *(undefined4 *)(puVar43 + -0x4a);
          uVar72 = *(undefined8 *)((int)puVar43 - 0x24c);
          *(undefined4 *)(puVar43 + -0x34) = 0x18;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)((int)puVar43 - 0x29c);
          *(undefined4 *)((int)puVar43 - 700) = *(undefined4 *)(puVar43 + -0x54);
          *(undefined4 *)(puVar43 + -0x57) = *(undefined4 *)((int)puVar43 - 0x2a4);
          *(undefined4 *)((int)puVar43 - 0x2b4) = 0;
          __this_06.m_Origin.y = (float)uVar15;
          __this_06.m_Origin.x = (float)(puVar43 + -0x3c);
          __this_06._8_8_ = uVar72;
          __this_06.m_Direction._4_8_ = puVar43[-0x58];
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar58,direction_02,*(void **)(puVar43 + -0x57));
          *(undefined4 *)(puVar43 + -0x34) = 0x19;
          pUVar30 = Player::GetTransform(*(Player **)(puVar43 + -0x4f),(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x1a;
            func_0x00e899f0();
            pUVar30 = extraout_r1_03;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x1b;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar43 - 0x25c),pUVar30);
          pvVar42 = *(void **)((int)puVar43 - 0x25c);
          *(undefined4 *)(puVar43 + -0x34) = 0x1c;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)((int)puVar43 - 0x27c);
          *(undefined4 *)((int)puVar43 - 700) = *(undefined4 *)((int)puVar43 - 0x294);
          *(undefined4 *)(puVar43 + -0x57) = *(undefined4 *)(puVar43 + -0x53);
          *(undefined4 *)((int)puVar43 - 0x2b4) = 0;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          distance = UnityEngine.Vector3::Distance((void *)0x0,UVar58,b_15,pvVar42);
          uVar50 = *(undefined4 *)((int)puVar43 - 0x1cc);
          iVar19 = **(int **)(puVar43 + -0x52);
          uVar54 = *(undefined4 *)(puVar43 + -0x3c);
          uVar49 = *(undefined4 *)((int)puVar43 - 0x1dc);
          fVar41 = *(float *)(puVar43 + -0x3b);
          uVar55 = *(undefined4 *)((int)puVar43 - 0x1d4);
          uVar57 = *(undefined4 *)(puVar43 + -0x3a);
          fVar47 = extraout_r0_00;
          if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
            iVar45 = *(int *)(iVar19 + 0x60);
            *(float *)((int)puVar43 - 0x27c) = extraout_r0_00;
            if (iVar45 == 0) {
              *(undefined4 *)((int)puVar43 - 0x294) = uVar54;
              *(undefined4 *)(puVar43 + -0x55) = uVar50;
              *(undefined4 *)((int)puVar43 - 0x2a4) = uVar57;
              *(undefined4 *)(puVar43 + -0x54) = uVar55;
              *(float *)((int)puVar43 - 0x29c) = fVar41;
              *(undefined4 *)(puVar43 + -0x53) = uVar49;
              *(undefined4 *)(puVar43 + -0x34) = 0x1d;
              distance = (float)func_0x00e97f1c();
              fVar47 = *(float *)((int)puVar43 - 0x27c);
              uVar54 = *(undefined4 *)((int)puVar43 - 0x294);
              uVar49 = *(undefined4 *)(puVar43 + -0x53);
              iVar19 = **(int **)(puVar43 + -0x52);
              fVar41 = *(float *)((int)puVar43 - 0x29c);
              uVar55 = *(undefined4 *)(puVar43 + -0x54);
              uVar57 = *(undefined4 *)((int)puVar43 - 0x2a4);
              uVar50 = *(undefined4 *)(puVar43 + -0x55);
            }
            else {
              fVar47 = *(float *)((int)puVar43 - 0x27c);
            }
          }
          iVar19 = *(int *)(iVar19 + 0x50);
          uVar52 = *(uint *)(iVar19 + 4);
          uVar53 = *(uint *)(iVar19 + 8);
          uVar48 = *(uint *)(iVar19 + 0x10);
          uVar38 = *(uint *)(iVar19 + 0x24);
          *(undefined4 *)(puVar43 + -0x34) = 0x1e;
          *(undefined4 *)((int)puVar43 - 0x2ac) = 0;
          uVar15 = 1;
          *(float *)((int)puVar43 - 0x2b4) = fVar47;
          *(undefined4 *)(puVar43 + -0x57) = uVar50;
          *(undefined4 *)(puVar43 + -0x58) = uVar55;
          *(undefined4 *)((int)puVar43 - 700) = uVar57;
          *(int *)(puVar43 + -0x56) =
               1 << (uVar38 & 0x1f) |
               1 << (uVar48 & 0x1f) | 1 << (uVar52 & 0x1f) | 1 << (uVar53 & 0x1f);
          ray_00.m_Origin.y = (float)uVar49;
          ray_00.m_Origin.x = (float)uVar54;
          ray_00.m_Origin.z = fVar41;
          ray_00.m_Direction = *(UnityEngine_Vector3 *)(puVar43 + -0x58);
          pvVar42 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,*(int *)((int)puVar43 - 0x2b4),
                               *(void **)(puVar43 + -0x56));
          if (pvVar42 == (void *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x1f;
            func_0x00e899f0();
            pvVar42 = extraout_r3_07;
          }
          uVar38 = *(uint *)((int)pvVar42 + 0xc);
        } while ((int)uVar38 < 1);
        uVar54 = *(undefined4 *)((int)puVar43 - 0x1ac);
        *(int *)((int)puVar43 - 0x294) = (int)pvVar42 + 0x10;
        uVar52 = 0;
        while( true ) {
          *(uint *)(puVar43 + -0x53) = uVar52;
          *(undefined4 *)(puVar43 + -0x36) = uVar54;
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if ((int)uVar38 <= (int)uVar52) break;
          if (uVar38 <= uVar52) {
            *(undefined4 *)(puVar43 + -0x34) = 0x20;
            *(void **)((int)puVar43 - 0x27c) = pvVar42;
            func_0x00e89b48();
            *(undefined4 *)(puVar43 + -0x34) = 0x21;
            func_0x00e89944();
            pvVar42 = *(void **)((int)puVar43 - 0x27c);
            uVar52 = extraout_r2_11;
          }
          *(void **)((int)puVar43 - 0x27c) = pvVar42;
          *(undefined4 *)(puVar43 + -0x34) = 0x22;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)*(uint *)((int)puVar43 - 0x294);
          __this_07.m_Normal.x = (float)pvVar42;
          __this_07.m_Point.z = (float)uVar52;
          __this_07._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x58);
          pUVar35 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,*(void **)((int)puVar43 - 0x2a4))
          ;
          if (pUVar35 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x23;
            pUVar35 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x24;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar35,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x25;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x26;
          iVar45 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar19 = *(int *)((int)puVar43 - 0x27c);
          iVar40 = **(int **)(puVar43 + -0x52);
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x27;
            *(int *)((int)puVar43 - 0x29c) = iVar45;
            func_0x00e97f1c();
            iVar45 = *(int *)((int)puVar43 - 0x29c);
            iVar19 = *(int *)((int)puVar43 - 0x27c);
            iVar40 = **(int **)(puVar43 + -0x52);
          }
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if (iVar45 == *(int *)(*(int *)(iVar40 + 0x50) + 4)) break;
          if (*(uint *)(iVar19 + 0xc) <= *(uint *)(puVar43 + -0x53)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x28;
            func_0x00e89b48();
            *(undefined4 *)(puVar43 + -0x34) = 0x29;
            func_0x00e89944();
            iVar19 = extraout_r2_12;
            iVar45 = extraout_r3_08;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2a;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)*(uint *)((int)puVar43 - 0x294);
          __this_08.m_Normal.x = (float)iVar45;
          __this_08.m_Point.z = (float)iVar19;
          __this_08._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x58);
          pUVar35 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,*(void **)((int)puVar43 - 0x2a4))
          ;
          if (pUVar35 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x2b;
            pUVar35 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2c;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar35,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x2d;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2e;
          iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          pvVar42 = *(void **)((int)puVar43 - 0x27c);
          iVar45 = **(int **)(puVar43 + -0x52);
          if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x2f;
            *(int *)((int)puVar43 - 0x29c) = iVar19;
            func_0x00e97f1c();
            iVar19 = *(int *)((int)puVar43 - 0x29c);
            pvVar42 = *(void **)((int)puVar43 - 0x27c);
            iVar45 = **(int **)(puVar43 + -0x52);
          }
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if (iVar19 == *(int *)(*(int *)(iVar45 + 0x50) + 0x10)) break;
          fVar41 = fVar70;
          if (fVar47 < fVar70) {
            fVar41 = fVar47;
          }
          uVar38 = *(uint *)((int)pvVar42 + 0xc);
          uVar54 = *(undefined4 *)(puVar43 + -0x36);
          if (fVar47 < fVar70) {
            uVar54 = *(undefined4 *)((int)puVar43 - 0x284);
          }
          *(int *)((int)puVar43 - 0x294) = *(int *)((int)puVar43 - 0x294) + 0x2c;
          uVar52 = *(int *)(puVar43 + -0x53) + 1;
          fVar70 = fVar41;
        }
      } while( true );
    }
  }
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uVar54 = 0xffffffff;
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  *(uint *)(puVar43 + -0x34) = uVar38;
  func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00085808(__this_15);
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_04 = extraout_r2_13;
  extraout_r1_04[1] = uVar15;
  extraout_r1_04[2] = puVar1;
  iVar19 = extraout_r3_09 * 0x10;
  *(undefined4 *)((int)puVar43 - 0x2c4) = 0xcd265;
  *(undefined8 **)(puVar43 + -0x59) = puVar1;
  *(undefined4 *)((int)puVar43 - 0x2cc) = uVar15;
  *(uint *)(puVar43 + -0x5a) = uVar38;
  *(undefined4 *)((int)puVar43 - 0x2d4) = uVar54;
  if (cRam0141cc3c == '\x01') {
    uVar15 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar15 = func_0x00e8e7f8(0xda,0,uVar38 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar19 + 0x50) = 1;
  *(undefined4 *)(iVar19 + 0xa4) = 5;
  __this_12 = (Timer *)func_0x00e919f4(uVar15);
  Timer::_ctor(__this_12,(void *)0x0);
  *(Timer **)(iVar19 + 0xd0) = __this_12;
  *(undefined1 *)(iVar19 + 0xd4) = 1;
  return;
}



// void ReflectionFirelineScript__ReflectionAttackEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc79e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::ReflectionAttackEnemy
               (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Enemy *pEVar11;
  ReflectionEnemyRequest *pRVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Object *pUVar15;
  DamageProperty *__this_09;
  int iVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  ReflectionFirelineScript *__this_10;
  Player *pPVar20;
  UnityEngine_Transform *pUVar21;
  PlayerHitPlayerRequest *__this_11;
  PlayerFireRocketRequest *__this_12;
  GameWorld *pGVar22;
  System_Collections_Hashtable *pSVar23;
  EnemyState *pEVar24;
  Player *extraout_r0;
  int iVar25;
  UnityEngine_Collider *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  Player *__this_13;
  float layerMask;
  void *method_01;
  void *pvVar29;
  UnityEngine_Component *pUVar30;
  Timer *__this_14;
  Enemy *__this_15;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar31;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  uint extraout_r2_09;
  void *extraout_r2_10;
  void *pvVar32;
  undefined4 extraout_r2_11;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar33;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  void *pvVar34;
  undefined4 uVar35;
  ReflectionEnemyRequest *pRVar36;
  uint uVar37;
  uint uVar38;
  Player *pPVar39;
  Player *pPVar40;
  ReflectionEnemyRequest *__this_16;
  float fVar41;
  undefined4 extraout_s0;
  float fVar42;
  undefined8 uVar43;
  UnityEngine_Vector3 UVar44;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar45;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar51 [16];
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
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
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float z;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar52;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_15;
  undefined1 auStackY_6c0 [128];
  float fVar53;
  undefined4 uVar54;
  float in_stack_fffff9d8;
  void *method_02;
  uint uStack_614;
  undefined1 auStack_5dc [16];
  undefined8 uStack_5cc;
  void *pvStack_5c4;
  undefined4 uStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  UnityEngine_Transform UStack_5ac;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  UnityEngine_Transform UStack_588;
  undefined4 uStack_578;
  float fStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  void *pvStack_550;
  float fStack_54c;
  void *pvStack_548;
  undefined4 uStack_544;
  float fStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  Player *pPStack_530;
  Player *pPStack_52c;
  Player *pPStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  undefined *puStack_508;
  undefined1 ****ppppuStack_504;
  undefined *puStack_500;
  undefined1 *puStack_4fc;
  undefined8 uStack_4f0;
  undefined8 uStack_4e0;
  undefined1 ***pppuStack_498;
  undefined4 uStack_494;
  undefined4 in_stack_fffffb88;
  void *in_stack_fffffb8c;
  void *apvStack_448 [3];
  UnityEngine_Transform *pUStack_43c;
  UnityEngine_Animation *pUStack_438;
  UnityEngine_Rigidbody *pUStack_434;
  UnityEngine_Transform *pUStack_430;
  UnityEngine_Transform *pUStack_42c;
  float fStack_428;
  undefined1 auStack_424 [12];
  undefined1 auStack_418 [12];
  undefined1 auStack_40c [12];
  undefined1 auStack_400 [12];
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [12];
  undefined1 auStack_3dc [12];
  undefined1 auStack_3d0 [12];
  undefined1 auStack_3c4 [24];
  UnityEngine_Transform *pUStack_3ac;
  UnityEngine_Transform *pUStack_3a8;
  float fStack_3a4;
  AStarPathFinding *pAStack_3a0;
  Timer *pTStack_39c;
  Player *pPStack_398;
  int iStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  GameWorld *pGStack_384;
  undefined8 uStack_380;
  undefined1 **ppuStack_34c;
  code *pcStack_348;
  UnityEngine_Transform UStack_310;
  undefined8 uStack_2f8;
  float fStack_2f0;
  undefined1 auStack_2ec [24];
  undefined1 auStack_2d4 [16];
  UnityEngine_Transform UStack_2c4;
  void *pvStack_2b0;
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  float fStack_284;
  float fStack_280;
  undefined1 auStack_27c [12];
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [24];
  UnityEngine_GameObject *apUStack_224 [3];
  undefined1 auStack_218 [12];
  UnityEngine_Transform UStack_20c;
  float fStack_1fc;
  ReflectionEnemyRequest *pRStack_1f8;
  undefined8 uStack_1f4;
  void *pvStack_1ec;
  undefined1 auStack_1e8 [24];
  undefined8 uStack_1d0;
  float fStack_1c8;
  undefined8 uStack_1c4;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_154;
  float fStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  void *pvStack_138;
  void *apvStack_12c [2];
  UnityEngine_GameObject *pUStack_124;
  undefined8 uStack_120;
  UnityEngine_Rigidbody *pUStack_118;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined8 uStack_f0;
  UnityEngine_Rigidbody *pUStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  UnityEngine_Transform *apUStack_a4 [3];
  Timer *apTStack_98 [3];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  UnityEngine_Transform *pUStack_74;
  UnityEngine_Animation *pUStack_70;
  AStarPathFinding *pAStack_6c;
  undefined8 uStack_68;
  Player *pPStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  Player *pPStack_3c;
  UnityEngine_Transform *pUStack_38;
  GameWorld *pGStack_34;
  Player *pPStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cafc == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cafc = '\x01';
    method = extraout_r2;
  }
  pGStack_34 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_30 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_38 = (UnityEngine_Transform *)0x0;
  uStack_24 = (Timer *)0x0;
  uStack_44._0_4_ = 0.0;
  uStack_44._4_4_ = 0.0;
  pvStack_28 = (void *)0x0;
  pPStack_3c = (Player *)0x0;
  if ((ReflectionFirelineScript *)(uint)__this->isLocal == (ReflectionFirelineScript *)0x0) {
    return;
  }
  pEVar11 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)__this->isLocal,fromEnemy,method);
  if (pEVar11 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_38 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_16 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_50,pEVar11);
  if (fromEnemy != (Enemy *)0x0) {
    UVar44 = Enemy::GetPosition((Enemy *)auStack_5c,fromEnemy);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_68,UVar44,b,(void *)0x0);
    pPStack_3c = pPStack_60;
    uStack_44._0_4_ = (float)uStack_68;
    uStack_44._4_4_ = uStack_68._4_4_;
    UnityEngine.Vector3::get_normalized(UVar44,&pUStack_74);
    UVar44 = Enemy::GetPosition((Enemy *)auStack_80,fromEnemy);
    UVar44 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar44,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar44 = UnityEngine.Vector3::op_Addition(apTStack_98,UVar44,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)pUStack_70;
    __this_00.m_Direction.y = (float)pUStack_74;
    __this_00.m_Origin.y = (float)apTStack_98[0];
    __this_00.m_Origin.x = (float)&pUStack_38;
    __this_00.m_Origin.z = (float)apTStack_98[1];
    __this_00.m_Direction.x = (float)apTStack_98[2];
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar44,direction,pAStack_6c);
    pRVar12 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar12->klass != *(void **)PTR_DAT_0127c750) {
        pRVar12 = (ReflectionEnemyRequest *)0x0;
      }
      __this_16 = pRVar12;
    }
    Enemy::GetPosition((Enemy *)apUStack_a4,pEVar11);
    UVar44 = Enemy::GetPosition((Enemy *)auStack_b0,pEVar11);
    UVar45 = UnityEngine.Quaternion::LookRotation(auStack_c0,UVar44,(void *)0x0);
    rotation.x = UVar45.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_16,UVar45._0_12_,rotation,
                         apUStack_a4[0]);
    puVar1 = PTR_DAT_0127c750;
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
      Enemy::GetPosition((Enemy *)auStack_cc,fromEnemy);
      UVar44 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
      __this_16 = (ReflectionEnemyRequest *)0x3f800000;
      UVar44 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar44,d_00,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_f0,UVar44,b_01,(void *)0x0);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e8;
        pUVar14[1].klass = (UnityEngine_Transform *)uStack_f0;
        pUVar14[1].monitor = uStack_f0._4_4_;
        Enemy::GetPosition((Enemy *)auStack_fc,pEVar11);
        UVar44 = UnityEngine.Vector3::get_up(auStack_108,(void *)0x0);
        UVar44 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar44,d_01,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(&uStack_120,UVar44,b_02,(void *)0x0);
        pUVar14[2].monitor = pUStack_118;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_120;
        pUVar15 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar2,(void *)0x0);
        pUVar13 = (UnityEngine_Object *)0x0;
        if (pUVar15 != (UnityEngine_Object *)0x0) {
          if (pUVar15->klass != *(void **)puVar1) {
            pUVar15 = (UnityEngine_Object *)0x0;
          }
          pUVar13 = pUVar15;
        }
        __this_16 = (ReflectionEnemyRequest *)0x0;
        Enemy::GetPosition((Enemy *)apvStack_12c,pEVar11);
        UVar45 = UnityEngine.Quaternion::get_identity(&uStack_13c,(void *)0x0);
        rotation_00.x = UVar45.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar13,UVar45._0_12_,rotation_00,apvStack_12c[0]);
        __this_09 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_09,(void *)0x0);
        __this_01.m_Direction.z = (float)uStack_13c;
        __this_01.m_Direction.y = (float)pUStack_124;
        __this_01.m_Origin.y = (float)&pUStack_38;
        __this_01.m_Origin.x = (float)auStack_148;
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UVar44 = UnityEngine.Ray::get_direction(__this_01,pvStack_138);
        auVar46._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_154,UVar44,d_02,(void *)0x0);
        auVar46._12_4_ = extraout_s3_04;
        if (__this_09 != (DamageProperty *)0x0) {
          (__this_09->hitForce).z = fStack_14c;
          (__this_09->hitForce).x = (float)(undefined4)uStack_154;
          (__this_09->hitForce).y = (float)uStack_154._4_4_;
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = __this->damage;
          uVar43 = FPToFixed(auVar47._0_8_,0,0,3,0x20);
          __this_09->damage = (int)uVar43 / 2;
          iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_09->wType = 0x29;
          __this_09->criticalAttack = iVar16 < 0x28;
          __this_09->isLocal = __this->isLocal;
          Enemy::HitEnemy(pEVar11,__this_09,(void *)0x0);
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar17 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar7) {
              return;
            }
            sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
            sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
            __this_16 = (ReflectionEnemyRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(__this_16,(int)sVar8,(int)sVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar17 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_16,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar43 = func_0x00e899f0();
  pPVar40 = (Player *)((ulonglong)uVar43 >> 0x20);
  __this_10 = (ReflectionFirelineScript *)uVar43;
  uStack_17c = 0xcbed7;
  pvVar34 = extraout_r2_00;
  puStack_180 = auStack_50 + 0x48;
  if (cRam0141caf8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141caf8 = '\x01';
    pvVar34 = extraout_r2_01;
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_1c4._4_4_ = (UnityEngine_GameObject *)0x0;
  uStack_1d0._0_4_ = 0.0;
  uStack_1d0._4_4_ = (UnityEngine_Collider *)0x0;
  uStack_1a8 = 0;
  pvStack_1bc = (void *)0x0;
  fStack_1c8 = 0.0;
  pPVar20 = GetNearestAimPlayer(__this_10,pPVar40,pvVar34);
  if (pPVar20 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b8 = 0;
  }
  else {
    _memset(&uStack_1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
  if ((pUVar21 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar21),
     pPVar40 != (Player *)0x0)) {
    pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
    __this_16 = (ReflectionEnemyRequest *)0x0;
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1e8,pUVar21);
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_1f4,UVar44,b_03,(void *)0x0);
      pvStack_1bc = pvStack_1ec;
      uStack_1c4._0_4_ = (UnityEngine_GameObject *)uStack_1f4;
      uStack_1c4._4_4_ = uStack_1f4._4_4_;
      UnityEngine.Vector3::get_normalized(UVar44,&UStack_20c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
      __this_16 = pRStack_1f8;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UVar44 = UnityEngine.Transform::get_position(&UStack_20c,pUVar21);
        UVar44 = UnityEngine.Vector3::op_Multiply(auStack_218,UVar44,d_03,(void *)0x0);
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar44 = UnityEngine.Vector3::op_Addition(apUStack_224,UVar44,b_04,(void *)0x0);
        __this_02.m_Direction.z = fStack_1fc;
        __this_02.m_Direction.y = (float)UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.y = (float)apUStack_224[0];
        __this_02.m_Origin.x = (float)&uStack_1b8;
        __this_02.m_Origin.z = (float)apUStack_224[1];
        __this_02.m_Direction.x = (float)apUStack_224[2];
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar44,direction_00,pRStack_1f8);
        pUVar15 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        pUVar13 = (UnityEngine_Object *)0x0;
        if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar13 = pUVar15;
        }
        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
        if (pUVar21 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_23c + 0xc),pUVar21);
          pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
          __this_16 = (ReflectionEnemyRequest *)0x0;
          if (pUVar21 != (UnityEngine_Transform *)0x0) {
            UVar44 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_23c,pUVar21);
            b_05.y = (float)extraout_s4_07;
            b_05.x = (float)extraout_s3_08;
            b_05.z = extraout_s5_07;
            UVar44 = UnityEngine.Vector3::op_Subtraction(auStack_248,UVar44,b_05,(void *)0x0);
            UVar45 = UnityEngine.Quaternion::LookRotation
                               (&UStack_264.m_UnityRuntimeReferenceData.cachedPtr,UVar44,(void *)0x0
                               );
            rotation_01.x = UVar45.w;
            rotation_01.y = (float)extraout_s4_08;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_08;
            pUVar13 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar13,UVar45._0_12_,rotation_01,
                                 (void *)auStack_23c._12_4_);
            puVar1 = PTR_DAT_0127c750;
            if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                (__this_16 = (ReflectionEnemyRequest *)puVar1,
                pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
               (pUVar13 != (UnityEngine_Object *)0x0)) {
              pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
              pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
              if (pUVar21 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_264,pUVar21);
                UVar44 = UnityEngine.Vector3::get_up(auStack_270,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_27c,UVar44,d_04,(void *)0x0);
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_09;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition
                          (&UStack_294.m_UnityRuntimeReferenceData.cachedPtr,UVar44,b_06,(void *)0x0
                          );
                if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_280;
                  pUVar14[1].klass = UStack_294.m_UnityRuntimeReferenceData.cachedPtr;
                  pUVar14[1].monitor = (void *)fStack_284;
                  pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                  if (pUVar21 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_294,pUVar21);
                    UVar44 = UnityEngine.Vector3::get_up(auStack_2a0,(void *)0x0);
                    UVar44 = UnityEngine.Vector3::op_Multiply(auStack_2ac,UVar44,d_05,(void *)0x0);
                    b_07.y = (float)extraout_s4_10;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_10;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr,UVar44,b_07,
                               (void *)0x0);
                    pUVar14[2].monitor = pvStack_2b0;
                    puVar2 = PTR_DAT_0127d530;
                    *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                         stack0xfffffd48;
                    pUVar15 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                    pUVar13 = (UnityEngine_Object *)0x0;
                    if (pUVar15 != (UnityEngine_Object *)0x0) {
                      if (pUVar15->klass != *(void **)puVar1) {
                        pUVar15 = (UnityEngine_Object *)0x0;
                      }
                      pUVar13 = pUVar15;
                    }
                    __this_16 = (ReflectionEnemyRequest *)0x0;
                    pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                    if (pUVar21 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_2c4,pUVar21);
                      UVar45 = UnityEngine.Quaternion::get_identity(auStack_2d4,(void *)0x0);
                      rotation_02.x = UVar45.w;
                      rotation_02.y = (float)extraout_s4_11;
                      rotation_02.w = (float)extraout_s6_02;
                      rotation_02.z = (float)extraout_s5_11;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar13,UVar45._0_12_,rotation_02,UStack_2c4.klass);
                      pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                      if (pUVar21 != (UnityEngine_Transform *)0x0) {
                        __this_16 = (ReflectionEnemyRequest *)0x0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_2ec + 0xc),pUVar21);
                        pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
                        if (pUVar21 != (UnityEngine_Transform *)0x0) {
                          UVar44 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_2ec,pUVar21);
                          b_08.y = (float)extraout_s4_12;
                          b_08.x = (float)extraout_s3_11;
                          b_08.z = extraout_s5_12;
                          UVar44 = UnityEngine.Vector3::op_Subtraction
                                             (&uStack_2f8,UVar44,b_08,(void *)0x0);
                          fStack_1c8 = fStack_2f0;
                          uStack_1d0._0_4_ = (float)uStack_2f8;
                          uStack_1d0._4_4_ = uStack_2f8._4_4_;
                          auVar48._0_12_ =
                               UnityEngine.Vector3::get_normalized
                                         (UVar44,&UStack_310.m_UnityRuntimeReferenceData.cachedPtr);
                          auVar48._12_4_ = extraout_s3_12;
                          auVar49._4_12_ = auVar48._4_12_;
                          auVar49._0_4_ = __this_10->damage;
                          uVar43 = FloatVectorMult(auVar49._0_8_,0x3f0000003f000000,2,0x20);
                          unaff_d8 = FPToFixed(uVar43,0,0,3,0x20);
                          iVar16 = Player::GetUserID(pPVar20,(void *)0x0);
                          __this_11 = (PlayerHitPlayerRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          PlayerHitPlayerRequest::_ctor
                                    (__this_11,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar17 != (GameApp *)0x0) &&
                             (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                             pNVar19 != (NetworkManager *)0x0)) {
                            __this_16 = (ReflectionEnemyRequest *)0x0;
                            NetworkManager::SendRequest(pNVar19,__this_11,(void *)0x0);
                            pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
                            if (pUVar21 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position(&UStack_310,pUVar21);
                              unaff_d8._0_4_ = (Player *)__this_10->damage;
                              Player::GetUserID(pPVar20,(void *)0x0);
                              FPToFixed(unaff_d8,0,0,3,0x20);
                              __this_12 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar50._4_12_ = extraout_var;
                              auVar50._0_4_ = extraout_s0;
                              UVar44.x = extraout_var._8_4_;
                              UVar44.y = (float)extraout_s4_13;
                              UVar44.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_12,0x29,auVar50._0_12_,UVar44,(int)UStack_310.klass,
                                         (int)UStack_310.monitor,
                                         (void *)UStack_310.m_UnityRuntimeReferenceData.instanceID);
                              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar17 != (GameApp *)0x0) &&
                                 (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                 pNVar19 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar19,__this_12,(void *)0x0);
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
  func_0x00e899f0();
  pcStack_348 = GetNearestAimEnemy + 1;
  uStack_380 = unaff_d8;
  ppuStack_34c = &puStack_180;
  if (cRam0141caf0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_39c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_398 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_394 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_3a0 = (AStarPathFinding *)0x0;
  fStack_38c = 0.0;
  pUStack_3a8 = (UnityEngine_Transform *)0x0;
  pUStack_3ac = (UnityEngine_Transform *)0x0;
  fStack_390 = 0.0;
  fStack_3a4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar18,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000cca82;
      bVar7 = GameMode::IsCoopMode(pGVar18,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar22 != (GameWorld *)0x0)) &&
       (pSVar23 = GameWorld::GetEnemies(pGVar22,(void *)0x0),
       pSVar23 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_388,0x17,pSVar23);
      uVar10 = (*pGStack_384->klass)(fStack_388);
      uVar35 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar35);
      pRVar12 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar35,uVar10);
      func_0x00e97d5c(&fStack_388,0x1c,pSVar23);
      iVar16 = (*pGStack_384->klass)(fStack_388);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_388,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_384->klass)(fStack_388,pRVar12,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        __this_16 = pRVar12;
        if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          uVar37 = 0;
          do {
            if (pRVar12->enemyID <= (int)uVar37) {
              return;
            }
            if ((uint)pRVar12->enemyID <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar34 = (&pRVar12[1].klass)[uVar37];
            func_0x00e97d5c(&fStack_388,0x1e,pSVar23);
            pEVar11 = (Enemy *)(*pGStack_384->klass)(fStack_388,pvVar34);
            __this_16 = pRVar12;
            if (pEVar11 == (Enemy *)0x0) break;
            uVar31 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar31) ||
                (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar31 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar11 == (Enemy *)0x0)) break;
            pEVar24 = Enemy::GetState(pEVar11,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar24 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_15 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_15,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar21 = Enemy::GetTransform(__this_15,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_3c4 + 0xc),pUVar21);
                pUVar21 = Enemy::GetTransform(pEVar11,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UVar44 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_3c4,pUVar21);
                b_09.y = (float)extraout_s4_14;
                b_09.x = (float)extraout_s3_13;
                b_09.z = extraout_s5_14;
                UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_09,(void *)auStack_3c4._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_3a0 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_3a0,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_3d0,pEVar11);
                UVar44 = UnityEngine.Vector3::get_up(auStack_3dc,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_3e8,UVar44,d_06,(void *)0x0);
                b_10.y = (float)extraout_s4_15;
                b_10.x = (float)extraout_s3_14;
                b_10.z = extraout_s5_15;
                UnityEngine.Vector3::op_Addition(auStack_3f4,UVar44,b_10,(void *)0x0);
                UVar44 = Enemy::GetPosition((Enemy *)auStack_400,__this_15);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_15;
                b_11.z = extraout_s5_16;
                UnityEngine.Vector3::op_Subtraction(auStack_40c,UVar44,b_11,(void *)0x0);
                UVar44 = UnityEngine.Vector3::get_up(auStack_418,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_424,UVar44,d_07,(void *)0x0);
                b_12.y = (float)extraout_s4_17;
                b_12.x = (float)extraout_s3_16;
                b_12.z = extraout_s5_17;
                UVar44 = UnityEngine.Vector3::op_Addition(&pUStack_430,UVar44,b_12,(void *)0x0);
                fStack_3a4 = fStack_428;
                pUStack_3ac = pUStack_430;
                pUStack_3a8 = pUStack_42c;
                UnityEngine.Vector3::get_normalized(UVar44,&pUStack_43c);
                method_00 = pUStack_434;
                pUVar6 = pUStack_438;
                pUVar21 = pUStack_43c;
                UVar44 = Enemy::GetPosition((Enemy *)apvStack_448,__this_15);
                __this_03.m_Direction.z = (float)pUVar6;
                __this_03.m_Direction.y = (float)pUVar21;
                __this_03.m_Origin.y = (float)apvStack_448[0];
                __this_03.m_Origin.x = (float)&pAStack_3a0;
                __this_03.m_Origin.z = (float)apvStack_448[1];
                __this_03.m_Direction.x = (float)apvStack_448[2];
                direction_01.y = (float)extraout_s4_18;
                direction_01.x = (float)extraout_s3_17;
                direction_01.z = extraout_s5_18;
                UnityEngine.Ray::_ctor(__this_03,UVar44,direction_01,method_00);
                fVar53 = fStack_38c;
                fVar52 = fStack_390;
                iVar16 = iStack_394;
                iVar25 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_39c;
                ray.m_Origin.x = (float)pAStack_3a0;
                ray.m_Origin.z = (float)pPStack_398;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar2;
                }
                iVar25 = *(int *)(iVar25 + 0x50);
                uVar43 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar41 = (float)uVar43;
                pvVar34 = (void *)(1 << (*(uint *)(iVar25 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 4) & 0x1f));
                ray.m_Direction.y = fVar52;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar53;
                __this_16 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,fVar41,(int)fVar41,pvVar34);
                if (__this_16 == (ReflectionEnemyRequest *)0x0) break;
                uVar31 = __this_16->enemyID;
                if (0 < (int)uVar31) {
                  pRVar36 = __this_16 + 1;
                  uVar38 = 0;
                  uVar35 = extraout_r2_02;
                  uVar33 = extraout_r3_00;
                  while ((int)uVar38 < (int)uVar31) {
                    if (uVar31 <= uVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar35 = extraout_r2_03;
                      uVar33 = extraout_r3_01;
                    }
                    __this_04.m_Normal.z = fVar52;
                    __this_04.m_Normal.y = (float)iVar16;
                    __this_04.m_FaceID = (int)fVar53;
                    __this_04.m_Distance = fVar41;
                    __this_04.m_UV.x = (float)pvVar34;
                    __this_04.m_UV.y = (float)uVar10;
                    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb88;
                    __this_04.m_Point.y = 0.0;
                    __this_04.m_Point.x = (float)pRVar36;
                    __this_04.m_Normal.x = (float)uVar33;
                    __this_04.m_Point.z = (float)uVar35;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffb8c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar35 = extraout_r2_04;
                    uVar33 = extraout_r3_02;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar35 = extraout_r2_05;
                      uVar33 = extraout_r3_03;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((uint)__this_16->enemyID <= uVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar35 = extraout_r2_06;
                      uVar33 = extraout_r3_04;
                    }
                    __this_05.m_Normal.z = fVar52;
                    __this_05.m_Normal.y = (float)iVar16;
                    __this_05.m_FaceID = (int)fVar53;
                    __this_05.m_Distance = fVar41;
                    __this_05.m_UV.x = (float)pvVar34;
                    __this_05.m_UV.y = (float)uVar10;
                    __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb88;
                    __this_05.m_Point.y = 0.0;
                    __this_05.m_Point.x = (float)pRVar36;
                    __this_05.m_Normal.x = (float)uVar33;
                    __this_05.m_Point.z = (float)uVar35;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb8c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar35 = extraout_r2_07;
                    uVar33 = extraout_r3_05;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar35 = extraout_r2_08;
                      uVar33 = extraout_r3_06;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pRVar36 = (ReflectionEnemyRequest *)&pRVar36[2].enemyID;
                    uVar38 = uVar38 + 1;
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    uVar31 = __this_16->enemyID;
                  }
                }
              }
            }
            uVar37 = uVar37 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar43 = func_0x00e899f0();
  pPVar40 = (Player *)((ulonglong)uVar43 >> 0x20);
  uStack_494 = 0xcca87;
  puStack_4fc = auStackY_6c0 + 0x80;
  uVar37 = (uint)bRam0141caf4;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  puStack_508 = &UNK_01258c88;
  puStack_500 = &UNK_000cd149;
  ppppuStack_504 = &pppuStack_498;
  uStack_4f0 = unaff_d8;
  uStack_4e0 = unaff_d10;
  pppuStack_498 = &ppuStack_34c;
  __Unwind_SjLj_Register(auStack_524);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141caf4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_55c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_558 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_554 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_548 = (void *)0x0;
  uStack_560 = 0;
  fStack_54c = 0.0;
  uStack_568 = 0;
  uStack_56c = 0;
  pvStack_550 = (void *)0x0;
  uStack_564 = 0;
  uStack_544 = uStack_55c;
  fStack_540 = fStack_558;
  uStack_53c = uStack_554;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_520 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_520 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_520 = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_520 = 0xffffffff;
    pvVar34 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar34 != (void *)0x0) {
      uStack_520 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_588.m_UnityRuntimeReferenceData.cachedPtr,pvVar34);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_548 = UStack_588.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_544 = uStack_578;
      fStack_540 = fStack_574;
      uStack_53c = uStack_570;
      fVar52 = 99999.0;
      pPVar20 = (Player *)0x0;
      pPVar39 = pPVar40;
      do {
        pPStack_52c = pPVar20;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_520 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_548,*(void **)puVar2);
              if (!bVar7) {
                __this_16 = (ReflectionEnemyRequest *)0x0;
                uVar37 = 0xffffffff;
                uStack_520 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pPVar40 = pPVar39;
                if (iVar16 != 0) {
                  uStack_520 = 0xffffffff;
                  func_0x00e97d9c(&uStack_538,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_520 = 0xffffffff;
                  (*(code *)*puStack_534)(uStack_538);
                  __Unwind_SjLj_Unregister(auStack_524);
                  return;
                }
                goto LAB_000cd248;
              }
              uStack_520 = 0x31;
              __this_13 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_548,*(void **)puVar3);
            } while (__this_13 == (Player *)0x0);
            uStack_520 = 1;
            iVar16 = Player::GetUserID(__this_13,(void *)0x0);
            pPVar20 = pPVar40;
            if (pPVar40 == (Player *)0x0) {
              pPStack_528 = pPStack_52c;
              uStack_520 = 2;
              pPVar20 = (Player *)func_0x00e899f0();
            }
            uStack_520 = 3;
            iVar25 = Player::GetUserID(pPVar20,(void *)0x0);
          } while (iVar16 == iVar25);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_520 = 4;
            func_0x00e97f1c();
          }
          uStack_520 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_520 = 7;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 == (GameMode *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 8;
            pGVar18 = (GameMode *)func_0x00e899f0();
          }
          uStack_520 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
          if (bVar7) {
            uStack_520 = 10;
            bVar7 = Player::IsSameTeam(__this_13,*(Player **)((int)uVar43 + 0x6c),(void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_520 = 0xb;
          pUVar21 = Player::GetTransform(__this_13,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0xc;
            func_0x00e899f0();
            pUVar21 = extraout_r1;
          }
          uStack_520 = 0xd;
          auVar51._0_12_ = UnityEngine.Transform::get_position(&UStack_588,pUVar21);
          auVar51._12_4_ = x;
          uStack_590 = 0;
          uStack_594 = 0;
          uStack_58c = 0;
          uStack_520 = 0xe;
          UnityEngine.Vector3::_ctor(auVar51._0_12_,x,y,z,&uStack_594);
          uStack_520 = 0xf;
          b_13.x = auVar51._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition
                    (&UStack_5ac.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_13,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_560 = 0;
          }
          else {
            _memset(&uStack_560,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_520 = 0x10;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x11;
            func_0x00e899f0();
            pUVar21 = extraout_r1_00;
          }
          uStack_520 = 0x12;
          UVar44 = UnityEngine.Transform::get_position(&UStack_5ac,pUVar21);
          uStack_520 = 0x13;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_5b8,UVar44,b_14,(void *)0x0);
          uStack_564 = uStack_5b0;
          uStack_56c = uStack_5b8;
          uStack_568 = uStack_5b4;
          uStack_520 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar44,&pvStack_5c4);
          uVar10 = uStack_5c0;
          pvVar34 = pvStack_5c4;
          uStack_520 = 0x15;
          method_02 = pvStack_5bc;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x16;
            func_0x00e899f0();
            pUVar21 = extraout_r1_01;
          }
          uStack_520 = 0x17;
          UVar44 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_5dc + 0xc),pUVar21);
          uStack_520 = 0x18;
          __this_06.m_Direction.z = (float)uVar10;
          __this_06.m_Direction.y = (float)pvVar34;
          __this_06.m_Origin.y = (float)auStack_5dc._12_4_;
          __this_06.m_Origin.x = (float)&uStack_560;
          __this_06.m_Origin.z = (float)(undefined4)uStack_5cc;
          __this_06.m_Direction.x = (float)uStack_5cc._4_4_;
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar44,direction_02,method_02);
          uStack_520 = 0x19;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x1a;
            func_0x00e899f0();
            pUVar21 = extraout_r1_02;
          }
          uStack_520 = 0x1b;
          UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5dc,pUVar21)
          ;
          uStack_520 = 0x1c;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          fVar42 = UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_15,(void *)auStack_5dc._0_4_);
          uVar33 = uStack_554;
          fVar53 = fStack_558;
          uVar35 = uStack_55c;
          uVar10 = uStack_560;
          iVar16 = *(int *)puVar4;
          fVar41 = fStack_54c;
          pvVar34 = pvStack_550;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_520 = 0x1d;
              fVar42 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffff9d8 = fVar41;
              method_02 = pvVar34;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_520 = 0x1e;
          uVar54 = 0;
          pPVar39 = (Player *)0x1;
          method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar34;
          ray_00.m_Direction.x = (float)uVar33;
          ray_00.m_Direction.z = fVar41;
          ray_00.m_Origin.y = (float)uVar35;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar53;
          fVar53 = layerMask;
          pvVar29 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar42,(int)layerMask,method_01);
          if (pvVar29 == (void *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x1f;
            func_0x00e899f0();
            pvVar29 = extraout_r3_07;
          }
          uVar37 = *(uint *)((int)pvVar29 + 0xc);
        } while ((int)uVar37 < 1);
        uStack_614 = (int)pvVar29 + 0x10;
        pPStack_530 = pPStack_52c;
        for (uVar31 = 0; pPVar20 = pPStack_530, (int)uVar31 < (int)uVar37; uVar31 = uVar31 + 1) {
          uVar38 = uVar31;
          if (uVar37 <= uVar31) {
            uStack_520 = 0x20;
            func_0x00e89b48();
            uStack_520 = 0x21;
            func_0x00e89944();
            uVar38 = extraout_r2_09;
          }
          uStack_520 = 0x22;
          __this_07.m_Normal.z = (float)pvVar34;
          __this_07.m_Normal.y = (float)uVar33;
          __this_07.m_FaceID = (int)fVar41;
          __this_07.m_Distance = fVar53;
          __this_07.m_UV.x = (float)method_01;
          __this_07.m_UV.y = (float)uVar54;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffff9d8;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)uStack_614;
          __this_07.m_Normal.x = (float)pvVar29;
          __this_07.m_Point.z = (float)uVar38;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_520 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_520 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_520 = 0x27;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_530;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) break;
          pvVar32 = pvVar29;
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar31) {
            uStack_520 = 0x28;
            func_0x00e89b48();
            uStack_520 = 0x29;
            func_0x00e89944();
            pvVar32 = extraout_r2_10;
            iVar16 = extraout_r3_08;
          }
          uStack_520 = 0x2a;
          __this_08.m_Normal.z = (float)pvVar34;
          __this_08.m_Normal.y = (float)uVar33;
          __this_08.m_FaceID = (int)fVar41;
          __this_08.m_Distance = fVar53;
          __this_08.m_UV.x = (float)method_01;
          __this_08.m_UV.y = (float)uVar54;
          __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffff9d8;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)uStack_614;
          __this_08.m_Normal.x = (float)iVar16;
          __this_08.m_Point.z = (float)pvVar32;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_520 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_520 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_520 = 0x2f;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_530;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10)) break;
          fVar42 = fVar52;
          if (layerMask < fVar52) {
            fVar42 = layerMask;
          }
          uVar37 = *(uint *)((int)pvVar29 + 0xc);
          if (layerMask < fVar52) {
            pPStack_530 = __this_13;
          }
          uStack_614 = uStack_614 + 0x2c;
          fVar52 = fVar42;
        }
      } while( true );
    }
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_520 = uVar37;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00085808(__this_16);
  uStack_520 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_11;
  extraout_r1_03[1] = pPVar40;
  extraout_r1_03[2] = &pppuStack_498;
  iVar16 = extraout_r3_09 * 0x10;
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda,0,uVar37 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar16 + 0x50) = 1;
  *(undefined4 *)(iVar16 + 0xa4) = 5;
  __this_14 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_14,(void *)0x0);
  *(Timer **)(iVar16 + 0xd0) = __this_14;
  *(undefined1 *)(iVar16 + 0xd4) = 1;
  return;
}



// void ReflectionFirelineScript__ReflectionAttack (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xc7ed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::ReflectionAttack
               (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Player *pPVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  int iVar16;
  PlayerHitPlayerRequest *__this_07;
  GameApp *pGVar17;
  NetworkManager *pNVar18;
  PlayerFireRocketRequest *__this_08;
  GameMode *pGVar19;
  GameWorld *pGVar20;
  System_Collections_Hashtable *pSVar21;
  UnityEngine_GameObject *pUVar22;
  void *pvVar23;
  Enemy *__this_09;
  EnemyState *pEVar24;
  Player *extraout_r0;
  int iVar25;
  void *pvVar26;
  UnityEngine_Collider *pUVar27;
  UnityEngine_GameObject *pUVar28;
  int iVar29;
  Player *__this_10;
  float layerMask;
  Player *pPVar30;
  UnityEngine_Component *pUVar31;
  Timer *__this_11;
  Enemy *__this_12;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  void *extraout_r2;
  uint uVar32;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint uVar33;
  uint extraout_r2_07;
  uint uVar34;
  void *extraout_r2_08;
  void *pvVar35;
  undefined4 extraout_r2_09;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar36;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar37;
  UnityEngine_GameObject *pUVar38;
  void *pvVar39;
  void *pvVar40;
  Player *pPVar41;
  UnityEngine_GameObject *unaff_r8;
  float fVar42;
  undefined4 extraout_s0;
  float fVar43;
  UnityEngine_Vector3 UVar44;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar45;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var [12];
  undefined1 auVar48 [16];
  undefined4 extraout_s3_07;
  float d_02;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float x;
  undefined1 auVar49 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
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
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float y;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float z;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar50;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar51;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStackY_550 [128];
  float fVar52;
  undefined4 uVar53;
  float in_stack_fffffb48;
  uint uStack_4a4;
  undefined1 auStack_46c [16];
  undefined8 uStack_45c;
  void *pvStack_454;
  undefined4 uStack_450;
  void *pvStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  UnityEngine_Transform UStack_43c;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  UnityEngine_Transform UStack_418;
  undefined4 uStack_408;
  float fStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  float fStack_3e8;
  undefined4 uStack_3e4;
  void *pvStack_3e0;
  float fStack_3dc;
  void *pvStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  Player *pPStack_3c0;
  Player *pPStack_3bc;
  Player *pPStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  undefined1 ***pppuStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_370;
  undefined1 **ppuStack_328;
  undefined4 uStack_324;
  undefined4 in_stack_fffffcf8;
  void *in_stack_fffffcfc;
  void *apvStack_2d8 [3];
  UnityEngine_Transform *pUStack_2cc;
  UnityEngine_Animation *pUStack_2c8;
  UnityEngine_Rigidbody *pUStack_2c4;
  UnityEngine_Transform *pUStack_2c0;
  UnityEngine_Transform *pUStack_2bc;
  float fStack_2b8;
  undefined1 auStack_2b4 [12];
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [12];
  undefined1 auStack_254 [24];
  UnityEngine_Transform *pUStack_23c;
  UnityEngine_Transform *pUStack_238;
  float fStack_234;
  AStarPathFinding *pAStack_230;
  Timer *pTStack_22c;
  Player *pPStack_228;
  int iStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  GameWorld *pGStack_214;
  undefined8 uStack_210;
  undefined1 *puStack_1d4;
  Timer *pTStack_1d0;
  UnityEngine_Transform UStack_198;
  undefined8 uStack_180;
  void *pvStack_178;
  undefined1 auStack_174 [24];
  undefined1 auStack_15c [16];
  undefined1 auStack_14c [20];
  Timer *pTStack_138;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [20];
  float fStack_108;
  float afStack_104 [3];
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [24];
  Timer *apTStack_ac [3];
  undefined1 auStack_a0 [12];
  UnityEngine_Transform UStack_94;
  UnityEngine_GameObject *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  undefined8 uStack_58;
  void *pvStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141caf8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141caf8 = '\x01';
    method = extraout_r2;
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_4c = 0;
  uStack_58._0_1_ = false;
  uStack_58._1_1_ = false;
  uStack_58._2_2_ = 0;
  uStack_58._4_4_ = 0.0;
  uStack_30 = 0;
  uStack_44 = 0;
  pvStack_50 = (void *)0x0;
  pPVar11 = GetNearestAimPlayer(__this,fromPlayer,method);
  if (pPVar11 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
  if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar12),
     fromPlayer != (Player *)0x0)) {
    pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
    unaff_r8 = (UnityEngine_GameObject *)0x0;
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar12);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_7c,UVar44,b,(void *)0x0);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c;
      UnityEngine.Vector3::get_normalized(UVar44,&UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
      unaff_r8 = pUStack_80;
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        UVar44 = UnityEngine.Transform::get_position(&UStack_94,pUVar12);
        UVar44 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar44,d,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UVar44 = UnityEngine.Vector3::op_Addition(apTStack_ac,UVar44,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pUStack_84;
        __this_00.m_Direction.y = (float)UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_ac[0];
        __this_00.m_Origin.x = (float)&uStack_40;
        __this_00.m_Origin.z = (float)apTStack_ac[1];
        __this_00.m_Direction.x = (float)apTStack_ac[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar44,direction,pUStack_80);
        pUVar13 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        pUVar14 = (UnityEngine_Object *)0x0;
        if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar14 = pUVar13;
        }
        pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
        unaff_r8 = pUStack_80;
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c4 + 0xc),pUVar12);
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UVar44 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_c4,pUVar12);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UVar44 = UnityEngine.Vector3::op_Subtraction(auStack_d0,UVar44,b_01,(void *)0x0);
            UVar45 = UnityEngine.Quaternion::LookRotation
                               (&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr,UVar44,(void *)0x0)
            ;
            rotation.x = UVar45.w;
            rotation.y = (float)extraout_s4_02;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_02;
            pUVar14 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar14,UVar45._0_12_,rotation,
                                 (void *)auStack_c4._12_4_);
            puVar1 = PTR_DAT_0127c750;
            if (((pUVar14 != (UnityEngine_Object *)0x0) &&
                (unaff_r8 = (UnityEngine_GameObject *)puVar1,
                pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
               (pUVar14 != (UnityEngine_Object *)0x0)) {
              pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127d260);
              pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_ec,pUVar12);
                UVar44 = UnityEngine.Vector3::get_up(auStack_f8,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(afStack_104,UVar44,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_03;
                b_02.x = (float)extraout_s3_03;
                b_02.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition(auStack_11c + 0xc,UVar44,b_02,(void *)0x0);
                if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar15[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_108;
                  pUVar15[1].klass = (void *)auStack_11c._12_4_;
                  pUVar15[1].monitor = (void *)auStack_11c._16_4_;
                  pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                  if (pUVar12 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_11c,pUVar12);
                    UVar44 = UnityEngine.Vector3::get_up(auStack_128,(void *)0x0);
                    UVar44 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar44,d_01,(void *)0x0);
                    b_03.y = (float)extraout_s4_04;
                    b_03.x = (float)extraout_s3_04;
                    b_03.z = extraout_s5_04;
                    UnityEngine.Vector3::op_Addition(auStack_14c + 0xc,UVar44,b_03,(void *)0x0);
                    pUVar15[2].monitor = pTStack_138;
                    puVar2 = PTR_DAT_0127d530;
                    *(undefined8 *)&pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr =
                         auStack_14c._12_8_;
                    pUVar13 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                    pUVar14 = (UnityEngine_Object *)0x0;
                    if (pUVar13 != (UnityEngine_Object *)0x0) {
                      if (pUVar13->klass != *(void **)puVar1) {
                        pUVar13 = (UnityEngine_Object *)0x0;
                      }
                      pUVar14 = pUVar13;
                    }
                    unaff_r8 = (UnityEngine_GameObject *)0x0;
                    pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                    if (pUVar12 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_14c,pUVar12);
                      UVar45 = UnityEngine.Quaternion::get_identity(auStack_15c,(void *)0x0);
                      rotation_00.x = UVar45.w;
                      rotation_00.y = (float)extraout_s4_05;
                      rotation_00.w = (float)extraout_s6_00;
                      rotation_00.z = (float)extraout_s5_05;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar14,UVar45._0_12_,rotation_00,
                                 (void *)auStack_14c._0_4_);
                      pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                      if (pUVar12 != (UnityEngine_Transform *)0x0) {
                        unaff_r8 = (UnityEngine_GameObject *)0x0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_174 + 0xc),pUVar12);
                        pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                        if (pUVar12 != (UnityEngine_Transform *)0x0) {
                          UVar44 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_174,pUVar12);
                          b_04.y = (float)extraout_s4_06;
                          b_04.x = (float)extraout_s3_05;
                          b_04.z = extraout_s5_06;
                          UVar44 = UnityEngine.Vector3::op_Subtraction
                                             (&uStack_180,UVar44,b_04,(void *)0x0);
                          pvStack_50 = pvStack_178;
                          uStack_58._0_1_ = uStack_180._0_1_;
                          uStack_58._1_1_ = uStack_180._1_1_;
                          uStack_58._2_2_ = uStack_180._2_2_;
                          uStack_58._4_4_ = uStack_180._4_4_;
                          auVar46._0_12_ =
                               UnityEngine.Vector3::get_normalized
                                         (UVar44,&UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
                          auVar46._12_4_ = extraout_s3_06;
                          auVar47._4_12_ = auVar46._4_12_;
                          auVar47._0_4_ = __this->damage;
                          uVar51 = FloatVectorMult(auVar47._0_8_,0x3f0000003f000000,2,0x20);
                          unaff_d8 = FPToFixed(uVar51,0,0,3,0x20);
                          iVar16 = Player::GetUserID(pPVar11,(void *)0x0);
                          __this_07 = (PlayerHitPlayerRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          PlayerHitPlayerRequest::_ctor
                                    (__this_07,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar17 != (GameApp *)0x0) &&
                             (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                             pNVar18 != (NetworkManager *)0x0)) {
                            unaff_r8 = (UnityEngine_GameObject *)0x0;
                            NetworkManager::SendRequest(pNVar18,__this_07,(void *)0x0);
                            pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                            if (pUVar12 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position(&UStack_198,pUVar12);
                              unaff_d8._0_4_ = (Player *)__this->damage;
                              Player::GetUserID(pPVar11,(void *)0x0);
                              FPToFixed(unaff_d8,0,0,3,0x20);
                              __this_08 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar48._4_12_ = extraout_var;
                              auVar48._0_4_ = extraout_s0;
                              UVar44.x = extraout_var._8_4_;
                              UVar44.y = (float)extraout_s4_07;
                              UVar44.z = extraout_s5_07;
                              PlayerFireRocketRequest::_ctor
                                        (__this_08,0x29,auVar48._0_12_,UVar44,(int)UStack_198.klass,
                                         (int)UStack_198.monitor,
                                         (void *)UStack_198.m_UnityRuntimeReferenceData.instanceID);
                              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar17 != (GameApp *)0x0) &&
                                 (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                 pNVar18 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar18,__this_08,(void *)0x0);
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
  func_0x00e899f0();
  pTStack_1d0 = (Timer *)(GetNearestAimEnemy + 1);
  uStack_210 = unaff_d8;
  puStack_1d4 = auStack_70 + 0x68;
  if (cRam0141caf0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_22c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_228 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_224 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_230 = (AStarPathFinding *)0x0;
  fStack_21c = 0.0;
  pUStack_238 = (UnityEngine_Transform *)0x0;
  pUStack_23c = (UnityEngine_Transform *)0x0;
  fStack_220 = 0.0;
  fStack_234 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar19,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 == (GameMode *)0x0))
      goto LAB_000cca82;
      bVar7 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar20 != (GameWorld *)0x0)) &&
       (pSVar21 = GameWorld::GetEnemies(pGVar20,(void *)0x0),
       pSVar21 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_218,0x17,pSVar21);
      uVar10 = (*pGStack_214->klass)(fStack_218);
      uVar37 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar37);
      pUVar22 = (UnityEngine_GameObject *)func_0x00e860a0(uVar37,uVar10);
      func_0x00e97d5c(&fStack_218,0x1c,pSVar21);
      iVar16 = (*pGStack_214->klass)(fStack_218);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_218,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_214->klass)(fStack_218,pUVar22,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pUVar22;
        if (pUVar22 != (UnityEngine_GameObject *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          pvVar39 = (void *)0x0;
          do {
            pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar23 <= (int)pvVar39) {
              return;
            }
            if (pvVar23 <= pvVar39) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar23 = (&pUVar22[1].klass)[(int)pvVar39];
            func_0x00e97d5c(&fStack_218,0x1e,pSVar21);
            __this_09 = (Enemy *)(*pGStack_214->klass)(fStack_218,pvVar23);
            unaff_r8 = pUVar22;
            if (__this_09 == (Enemy *)0x0) break;
            uVar32 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)__this_09->klass + 0xa8) < uVar32) ||
                (*(int *)(*(int *)((int)__this_09->klass + 0x58) + uVar32 * 4 + -4) !=
                 *(int *)puVar1)) || (__this_09 == (Enemy *)0x0)) break;
            pEVar24 = Enemy::GetState(__this_09,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar24 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_12 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_12,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(__this_09,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar12 = Enemy::GetTransform(__this_12,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_254 + 0xc),pUVar12);
                pUVar12 = Enemy::GetTransform(__this_09,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UVar44 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_254,pUVar12);
                b_05.y = (float)extraout_s4_08;
                b_05.x = (float)extraout_s3_07;
                b_05.z = extraout_s5_08;
                UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_05,(void *)auStack_254._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_230 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_230,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_260,__this_09);
                UVar44 = UnityEngine.Vector3::get_up(auStack_26c,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_278,UVar44,d_02,(void *)0x0);
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_08;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition(auStack_284,UVar44,b_06,(void *)0x0);
                UVar44 = Enemy::GetPosition((Enemy *)auStack_290,__this_12);
                b_07.y = (float)extraout_s4_10;
                b_07.x = (float)extraout_s3_09;
                b_07.z = extraout_s5_10;
                UnityEngine.Vector3::op_Subtraction(auStack_29c,UVar44,b_07,(void *)0x0);
                UVar44 = UnityEngine.Vector3::get_up(auStack_2a8,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_2b4,UVar44,d_03,(void *)0x0);
                b_08.y = (float)extraout_s4_11;
                b_08.x = (float)extraout_s3_10;
                b_08.z = extraout_s5_11;
                UVar44 = UnityEngine.Vector3::op_Addition(&pUStack_2c0,UVar44,b_08,(void *)0x0);
                fStack_234 = fStack_2b8;
                pUStack_23c = pUStack_2c0;
                pUStack_238 = pUStack_2bc;
                UnityEngine.Vector3::get_normalized(UVar44,&pUStack_2cc);
                method_00 = pUStack_2c4;
                pUVar6 = pUStack_2c8;
                pUVar12 = pUStack_2cc;
                UVar44 = Enemy::GetPosition((Enemy *)apvStack_2d8,__this_12);
                __this_01.m_Direction.z = (float)pUVar6;
                __this_01.m_Direction.y = (float)pUVar12;
                __this_01.m_Origin.y = (float)apvStack_2d8[0];
                __this_01.m_Origin.x = (float)&pAStack_230;
                __this_01.m_Origin.z = (float)apvStack_2d8[1];
                __this_01.m_Direction.x = (float)apvStack_2d8[2];
                direction_00.y = (float)extraout_s4_12;
                direction_00.x = (float)extraout_s3_11;
                direction_00.z = extraout_s5_12;
                UnityEngine.Ray::_ctor(__this_01,UVar44,direction_00,method_00);
                fVar52 = fStack_21c;
                fVar50 = fStack_220;
                iVar16 = iStack_224;
                iVar25 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_22c;
                ray.m_Origin.x = (float)pAStack_230;
                ray.m_Origin.z = (float)pPStack_228;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar2;
                }
                iVar25 = *(int *)(iVar25 + 0x50);
                uVar51 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar42 = (float)uVar51;
                pvVar23 = (void *)(1 << (*(uint *)(iVar25 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 4) & 0x1f));
                ray.m_Direction.y = fVar50;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar52;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar42,(int)fVar42,pvVar23);
                if (unaff_r8 == (UnityEngine_GameObject *)0x0) break;
                pvVar26 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)pvVar26) {
                  pUVar38 = unaff_r8 + 1;
                  pvVar40 = (void *)0x0;
                  uVar37 = extraout_r2_00;
                  uVar36 = extraout_r3;
                  while ((int)pvVar40 < (int)pvVar26) {
                    if (pvVar26 <= pvVar40) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar37 = extraout_r2_01;
                      uVar36 = extraout_r3_00;
                    }
                    __this_02.m_Normal.z = fVar50;
                    __this_02.m_Normal.y = (float)iVar16;
                    __this_02.m_FaceID = (int)fVar52;
                    __this_02.m_Distance = fVar42;
                    __this_02.m_UV.x = (float)pvVar23;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)pUVar38;
                    __this_02.m_Normal.x = (float)uVar36;
                    __this_02.m_Point.z = (float)uVar37;
                    pUVar27 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffcfc);
                    if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                       (pUVar28 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar27,(void *)0x0),
                       pUVar28 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar28,(void *)0x0);
                    iVar29 = *(int *)puVar2;
                    uVar37 = extraout_r2_02;
                    uVar36 = extraout_r3_01;
                    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar29 = *(int *)puVar2;
                      uVar37 = extraout_r2_03;
                      uVar36 = extraout_r3_02;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar29 + 0x50) + 4)) break;
                    if ((unaff_r8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar40) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar37 = extraout_r2_04;
                      uVar36 = extraout_r3_03;
                    }
                    __this_03.m_Normal.z = fVar50;
                    __this_03.m_Normal.y = (float)iVar16;
                    __this_03.m_FaceID = (int)fVar52;
                    __this_03.m_Distance = fVar42;
                    __this_03.m_UV.x = (float)pvVar23;
                    __this_03.m_UV.y = (float)uVar10;
                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_03.m_Point.y = 0.0;
                    __this_03.m_Point.x = (float)pUVar38;
                    __this_03.m_Normal.x = (float)uVar36;
                    __this_03.m_Point.z = (float)uVar37;
                    pUVar27 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcfc);
                    if ((pUVar27 == (UnityEngine_Collider *)0x0) ||
                       (pUVar28 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar27,(void *)0x0),
                       pUVar28 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar28,(void *)0x0);
                    iVar29 = *(int *)puVar2;
                    uVar37 = extraout_r2_05;
                    uVar36 = extraout_r3_04;
                    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar29 = *(int *)puVar2;
                      uVar37 = extraout_r2_06;
                      uVar36 = extraout_r3_05;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar29 + 0x50) + 0x10)) break;
                    pUVar38 = (UnityEngine_GameObject *)
                              &pUVar38[2].m_UnityRuntimeReferenceData.cachedPtr;
                    pvVar40 = (void *)((int)pvVar40 + 1);
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    pvVar26 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                }
              }
            }
            pvVar39 = (void *)((int)pvVar39 + 1);
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar51 = func_0x00e899f0();
  pPVar11 = (Player *)((ulonglong)uVar51 >> 0x20);
  uStack_324 = 0xcca87;
  puStack_38c = auStackY_550 + 0x80;
  uVar32 = (uint)bRam0141caf4;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_01258c88;
  puStack_390 = &UNK_000cd149;
  pppuStack_394 = &ppuStack_328;
  uStack_380 = unaff_d8;
  uStack_370 = unaff_d10;
  ppuStack_328 = &puStack_1d4;
  __Unwind_SjLj_Register(auStack_3b4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141caf4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_3ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_3e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3d8 = (void *)0x0;
  uStack_3f0 = 0;
  fStack_3dc = 0.0;
  uStack_3f8 = 0;
  uStack_3fc = 0;
  pvStack_3e0 = (void *)0x0;
  uStack_3f4 = 0;
  uStack_3d4 = uStack_3ec;
  fStack_3d0 = fStack_3e8;
  uStack_3cc = uStack_3e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_3b0 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_3b0 = 0xffffffff;
    pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar20 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_3b0 = 0xffffffff;
    pvVar39 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
    if (pvVar39 != (void *)0x0) {
      uStack_3b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_418.m_UnityRuntimeReferenceData.cachedPtr,pvVar39);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_3d8 = UStack_418.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_3d4 = uStack_408;
      fStack_3d0 = fStack_404;
      uStack_3cc = uStack_400;
      fVar50 = 99999.0;
      pPVar30 = (Player *)0x0;
      pPVar41 = pPVar11;
      do {
        pPStack_3bc = pPVar30;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_3b0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_3d8,*(void **)puVar2);
              if (!bVar7) {
                unaff_r8 = (UnityEngine_GameObject *)0x0;
                uVar32 = 0xffffffff;
                uStack_3b0 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pPVar11 = pPVar41;
                if (iVar16 != 0) {
                  uStack_3b0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_3b0 = 0xffffffff;
                  (*(code *)*puStack_3c4)(uStack_3c8);
                  __Unwind_SjLj_Unregister(auStack_3b4);
                  return;
                }
                goto LAB_000cd248;
              }
              uStack_3b0 = 0x31;
              __this_10 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_3d8,*(void **)puVar3);
            } while (__this_10 == (Player *)0x0);
            uStack_3b0 = 1;
            iVar16 = Player::GetUserID(__this_10,(void *)0x0);
            pPVar30 = pPVar11;
            if (pPVar11 == (Player *)0x0) {
              pPStack_3b8 = pPStack_3bc;
              uStack_3b0 = 2;
              pPVar30 = (Player *)func_0x00e899f0();
            }
            uStack_3b0 = 3;
            iVar25 = Player::GetUserID(pPVar30,(void *)0x0);
          } while (iVar16 == iVar25);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_3b0 = 4;
            func_0x00e97f1c();
          }
          uStack_3b0 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_3b0 = 7;
          pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 8;
            pGVar19 = (GameMode *)func_0x00e899f0();
          }
          uStack_3b0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
          if (bVar7) {
            uStack_3b0 = 10;
            bVar7 = Player::IsSameTeam(__this_10,*(Player **)((int)uVar51 + 0x6c),(void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_3b0 = 0xb;
          pUVar12 = Player::GetTransform(__this_10,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0xc;
            func_0x00e899f0();
            pUVar12 = extraout_r1;
          }
          uStack_3b0 = 0xd;
          auVar49._0_12_ = UnityEngine.Transform::get_position(&UStack_418,pUVar12);
          auVar49._12_4_ = x;
          uStack_420 = 0;
          uStack_424 = 0;
          uStack_41c = 0;
          uStack_3b0 = 0xe;
          UnityEngine.Vector3::_ctor(auVar49._0_12_,x,y,z,&uStack_424);
          uStack_3b0 = 0xf;
          b_09.x = auVar49._12_4_;
          b_09.y = (float)extraout_s4_13;
          b_09.z = extraout_s5_13;
          UnityEngine.Vector3::op_Addition
                    (&UStack_43c.m_UnityRuntimeReferenceData.cachedPtr,auVar49._0_12_,b_09,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_3f0 = 0;
          }
          else {
            _memset(&uStack_3f0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_3b0 = 0x10;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x11;
            func_0x00e899f0();
            pUVar12 = extraout_r1_00;
          }
          uStack_3b0 = 0x12;
          UVar44 = UnityEngine.Transform::get_position(&UStack_43c,pUVar12);
          uStack_3b0 = 0x13;
          b_10.y = (float)extraout_s4_14;
          b_10.x = (float)extraout_s3_12;
          b_10.z = extraout_s5_14;
          UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_448,UVar44,b_10,(void *)0x0);
          uStack_3f4 = uStack_440;
          uStack_3fc = uStack_448;
          uStack_3f8 = uStack_444;
          uStack_3b0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar44,&pvStack_454);
          uVar10 = uStack_450;
          pvVar39 = pvStack_454;
          uStack_3b0 = 0x15;
          pvVar23 = pvStack_44c;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x16;
            func_0x00e899f0();
            pUVar12 = extraout_r1_01;
          }
          uStack_3b0 = 0x17;
          UVar44 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_46c + 0xc),pUVar12);
          uStack_3b0 = 0x18;
          __this_04.m_Direction.z = (float)uVar10;
          __this_04.m_Direction.y = (float)pvVar39;
          __this_04.m_Origin.y = (float)auStack_46c._12_4_;
          __this_04.m_Origin.x = (float)&uStack_3f0;
          __this_04.m_Origin.z = (float)(undefined4)uStack_45c;
          __this_04.m_Direction.x = (float)uStack_45c._4_4_;
          direction_01.y = (float)extraout_s4_15;
          direction_01.x = (float)extraout_s3_13;
          direction_01.z = extraout_s5_15;
          UnityEngine.Ray::_ctor(__this_04,UVar44,direction_01,pvVar23);
          uStack_3b0 = 0x19;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1a;
            func_0x00e899f0();
            pUVar12 = extraout_r1_02;
          }
          uStack_3b0 = 0x1b;
          UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_46c,pUVar12)
          ;
          uStack_3b0 = 0x1c;
          b_11.y = (float)extraout_s4_16;
          b_11.x = (float)extraout_s3_14;
          b_11.z = extraout_s5_16;
          fVar43 = UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_11,(void *)auStack_46c._0_4_);
          uVar36 = uStack_3e4;
          fVar52 = fStack_3e8;
          uVar37 = uStack_3ec;
          uVar10 = uStack_3f0;
          iVar16 = *(int *)puVar4;
          fVar42 = fStack_3dc;
          pvVar39 = pvStack_3e0;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_3b0 = 0x1d;
              fVar43 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffffb48 = fVar42;
              pvVar23 = pvVar39;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_3b0 = 0x1e;
          uVar53 = 0;
          pPVar41 = (Player *)0x1;
          pvVar40 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar39;
          ray_00.m_Direction.x = (float)uVar36;
          ray_00.m_Direction.z = fVar42;
          ray_00.m_Origin.y = (float)uVar37;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar52;
          fVar52 = layerMask;
          pvVar26 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar43,(int)layerMask,pvVar40);
          if (pvVar26 == (void *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1f;
            func_0x00e899f0();
            pvVar26 = extraout_r3_06;
          }
          uVar32 = *(uint *)((int)pvVar26 + 0xc);
        } while ((int)uVar32 < 1);
        uStack_4a4 = (int)pvVar26 + 0x10;
        pPStack_3c0 = pPStack_3bc;
        for (uVar33 = 0; pPVar30 = pPStack_3c0, (int)uVar33 < (int)uVar32; uVar33 = uVar33 + 1) {
          uVar34 = uVar33;
          if (uVar32 <= uVar33) {
            uStack_3b0 = 0x20;
            func_0x00e89b48();
            uStack_3b0 = 0x21;
            func_0x00e89944();
            uVar34 = extraout_r2_07;
          }
          uStack_3b0 = 0x22;
          __this_05.m_Normal.z = (float)pvVar39;
          __this_05.m_Normal.y = (float)uVar36;
          __this_05.m_FaceID = (int)fVar42;
          __this_05.m_Distance = fVar52;
          __this_05.m_UV.x = (float)pvVar40;
          __this_05.m_UV.y = (float)uVar53;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_4a4;
          __this_05.m_Normal.x = (float)pvVar26;
          __this_05.m_Point.z = (float)uVar34;
          pUVar31 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar23)
          ;
          if (pUVar31 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x23;
            pUVar31 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x24;
          pUVar22 = UnityEngine.Component::get_gameObject(pUVar31,(void *)0x0);
          if (pUVar22 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x25;
            pUVar22 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_3b0 = 0x27;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar30 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) break;
          pvVar35 = pvVar26;
          if (*(uint *)((int)pvVar26 + 0xc) <= uVar33) {
            uStack_3b0 = 0x28;
            func_0x00e89b48();
            uStack_3b0 = 0x29;
            func_0x00e89944();
            pvVar35 = extraout_r2_08;
            iVar16 = extraout_r3_07;
          }
          uStack_3b0 = 0x2a;
          __this_06.m_Normal.z = (float)pvVar39;
          __this_06.m_Normal.y = (float)uVar36;
          __this_06.m_FaceID = (int)fVar42;
          __this_06.m_Distance = fVar52;
          __this_06.m_UV.x = (float)pvVar40;
          __this_06.m_UV.y = (float)uVar53;
          __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_06.m_Point.y = 0.0;
          __this_06.m_Point.x = (float)uStack_4a4;
          __this_06.m_Normal.x = (float)iVar16;
          __this_06.m_Point.z = (float)pvVar35;
          pUVar31 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_06,pvVar23)
          ;
          if (pUVar31 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2b;
            pUVar31 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2c;
          pUVar22 = UnityEngine.Component::get_gameObject(pUVar31,(void *)0x0);
          if (pUVar22 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2d;
            pUVar22 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_3b0 = 0x2f;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar30 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10)) break;
          fVar43 = fVar50;
          if (layerMask < fVar50) {
            fVar43 = layerMask;
          }
          uVar32 = *(uint *)((int)pvVar26 + 0xc);
          if (layerMask < fVar50) {
            pPStack_3c0 = __this_10;
          }
          uStack_4a4 = uStack_4a4 + 0x2c;
          fVar50 = fVar43;
        }
      } while( true );
    }
  }
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_3b0 = uVar32;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_3b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_09;
  extraout_r1_03[1] = pPVar11;
  extraout_r1_03[2] = &ppuStack_328;
  iVar16 = extraout_r3_08 * 0x10;
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda,0,uVar32 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar16 + 0x50) = 1;
  *(undefined4 *)(iVar16 + 0xa4) = 5;
  __this_11 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_11,(void *)0x0);
  *(Timer **)(iVar16 + 0xd0) = __this_11;
  *(undefined1 *)(iVar16 + 0xd4) = 1;
  return;
}



// Enemy_o* ReflectionFirelineScript__GetNearestAimEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc84a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * ReflectionFirelineScript::GetNearestAimEnemy
                  (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  int iVar13;
  GameWorld *pGVar14;
  System_Collections_Hashtable *pSVar15;
  void *pvVar16;
  Enemy *pEVar17;
  EnemyState *pEVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0;
  int iVar20;
  void *pvVar21;
  UnityEngine_Collider *pUVar22;
  UnityEngine_GameObject *pUVar23;
  int iVar24;
  Enemy *__this_06;
  float layerMask;
  Player *__this_07;
  void *method_01;
  void *pvVar25;
  UnityEngine_Component *pUVar26;
  Timer *__this_08;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  uint uVar27;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar28;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar29;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  Player *pPVar34;
  Player *__this_09;
  void *unaff_r8;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 UVar38;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float fVar39;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  undefined1 auStackY_380 [128];
  float fVar40;
  undefined4 uVar41;
  float in_stack_fffffd18;
  uint uStack_2d4;
  undefined1 auStack_29c [16];
  undefined8 uStack_28c;
  void *pvStack_284;
  undefined4 uStack_280;
  void *pvStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UnityEngine_Transform UStack_26c;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  void *pvStack_210;
  float fStack_20c;
  void *pvStack_208;
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  Enemy *pEStack_1f0;
  Enemy *pEStack_1ec;
  Enemy *pEStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  undefined1 **ppuStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 in_stack_fffffec8;
  void *in_stack_fffffecc;
  Enemy *pEStack_10c;
  void *apvStack_108 [3];
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Animation *pUStack_f8;
  UnityEngine_Rigidbody *pUStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [24];
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  float fStack_64;
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  Player *pPStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  GameWorld *pGStack_44;
  
  if (cRam0141caf0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_5c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_58 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_60 = (AStarPathFinding *)0x0;
  fStack_4c = 0.0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  fStack_50 = 0.0;
  fStack_64 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar7) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_000cca82;
      bVar7 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (!bVar7) {
        return (Enemy *)0x0;
      }
    }
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar11 != (GameApp *)0x0) &&
        (pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar14 != (GameWorld *)0x0)) &&
       (pSVar15 = GameWorld::GetEnemies(pGVar14,(void *)0x0),
       pSVar15 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_48,0x17,pSVar15);
      uVar10 = (*pGStack_44->klass)(fStack_48);
      uVar30 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar30);
      pvVar16 = (void *)func_0x00e860a0(uVar30,uVar10);
      func_0x00e97d5c(&fStack_48,0x1c,pSVar15);
      iVar13 = (*pGStack_44->klass)(fStack_48);
      if (iVar13 != 0) {
        func_0x00e97d9c(&fStack_48,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_44->klass)(fStack_48,pvVar16,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pvVar16;
        if (pvVar16 != (void *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
          uVar32 = 0;
          pEStack_10c = (Enemy *)0x0;
          do {
            if ((int)*(uint *)((int)pvVar16 + 0xc) <= (int)uVar32) {
              return pEStack_10c;
            }
            if (*(uint *)((int)pvVar16 + 0xc) <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar10 = *(undefined4 *)((int)pvVar16 + uVar32 * 4 + 0x10);
            func_0x00e97d5c(&fStack_48,0x1e,pSVar15);
            pEVar17 = (Enemy *)(*pGStack_44->klass)(fStack_48,uVar10);
            unaff_r8 = pvVar16;
            if (pEVar17 == (Enemy *)0x0) break;
            uVar27 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar17->klass + 0xa8) < uVar27) ||
                (*(int *)(*(int *)((int)pEVar17->klass + 0x58) + uVar27 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar17 == (Enemy *)0x0)) break;
            pEVar18 = Enemy::GetState(pEVar17,(void *)0x0);
            iVar13 = *(int *)puVar1;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            if (pEVar18 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
              if (fromEnemy == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar17,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar19 = Enemy::GetTransform(fromEnemy,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar19);
                pUVar19 = Enemy::GetTransform(pEVar17,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UVar38 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_84,pUVar19);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar38,b,(void *)auStack_84._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_60 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_60,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_90,pEVar17);
                UVar38 = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
                UVar38 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar38,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(auStack_b4,UVar38,b_00,(void *)0x0);
                UVar38 = Enemy::GetPosition((Enemy *)auStack_c0,fromEnemy);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UnityEngine.Vector3::op_Subtraction(auStack_cc,UVar38,b_01,(void *)0x0);
                UVar38 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
                UVar38 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar38,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_02;
                b_02.z = extraout_s5_02;
                UVar38 = UnityEngine.Vector3::op_Addition(&pUStack_f0,UVar38,b_02,(void *)0x0);
                fStack_64 = fStack_e8;
                pUStack_6c = pUStack_f0;
                pUStack_68 = pUStack_ec;
                UnityEngine.Vector3::get_normalized(UVar38,&pUStack_fc);
                method_00 = pUStack_f4;
                pUVar6 = pUStack_f8;
                pUVar19 = pUStack_fc;
                UVar38 = Enemy::GetPosition((Enemy *)apvStack_108,fromEnemy);
                __this_00.m_Direction.z = (float)pUVar6;
                __this_00.m_Direction.y = (float)pUVar19;
                __this_00.m_Origin.y = (float)apvStack_108[0];
                __this_00.m_Origin.x = (float)&pAStack_60;
                __this_00.m_Origin.z = (float)apvStack_108[1];
                __this_00.m_Direction.x = (float)apvStack_108[2];
                direction.y = (float)extraout_s4_03;
                direction.x = (float)extraout_s3_03;
                direction.z = extraout_s5_03;
                UnityEngine.Ray::_ctor(__this_00,UVar38,direction,method_00);
                fVar40 = fStack_4c;
                fVar39 = fStack_50;
                iVar13 = iStack_54;
                iVar20 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_5c;
                ray.m_Origin.x = (float)pAStack_60;
                ray.m_Origin.z = (float)pPStack_58;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar2;
                }
                iVar20 = *(int *)(iVar20 + 0x50);
                uVar37 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar35 = (float)uVar37;
                pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 4) & 0x1f));
                ray.m_Direction.y = fVar39;
                ray.m_Direction.x = (float)iVar13;
                ray.m_Direction.z = fVar40;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar35,(int)fVar35,pvVar21);
                if (unaff_r8 == (void *)0x0) break;
                uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                if (0 < (int)uVar27) {
                  uVar31 = (int)unaff_r8 + 0x10;
                  uVar33 = 0;
                  uVar30 = extraout_r2;
                  uVar29 = extraout_r3;
                  while ((int)uVar33 < (int)uVar27) {
                    if (uVar27 <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_00;
                      uVar29 = extraout_r3_00;
                    }
                    __this_01.m_Normal.z = fVar39;
                    __this_01.m_Normal.y = (float)iVar13;
                    __this_01.m_FaceID = (int)fVar40;
                    __this_01.m_Distance = fVar35;
                    __this_01.m_UV.x = (float)pvVar21;
                    __this_01.m_UV.y = (float)uVar10;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)uVar31;
                    __this_01.m_Normal.x = (float)uVar29;
                    __this_01.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_01;
                    uVar29 = extraout_r3_01;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_02;
                      uVar29 = extraout_r3_02;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 4)) break;
                    if (*(uint *)((int)unaff_r8 + 0xc) <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_03;
                      uVar29 = extraout_r3_03;
                    }
                    __this_02.m_Normal.z = fVar39;
                    __this_02.m_Normal.y = (float)iVar13;
                    __this_02.m_FaceID = (int)fVar40;
                    __this_02.m_Distance = fVar35;
                    __this_02.m_UV.x = (float)pvVar21;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)uVar31;
                    __this_02.m_Normal.x = (float)uVar29;
                    __this_02.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_04;
                    uVar29 = extraout_r3_04;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_05;
                      uVar29 = extraout_r3_05;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 0x10)) break;
                    uVar31 = uVar31 + 0x2c;
                    uVar33 = uVar33 + 1;
                    if (extraout_r0 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),extraout_r0);
                      pEStack_10c = pEVar17;
                    }
                    uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                  }
                }
              }
            }
            uVar32 = uVar32 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar37 = func_0x00e899f0();
  __this_09 = (Player *)((ulonglong)uVar37 >> 0x20);
  uStack_154 = 0xcca87;
  puStack_1bc = auStackY_380 + 0x80;
  uVar32 = (uint)bRam0141caf4;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_01258c88;
  puStack_1c0 = &UNK_000cd149;
  ppuStack_1c4 = &puStack_158;
  uStack_1b0 = unaff_d8;
  uStack_1a0 = unaff_d10;
  puStack_158 = auStack_84 + 0x7c;
  __Unwind_SjLj_Register(auStack_1e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141caf4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_208 = (void *)0x0;
  uStack_220 = 0;
  fStack_20c = 0.0;
  uStack_228 = 0;
  uStack_22c = 0;
  pvStack_210 = (void *)0x0;
  uStack_224 = 0;
  uStack_204 = uStack_21c;
  fStack_200 = fStack_218;
  uStack_1fc = uStack_214;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_1e0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_1e0 = 0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    uStack_1e0 = 0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar14 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_1e0 = 0xffffffff;
    pvVar16 = GameWorld::GetRemotePlayers(pGVar14,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,pvVar16);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_208 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_204 = uStack_238;
      fStack_200 = fStack_234;
      uStack_1fc = uStack_230;
      fVar39 = 99999.0;
      pEVar17 = (Enemy *)0x0;
      pPVar34 = __this_09;
      do {
        pEStack_1ec = pEVar17;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_1e0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_208,*(void **)puVar2);
              pEVar17 = pEStack_1ec;
              if (!bVar7) {
                unaff_r8 = (void *)0x0;
                uVar32 = 0xffffffff;
                uStack_1e0 = 0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                __this_09 = pPVar34;
                if (iVar13 != 0) {
                  uStack_1e0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1f8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1e0 = 0xffffffff;
                  (*(code *)*puStack_1f4)(uStack_1f8);
                  __Unwind_SjLj_Unregister(auStack_1e4);
                  return pEVar17;
                }
                goto LAB_000cd248;
              }
              uStack_1e0 = 0x31;
              __this_06 = (Enemy *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current(&pvStack_208,*(void **)puVar3);
            } while (__this_06 == (Enemy *)0x0);
            uStack_1e0 = 1;
            iVar13 = Player::GetUserID((Player *)__this_06,(void *)0x0);
            __this_07 = __this_09;
            if (__this_09 == (Player *)0x0) {
              pEStack_1e8 = pEStack_1ec;
              uStack_1e0 = 2;
              __this_07 = (Player *)func_0x00e899f0();
            }
            uStack_1e0 = 3;
            iVar20 = Player::GetUserID(__this_07,(void *)0x0);
          } while (iVar13 == iVar20);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_1e0 = 4;
            func_0x00e97f1c();
          }
          uStack_1e0 = 5;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 6;
            pGVar11 = (GameApp *)func_0x00e899f0();
          }
          uStack_1e0 = 7;
          pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
          if (pGVar12 == (GameMode *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 8;
            pGVar12 = (GameMode *)func_0x00e899f0();
          }
          uStack_1e0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
          if (bVar7) {
            uStack_1e0 = 10;
            bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uVar37 + 0x6c),
                                       (void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_1e0 = 0xb;
          pUVar19 = Player::GetTransform((Player *)__this_06,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0xc;
            func_0x00e899f0();
            pUVar19 = extraout_r1;
          }
          uStack_1e0 = 0xd;
          UVar38 = UnityEngine.Transform::get_position(&UStack_248,pUVar19);
          uStack_250 = 0;
          uStack_254 = 0;
          uStack_24c = 0;
          uStack_1e0 = 0xe;
          UnityEngine.Vector3::_ctor(UVar38,x,y,z,&uStack_254);
          uStack_1e0 = 0xf;
          b_03.y = (float)extraout_s4_04;
          b_03.x = (float)extraout_s3_04;
          b_03.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition
                    (&UStack_26c.m_UnityRuntimeReferenceData.cachedPtr,UVar38,b_03,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_220 = 0;
          }
          else {
            _memset(&uStack_220,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_1e0 = 0x10;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x11;
            func_0x00e899f0();
            pUVar19 = extraout_r1_00;
          }
          uStack_1e0 = 0x12;
          UVar38 = UnityEngine.Transform::get_position(&UStack_26c,pUVar19);
          uStack_1e0 = 0x13;
          b_04.y = (float)extraout_s4_05;
          b_04.x = (float)extraout_s3_05;
          b_04.z = extraout_s5_05;
          UVar38 = UnityEngine.Vector3::op_Subtraction(&uStack_278,UVar38,b_04,(void *)0x0);
          uStack_224 = uStack_270;
          uStack_22c = uStack_278;
          uStack_228 = uStack_274;
          uStack_1e0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar38,&pvStack_284);
          uVar10 = uStack_280;
          pvVar16 = pvStack_284;
          uStack_1e0 = 0x15;
          pvVar21 = pvStack_27c;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x16;
            func_0x00e899f0();
            pUVar19 = extraout_r1_01;
          }
          uStack_1e0 = 0x17;
          UVar38 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_29c + 0xc),pUVar19);
          uStack_1e0 = 0x18;
          __this_03.m_Direction.z = (float)uVar10;
          __this_03.m_Direction.y = (float)pvVar16;
          __this_03.m_Origin.y = (float)auStack_29c._12_4_;
          __this_03.m_Origin.x = (float)&uStack_220;
          __this_03.m_Origin.z = (float)(undefined4)uStack_28c;
          __this_03.m_Direction.x = (float)uStack_28c._4_4_;
          direction_00.y = (float)extraout_s4_06;
          direction_00.x = (float)extraout_s3_06;
          direction_00.z = extraout_s5_06;
          UnityEngine.Ray::_ctor(__this_03,UVar38,direction_00,pvVar21);
          uStack_1e0 = 0x19;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1a;
            func_0x00e899f0();
            pUVar19 = extraout_r1_02;
          }
          uStack_1e0 = 0x1b;
          UVar38 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_29c,pUVar19)
          ;
          uStack_1e0 = 0x1c;
          b_05.y = (float)extraout_s4_07;
          b_05.x = (float)extraout_s3_07;
          b_05.z = extraout_s5_07;
          fVar36 = UnityEngine.Vector3::Distance((void *)0x0,UVar38,b_05,(void *)auStack_29c._0_4_);
          uVar29 = uStack_214;
          fVar40 = fStack_218;
          uVar30 = uStack_21c;
          uVar10 = uStack_220;
          iVar13 = *(int *)puVar4;
          fVar35 = fStack_20c;
          pvVar16 = pvStack_210;
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
            if (*(int *)(iVar13 + 0x60) == 0) {
              uStack_1e0 = 0x1d;
              fVar36 = (float)func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
              in_stack_fffffd18 = fVar35;
              pvVar21 = pvVar16;
            }
            else {
            }
          }
          iVar13 = *(int *)(iVar13 + 0x50);
          uStack_1e0 = 0x1e;
          uVar41 = 0;
          pPVar34 = (Player *)0x1;
          method_01 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar16;
          ray_00.m_Direction.x = (float)uVar29;
          ray_00.m_Direction.z = fVar35;
          ray_00.m_Origin.y = (float)uVar30;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar40;
          fVar40 = layerMask;
          pvVar25 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar36,(int)layerMask,method_01);
          if (pvVar25 == (void *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1f;
            func_0x00e899f0();
            pvVar25 = extraout_r3_06;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
        } while ((int)uVar32 < 1);
        uStack_2d4 = (int)pvVar25 + 0x10;
        pEStack_1f0 = pEStack_1ec;
        for (uVar27 = 0; pEVar17 = pEStack_1f0, (int)uVar27 < (int)uVar32; uVar27 = uVar27 + 1) {
          uVar31 = uVar27;
          if (uVar32 <= uVar27) {
            uStack_1e0 = 0x20;
            func_0x00e89b48();
            uStack_1e0 = 0x21;
            func_0x00e89944();
            uVar31 = extraout_r2_06;
          }
          uStack_1e0 = 0x22;
          __this_04.m_Normal.z = (float)pvVar16;
          __this_04.m_Normal.y = (float)uVar29;
          __this_04.m_FaceID = (int)fVar35;
          __this_04.m_Distance = fVar40;
          __this_04.m_UV.x = (float)method_01;
          __this_04.m_UV.y = (float)uVar41;
          __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_04.m_Point.y = 0.0;
          __this_04.m_Point.x = (float)uStack_2d4;
          __this_04.m_Normal.x = (float)pvVar25;
          __this_04.m_Point.z = (float)uVar31;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_04,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x23;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x24;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x25;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x26;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x27;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 4)) break;
          pvVar28 = pvVar25;
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar27) {
            uStack_1e0 = 0x28;
            func_0x00e89b48();
            uStack_1e0 = 0x29;
            func_0x00e89944();
            pvVar28 = extraout_r2_07;
            iVar13 = extraout_r3_07;
          }
          uStack_1e0 = 0x2a;
          __this_05.m_Normal.z = (float)pvVar16;
          __this_05.m_Normal.y = (float)uVar29;
          __this_05.m_FaceID = (int)fVar35;
          __this_05.m_Distance = fVar40;
          __this_05.m_UV.x = (float)method_01;
          __this_05.m_UV.y = (float)uVar41;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_2d4;
          __this_05.m_Normal.x = (float)iVar13;
          __this_05.m_Point.z = (float)pvVar28;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2b;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2c;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2d;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2e;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x2f;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 0x10)) break;
          fVar36 = fVar39;
          if (layerMask < fVar39) {
            fVar36 = layerMask;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
          if (layerMask < fVar39) {
            pEStack_1f0 = __this_06;
          }
          uStack_2d4 = uStack_2d4 + 0x2c;
          fVar39 = fVar36;
        }
      } while( true );
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_1e0 = uVar32;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_1e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_08;
  extraout_r1_03[1] = __this_09;
  extraout_r1_03[2] = &puStack_158;
  pEVar17 = (Enemy *)(extraout_r3_08 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda,0,uVar32 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  pEVar17->player = (Player *)0x1;
  pEVar17->attackFrequency = 7.00649e-45;
  __this_08 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_08,(void *)0x0);
  pEVar17->lastAttackTime = (float)__this_08;
  *(undefined1 *)&pEVar17->runAnimationName = 1;
  return pEVar17;
}



// Player_o* ReflectionFirelineScript__GetNearestAimPlayer (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xc8a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * ReflectionFirelineScript::GetNearestAimPlayer
                   (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameWorld *__this_03;
  void *pvVar10;
  Player *__this_04;
  int iVar11;
  int iVar12;
  GameMode *__this_05;
  UnityEngine_Transform *pUVar13;
  float layerMask;
  Player *pPVar14;
  void *method_00;
  void *pvVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_GameObject *pUVar17;
  Timer *__this_06;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  uint uVar18;
  uint extraout_r2;
  uint uVar19;
  void *extraout_r2_00;
  void *pvVar20;
  undefined4 extraout_r2_01;
  void *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint uVar21;
  Player *pPVar22;
  undefined4 unaff_r8;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  undefined1 auStackY_230 [128];
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  float in_stack_fffffe68;
  void *method_01;
  uint uStack_184;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  void *pvStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Player *pPStack_a0;
  Player *pPStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStackY_230 + 0x80;
  uVar21 = (uint)bRam0141caf4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258c88;
  puStack_70 = &UNK_000cd149;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    bRam0141caf4 = 1;
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b8 = (void *)0x0;
  uStack_d0 = 0;
  fStack_bc = 0.0;
  uStack_d8 = 0;
  uStack_dc = 0;
  pvStack_c0 = (void *)0x0;
  uStack_d4 = 0;
  uStack_b4 = uStack_cc;
  fStack_b0 = fStack_c8;
  uStack_ac = uStack_c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    __this_03 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_90 = 0xffffffff;
    pvVar10 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (pvVar10 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,pvVar10);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127cae0;
      puVar1 = PTR_DAT_0127cacc;
      pvStack_b8 = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_b4 = uStack_e8;
      fStack_b0 = fStack_e4;
      uStack_ac = uStack_e0;
      fVar26 = 99999.0;
      pPVar14 = (Player *)0x0;
      pPVar22 = fromPlayer;
      do {
        pPStack_9c = pPVar14;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_90 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_b8,*(void **)puVar1);
              pPVar14 = pPStack_9c;
              if (!bVar7) {
                unaff_r8 = 0;
                uVar21 = 0xffffffff;
                uStack_90 = 0xffffffff;
                iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                fromPlayer = pPVar22;
                if (iVar11 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a4)(uStack_a8);
                  __Unwind_SjLj_Unregister(auStack_94);
                  return pPVar14;
                }
                goto LAB_000cd248;
              }
              uStack_90 = 0x31;
              __this_04 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b8,*(void **)puVar2);
            } while (__this_04 == (Player *)0x0);
            uStack_90 = 1;
            iVar11 = Player::GetUserID(__this_04,(void *)0x0);
            pPVar14 = fromPlayer;
            if (fromPlayer == (Player *)0x0) {
              pPStack_98 = pPStack_9c;
              uStack_90 = 2;
              pPVar14 = (Player *)func_0x00e899f0();
            }
            uStack_90 = 3;
            iVar12 = Player::GetUserID(pPVar14,(void *)0x0);
          } while (iVar11 == iVar12);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            uStack_90 = 4;
            func_0x00e97f1c();
          }
          uStack_90 = 5;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 6;
            pGVar9 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 7;
          __this_05 = GameApp::GetGameMode(pGVar9,(void *)0x0);
          if (__this_05 == (GameMode *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 8;
            __this_05 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 9;
          bVar7 = GameMode::IsTeamMode(__this_05,(void *)0x0);
          if (bVar7) {
            uStack_90 = 10;
            bVar7 = Player::IsSameTeam(__this_04,__this->localPlayer,(void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_90 = 0xb;
          pUVar13 = Player::GetTransform(__this_04,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0xc;
            func_0x00e899f0();
            pUVar13 = extraout_r1;
          }
          uStack_90 = 0xd;
          UVar25 = UnityEngine.Transform::get_position(&UStack_f8,pUVar13);
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_fc = 0;
          uStack_90 = 0xe;
          UnityEngine.Vector3::_ctor(UVar25,x,y,z,&uStack_104);
          uStack_90 = 0xf;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition
                    (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar25,b,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_d0 = 0;
          }
          else {
            _memset(&uStack_d0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_90 = 0x10;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x11;
            func_0x00e899f0();
            pUVar13 = extraout_r1_00;
          }
          uStack_90 = 0x12;
          UVar25 = UnityEngine.Transform::get_position(&UStack_11c,pUVar13);
          uStack_90 = 0x13;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar25 = UnityEngine.Vector3::op_Subtraction(&uStack_128,UVar25,b_00,(void *)0x0);
          uStack_d4 = uStack_120;
          uStack_dc = uStack_128;
          uStack_d8 = uStack_124;
          uStack_90 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar25,&pvStack_134);
          uVar8 = uStack_130;
          pvVar10 = pvStack_134;
          uStack_90 = 0x15;
          method_01 = pvStack_12c;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x16;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uStack_90 = 0x17;
          UVar25 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_14c + 0xc),pUVar13);
          uStack_90 = 0x18;
          __this_00.m_Direction.z = (float)uVar8;
          __this_00.m_Direction.y = (float)pvVar10;
          __this_00.m_Origin.y = (float)auStack_14c._12_4_;
          __this_00.m_Origin.x = (float)&uStack_d0;
          __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
          __this_00.m_Direction.x = (float)uStack_13c._4_4_;
          direction.y = (float)extraout_s4_01;
          direction.x = (float)extraout_s3_01;
          direction.z = extraout_s5_01;
          UnityEngine.Ray::_ctor(__this_00,UVar25,direction,method_01);
          uStack_90 = 0x19;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1a;
            func_0x00e899f0();
            pUVar13 = extraout_r1_02;
          }
          uStack_90 = 0x1b;
          UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_14c,pUVar13)
          ;
          uStack_90 = 0x1c;
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          fVar24 = UnityEngine.Vector3::Distance((void *)0x0,UVar25,b_01,(void *)auStack_14c._0_4_);
          uVar27 = uStack_c4;
          fVar28 = fStack_c8;
          uVar6 = uStack_cc;
          uVar8 = uStack_d0;
          iVar11 = *(int *)puVar4;
          fVar23 = fStack_bc;
          pvVar10 = pvStack_c0;
          if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
            if (*(int *)(iVar11 + 0x60) == 0) {
              uStack_90 = 0x1d;
              fVar24 = (float)func_0x00e97f1c();
              iVar11 = *(int *)puVar4;
              in_stack_fffffe68 = fVar23;
              method_01 = pvVar10;
            }
            else {
            }
          }
          iVar11 = *(int *)(iVar11 + 0x50);
          uStack_90 = 0x1e;
          uVar29 = 0;
          pPVar22 = (Player *)0x1;
          method_00 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 8) & 0x1f));
          ray.m_Direction.y = (float)pvVar10;
          ray.m_Direction.x = (float)uVar27;
          ray.m_Direction.z = fVar23;
          ray.m_Origin.y = (float)uVar6;
          ray.m_Origin.x = (float)uVar8;
          ray.m_Origin.z = fVar28;
          fVar28 = layerMask;
          pvVar15 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,fVar24,(int)layerMask,method_00)
          ;
          if (pvVar15 == (void *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1f;
            func_0x00e899f0();
            pvVar15 = extraout_r3;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
        } while ((int)uVar21 < 1);
        uStack_184 = (int)pvVar15 + 0x10;
        pPStack_a0 = pPStack_9c;
        for (uVar18 = 0; pPVar14 = pPStack_a0, (int)uVar18 < (int)uVar21; uVar18 = uVar18 + 1) {
          uVar19 = uVar18;
          if (uVar21 <= uVar18) {
            uStack_90 = 0x20;
            func_0x00e89b48();
            uStack_90 = 0x21;
            func_0x00e89944();
            uVar19 = extraout_r2;
          }
          uStack_90 = 0x22;
          __this_01.m_Normal.z = (float)pvVar10;
          __this_01.m_Normal.y = (float)uVar27;
          __this_01.m_FaceID = (int)fVar23;
          __this_01.m_Distance = fVar28;
          __this_01.m_UV.x = (float)method_00;
          __this_01.m_UV.y = (float)uVar29;
          __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)uStack_184;
          __this_01.m_Normal.x = (float)pvVar15;
          __this_01.m_Point.z = (float)uVar19;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x23;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x24;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x25;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x26;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x27;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 4)) break;
          pvVar20 = pvVar15;
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar18) {
            uStack_90 = 0x28;
            func_0x00e89b48();
            uStack_90 = 0x29;
            func_0x00e89944();
            pvVar20 = extraout_r2_00;
            iVar11 = extraout_r3_00;
          }
          uStack_90 = 0x2a;
          __this_02.m_Normal.z = (float)pvVar10;
          __this_02.m_Normal.y = (float)uVar27;
          __this_02.m_FaceID = (int)fVar23;
          __this_02.m_Distance = fVar28;
          __this_02.m_UV.x = (float)method_00;
          __this_02.m_UV.y = (float)uVar29;
          __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)uStack_184;
          __this_02.m_Normal.x = (float)iVar11;
          __this_02.m_Point.z = (float)pvVar20;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_02,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2b;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x2c;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2d;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x2e;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x2f;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 0x10)) break;
          fVar24 = fVar26;
          if (layerMask < fVar26) {
            fVar24 = layerMask;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
          if (layerMask < fVar26) {
            pPStack_a0 = __this_04;
          }
          uStack_184 = uStack_184 + 0x2c;
          fVar26 = fVar24;
        }
      } while( true );
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_90 = uVar21;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_01;
  extraout_r1_03[1] = fromPlayer;
  extraout_r1_03[2] = auStack_68 + 0x60;
  pPVar14 = (Player *)(extraout_r3_01 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda,0,uVar21 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141cc3c = '\x01';
  }
  pPVar14->mSpine = (UnityEngine_Transform *)0x1;
  pPVar14->maxCombo = 5;
  __this_06 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_06,(void *)0x0);
  pPVar14->rebirthTimer = __this_06;
  *(undefined1 *)&pPVar14->deadAnimationTimer = 1;
  return pPVar14;
}



