// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SnowGun___ctor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::_ctor(SnowGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->chargeEnegy = 100.0;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// bool SnowGun__get_IsOverHeat (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::get_IsOverHeat(SnowGun *__this,void *method)

{
  return __this->overHeat;
}



// float SnowGun__GetChargeEnegy (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd22f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetChargeEnegy(SnowGun *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void SnowGun__Init (SnowGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd2300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Init(SnowGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *original;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *__this_00;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r2;
  void *method_00;
  UnityEngine_Quaternion UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_60 [16];
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cb88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x61a);
    *(undefined4 *)PTR_DAT_0127d4bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x61b);
    *(undefined4 *)PTR_DAT_0127d4c0 = uVar2;
    cRam0141cb88 = '\x01';
    method = extraout_r2;
  }
  Weapon::Init((Weapon *)__this,player,method);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4bc,(void *)0x0);
  original = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4c0,(void *)0x0);
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
    UVar7 = UnityEngine.Quaternion::get_identity
                      (&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation.x = UVar7.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar3 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar3,UVar7._0_12_,rotation,UStack_34.klass);
    puVar1 = PTR_DAT_0127c750;
    pUVar4 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar3,*(undefined4 *)PTR_DAT_0127c750);
    __this->gunfireObj = pUVar4;
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(pUVar5,__this->gunfire,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_50,__this->gunfire);
        UVar7 = UnityEngine.Quaternion::get_identity(auStack_60,(void *)0x0);
        rotation_00.x = UVar7.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        pUVar3 = UnityEngine.Object::Instantiate
                           ((void *)0x0,original,UVar7._0_12_,rotation_00,UStack_50.klass);
        pUVar4 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar3,*(undefined4 *)puVar1);
        __this->chargeObj = pUVar4;
        if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar5,__this->gunfire,(void *)0x0);
          __this->waitForAttackAnimationStop = false;
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
          return;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar9;
  Weapon::DamageBoothByArmor(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00->player != (Player *)0x0) {
    fVar8 = __this_00->damage;
    pPVar6 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x12,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8),uVar9,2,0x20);
      __this_00->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar6,method_00);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x12,(void *)0x0);
    uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
    return;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141cb8c = 1;
  return;
}



// void SnowGun__DamageBoothByArmor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd247c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::DamageBoothByArmor(SnowGun *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    fVar3 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x12,(void *)0x0);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),uVar4,2,0x20);
      __this->damage = (float)uVar4;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar4 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar4,pPVar1,method_00);
  if (pPVar1 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar1,0x12,(void *)0x0);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar4,2,0x20);
    return;
  }
  func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141cb8c = 1;
  return;
}



// float SnowGun__GetDamageAfterBoothByArmor (SnowGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd24c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetDamageAfterBoothByArmor(SnowGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar1;
  float fVar2;
  float extraout_s0;
  undefined8 uVar3;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x12,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar3,2,0x20);
    return (float)uVar3;
  }
  fVar2 = (float)func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return fVar2;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141cb8c = 1;
  return extraout_s0;
}



// System_String_o* SnowGun__GetAnimationSuffix (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffix(SnowGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb8c == '\x01') {
    return *(System_String **)PTR_DAT_0127d064;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x169);
  *(System_String **)PTR_DAT_0127d064 = pSVar1;
  cRam0141cb8c = 1;
  return pSVar1;
}



// System_String_o* SnowGun__GetAnimationSuffixAlter (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffixAlter(SnowGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cb90 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141cb90 = 1;
  return pSVar1;
}



// void SnowGun__SetShootTimeNow (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd2580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::SetShootTimeNow(SnowGun *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Player *pPVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0_00;
  pPVar1 = __this->player;
  if (pPVar1 == (Player *)0x0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pPVar1-><LastAttackTimeShared>k__BackingField = extraout_r0;
  return;
}



// bool SnowGun__CoolDown (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd259c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::CoolDown(SnowGun *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  if ((__this->attackFrenquency < (float)uVar2) &&
     (bVar1 = Weapon::CanAttackForAttackTimeShared((Weapon *)__this,method_00), bVar1)) {
    return true;
  }
  return false;
}



// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd262c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Loop(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  AudioManager *__this_05;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  PlayerSkill *__this_06;
  float extraout_r0;
  void *method_00;
  float extraout_r0_00;
  float extraout_r0_01;
  GameApp *__this_07;
  UserState *__this_08;
  void *pvVar6;
  void *method_01;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_02;
  UnityEngine_Collider *pUVar8;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r2;
  undefined8 *extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  UnityEngine_Camera *method_02;
  UnityEngine_Texture *pUVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float angle;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  float extraout_s3_00;
  UnityEngine_Quaternion lhs;
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar19 [16];
  float x;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float angle_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar28 [16];
  float x_00;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float x_01;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_01;
  float y_02;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float z_00;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_01;
  float z_02;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined8 extraout_d3;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 axis;
  UnityEngine_Shader *pUVar37;
  UnityEngine_RaycastHit *pUVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  UnityEngine_Texture *in_stack_fffffc4c;
  void *apvStack_3a0 [3];
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [24];
  UnityEngine_Transform UStack_370;
  float fStack_360;
  float fStack_35c;
  undefined1 auStack_358 [12];
  undefined8 uStack_34c;
  float fStack_344;
  undefined1 auStack_340 [12];
  undefined1 auStack_334 [12];
  undefined8 uStack_328;
  float fStack_320;
  UnityEngine_Transform UStack_31c;
  undefined4 uStack_30c;
  void *pvStack_308;
  UnityEngine_Transform UStack_304;
  UnityEngine_Transform UStack_2e8;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [12];
  undefined1 auStack_2bc [28];
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  undefined1 auStack_27c [12];
  UnityEngine_Vector3 UStack_270;
  UnityEngine_Transform UStack_264;
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [24];
  undefined1 auStack_204 [20];
  float fStack_1f0;
  UnityEngine_Transform UStack_1ec;
  undefined8 uStack_1d4;
  float fStack_1cc;
  undefined1 auStack_1c8 [20];
  float fStack_1b4;
  UnityEngine_Transform UStack_1b0;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [12];
  UnityEngine_Transform UStack_18c;
  undefined4 uStack_17c;
  void *pvStack_178;
  undefined8 uStack_174;
  float fStack_16c;
  undefined1 auStack_168 [24];
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [16];
  undefined1 auStack_134 [12];
  undefined8 uStack_128;
  float fStack_120;
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  UnityEngine_Vector3 UStack_104;
  UnityEngine_Vector3 UStack_f8;
  undefined8 uStack_ec;
  float fStack_e4;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_RaycastHit UStack_d0;
  UnityEngine_Texture *pUStack_a4;
  UnityEngine_Transform *pUStack_a0;
  UnityEngine_Texture *pUStack_9c;
  UnityEngine_Collider *pUStack_98;
  UnityEngine_Texture *pUStack_94;
  UnityEngine_Shader *pUStack_90;
  UnityEngine_RaycastHit UStack_8c;
  UnityEngine_AudioSource *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Collider *pUStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cb94 == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x637);
    *(undefined4 *)PTR_DAT_0127d5c0 = uVar3;
    cRam0141cb94 = '\x01';
  }
  pUVar38 = &UStack_8c;
  UStack_d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_8c.m_Normal.y = 0.0;
  pUStack_a4 = (UnityEngine_Texture *)0x0;
  pUStack_60 = (UnityEngine_AudioSource *)0x0;
  fStack_4c = 0.0;
  pUStack_90 = (UnityEngine_Shader *)0x0;
  UStack_d0.m_Normal.y = 0.0;
  UStack_d0.m_Point.x = 0.0;
  uStack_e0._0_4_ = 0.0;
  uStack_e0._4_4_ = 0.0;
  uStack_ec._0_4_ = 0.0;
  uStack_ec._4_4_ = 0.0;
  UStack_f8.x = 0.0;
  UStack_f8.y = 0.0;
  UStack_104.x = 0.0;
  UStack_104.y = 0.0;
  auStack_110._0_4_ = (void *)0x0;
  auStack_110._4_4_ = (void *)0x0;
  auStack_11c._0_4_ = (void *)0x0;
  auStack_11c._4_4_ = (void *)0x0;
  uStack_128._0_4_ = 0.0;
  uStack_128._4_4_ = 0.0;
  uStack_50 = 0;
  UStack_8c.m_Point.x = 0.0;
  pUStack_94 = (UnityEngine_Texture *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  fStack_e4 = 0.0;
  UStack_f8.z = 0.0;
  UStack_104.z = 0.0;
  auStack_110._8_4_ = 0.0;
  auStack_11c._8_4_ = 0.0;
  fStack_120 = 0.0;
  UStack_d0.m_Normal.z = UStack_d0.m_Point.y;
  UStack_d0.m_FaceID = (int)UStack_d0.m_Point.z;
  UStack_d0.m_Distance = UStack_d0.m_Normal.x;
  UStack_d0.m_UV.x = UStack_d0.m_Point.y;
  UStack_d0.m_UV.y = UStack_d0.m_Point.z;
  UStack_d0.m_Collider = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_a0 = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_9c = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_98 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  UStack_8c.m_Point.y = UStack_d0.m_Point.y;
  UStack_8c.m_Point.z = UStack_d0.m_Point.z;
  UStack_8c.m_Normal.x = UStack_d0.m_Normal.x;
  UStack_8c.m_Normal.z = UStack_d0.m_Point.y;
  UStack_8c.m_FaceID = (int)UStack_d0.m_Point.z;
  UStack_8c.m_Distance = UStack_d0.m_Normal.x;
  UStack_8c.m_UV.x = UStack_d0.m_Point.y;
  UStack_8c.m_UV.y = UStack_d0.m_Point.z;
  UStack_8c.m_Collider = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  pUStack_5c = (UnityEngine_Transform *)UStack_d0.m_Point.y;
  pUStack_58 = (UnityEngine_Texture *)UStack_d0.m_Point.z;
  pUStack_54 = (UnityEngine_Collider *)UStack_d0.m_Normal.x;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    auVar12._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_134,pUVar4);
    auVar12._12_4_ = extraout_s3;
    if (__this->player != (Player *)0x0) {
      fStack_d4 = (float)Player::GetUserID(__this->player,(void *)0x0);
      System.Int32::ToString((int)&fStack_d4,(void *)0x0);
      if ((__this_05 != (AudioManager *)0x0) &&
         (AudioManager::PlaySoundSingleAt
                    (__this_05,*(System_String **)PTR_DAT_0127d5c0,auVar12._0_12_,
                     (System_String *)auStack_134._0_4_,(void *)auStack_134._4_4_),
         __this->player != (Player *)0x0)) {
        func_0x00e97d5c(&uStack_48,4);
        iVar5 = (*(code *)*puStack_44)(uStack_48);
        if (iVar5 == 1) {
          if (__this->overHeat != false) {
            func_0x00e97d5c(&uStack_48,5,__this);
            (*(code *)*puStack_44)(uStack_48);
            return;
          }
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastChargeTime = extraout_r0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_07 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_07 != (GameApp *)0x0) &&
             (__this_08 = GameApp::GetUserState(__this_07,(void *)0x0),
             __this_08 != (UserState *)0x0)) {
            iVar5 = __this->enegyConsume * 5;
            auVar13._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            auVar13._0_8_ = FloatVectorMult(auVar13._0_8_,CONCAT44(method,method),2,0x20);
            auVar13._0_8_ = FPToFixed(auVar13._0_8_,0,0,3,0x20);
            UserState::UseEnegy(__this_08,(int)auVar13._0_8_,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              method_02 = __this->cameraComponent;
              ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)(auStack_144 + 8),__this->gameCamera);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                auVar24._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_144,__this->gameCamera);
                auVar24._8_8_ = extraout_d1;
                auVar25._4_12_ = auVar24._4_12_;
                auVar25._0_4_ = auStack_144._4_4_;
                auVar13._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                uStack_14c = 0;
                pvStack_150 = (void *)0x0;
                auVar26._0_8_ = FloatVectorSub(auVar13._0_8_,auVar25._0_8_,2,0x20);
                auVar26._8_8_ = extraout_d1;
                uStack_148 = 0;
                UnityEngine.Vector3::_ctor
                          (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z_00,
                           &pvStack_150);
                if (method_02 != (UnityEngine_Camera *)0x0) {
                  UnityEngine.Camera::ScreenToWorldPoint
                            ((UnityEngine_Camera *)(auStack_168 + 0xc),auVar26._0_12_,method_02);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar11 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_168,__this->cameraTransform
                                       );
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_05;
                    b_01.z = extraout_s5_04;
                    UVar11 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_174,UVar11,b_01,(void *)0x0);
                    fStack_d8 = fStack_16c;
                    uStack_e0._0_4_ = (float)uStack_174;
                    uStack_e0._4_4_ = uStack_174._4_4_;
                    UnityEngine.Vector3::get_normalized
                              (UVar11,&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                      UVar11 = UnityEngine.Transform::get_position
                                         (&UStack_18c,__this->cameraTransform);
                      UVar11 = UnityEngine.Vector3::op_Multiply(auStack_198,UVar11,d_00,(void *)0x0)
                      ;
                      b_02.y = (float)extraout_s4_04;
                      b_02.x = (float)extraout_s3_06;
                      b_02.z = extraout_s5_05;
                      auVar27._0_12_ =
                           UnityEngine.Vector3::op_Addition
                                     (&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b_02,
                                      (void *)0x0);
                      __this_02.m_Direction.z = (float)uStack_17c;
                      __this_02.m_Direction.y =
                           (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_02.m_Origin.y = (float)UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_02.m_Origin.x = (float)&pUStack_60;
                      __this_02.m_Origin.z = (float)(undefined4)uStack_1a0;
                      __this_02.m_Direction.x = (float)uStack_1a0._4_4_;
                      direction.y = (float)b_02.y;
                      direction.x = (float)extraout_s3_07;
                      direction.z = b_02.z;
                      auVar27._12_4_ = extraout_s3_07;
                      UnityEngine.Ray::_ctor(__this_02,auVar27._0_12_,direction,pvStack_178);
                      fVar10 = fStack_4c;
                      uVar3 = uStack_50;
                      pUVar8 = pUStack_54;
                      pUVar9 = pUStack_58;
                      puVar1 = PTR_DAT_0127cc1c;
                      iVar5 = *(int *)PTR_DAT_0127cc1c;
                      ray_00.m_Origin.y = (float)pUStack_5c;
                      ray_00.m_Origin.x = (float)pUStack_60;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        auVar27._0_4_ = func_0x00e97f1c();
                        auVar27._4_12_ = extraout_var_00;
                        iVar5 = *(int *)puVar1;
                      }
                      iVar5 = *(int *)(iVar5 + 0x50);
                      pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                        1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar5 + 8) & 0x1f));
                      uVar39 = 0x41200000;
                      uVar40 = 0;
                      ray_00.m_Direction.y = (float)uVar3;
                      ray_00.m_Direction.x = (float)pUVar8;
                      ray_00.m_Direction.z = fVar10;
                      ray_00.m_Origin.z = (float)pUVar9;
                      bVar2 = UnityEngine.Physics::Raycast
                                        ((void *)0x0,ray_00,pUVar38,auVar27._0_4_,0x41200000,pvVar6)
                      ;
                      if (bVar2) {
                        __this_03.m_Normal.z = (float)uVar3;
                        __this_03.m_Normal.y = (float)pUVar8;
                        __this_03.m_FaceID = (int)fVar10;
                        __this_03.m_Distance = (float)pUVar38;
                        __this_03.m_UV.x = (float)uVar39;
                        __this_03.m_UV.y = (float)pvVar6;
                        __this_03.m_Collider = (UnityEngine_Collider *)uVar40;
                        __this_03.m_Point.y = (float)&UStack_8c;
                        __this_03.m_Point.x = (float)&UStack_1b0;
                        __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                        __this_03.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc4c);
                      }
                      else {
                        if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                        goto LAB_000d72c6;
                        UnityEngine.Transform::TransformPoint
                                  ((UnityEngine_Transform *)(auStack_1c8 + 0xc),auVar27._0_4_,
                                   auVar27._4_4_,auVar27._8_4_,__this->cameraTransform);
                        UStack_1b0.m_UnityRuntimeReferenceData.instanceID = (int)fStack_1b4;
                        UStack_1b0._0_8_ = auStack_1c8._12_8_;
                      }
                      (__this->aimTarget).z =
                           (float)UStack_1b0.m_UnityRuntimeReferenceData.instanceID;
                      (__this->aimTarget).x = (float)UStack_1b0.klass;
                      (__this->aimTarget).y = (float)UStack_1b0.monitor;
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar4 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) {
                        UVar11 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_1c8,pUVar4);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_08;
                        b_03.z = extraout_s5_06;
                        UVar11 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_1d4,UVar11,b_03,(void *)0x0);
                        fStack_e4 = fStack_1cc;
                        uStack_ec._0_4_ = (float)uStack_1d4;
                        uStack_ec._4_4_ = uStack_1d4._4_4_;
                        UnityEngine.Vector3::get_normalized
                                  (UVar11,&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr);
                        if (((UnityEngine_Component *)__this->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar4 = UnityEngine.Component::get_transform
                                               ((UnityEngine_Component *)__this->gunfire,(void *)0x0
                                               ), pUVar4 != (UnityEngine_Transform *)0x0)) {
                          UVar11 = UnityEngine.Transform::get_position(&UStack_1ec,pUVar4);
                          uVar3 = 0;
                          b_04.y = (float)extraout_s4_06;
                          b_04.x = (float)extraout_s3_09;
                          b_04.z = extraout_s5_07;
                          UVar11 = UnityEngine.Vector3::op_Subtraction
                                             (auStack_204 + 0xc,UVar11,b_04,(void *)0x0);
                          UStack_f8.z = fStack_1f0;
                          UStack_f8.x = (float)auStack_204._12_4_;
                          UStack_f8.y = (float)auStack_204._16_4_;
                          UnityEngine.Vector3::get_magnitude(UVar11,&UStack_f8);
                          if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                            pUVar4 = UnityEngine.GameObject::get_transform
                                               (__this->laserObj,(void *)0x0);
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar7 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar7 != (UnityEngine_Transform *)0x0)) {
                              auVar28._0_12_ =
                                   UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_204,pUVar7);
                              auVar28._12_4_ = extraout_s3_10;
                              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_position
                                          (pUVar4,auVar28._0_12_,(void *)auStack_204._0_4_);
                                if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                   (pUVar4 = UnityEngine.GameObject::get_transform
                                                       (__this->laserObj,(void *)0x0),
                                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                                  UnityEngine.Transform::LookAt
                                            (pUVar4,auVar28._0_12_,(void *)(__this->aimTarget).x);
                                  UnityEngine.Mathf::Clamp
                                            ((void *)0x0,auVar28._0_4_,auVar28._4_4_,auVar28._8_4_,
                                             method_01);
                                  if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       (__this->laserObj,(void *)0x0);
                                    if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                       (pUVar7 = UnityEngine.GameObject::get_transform
                                                           (__this->laserObj,(void *)0x0),
                                       pUVar7 != (UnityEngine_Transform *)0x0)) {
                                      UnityEngine.Transform::get_localScale
                                                ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar7
                                                );
                                      if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
                                         (pUVar7 = UnityEngine.GameObject::get_transform
                                                             (__this->laserObj,(void *)0x0),
                                         pUVar7 != (UnityEngine_Transform *)0x0)) {
                                        auVar29._0_12_ =
                                             UnityEngine.Transform::get_localScale
                                                       ((UnityEngine_Transform *)auStack_21c,pUVar7)
                                        ;
                                        auVar29._12_4_ = x_00;
                                        auVar30._4_12_ = auVar29._4_12_;
                                        auVar30._0_4_ = extraout_r0_02 / 40.0;
                                        uStack_224 = 0;
                                        pvStack_228 = (void *)0x0;
                                        uStack_220 = 0;
                                        UnityEngine.Vector3::_ctor
                                                  (auVar30._0_12_,x_00,y_01,z_01,&pvStack_228);
                                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                          uVar39 = 0;
                                          UnityEngine.Transform::set_localScale
                                                    (pUVar4,auVar30._0_12_,pvStack_228);
                                          __this_04.m_Normal.z = (float)UStack_1ec.klass;
                                          __this_04.m_Normal.y = (float)uVar39;
                                          __this_04.m_FaceID = (int)UStack_1ec.monitor;
                                          __this_04.m_Distance =
                                               (float)UStack_1ec.m_UnityRuntimeReferenceData.
                                                      instanceID;
                                          __this_04.m_UV.x = (float)uVar3;
                                          __this_04.m_UV.y = (float)pvVar6;
                                          __this_04.m_Collider = (UnityEngine_Collider *)uVar40;
                                          __this_04.m_Point.y = 0.0;
                                          __this_04.m_Point.x = (float)&UStack_8c;
                                          __this_04.m_Normal.x = (float)extraout_r3_01;
                                          __this_04.m_Point.z = (float)extraout_r2;
                                          pUVar8 = UnityEngine.RaycastHit::get_collider
                                                             (__this_04,in_stack_fffffc4c);
                                          bVar2 = UnityEngine.Object::op_Inequality
                                                            ((void *)0x0,
                                                             (UnityEngine_Object *)pUVar8,
                                                             (UnityEngine_Object *)0x0,(void *)0x0);
                                          if (bVar2) {
                                            if (__this->laserObj == (UnityEngine_GameObject *)0x0)
                                            goto LAB_000d72c6;
                                            pUVar4 = UnityEngine.GameObject::get_transform
                                                               (__this->laserObj,(void *)0x0);
                                            if ((__this->laserObj == (UnityEngine_GameObject *)0x0)
                                               || (pUVar7 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar7 == (UnityEngine_Transform *)0x0))
                                            goto LAB_000d72c6;
                                            UnityEngine.Transform::get_localScale
                                                      ((UnityEngine_Transform *)(auStack_240 + 0xc),
                                                       pUVar7);
                                            if ((__this->laserObj == (UnityEngine_GameObject *)0x0)
                                               || (pUVar7 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar7 == (UnityEngine_Transform *)0x0))
                                            goto LAB_000d72c6;
                                            auVar31._0_12_ =
                                                 UnityEngine.Transform::get_localScale
                                                           ((UnityEngine_Transform *)auStack_240,
                                                            pUVar7);
                                            auVar31._12_4_ = x_01;
                                            auVar32._4_12_ = auVar31._4_12_;
                                            auVar32._0_4_ = extraout_r0_02 / 49.0;
                                            uStack_248 = 0;
                                            pvStack_24c = (void *)0x0;
                                            uStack_244 = 0;
                                            UnityEngine.Vector3::_ctor
                                                      (auVar32._0_12_,x_01,y_02,z_02,&pvStack_24c);
                                            if (pUVar4 == (UnityEngine_Transform *)0x0)
                                            goto LAB_000d72c6;
                                            UnityEngine.Transform::set_localScale
                                                      (pUVar4,auVar32._0_12_,pvStack_24c);
                                          }
                                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                          auVar33._0_8_ = extraout_var_01._0_8_ << 0x20;
                                          auVar33._12_4_ = extraout_var_01._8_4_;
                                          auVar33._8_4_ = __this->lastLaserHitInitiatTime;
                                          auVar34._4_12_ = auVar33._4_12_;
                                          auVar34._0_4_ = 0x3cf5c28f;
                                          auVar35._0_8_ = auVar34._0_8_;
                                          auVar35._8_8_ =
                                               FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03
                                                                      ),auVar33._8_8_,2,0x20);
                                          if (0.03 < (float)auVar35._8_8_) {
                                            b_05.x = (undefined4)((ulonglong)auVar35._8_8_ >> 0x20);
                                            b_05.y = (float)extraout_s4_07;
                                            b_05.z = extraout_s5_08;
                                            UnityEngine.Vector3::op_Subtraction
                                                      (&UStack_264.m_UnityRuntimeReferenceData.
                                                        cachedPtr,auVar35._0_12_,b_05,(void *)0x0);
                                            if (__this->cameraTransform ==
                                                (UnityEngine_Transform *)0x0) goto LAB_000d72c6;
                                            UVar11 = UnityEngine.Transform::get_position
                                                               (&UStack_264,__this->cameraTransform)
                                            ;
                                            b_06.y = (float)extraout_s4_08;
                                            b_06.x = (float)extraout_s3_11;
                                            b_06.z = extraout_s5_09;
                                            UVar11 = UnityEngine.Vector3::op_Subtraction
                                                               (&UStack_270,UVar11,b_06,(void *)0x0)
                                            ;
                                            UStack_104.z = UStack_270.z;
                                            UStack_104.x = UStack_270.x;
                                            UStack_104.y = UStack_270.y;
                                            UnityEngine.Vector3::get_sqrMagnitude
                                                      (UVar11,&UStack_104);
                                            if (9.0 < extraout_r0_04) {
                                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                              __this->lastLaserHitInitiatTime = extraout_r0_05;
                                            }
                                          }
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
        }
        else if ((__this->player != (Player *)0x0) &&
                (__this_06 = Player::GetSkills(__this->player,(void *)0x0),
                __this_06 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(__this_06,0x1b,(void *)0x0);
          if (__this-><Adjuster>k__BackingField != (WeaponAdjuster *)0x0) {
            auVar13._0_8_ = CONCAT44(extraout_r0,extraout_r0);
            auVar13._12_4_ = extraout_var._8_4_;
            auVar13._8_4_ = 0x3c8efa35;
            uVar36 = FloatVectorMult(CONCAT44(extraout_s5,
                                              __this-><Adjuster>k__BackingField->angleOffsetH),
                                     auVar13._8_8_,2,0x20);
            if (0.0 < extraout_r0) {
              auVar14._4_12_ = auVar13._4_12_;
              auVar14._0_4_ = 0xbc8efa35;
              auVar13._0_8_ = auVar14._0_8_;
            }
            FloatVectorAdd(uVar36,auVar13._0_8_,2);
            if (__this->player != (Player *)0x0) {
              pUVar4 = Player::GetTransform(__this->player,(void *)0x0);
              UVar11 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
              auVar15._0_12_ =
                   UnityEngine.Vector3::op_UnaryNegation
                             (&UStack_294.m_UnityRuntimeReferenceData.cachedPtr,UVar11,(void *)0x0);
              auVar15._12_4_ = angle;
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                auVar16._0_8_ = auVar15._0_8_;
                auVar16._8_8_ = auVar15._8_8_;
                UnityEngine.Transform::RotateAround
                          (pUVar4,auVar16._0_12_,angle,
                           UStack_294.m_UnityRuntimeReferenceData.cachedPtr);
                if ((__this->player != (Player *)0x0) &&
                   (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                  UVar11 = UnityEngine.Transform::get_forward(&UStack_294,pUVar4);
                  auStack_110._8_4_ = UStack_294.m_UnityRuntimeReferenceData.instanceID;
                  auStack_110._0_4_ = UStack_294.klass;
                  auStack_110._4_4_ = UStack_294.monitor;
                  UnityEngine.Vector3::get_normalized(UVar11,auStack_2a0);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar4 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (((__this->player != (Player *)0x0) &&
                        (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
                        pUVar7 != (UnityEngine_Transform *)0x0)) &&
                       (UVar17 = UnityEngine.Transform::get_rotation
                                           ((UnityEngine_Transform *)(auStack_2bc + 0xc),pUVar7),
                       pUVar4 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_rotation(pUVar4,UVar17,(void *)auStack_2bc._12_4_);
                      if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                      {
                        pUVar4 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                        if (__this->player != (Player *)0x0) {
                          Player::get_AngleV(__this->player,(void *)0x0);
                          if (((UnityEngine_Component *)__this->gunfire !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar7 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0),
                             pUVar7 != (UnityEngine_Transform *)0x0)) {
                            UVar11 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_2bc,pUVar7);
                            UVar11 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_2c8,UVar11,(void *)0x0);
                            axis.z = extraout_s3_00;
                            axis.x = UVar11.y;
                            axis.y = UVar11.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_2d8,UVar11.x,axis,(void *)0x0)
                            ;
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar7 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar7 != (UnityEngine_Transform *)0x0)) {
                              lhs = UnityEngine.Transform::get_rotation(&UStack_2e8,pUVar7);
                              UVar17.y = (float)extraout_s5_00;
                              UVar17.x = (float)extraout_s4;
                              UVar17.z = (float)(int)extraout_d3;
                              UVar17.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
                              UVar17 = UnityEngine.Quaternion::op_Multiply
                                                 (&UStack_304.m_UnityRuntimeReferenceData.cachedPtr,
                                                  lhs,UVar17,(void *)0x0);
                              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_rotation
                                          (pUVar4,UVar17,
                                           UStack_304.m_UnityRuntimeReferenceData.cachedPtr);
                                if (((UnityEngine_Component *)__this->gunfire !=
                                     (UnityEngine_Component *)0x0) &&
                                   (pUVar4 = UnityEngine.Component::get_transform
                                                       ((UnityEngine_Component *)__this->gunfire,
                                                        (void *)0x0),
                                   pUVar4 != (UnityEngine_Transform *)0x0)) {
                                  UVar11 = UnityEngine.Transform::get_forward(&UStack_304,pUVar4);
                                  auStack_11c._8_4_ =
                                       UStack_304.m_UnityRuntimeReferenceData.instanceID;
                                  auStack_11c._0_4_ = UStack_304.klass;
                                  auStack_11c._4_4_ = UStack_304.monitor;
                                  UnityEngine.Vector3::get_normalized
                                            (UVar11,&UStack_31c.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                                  if (((UnityEngine_Component *)__this->gunfire !=
                                       (UnityEngine_Component *)0x0) &&
                                     (pUVar4 = UnityEngine.Component::get_transform
                                                         ((UnityEngine_Component *)__this->gunfire,
                                                          (void *)0x0),
                                     pUVar4 != (UnityEngine_Transform *)0x0)) {
                                    auVar18._0_12_ =
                                         UnityEngine.Transform::get_position(&UStack_31c,pUVar4);
                                    __this_00.m_Direction.z = (float)uStack_30c;
                                    __this_00.m_Direction.y =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_00.m_Origin.y = (float)UStack_31c.klass;
                                    __this_00.m_Origin.x = (float)&pUStack_a4;
                                    __this_00.m_Origin.z = (float)UStack_31c.monitor;
                                    __this_00.m_Direction.x =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                    UVar11.y = (float)extraout_s4_00;
                                    UVar11.x = (float)extraout_s3_01;
                                    UVar11.z = extraout_s5_01;
                                    auVar18._12_4_ = extraout_s3_01;
                                    UnityEngine.Ray::_ctor
                                              (__this_00,auVar18._0_12_,UVar11,pvStack_308);
                                    pUVar37 = pUStack_90;
                                    pUVar8 = pUStack_98;
                                    puVar1 = PTR_DAT_0127cc1c;
                                    fVar10 = auVar18._0_4_;
                                    iVar5 = *(int *)PTR_DAT_0127cc1c;
                                    ray.m_Origin.y = (float)pUStack_a0;
                                    ray.m_Origin.x = (float)pUStack_a4;
                                    ray.m_Origin.z = (float)pUStack_9c;
                                    pUVar9 = pUStack_94;
                                    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                                      if (*(int *)(iVar5 + 0x60) == 0) {
                                        fVar10 = (float)func_0x00e97f1c();
                                        iVar5 = *(int *)puVar1;
                                      }
                                      in_stack_fffffc4c = pUVar9;
                                    }
                                    iVar5 = *(int *)(iVar5 + 0x50);
                                    pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                                      1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                                     1 << (*(uint *)(iVar5 + 8) & 0x1f));
                                    pUVar38 = &UStack_d0;
                                    uVar3 = 0x41200000;
                                    uVar39 = 0;
                                    ray.m_Direction.y = (float)pUVar9;
                                    ray.m_Direction.x = (float)pUVar8;
                                    ray.m_Direction.z = (float)pUVar37;
                                    bVar2 = UnityEngine.Physics::Raycast
                                                      ((void *)0x0,ray,pUVar38,fVar10,0x41200000,
                                                       pvVar6);
                                    if (bVar2) {
                                      __this_01.m_Normal.z = (float)pUVar9;
                                      __this_01.m_Normal.y = (float)pUVar8;
                                      __this_01.m_FaceID = (int)pUVar37;
                                      __this_01.m_Distance = (float)pUVar38;
                                      __this_01.m_UV.x = (float)uVar3;
                                      __this_01.m_UV.y = (float)pvVar6;
                                      __this_01.m_Collider = (UnityEngine_Collider *)uVar39;
                                      __this_01.m_Point.y = (float)&UStack_d0;
                                      __this_01.m_Point.x = (float)&uStack_328;
                                      __this_01.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_01.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffc4c)
                                      ;
                                    }
                                    else {
                                      if (((UnityEngine_Component *)__this->gunfire ==
                                           (UnityEngine_Component *)0x0) ||
                                         (pUVar4 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)
                                                              __this->gunfire,(void *)0x0),
                                         pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d72c6;
                                      UVar11 = UnityEngine.Transform::get_position
                                                         ((UnityEngine_Transform *)auStack_334,
                                                          pUVar4);
                                      UVar11 = UnityEngine.Vector3::op_Multiply
                                                         (auStack_340,UVar11,d,(void *)0x0);
                                      b.y = (float)extraout_s4_01;
                                      b.x = (float)extraout_s3_02;
                                      b.z = extraout_s5_02;
                                      UnityEngine.Vector3::op_Addition
                                                (&uStack_34c,UVar11,b,(void *)0x0);
                                      fStack_320 = fStack_344;
                                      uStack_328 = uStack_34c;
                                    }
                                    (__this->aimTarget).z = fStack_320;
                                    (__this->aimTarget).x = (float)(int)uStack_328;
                                    (__this->aimTarget).y =
                                         (float)(int)((ulonglong)uStack_328 >> 0x20);
                                    if (((UnityEngine_Component *)__this->gunfire !=
                                         (UnityEngine_Component *)0x0) &&
                                       (pUVar4 = UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)__this->gunfire
                                                            ,(void *)0x0),
                                       pUVar4 != (UnityEngine_Transform *)0x0)) {
                                      UVar11 = UnityEngine.Transform::get_position
                                                         ((UnityEngine_Transform *)auStack_358,
                                                          pUVar4);
                                      b_00.y = (float)extraout_s4_02;
                                      b_00.x = (float)extraout_s3_03;
                                      b_00.z = extraout_s5_03;
                                      UVar11 = UnityEngine.Vector3::op_Subtraction
                                                         (&UStack_370.m_UnityRuntimeReferenceData.
                                                           cachedPtr,UVar11,b_00,(void *)0x0);
                                      fStack_120 = fStack_35c;
                                      uStack_128._0_4_ =
                                           (float)UStack_370.m_UnityRuntimeReferenceData.cachedPtr;
                                      uStack_128._4_4_ = fStack_360;
                                      UnityEngine.Vector3::get_magnitude(UVar11,&uStack_128);
                                      if (__this->laserObj != (UnityEngine_GameObject *)0x0) {
                                        pUVar4 = UnityEngine.GameObject::get_transform
                                                           (__this->laserObj,(void *)0x0);
                                        if (((UnityEngine_Component *)__this->gunfire !=
                                             (UnityEngine_Component *)0x0) &&
                                           (pUVar7 = UnityEngine.Component::get_transform
                                                               ((UnityEngine_Component *)
                                                                __this->gunfire,(void *)0x0),
                                           pUVar7 != (UnityEngine_Transform *)0x0)) {
                                          auVar19._0_12_ =
                                               UnityEngine.Transform::get_position
                                                         (&UStack_370,pUVar7);
                                          auVar19._12_4_ = extraout_s3_04;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            UnityEngine.Transform::set_position
                                                      (pUVar4,auVar19._0_12_,UStack_370.klass);
                                            if ((__this->laserObj != (UnityEngine_GameObject *)0x0)
                                               && (pUVar4 = UnityEngine.GameObject::get_transform
                                                                      (__this->laserObj,(void *)0x0)
                                                  , pUVar4 != (UnityEngine_Transform *)0x0)) {
                                              UnityEngine.Transform::LookAt
                                                        (pUVar4,auVar19._0_12_,
                                                         (void *)(__this->aimTarget).x);
                                              UnityEngine.Mathf::Clamp
                                                        ((void *)0x0,auVar19._0_4_,auVar19._4_4_,
                                                         auVar19._8_4_,method_00);
                                              if (__this->laserObj != (UnityEngine_GameObject *)0x0)
                                              {
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   (__this->laserObj,(void *)0x0);
                                                if ((__this->laserObj !=
                                                     (UnityEngine_GameObject *)0x0) &&
                                                   (pUVar7 = UnityEngine.GameObject::get_transform
                                                                       (__this->laserObj,(void *)0x0
                                                                       ),
                                                   pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                  UnityEngine.Transform::get_localScale
                                                            ((UnityEngine_Transform *)
                                                             (auStack_388 + 0xc),pUVar7);
                                                  if ((__this->laserObj !=
                                                       (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar7 = UnityEngine.GameObject::get_transform
                                                                         (__this->laserObj,
                                                                          (void *)0x0),
                                                     pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                    auVar20._0_12_ =
                                                         UnityEngine.Transform::get_localScale
                                                                   ((UnityEngine_Transform *)
                                                                    auStack_388,pUVar7);
                                                    auVar20._12_4_ = x;
                                                    auVar21._4_12_ = auVar20._4_12_;
                                                    auVar21._0_4_ = extraout_r0_00 / 40.0;
                                                    uStack_390 = 0;
                                                    pvStack_394 = (void *)0x0;
                                                    uStack_38c = 0;
                                                    UnityEngine.Vector3::_ctor
                                                              (auVar21._0_12_,x,y,z,&pvStack_394);
                                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                      UnityEngine.Transform::set_localScale
                                                                (pUVar4,auVar21._0_12_,pvStack_394);
                                                      if (__this->player != (Player *)0x0) {
                                                        pUVar4 = Player::GetTransform
                                                                           (__this->player,
                                                                            (void *)0x0);
                                                        auVar22._0_12_ =
                                                             UnityEngine.Vector3::get_up
                                                                       (apvStack_3a0,(void *)0x0);
                                                        auVar22._12_4_ = angle_00;
                                                        if (pUVar4 != (UnityEngine_Transform *)0x0)
                                                        {
                                                          auVar23._0_8_ = auVar22._0_8_;
                                                          auVar23._8_8_ = auVar22._8_8_;
                                                          UnityEngine.Transform::RotateAround
                                                                    (pUVar4,auVar23._0_12_,angle_00,
                                                                     apvStack_3a0[0]);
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
LAB_000d72c6:
  auVar13._0_8_ = func_0x00e899f0();
  *extraout_r2_00 = auVar13._0_8_;
  *(undefined8 **)(extraout_r2_00 + 1) = extraout_r2_00;
  *(undefined4 *)((int)extraout_r2_00 + 0xc) = extraout_r3_02;
  *(int *)(extraout_r2_00 + 2) = (int)register0x00000054 + -8;
  return;
}



// void SnowGun__CreateTrajectory (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd32e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::CreateTrajectory(SnowGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  SnowGun *extraout_r0_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  int iVar9;
  SnowGun *__this_02;
  void *method_00;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0_01;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  float extraout_s3;
  UnityEngine_Quaternion UVar12;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_03;
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  UnityEngine_Collider *pUVar19;
  float fVar20;
  float fVar21;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar22;
  void *method_03;
  undefined1 auStack_264 [16];
  UnityEngine_Transform UStack_254;
  int iStack_244;
  void *pvStack_240;
  UnityEngine_ReferenceData UStack_23c;
  float fStack_234;
  undefined1 auStack_230 [20];
  float fStack_21c;
  UnityEngine_Transform UStack_218;
  undefined8 uStack_208;
  undefined1 auStack_200 [12];
  UnityEngine_Transform UStack_1f4;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  undefined8 uStack_1dc;
  float fStack_1d4;
  undefined1 auStack_1d0 [16];
  SnowGun *pSStack_1c0;
  void *pvStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [4];
  void *pvStack_1a8;
  undefined1 auStack_1a4 [8];
  UnityEngine_ReferenceData UStack_19c;
  float fStack_194;
  undefined8 uStack_190;
  float fStack_188;
  UnityEngine_RaycastHit UStack_184;
  float fStack_158;
  float fStack_154;
  void *pvStack_150;
  UnityEngine_Collider *pUStack_14c;
  float fStack_148;
  float fStack_144;
  UnityEngine_Transform UStack_e8;
  SnowGun *pSStack_d4;
  UnityEngine_Transform UStack_cc;
  SnowGun *pSStack_bc;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int iStack_24;
  
  if (cRam0141cb98 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar3;
    uVar3 = func_0x00e8f1d0(0x638);
    method = PTR_DAT_0127d5c4;
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar3;
    cRam0141cb98 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  iStack_24 = 0;
  auStack_38._8_4_ = 0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
      goto LAB_000d7386;
    }
LAB_000d7620:
    func_0x00e899f0();
LAB_000d7624:
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  else {
LAB_000d7386:
    if ((__this->player == (Player *)0x0) ||
       (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar4);
    iStack_24 = auStack_44._8_4_;
    auStack_38._12_8_ = auStack_44._0_8_;
    UnityEngine.Vector3::get_normalized(UVar10,auStack_50);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000d7620;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (((__this->player == (Player *)0x0) ||
        (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (UVar11 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar5),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation(pUVar4,UVar11,(void *)auStack_6c._12_4_);
    if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000d7620;
    pUVar4 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_000d7620;
    Player::get_AngleV(__this->player,(void *)0x0);
    unaff_r6 = extraout_r0_00;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_6c,pUVar5);
    UVar10 = UnityEngine.Vector3::op_UnaryNegation(auStack_78,UVar10,(void *)0x0);
    axis.z = extraout_s3;
    axis.x = UVar10.y;
    axis.y = UVar10.z;
    UnityEngine.Quaternion::AngleAxis(auStack_88,UVar10.x,axis,(void *)0x0);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar5);
    UVar11.y = (float)extraout_s5;
    UVar11.x = (float)extraout_s4;
    UVar11.z = (float)extraout_s6;
    UVar11.w = extraout_s7;
    UVar11 = UnityEngine.Quaternion::op_Multiply
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar12,UVar11,(void *)0x0);
    unaff_r6 = UStack_98.klass;
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000d7620;
    UnityEngine.Transform::set_rotation
              (pUVar4,UVar11,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar4);
    auStack_38._8_4_ = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
    auStack_38._0_4_ = UStack_b4.klass;
    auStack_38._4_4_ = UStack_b4.monitor;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    unaff_r6 = pSStack_bc;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7620;
    UVar10 = UnityEngine.Transform::get_position(&UStack_cc,pUVar4);
    UVar11 = UnityEngine.Quaternion::LookRotation
                       (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar10,(void *)0x0);
    UVar12.x = UVar11.w;
    UVar12.y = (float)extraout_s4_00;
    UVar12.w = (float)extraout_s6_00;
    UVar12.z = (float)extraout_s5_00;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,UVar12,UStack_cc.klass);
    unaff_r6 = pSStack_d4;
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_000d7624;
    __this->laserObj = (UnityEngine_GameObject *)pUVar7;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localScale(&UStack_e8,pUVar4);
        (__this->laserStartScale).z = (float)UStack_e8.m_UnityRuntimeReferenceData.instanceID;
        (__this->laserStartScale).x = (float)UStack_e8.klass;
        (__this->laserStartScale).y = (float)UStack_e8.monitor;
        if ((__this->laserObj != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               (__this->laserObj,*(void **)PTR_DAT_0127d554),
           pUVar8 != (UnityEngine_SpriteRenderer *)0x0)) {
          *(undefined1 *)&pUVar8[2].monitor = 0;
          return;
        }
      }
      goto LAB_000d7620;
    }
  }
  uVar18 = func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)uVar18 + 0x128),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar9 = *(int *)((int)uVar18 + 0x128);
  if (iVar9 != 0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(iVar9,(int)((ulonglong)uVar18 >> 0x20) == 1);
    return;
  }
  __this_02 = (SnowGun *)func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar3;
    uVar3 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar3;
    cRam0141cb9c = '\x01';
  }
  UStack_184.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_184.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_184.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_158 = 0.0;
  UStack_184.m_Normal.y = 0.0;
  fStack_144 = 0.0;
  uStack_190._0_4_ = 0.0;
  uStack_190._4_4_ = 0.0;
  UStack_19c.instanceID = 0;
  UStack_19c.cachedPtr = (void *)0x0;
  fStack_148 = 0.0;
  fStack_188 = 0.0;
  fStack_194 = 0.0;
  UStack_184.m_Point.x = 0.0;
  UStack_184.m_Normal.z = UStack_184.m_Point.y;
  UStack_184.m_FaceID = (int)UStack_184.m_Point.z;
  UStack_184.m_Distance = UStack_184.m_Normal.x;
  UStack_184.m_UV.x = UStack_184.m_Point.y;
  UStack_184.m_UV.y = UStack_184.m_Point.z;
  UStack_184.m_Collider = (UnityEngine_Collider *)UStack_184.m_Normal.x;
  fStack_154 = UStack_184.m_Point.y;
  pvStack_150 = (void *)UStack_184.m_Point.z;
  pUStack_14c = (UnityEngine_Collider *)UStack_184.m_Normal.x;
  EnableChargeEffect(__this_02,false,&UStack_184);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->gunfireObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this_02->gunfireObj,true,(void *)0x0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    method_02 = __this_02->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_1a4,__this_02->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar13._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_1ac,__this_02->gameCamera);
    auVar13._8_8_ = extraout_d1;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = pvStack_1a8;
    uVar18 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_1b4 = 0;
    pvStack_1b8 = (void *)0x0;
    auVar15._0_8_ = FloatVectorSub(uVar18,auVar14._0_8_,2,0x20);
    auVar15._8_8_ = extraout_d1;
    uStack_1b0 = 0;
    UnityEngine.Vector3::_ctor
              (auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_1b8);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_1d0 + 0xc),auVar15._0_12_,method_02);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_1d0,__this_02->cameraTransform);
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_1dc,UVar10,b,(void *)0x0);
    fStack_188 = fStack_1d4;
    uStack_190._0_4_ = (float)uStack_1dc;
    uStack_190._4_4_ = uStack_1dc._4_4_;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_1c0;
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_1f4,__this_02->cameraTransform);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_200,UVar10,d,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_02;
    auVar16._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_218.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_1e4;
    __this_00.m_Direction.y = (float)UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_218.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_158;
    __this_00.m_Origin.z = (float)(undefined4)uStack_208;
    __this_00.m_Direction.x = (float)uStack_208._4_4_;
    UVar10.y = (float)b_00.y;
    UVar10.x = (float)extraout_s3_02;
    UVar10.z = b_00.z;
    auVar16._12_4_ = extraout_s3_02;
    UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar10,pvStack_1e0);
    fVar21 = fStack_144;
    fVar20 = fStack_148;
    pUVar19 = pUStack_14c;
    puVar1 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_154;
    ray.m_Origin.x = fStack_158;
    method_03 = pvStack_150;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      auVar16._0_4_ = func_0x00e97f1c();
      auVar16._4_12_ = extraout_var;
      iVar9 = *(int *)puVar1;
    }
    iVar9 = *(int *)(iVar9 + 0x50);
    uVar3 = 0x41200000;
    hitInfo = &UStack_184;
    uVar22 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar20;
    ray.m_Direction.x = (float)pUVar19;
    ray.m_Direction.z = fVar21;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar16._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this_02;
    if (bVar2) {
      __this_01.m_Normal.z = fVar20;
      __this_01.m_Normal.y = (float)pUVar19;
      __this_01.m_FaceID = (int)fVar21;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar3;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar22;
      __this_01.m_Point.y = (float)&UStack_184;
      __this_01.m_Point.x = (float)&UStack_218;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_230 + 0xc),auVar16._0_4_,auVar16._4_4_,
                 auVar16._8_4_,__this_02->cameraTransform);
      UStack_218.m_UnityRuntimeReferenceData.instanceID = (int)fStack_21c;
      UStack_218._0_8_ = auStack_230._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_218.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_218.klass;
    (__this_02->aimTarget).y = (float)UStack_218.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_230,pUVar4);
    b_01.y = (float)extraout_s4_03;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_03;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_23c,UVar10,b_01,(void *)0x0);
    fStack_194 = fStack_234;
    UStack_19c = UStack_23c;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_254.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_254,pUVar4);
    UVar11 = UnityEngine.Quaternion::LookRotation(auStack_264,UVar10,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6_01;
    rotation.z = (float)extraout_s5_04;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation,UStack_254.klass);
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127d554);
      if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8[3].monitor = UStack_254.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar8[3].m_UnityRuntimeReferenceData.instanceID = iStack_244;
        pUVar8[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_240;
        pUVar8[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
        pUVar8[4].monitor = (void *)0x0;
        pUVar8[4].klass = (void *)__this_02->hitForce;
        pUVar8[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar17._4_12_ = UVar11._4_12_;
        auVar17._0_4_ = __this_02->damage;
        uVar18 = FPToFixed(auVar17._0_8_,0,0,3,0x20);
        uVar18 = FixedToFP(uVar18,0,0,0,0x20);
        pUVar8[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar18;
        pUVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_03 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)
           ) {
          iVar9 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this_02,(void *)0x0);
          *(char *)&pUVar8[3].klass = (char)iVar9;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_02->lastAttackTime = extraout_r0_01;
          Weapon::SetLastAttackTimeShared((Weapon *)__this_02,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar18 = func_0x00e899f0();
  *(int *)((int)uVar18 + 0x2c) = (int)((ulonglong)uVar18 >> 0x20);
  return;
}



// void SnowGun__EnableChargeEffect (SnowGun_o* __this, bool enable, const MethodInfo* method);
// RVA 0xd3630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::EnableChargeEffect(SnowGun *__this,bool enable,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  SnowGun *__this_02;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  GameApp *__this_03;
  UserState *__this_04;
  float extraout_r0;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_d1;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar15;
  undefined1 auVar16 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined8 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Collider *pUVar18;
  float fVar19;
  float fVar20;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar21;
  void *method_03;
  undefined1 auStack_15c [16];
  UnityEngine_Transform UStack_14c;
  int iStack_13c;
  void *pvStack_138;
  UnityEngine_ReferenceData UStack_134;
  float fStack_12c;
  undefined1 auStack_128 [20];
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined8 uStack_d4;
  float fStack_cc;
  undefined1 auStack_c8 [16];
  SnowGun *pSStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  undefined1 auStack_9c [8];
  UnityEngine_ReferenceData UStack_94;
  float fStack_8c;
  undefined8 uStack_88;
  float fStack_80;
  UnityEngine_RaycastHit UStack_7c;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  UnityEngine_Collider *pUStack_44;
  float fStack_40;
  float fStack_3c;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->chargeObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->chargeObj;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    if (pcRam01423ea0 == (code *)0x0) {
      pcRam01423ea0 =
           (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423ea0)(pUVar3,enable);
    return;
  }
  __this_02 = (SnowGun *)func_0x00e899f0();
  if (cRam0141cb9c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar4;
    uVar4 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar4;
    cRam0141cb9c = '\x01';
  }
  UStack_7c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_7c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_7c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = 0.0;
  UStack_7c.m_Normal.y = 0.0;
  fStack_3c = 0.0;
  uStack_88._0_4_ = 0.0;
  uStack_88._4_4_ = 0.0;
  UStack_94.instanceID = 0;
  UStack_94.cachedPtr = (void *)0x0;
  fStack_40 = 0.0;
  fStack_80 = 0.0;
  fStack_8c = 0.0;
  UStack_7c.m_Point.x = 0.0;
  UStack_7c.m_Normal.z = UStack_7c.m_Point.y;
  UStack_7c.m_FaceID = (int)UStack_7c.m_Point.z;
  UStack_7c.m_Distance = UStack_7c.m_Normal.x;
  UStack_7c.m_UV.x = UStack_7c.m_Point.y;
  UStack_7c.m_UV.y = UStack_7c.m_Point.z;
  UStack_7c.m_Collider = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  fStack_4c = UStack_7c.m_Point.y;
  pvStack_48 = (void *)UStack_7c.m_Point.z;
  pUStack_44 = (UnityEngine_Collider *)UStack_7c.m_Normal.x;
  EnableChargeEffect(__this_02,false,&UStack_7c);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02->gunfireObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this_02->gunfireObj,true,(void *)0x0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    method_02 = __this_02->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_9c,__this_02->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this_02->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar11._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_a4,__this_02->gameCamera);
    auVar11._8_8_ = extraout_d1;
    auVar12._4_12_ = auVar11._4_12_;
    auVar12._0_4_ = pvStack_a0;
    uVar17 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_ac = 0;
    pvStack_b0 = (void *)0x0;
    auVar13._0_8_ = FloatVectorSub(uVar17,auVar12._0_8_,2,0x20);
    auVar13._8_8_ = extraout_d1;
    uStack_a8 = 0;
    UnityEngine.Vector3::_ctor
              (auVar13._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_b0);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar13._0_12_,method_02);
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_c8,__this_02->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar10,b,(void *)0x0);
    fStack_80 = fStack_cc;
    uStack_88._0_4_ = (float)uStack_d4;
    uStack_88._4_4_ = uStack_d4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_b8;
    if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_ec,__this_02->cameraTransform);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar10,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar14._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_dc;
    __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_50;
    __this_00.m_Origin.z = (float)(undefined4)uStack_100;
    __this_00.m_Direction.x = (float)uStack_100._4_4_;
    UVar10.y = (float)b_00.y;
    UVar10.x = (float)extraout_s3_01;
    UVar10.z = b_00.z;
    auVar14._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar14._0_12_,UVar10,pvStack_d8);
    fVar20 = fStack_3c;
    fVar19 = fStack_40;
    pUVar18 = pUStack_44;
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_4c;
    ray.m_Origin.x = fStack_50;
    method_03 = pvStack_48;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00e97f1c();
      auVar14._4_12_ = extraout_var;
      iVar5 = *(int *)puVar1;
    }
    iVar5 = *(int *)(iVar5 + 0x50);
    uVar4 = 0x41200000;
    hitInfo = &UStack_7c;
    uVar21 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar5 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar19;
    ray.m_Direction.x = (float)pUVar18;
    ray.m_Direction.z = fVar20;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar14._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this_02;
    if (bVar2) {
      __this_01.m_Normal.z = fVar19;
      __this_01.m_Normal.y = (float)pUVar18;
      __this_01.m_FaceID = (int)fVar20;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar21;
      __this_01.m_Point.y = (float)&UStack_7c;
      __this_01.m_Point.x = (float)&UStack_110;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_128 + 0xc),auVar14._0_4_,auVar14._4_4_,
                 auVar14._8_4_,__this_02->cameraTransform);
      UStack_110.m_UnityRuntimeReferenceData.instanceID = (int)fStack_114;
      UStack_110._0_8_ = auStack_128._12_8_;
    }
    (__this_02->aimTarget).z = (float)UStack_110.m_UnityRuntimeReferenceData.instanceID;
    (__this_02->aimTarget).x = (float)UStack_110.klass;
    (__this_02->aimTarget).y = (float)UStack_110.monitor;
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar6);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_134,UVar10,b_01,(void *)0x0);
    fStack_8c = fStack_12c;
    UStack_94 = UStack_134;
    UnityEngine.Vector3::get_normalized(UVar10,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_02->laserObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    if (((UnityEngine_Component *)__this_02->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_02->gunfire,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar10 = UnityEngine.Transform::get_position(&UStack_14c,pUVar6);
    UVar15 = UnityEngine.Quaternion::LookRotation(auStack_15c,UVar10,(void *)0x0);
    rotation.x = UVar15.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar8,UVar15._0_12_,rotation,UStack_14c.klass);
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->laserObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127d554);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar9[3].monitor = UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar9[3].m_UnityRuntimeReferenceData.instanceID = iStack_13c;
        pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_138;
        pUVar9[4].m_UnityRuntimeReferenceData.instanceID = (int)__this_02->flySpeed;
        pUVar9[4].monitor = (void *)0x0;
        pUVar9[4].klass = (void *)__this_02->hitForce;
        pUVar9[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar16._4_12_ = UVar15._4_12_;
        auVar16._0_4_ = __this_02->damage;
        uVar17 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
        uVar17 = FixedToFP(uVar17,0,0,0,0x20);
        pUVar9[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar17;
        pUVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_03 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)
           ) {
          iVar5 = UserState::GetWeaponBagIndex(__this_04,(Weapon *)__this_02,(void *)0x0);
          *(char *)&pUVar9[3].klass = (char)iVar5;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_02->lastAttackTime = extraout_r0;
          Weapon::SetLastAttackTimeShared((Weapon *)__this_02,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar17 = func_0x00e899f0();
  *(int *)((int)uVar17 + 0x2c) = (int)((ulonglong)uVar17 >> 0x20);
  return;
}



// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd3668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Attack(SnowGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  GameApp *__this_02;
  UserState *__this_03;
  float extraout_r0;
  void *method_01;
  uint extraout_r3;
  UnityEngine_Camera *method_02;
  SnowGun *unaff_r6;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_d1;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar14;
  undefined1 auVar15 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined8 uVar16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Collider *pUVar17;
  float fVar18;
  float fVar19;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar20;
  void *method_03;
  undefined1 auStack_14c [16];
  UnityEngine_Transform UStack_13c;
  int iStack_12c;
  void *pvStack_128;
  UnityEngine_ReferenceData UStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  float fStack_bc;
  undefined1 auStack_b8 [16];
  SnowGun *pSStack_a8;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_ReferenceData UStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  void *pvStack_38;
  UnityEngine_Collider *pUStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam0141cb9c == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b5);
    *(undefined4 *)PTR_DAT_0127d554 = uVar3;
    uVar3 = func_0x00e8f1d0(0x638);
    *(undefined4 *)PTR_DAT_0127d5c4 = uVar3;
    cRam0141cb9c = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  fStack_2c = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  pvStack_38 = (void *)UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  EnableChargeEffect(__this,false,&UStack_6c);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
      goto LAB_000d7754;
    }
LAB_000d7b4c:
    func_0x00e899f0();
  }
  else {
LAB_000d7754:
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    method_02 = __this->cameraComponent;
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
    unaff_r6 = (SnowGun *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (__this->gameCamera == (ThirdPersonStandardCameraScript *)0x0) goto LAB_000d7b4c;
    auVar10._0_8_ =
         ThirdPersonStandardCameraScript::get_ReticlePosition
                   ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
    auVar10._8_8_ = extraout_d1;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = pvStack_90;
    uVar16 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uStack_9c = 0;
    pvStack_a0 = (void *)0x0;
    auVar12._0_8_ = FloatVectorSub(uVar16,auVar11._0_8_,2,0x20);
    auVar12._8_8_ = extraout_d1;
    uStack_98 = 0;
    UnityEngine.Vector3::_ctor
              (auVar12._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_000d7b4c;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar12._0_12_,method_02);
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar9 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar9,b,(void *)0x0);
    fStack_70 = fStack_bc;
    uStack_78._0_4_ = (float)uStack_c4;
    uStack_78._4_4_ = uStack_c4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar9,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_r6 = pSStack_a8;
    if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar9,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    auVar13._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_cc;
    __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Origin.x = (float)&fStack_40;
    __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
    __this_00.m_Direction.x = (float)uStack_f0._4_4_;
    UVar9.y = (float)b_00.y;
    UVar9.x = (float)extraout_s3_01;
    UVar9.z = b_00.z;
    auVar13._12_4_ = extraout_s3_01;
    UnityEngine.Ray::_ctor(__this_00,auVar13._0_12_,UVar9,pvStack_c8);
    fVar19 = fStack_2c;
    fVar18 = fStack_30;
    pUVar17 = pUStack_34;
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_3c;
    ray.m_Origin.x = fStack_40;
    method_03 = pvStack_38;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00e97f1c();
      auVar13._4_12_ = extraout_var;
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    uVar3 = 0x41200000;
    hitInfo = &UStack_6c;
    uVar20 = 0;
    method_00 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                         1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar4 + 0x40) & 0x1f));
    ray.m_Direction.y = fVar18;
    ray.m_Direction.x = (float)pUVar17;
    ray.m_Direction.z = fVar19;
    ray.m_Origin.z = (float)method_03;
    bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar13._0_4_,0x41200000,method_00)
    ;
    unaff_r6 = __this;
    if (bVar2) {
      __this_01.m_Normal.z = fVar18;
      __this_01.m_Normal.y = (float)pUVar17;
      __this_01.m_FaceID = (int)fVar19;
      __this_01.m_Distance = (float)hitInfo;
      __this_01.m_UV.x = (float)uVar3;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_01.m_Point.y = (float)&UStack_6c;
      __this_01.m_Point.x = (float)&UStack_100;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,method_03);
    }
    else {
      if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000d7b4c;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar13._0_4_,auVar13._4_4_,
                 auVar13._8_4_,__this->cameraTransform);
      UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
      UStack_100._0_8_ = auStack_118._12_8_;
    }
    (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
    (__this->aimTarget).x = (float)UStack_100.klass;
    (__this->aimTarget).y = (float)UStack_100.monitor;
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,pUVar5);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_01;
    UVar9 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar9,b_01,(void *)0x0);
    fStack_7c = fStack_11c;
    UStack_84 = UStack_124;
    UnityEngine.Vector3::get_normalized(UVar9,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d5c4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d7b4c;
    UVar9 = UnityEngine.Transform::get_position(&UStack_13c,pUVar5);
    UVar14 = UnityEngine.Quaternion::LookRotation(auStack_14c,UVar9,(void *)0x0);
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4_02;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_02;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar14._0_12_,rotation,UStack_13c.klass);
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this->laserObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000d7b56;
      pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127d554);
      if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar8[3].monitor = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar8[3].m_UnityRuntimeReferenceData.instanceID = iStack_12c;
        pUVar8[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_128;
        pUVar8[4].m_UnityRuntimeReferenceData.instanceID = (int)__this->flySpeed;
        pUVar8[4].monitor = (void *)0x0;
        pUVar8[4].klass = (void *)__this->hitForce;
        pUVar8[5].m_UnityRuntimeReferenceData.instanceID = 0x41000000;
        puVar1 = PTR_DAT_0127cb14;
        auVar15._4_12_ = UVar14._4_12_;
        auVar15._0_4_ = __this->damage;
        uVar16 = FPToFixed(auVar15._0_8_,0,0,3,0x20);
        uVar16 = FixedToFP(uVar16,0,0,0,0x20);
        pUVar8[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar16;
        pUVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x8;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_02 != (GameApp *)0x0) &&
           (__this_03 = GameApp::GetUserState(__this_02,(void *)0x0), __this_03 != (UserState *)0x0)
           ) {
          iVar4 = UserState::GetWeaponBagIndex(__this_03,(Weapon *)__this,(void *)0x0);
          *(char *)&pUVar8[3].klass = (char)iVar4;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastAttackTime = extraout_r0;
          Weapon::SetLastAttackTimeShared((Weapon *)__this,method_01);
          return;
        }
      }
      goto LAB_000d7b4c;
    }
  }
  unaff_r6->laserObj = (UnityEngine_GameObject *)0x0;
LAB_000d7b56:
  uVar16 = func_0x00e899f0();
  *(int *)((int)uVar16 + 0x2c) = (int)((ulonglong)uVar16 >> 0x20);
  return;
}



// void SnowGun__Charge (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Charge(SnowGun *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_s1;
  float min;
  float max;
  float fVar1;
  undefined8 unaff_d8;
  undefined8 uVar2;
  
  fVar1 = __this->chargeEnegy;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastChargeTime),2,0x20);
  uVar2 = FloatVectorMult(uVar2,0x41a0000041a00000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar1),uVar2,2);
  __this->chargeEnegy = (float)uVar2;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastChargeTime = extraout_r0_00;
  UnityEngine.Mathf::Clamp((void *)0x0,fVar1,min,max,(void *)__this->chargeEnegy);
  __this->chargeEnegy = extraout_r0_01;
  if ((__this->overHeat != false) && (100.0 <= extraout_r0_01)) {
    __this->overHeat = false;
  }
  return;
}



// void SnowGun__StopFire (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::StopFire(SnowGun *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  AudioManager *__this_00;
  System_String *prefix;
  float extraout_r0;
  void *method_00;
  void *method_01;
  int iStack_14;
  
  if (cRam0141cba0 == '\0') {
    uVar2 = func_0x00e8f1d0(0x639);
    *(undefined4 *)PTR_DAT_0127d5c8 = uVar2;
    cRam0141cba0 = '\x01';
  }
  iStack_14 = 0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->laserObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->laserObj,(void *)0x0);
    __this->laserObj = (UnityEngine_GameObject *)0x0;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000d7cb0;
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,false,(void *)0x0);
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    iStack_14 = Player::GetUserID(__this->player,(void *)0x0);
    prefix = System.Int32::ToString((int)&iStack_14,(void *)0x0);
    if (__this_00 != (AudioManager *)0x0) {
      AudioManager::StopSound(__this_00,*(System_String **)PTR_DAT_0127d5c8,prefix,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startFireTime = extraout_r0;
      Charge(__this,method_00);
      EnableChargeEffect(__this,false,method_01);
      return;
    }
  }
LAB_000d7cb0:
  func_0x00e899f0();
  return;
}



// int32_t SnowGun__GetWeaponType (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SnowGun::GetWeaponType(SnowGun *__this,void *method)

{
  return 8;
}



// void SnowGun__GunOff (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd3cb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::GunOff(Weapon *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  uint uVar2;
  void *pvVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pvVar3 = __this->gunRenderers;
    if (pvVar3 == (void *)0x0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Renderer **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,__this);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}



