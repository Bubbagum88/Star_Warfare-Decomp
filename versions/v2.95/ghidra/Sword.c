// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sword___ctor (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::_ctor(Sword *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  
  if (cRam0141cbc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141cbc8 = '\x01';
  }
  pTVar2 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->swordTimer = pTVar2;
  __this->attackPhase = -1;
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
  pTVar2 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->playSoundTimer = pTVar2;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t Sword__GetWeaponType (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sword::GetWeaponType(Sword *__this,void *method)

{
  return 0xc;
}



// bool Sword__IsTypeOfLoopShootingWeapon (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sword::IsTypeOfLoopShootingWeapon(Sword *__this,void *method)

{
  return false;
}



// System_String_o* Sword__GetAnimationSuffix (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sword::GetAnimationSuffix(Sword *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbcc == '\x01') {
    return *(System_String **)PTR_DAT_0127d078;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16e);
  *(System_String **)PTR_DAT_0127d078 = pSVar1;
  cRam0141cbcc = 1;
  return pSVar1;
}



// System_String_o* Sword__GetAnimationSuffixAlter (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sword::GetAnimationSuffixAlter(Sword *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141cbd0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d078;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16e);
  *(System_String **)PTR_DAT_0127d078 = pSVar1;
  cRam0141cbd0 = 1;
  return pSVar1;
}



// void Sword__DamageBoothByArmor (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b70

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::DamageBoothByArmor(Sword *__this,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_00;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  UnityEngine_Camera *pUVar13;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar14;
  UnityEngine_AudioSource *x;
  void *pvVar15;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_Collections_Hashtable *pSVar16;
  int iVar17;
  Enemy *__this_02;
  EnemyState *pEVar18;
  Player *pPVar19;
  UnityEngine_Transform *pUVar20;
  float extraout_r0_04;
  DamageProperty *__this_03;
  GameMode *pGVar21;
  UnityEngine_GUILayoutEntry *__this_04;
  float extraout_r0_05;
  PlayerHitItemRequest *__this_05;
  NetworkManager *pNVar22;
  RemotePlayer *__this_06;
  Player *pPVar23;
  float extraout_r0_06;
  PlayerHitPlayerRequest *__this_07;
  void *method_00;
  uint uVar24;
  UnityEngine_Transform *extraout_r1;
  int *piVar25;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar26;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  void *method_01;
  GameWorld *extraout_r2;
  void *method_02;
  AudioManager *__this_08;
  System_String *name;
  undefined4 unaff_r10;
  float interval;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar28;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar29;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_320 [128];
  undefined *puStack_274;
  UnityEngine_Transform UStack_260;
  UnityEngine_Transform UStack_250;
  void *pvStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [24];
  undefined1 auStack_218 [24];
  void *pvStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  float fStack_198;
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [24];
  undefined1 auStack_170 [20];
  float fStack_15c;
  undefined1 auStack_158 [12];
  undefined8 uStack_14c;
  undefined8 uStack_144;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  byte bStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  byte bStack_e8;
  undefined1 auStack_e4 [4];
  AudioManager *pAStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ****ppppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  PlayerSkill *pPStack_3c;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  Sword *pSStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar9 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0x1d,(void *)0x0);
      uVar30 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar30 = FloatVectorMult(unaff_d8,uVar30,2,0x20);
      __this->damage = (float)uVar30;
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar30 >> 0x20);
  iStack_18 = 0xd9bb9;
  uStack_28 = unaff_d8;
  pSStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar30,pPVar9,method_01);
  if (pPVar9 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar9,0x1d,(void *)0x0);
    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar30,2,0x20);
    return;
  }
  uVar30 = func_0x00e899f0();
  pPVar19 = (Player *)((ulonglong)uVar30 >> 0x20);
  __this_00 = (Weapon *)uVar30;
  uStack_2c = 0xd9bf5;
  puStack_274 = (undefined *)0x141cbd4;
  pPStack_3c = pPVar9;
  ppiStack_30 = &piStack_1c;
  if (cRam0141cbd4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar10;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    __this_00->gameWorld = pGVar12;
    pUVar13 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar13 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar13,*(void **)PTR_DAT_0127ca88);
      __this_00->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        puStack_274 = (undefined *)0x0;
        pUVar13 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this_00->cameraComponent = pUVar13;
        if (__this_00->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar14 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this_00->gameCamera,(void *)0x0);
          __this_00->cameraTransform = pUVar14;
          __this_00->player = pPVar19;
          __this_00->hitForce = 0.0;
          if (pPVar19 != (Player *)0x0) {
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            puStack_274 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar14 != (UnityEngine_Transform *)0x0) {
              pUVar14 = UnityEngine.Transform::Find
                                  (pUVar14,(System_String *)
                                           **(undefined4 **)(*(int *)puStack_274 + 0x50),(void *)0x0
                                  );
              __this_00->weaponBoneTrans = pUVar14;
              Weapon::CreateGun(__this_00,method_00);
              if ((__this_00->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar14 = UnityEngine.GameObject::get_transform(__this_00->gun,(void *)0x0),
                 pUVar14 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar14,__this_00->weaponBoneTrans,(void *)0x0);
                if (__this_00->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this_00->gun,(void *)0x0);
                  __this_00->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,__this_00);
                  pvVar15 = (void *)(*(code *)*puStack_40)(uStack_44);
                  pUVar14 = WeaponResourceConfig::GetWeaponGunFire
                                      (pvVar15,__this_00->gun,__this_00->gunID,method_02);
                  __this_00->gunfire = pUVar14;
                  if (__this_00[1].klass != (Timer *)0x0) {
                    Timer::SetTimer(__this_00[1].klass,interval,true,(void *)0x1);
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
  uStack_100 = func_0x00e899f0();
  cVar6 = cRam0141cbd8;
  uStack_48 = 0xd9d7b;
  ppppiStack_c4 = &pppiStack_4c;
  puStack_bc = auStackY_320 + 0x80;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01258e50;
  puStack_c0 = &UNK_000dabf7;
  uStack_b0 = unaff_d8;
  pppiStack_4c = &ppiStack_30;
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar6 == '\0') {
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd);
    puStack_274 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar10;
  }
  iStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_14c = 0;
  uStack_144 = 0;
  pAStack_e0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_100 + 0x10c)),2,0x20);
  if ((float)uVar30 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_e4);
    return;
  }
  pAStack_e0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_100 + 0x10c) = extraout_r0_03;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_e0 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_08 = (AudioManager *)0xffffffff;
  pAStack_e0 = (AudioManager *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar11 != (GameApp *)0x0) {
    pAStack_e0 = (AudioManager *)0xffffffff;
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar12 != (GameWorld *)0x0) {
      __this_08 = (AudioManager *)0xffffffff;
      pAStack_e0 = (AudioManager *)0xffffffff;
      pSVar16 = GameWorld::GetEnemies(pGVar12,(void *)0x0);
      if (pSVar16 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_e0 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_108,0x1d);
      pAStack_e0 = (AudioManager *)0xffffffff;
      iVar17 = (*(code *)*puStack_104)(uStack_108);
      if (iVar17 != 0) {
        pAStack_e0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_e0 = (AudioManager *)0xffffffff;
        iStack_f8 = (*(code *)*puStack_104)(uStack_108);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_f4 = 0;
LAB_000da0e8:
        if (iStack_f8 == 0) {
          pAStack_e0 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_e0 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_120,1,*(undefined4 *)puVar2,iStack_f8);
          pAStack_e0 = (AudioManager *)0x25;
          iVar17 = (*(code *)*puStack_11c)(uStack_120);
          puStack_274 = PTR_DAT_0127c314;
          if (iVar17 == 0) break;
          pAStack_e0 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)puVar2,iStack_f8);
          pAStack_e0 = (AudioManager *)0x2;
          __this_02 = (Enemy *)(*(code *)*puStack_128)(uStack_12c);
          if (__this_02 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_e0 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar15 = __this_02->klass;
            uVar24 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar15 + 0xa8) < uVar24) ||
               (*(int *)(*(int *)((int)pvVar15 + 0x58) + uVar24 * 4 + -4) != *(int *)puVar4)) {
              pAStack_e0 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_124,*(undefined4 *)((int)pvVar15 + 0x18));
              pAStack_e0 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_124);
              pAStack_e0 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_124 + -0xc) !=
                  PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar25 = (int *)(iStack_124 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar25);
                  iVar17 = *piVar25;
                  bVar7 = (bool)hasExclusiveAccess(piVar25);
                } while (!bVar7);
                *piVar25 = iVar17 + -1;
                DataMemoryBarrier(0x1b);
                __this_02 = (Enemy *)0x0;
                if (iVar17 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_108);
                }
              }
              goto LAB_000da304;
            }
            if (__this_02 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_e0 = (AudioManager *)0x7;
          pEVar18 = Enemy::GetState(__this_02,(void *)0x0);
          iVar17 = *(int *)puVar4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            pAStack_e0 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar17 = *(int *)puVar4;
          }
          if (pEVar18 != (EnemyState *)**(undefined4 **)(iVar17 + 0x50)) {
            pAStack_e0 = (AudioManager *)0x9;
            pEVar18 = Enemy::GetState(__this_02,(void *)0x0);
            iVar17 = *(int *)puVar4;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar17 = *(int *)puVar4;
            }
            if (pEVar18 != *(EnemyState **)(*(int *)(iVar17 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar17 != 0) {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_108,0,*(undefined4 *)puStack_274);
          pAStack_e0 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_104)(uStack_108);
        }
        uStack_f0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
        uVar10 = uStack_f0;
        if (iVar17 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar12 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pvVar15 = GameWorld::GetCMIGifts(pGVar12,(void *)0x0);
        if (pvVar15 == (void *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1b0,pvVar15);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_13c = iStack_1b0;
        uStack_138 = uStack_1ac;
        uStack_134 = uStack_1a8;
        uStack_130 = uStack_1a4;
        while( true ) {
          pAStack_e0 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_13c,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_e0 = (AudioManager *)0x3d;
          __this_04 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_13c,*(void **)puVar3);
          if (__this_04 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar19 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x26;
              pPVar19 = (Player *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x27;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            pAStack_e0 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_1c8 + 0xc),__this_04);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar27 = extraout_s0_00;
              fVar28 = extraout_s1_02;
              fVar29 = extraout_s2_00;
            }
            pAStack_e0 = (AudioManager *)0x2a;
            position_00.y = fVar28;
            position_00.x = fVar27;
            position_00.z = fVar29;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1c8,position_00,pUVar14);
            uVar10 = auStack_1c8._8_4_;
            pPVar19 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x2b;
              pPVar19 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_e0 = (AudioManager *)0x2c;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar14 = extraout_r1_04;
            }
            pAStack_e0 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pUVar14);
            pAStack_e0 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1e0,__this_04);
            puStack_274 = (undefined *)auStack_1e0._4_4_;
            pAStack_e0 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_1e0._12_4_);
            if ((extraout_r0_05 < 3.5) && (0.0 < (float)uVar10)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_100 + 0x80));
              pAStack_e0 = (AudioManager *)0x31;
              iVar17 = CMIGift::GetId((CMIGift *)__this_04,(void *)0x0);
              pAStack_e0 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_118,6,(int)uStack_100);
              pAStack_e0 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_114)(uStack_118);
              pAStack_e0 = (AudioManager *)0x34;
              __this_05 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar30 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_e0 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_05,(short)uVar30,iVar17,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_e0 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_e0 = (AudioManager *)0x37;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) {
                pAStack_e0 = (AudioManager *)0x38;
                pGVar11 = (GameApp *)func_0x00e899f0();
              }
              pAStack_e0 = (AudioManager *)0x39;
              pNVar22 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
              if (pNVar22 == (NetworkManager *)0x0) {
                pAStack_e0 = (AudioManager *)0x3a;
                pNVar22 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_e0 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar22,__this_05,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1f0 = iStack_13c;
        uStack_1ec = uStack_138;
        uStack_1e8 = uStack_134;
        uStack_1e4 = uStack_130;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar17 == 0) goto LAB_000daf16;
        pAStack_e0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_e0 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_104)(uStack_108);
        uVar10 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_ec = uVar10;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_e0 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar21,(void *)0x0);
        bVar8 = bStack_f4;
        if (!bVar7) {
LAB_000dad42:
          puStack_274 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_260.m_UnityRuntimeReferenceData.cachedPtr = uStack_100._4_4_;
            pAStack_e0 = (AudioManager *)0xffffffff;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_260.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar15,(void *)0x0)
            ;
            if (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28) !=
                (UnityEngine_GameObject *)0x0) {
              puStack_274 = (undefined *)0xffffffff;
              pAStack_e0 = (AudioManager *)0xffffffff;
              pUVar14 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28),(void *)0x0)
              ;
              if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_e0 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_260,pUVar14);
              fVar27 = UVar1.x;
              fVar28 = UVar1.y;
              fVar29 = UVar1.z;
              if (__this_08 != (AudioManager *)0x0) {
                pUVar14 = &UStack_260;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_e0 = (AudioManager *)0xffffffff;
          pvVar15 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_e0 = (AudioManager *)0xffffffff;
          __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_e0 = (AudioManager *)0xffffffff;
          UStack_250.m_UnityRuntimeReferenceData.cachedPtr = pvVar15;
          pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_250.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_e0 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar15,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28) == (UnityEngine_GameObject *)0x0)
          goto LAB_000daee8;
          puStack_274 = (undefined *)0xffffffff;
          pAStack_e0 = (AudioManager *)0xffffffff;
          pUVar14 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28),(void *)0x0);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_250,pUVar14);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (__this_08 != (AudioManager *)0x0) {
              pUVar14 = &UStack_250;
LAB_000dae92:
              pAStack_e0 = (AudioManager *)0xffffffff;
              UVar1.y = fVar28;
              UVar1.x = fVar27;
              UVar1.z = fVar29;
              AudioManager::PlaySoundAt(__this_08,name,UVar1,pUVar14->klass);
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_108,0x1f,(int)uStack_100);
              pAStack_e0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108,uStack_100._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar12 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pvVar15 = GameWorld::GetRemotePlayers(pGVar12,(void *)0x0);
        if (pvVar15 != (void *)0x0) {
          puStack_274 = (undefined *)0x0;
          pAStack_e0 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_200,pvVar15);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_14c = CONCAT44(uStack_1fc,pvStack_200);
          uStack_144 = CONCAT44(uStack_1f4,uStack_1f8);
          bStack_e8 = bStack_f4;
          do {
            bStack_e8 = bStack_e8 & 1;
LAB_000da942:
            pAStack_e0 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_240 = (void *)uStack_14c;
              uStack_23c = uStack_14c._4_4_;
              uStack_238 = (undefined4)uStack_144;
              uStack_234 = uStack_144._4_4_;
              pAStack_e0 = (AudioManager *)0xffffffff;
              iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar17 == 0) goto LAB_000daf16;
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_e0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108);
              bVar8 = bStack_e8;
              goto LAB_000dad42;
            }
            pAStack_e0 = (AudioManager *)0x65;
            pPVar19 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_14c,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0x3f;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pAStack_e0 = (AudioManager *)0x40;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x41;
            pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar21 == (GameMode *)0x0) {
              pAStack_e0 = (AudioManager *)0x42;
              pGVar21 = (GameMode *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
            uVar30 = CONCAT44(pPVar19,(int)uStack_100);
            if (bVar7) {
              if (pPVar19 == (Player *)0x0) {
                pAStack_e0 = (AudioManager *)0x44;
                uVar30 = func_0x00e899f0();
              }
              pGVar12 = *(GameWorld **)((int)uVar30 + 0x3c);
              pAStack_e0 = (AudioManager *)0x45;
              iVar17 = Player::GetUserID((Player *)((ulonglong)uVar30 >> 0x20),(void *)0x0);
              if (pGVar12 == (GameWorld *)0x0) {
                pAStack_e0 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar17 = extraout_r1_07;
                pGVar12 = extraout_r2;
              }
              pAStack_e0 = (AudioManager *)0x47;
              __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar12,iVar17,(void *)0x0);
              if (__this_06 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_e0 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uStack_100 + 0x40),
                                         (void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar23 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar23 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x49;
              pPVar23 = (Player *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x4a;
            pUVar14 = Player::GetTransform(pPVar23,(void *)0x0);
            pPVar23 = pPVar19;
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar23 = extraout_r1_05;
            }
            pAStack_e0 = (AudioManager *)0x4c;
            pUVar20 = Player::GetTransform(pPVar23,(void *)0x0);
            if (pUVar20 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar20 = extraout_r1_06;
            }
            pAStack_e0 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_218 + 0xc),pUVar20);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar27 = extraout_s0_01;
              fVar28 = extraout_s1_03;
              fVar29 = extraout_s2_01;
            }
            pAStack_e0 = (AudioManager *)0x50;
            position.y = fVar28;
            position.x = fVar27;
            position.z = fVar29;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_218,position,pUVar14);
            uVar10 = auStack_218._8_4_;
            pPVar23 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar23 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x51;
              pPVar23 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_e0 = (AudioManager *)0x52;
            pUVar14 = Player::GetTransform(pPVar23,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar14 = extraout_r1_08;
            }
            pAStack_e0 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar14);
            pAStack_e0 = (AudioManager *)0x55;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar14 = extraout_r1_09;
            }
            pAStack_e0 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_230,pUVar14);
            pAStack_e0 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_230._12_4_);
            if ((3.5 <= extraout_r0_06) || ((float)uVar10 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_100 + 0x80));
            pAStack_e0 = (AudioManager *)0x59;
            iVar17 = Player::GetUserID(pPVar19,(void *)0x0);
            pAStack_e0 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_110,6,(int)uStack_100);
            pAStack_e0 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_10c)(uStack_110);
            pAStack_e0 = (AudioManager *)0x5c;
            __this_07 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar30 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_e0 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_07,(short)uVar30,iVar17,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0x5f;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pAStack_e0 = (AudioManager *)0x60;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x61;
            pNVar22 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar22 == (NetworkManager *)0x0) {
              pAStack_e0 = (AudioManager *)0x62;
              pNVar22 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar22,__this_07,(void *)0x0);
            bStack_e8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_e0 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_e0 = __this_08;
  func_0x00e899f0();
  pAStack_e0 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_e0 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_08);
LAB_000daf10:
  pAStack_e0 = (AudioManager *)puStack_274;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_e0 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_e0 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_274);
  return;
code_r0x000da1f2:
  pPVar19 = *(Player **)((int)uStack_100 + 0x40);
  if (pPVar19 == (Player *)0x0) {
    pAStack_e0 = (AudioManager *)0xb;
    pPVar19 = (Player *)func_0x00e899f0();
  }
  pAStack_e0 = (AudioManager *)0xc;
  pUVar20 = Player::GetTransform(pPVar19,(void *)0x0);
  pAStack_e0 = (AudioManager *)0xd;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar14 = extraout_r1;
  }
  pAStack_e0 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar14);
  fVar27 = UVar1.x;
  fVar28 = UVar1.y;
  fVar29 = UVar1.z;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar27 = extraout_s0;
    fVar28 = extraout_s1;
    fVar29 = extraout_s2;
  }
  pAStack_e0 = (AudioManager *)0x11;
  position_01.y = fVar28;
  position_01.x = fVar27;
  position_01.z = fVar29;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_170 + 0xc),position_01,pUVar20);
  fVar27 = fStack_15c;
  pPVar19 = *(Player **)((int)uStack_100 + 0x40);
  if (pPVar19 == (Player *)0x0) {
    pAStack_e0 = (AudioManager *)0x12;
    pPVar19 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_e0 = (AudioManager *)0x13;
  pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar14 = extraout_r1_00;
  }
  pAStack_e0 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_170,pUVar14);
  pAStack_e0 = (AudioManager *)0x16;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar14 = extraout_r1_01;
  }
  pAStack_e0 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_188 + 0xc),pUVar14);
  pAStack_e0 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_170._0_4_);
  if ((3.5 <= extraout_r0_04) || (fVar27 <= 0.0)) goto LAB_000da0fc;
  pAStack_e0 = (AudioManager *)0x1a;
  __this_03 = (DamageProperty *)func_0x00e919f4(extraout_r0_04,extraout_r0_04,*(undefined4 *)puVar3)
  ;
  pAStack_e0 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_03,(void *)0x0);
  pDVar26 = __this_03;
  uVar10 = extraout_s1_00;
  if (__this_03 == (DamageProperty *)0x0) {
    pAStack_e0 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar26 = extraout_r1_02;
    uVar10 = extraout_s1_01;
  }
  uVar30 = FPToFixed(CONCAT44(uVar10,*(undefined4 *)((int)uStack_100 + 0x80)),0,0,3,0x20);
  pDVar26->damage = (int)uVar30;
  pDVar26->wType = 0xc;
  pAStack_e0 = (AudioManager *)0x1d;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar14 = extraout_r1_03;
  }
  pAStack_e0 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_188,pUVar14);
  pAStack_e0 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
  pAStack_e0 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_1a0,UVar1,b_00,(void *)0x0);
  (__this_03->hitpoint).z = fStack_198;
  (__this_03->hitpoint).x = (float)(undefined4)uStack_1a0;
  (__this_03->hitpoint).y = (float)uStack_1a0._4_4_;
  __this_03->criticalAttack = true;
  __this_03->isLocal = true;
  pAStack_e0 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_02,__this_03,(void *)0x0);
  bStack_f4 = 1;
  goto LAB_000da0e8;
}



// float Sword__GetDamageAfterBoothByArmor (Sword_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd5bb8

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sword::GetDamageAfterBoothByArmor(Sword *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Weapon *__this_00;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  UnityEngine_Camera *pUVar12;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar13;
  UnityEngine_AudioSource *x;
  void *pvVar14;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_Collections_Hashtable *pSVar15;
  int iVar16;
  Enemy *__this_02;
  EnemyState *pEVar17;
  Player *pPVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0_03;
  DamageProperty *__this_03;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_04;
  float extraout_r0_04;
  PlayerHitItemRequest *__this_05;
  NetworkManager *pNVar21;
  RemotePlayer *__this_06;
  Player *pPVar22;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_07;
  void *method_00;
  uint uVar23;
  UnityEngine_Transform *extraout_r1;
  int *piVar24;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar25;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  GameWorld *extraout_r2;
  void *method_01;
  AudioManager *__this_08;
  System_String *name;
  undefined4 unaff_r10;
  float interval;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar26;
  float fVar27;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar28;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d9;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_300 [128];
  undefined *puStack_254;
  UnityEngine_Transform UStack_240;
  UnityEngine_Transform UStack_230;
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [24];
  void *pvStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [24];
  undefined1 auStack_1a8 [24];
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  float fStack_178;
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [20];
  float fStack_13c;
  undefined1 auStack_138 [12];
  undefined8 uStack_12c;
  undefined8 uStack_124;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  byte bStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  byte bStack_c8;
  undefined1 auStack_c4 [4];
  AudioManager *pAStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  PlayerSkill *pPStack_28;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x1d,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar29,2,0x20);
    return (float)uVar29;
  }
  uVar29 = func_0x00e899f0();
  pPVar18 = (Player *)((ulonglong)uVar29 >> 0x20);
  __this_00 = (Weapon *)uVar29;
  iStack_18 = 0xd9bf5;
  puStack_254 = (undefined *)0x141cbd4;
  pPStack_28 = skill;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cbd4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    __this_00->gameWorld = pGVar11;
    pUVar12 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar12 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar12,*(void **)PTR_DAT_0127ca88);
      __this_00->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        puStack_254 = (undefined *)0x0;
        pUVar12 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this_00->cameraComponent = pUVar12;
        if (__this_00->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar13 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this_00->gameCamera,(void *)0x0);
          __this_00->cameraTransform = pUVar13;
          __this_00->player = pPVar18;
          __this_00->hitForce = 0.0;
          if (pPVar18 != (Player *)0x0) {
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            puStack_254 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUVar13 = UnityEngine.Transform::Find
                                  (pUVar13,(System_String *)
                                           **(undefined4 **)(*(int *)puStack_254 + 0x50),(void *)0x0
                                  );
              __this_00->weaponBoneTrans = pUVar13;
              Weapon::CreateGun(__this_00,method_00);
              if ((__this_00->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar13 = UnityEngine.GameObject::get_transform(__this_00->gun,(void *)0x0),
                 pUVar13 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar13,__this_00->weaponBoneTrans,(void *)0x0);
                if (__this_00->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this_00->gun,(void *)0x0);
                  __this_00->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_30,0x1c,__this_00);
                  pvVar14 = (void *)(*(code *)*puStack_2c)(uStack_30);
                  pUVar13 = WeaponResourceConfig::GetWeaponGunFire
                                      (pvVar14,__this_00->gun,__this_00->gunID,method_01);
                  __this_00->gunfire = pUVar13;
                  if (__this_00[1].klass != (Timer *)0x0) {
                    Timer::SetTimer(__this_00[1].klass,interval,true,(void *)0x1);
                    return extraout_s0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_e0 = func_0x00e899f0();
  cVar6 = cRam0141cbd8;
  uStack_34 = 0xd9d7b;
  pppiStack_a4 = &ppiStack_38;
  puStack_9c = auStackY_300 + 0x80;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258e50;
  puStack_a0 = &UNK_000dabf7;
  ppiStack_38 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar6 == '\0') {
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    puStack_254 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar9;
    pAStack_c0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar9;
  }
  iStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_12c = 0;
  uStack_124 = 0;
  pAStack_c0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_e0 + 0x10c)),2,0x20);
  if ((float)uVar29 <= 0.3) {
LAB_000daec4:
    fVar26 = (float)__Unwind_SjLj_Unregister(auStack_c4);
    return fVar26;
  }
  pAStack_c0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_e0 + 0x10c) = extraout_r0_02;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_c0 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_08 = (AudioManager *)0xffffffff;
  pAStack_c0 = (AudioManager *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar10 != (GameApp *)0x0) {
    pAStack_c0 = (AudioManager *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      __this_08 = (AudioManager *)0xffffffff;
      pAStack_c0 = (AudioManager *)0xffffffff;
      pSVar15 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      if (pSVar15 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_c0 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_e8,0x1d);
      pAStack_c0 = (AudioManager *)0xffffffff;
      iVar16 = (*(code *)*puStack_e4)(uStack_e8);
      if (iVar16 != 0) {
        pAStack_c0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_c0 = (AudioManager *)0xffffffff;
        iStack_d8 = (*(code *)*puStack_e4)(uStack_e8);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_d4 = 0;
LAB_000da0e8:
        if (iStack_d8 == 0) {
          pAStack_c0 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_c0 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_100,1,*(undefined4 *)puVar2,iStack_d8);
          pAStack_c0 = (AudioManager *)0x25;
          iVar16 = (*(code *)*puStack_fc)(uStack_100);
          puStack_254 = PTR_DAT_0127c314;
          if (iVar16 == 0) break;
          pAStack_c0 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_10c,0,*(undefined4 *)puVar2,iStack_d8);
          pAStack_c0 = (AudioManager *)0x2;
          __this_02 = (Enemy *)(*(code *)*puStack_108)(uStack_10c);
          if (__this_02 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_c0 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar14 = __this_02->klass;
            uVar23 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar14 + 0xa8) < uVar23) ||
               (*(int *)(*(int *)((int)pvVar14 + 0x58) + uVar23 * 4 + -4) != *(int *)puVar4)) {
              pAStack_c0 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_104,*(undefined4 *)((int)pvVar14 + 0x18));
              pAStack_c0 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_104);
              pAStack_c0 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_104 + -0xc) !=
                  PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar24 = (int *)(iStack_104 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar24);
                  iVar16 = *piVar24;
                  bVar7 = (bool)hasExclusiveAccess(piVar24);
                } while (!bVar7);
                *piVar24 = iVar16 + -1;
                DataMemoryBarrier(0x1b);
                __this_02 = (Enemy *)0x0;
                if (iVar16 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_104 + -0xc),&uStack_e8);
                }
              }
              goto LAB_000da304;
            }
            if (__this_02 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_c0 = (AudioManager *)0x7;
          pEVar17 = Enemy::GetState(__this_02,(void *)0x0);
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pAStack_c0 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          if (pEVar17 != (EnemyState *)**(undefined4 **)(iVar16 + 0x50)) {
            pAStack_c0 = (AudioManager *)0x9;
            pEVar17 = Enemy::GetState(__this_02,(void *)0x0);
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pAStack_c0 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            if (pEVar17 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar16 != 0) {
          pAStack_c0 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)puStack_254);
          pAStack_c0 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_e4)(uStack_e8);
        }
        uStack_d0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_c0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_c0 = (AudioManager *)0xffffffff;
        iVar16 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
        uVar9 = uStack_d0;
        if (iVar16 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_c0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
        if (pvVar14 == (void *)0x0) goto LAB_000daef2;
        pAStack_c0 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_190,pvVar14);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_11c = iStack_190;
        uStack_118 = uStack_18c;
        uStack_114 = uStack_188;
        uStack_110 = uStack_184;
        while( true ) {
          pAStack_c0 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_11c,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_c0 = (AudioManager *)0x3d;
          __this_04 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_11c,*(void **)puVar3);
          if (__this_04 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar18 = *(Player **)((int)uStack_e0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_c0 = (AudioManager *)0x26;
              pPVar18 = (Player *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x27;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            pAStack_c0 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_1a8 + 0xc),__this_04);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar26 = extraout_s0_01;
              fVar27 = extraout_s1_02;
              fVar28 = extraout_s2_00;
            }
            pAStack_c0 = (AudioManager *)0x2a;
            position_00.y = fVar27;
            position_00.x = fVar26;
            position_00.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1a8,position_00,pUVar13);
            uVar9 = auStack_1a8._8_4_;
            pPVar18 = *(Player **)((int)uStack_e0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_c0 = (AudioManager *)0x2b;
              pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_c0 = (AudioManager *)0x2c;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar13 = extraout_r1_04;
            }
            pAStack_c0 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1c0 + 0xc),pUVar13);
            pAStack_c0 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1c0,__this_04);
            puStack_254 = (undefined *)auStack_1c0._4_4_;
            pAStack_c0 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_1c0._12_4_);
            if ((extraout_r0_04 < 3.5) && (0.0 < (float)uVar9)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_e0 + 0x80));
              pAStack_c0 = (AudioManager *)0x31;
              iVar16 = CMIGift::GetId((CMIGift *)__this_04,(void *)0x0);
              pAStack_c0 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_f8,6,(int)uStack_e0);
              pAStack_c0 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_f4)(uStack_f8);
              pAStack_c0 = (AudioManager *)0x34;
              __this_05 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_c0 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_05,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_c0 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_c0 = (AudioManager *)0x37;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                pAStack_c0 = (AudioManager *)0x38;
                pGVar10 = (GameApp *)func_0x00e899f0();
              }
              pAStack_c0 = (AudioManager *)0x39;
              pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar21 == (NetworkManager *)0x0) {
                pAStack_c0 = (AudioManager *)0x3a;
                pNVar21 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_c0 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar21,__this_05,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1d0 = iStack_11c;
        uStack_1cc = uStack_118;
        uStack_1c8 = uStack_114;
        uStack_1c4 = uStack_110;
        pAStack_c0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar16 == 0) goto LAB_000daf16;
        pAStack_c0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_c0 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_e4)(uStack_e8);
        uVar9 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_cc = uVar9;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_c0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_c0 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar20,(void *)0x0);
        bVar8 = bStack_d4;
        if (!bVar7) {
LAB_000dad42:
          puStack_254 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_c0 = (AudioManager *)0xffffffff;
            __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_240.m_UnityRuntimeReferenceData.cachedPtr = uStack_e0._4_4_;
            pAStack_c0 = (AudioManager *)0xffffffff;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_240.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_c0 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_c0 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar14,(void *)0x0)
            ;
            if (*(UnityEngine_GameObject **)((int)uStack_e0 + 0x28) != (UnityEngine_GameObject *)0x0
               ) {
              puStack_254 = (undefined *)0xffffffff;
              pAStack_c0 = (AudioManager *)0xffffffff;
              pUVar13 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)uStack_e0 + 0x28),(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_c0 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_240,pUVar13);
              fVar26 = UVar1.x;
              fVar27 = UVar1.y;
              fVar28 = UVar1.z;
              if (__this_08 != (AudioManager *)0x0) {
                pUVar13 = &UStack_240;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_c0 = (AudioManager *)0xffffffff;
          pvVar14 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_c0 = (AudioManager *)0xffffffff;
          __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_c0 = (AudioManager *)0xffffffff;
          UStack_230.m_UnityRuntimeReferenceData.cachedPtr = pvVar14;
          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_230.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_c0 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_c0 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar14,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)uStack_e0 + 0x28) == (UnityEngine_GameObject *)0x0)
          goto LAB_000daee8;
          puStack_254 = (undefined *)0xffffffff;
          pAStack_c0 = (AudioManager *)0xffffffff;
          pUVar13 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)uStack_e0 + 0x28),(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            pAStack_c0 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_230,pUVar13);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (__this_08 != (AudioManager *)0x0) {
              pUVar13 = &UStack_230;
LAB_000dae92:
              pAStack_c0 = (AudioManager *)0xffffffff;
              UVar1.y = fVar27;
              UVar1.x = fVar26;
              UVar1.z = fVar28;
              AudioManager::PlaySoundAt(__this_08,name,UVar1,pUVar13->klass);
              pAStack_c0 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_e8,0x1f,(int)uStack_e0);
              pAStack_c0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_e4)(uStack_e8,uStack_e0._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_c0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_c0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
        if (pvVar14 != (void *)0x0) {
          puStack_254 = (undefined *)0x0;
          pAStack_c0 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1e0,pvVar14);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_12c = CONCAT44(uStack_1dc,pvStack_1e0);
          uStack_124 = CONCAT44(uStack_1d4,uStack_1d8);
          bStack_c8 = bStack_d4;
          do {
            bStack_c8 = bStack_c8 & 1;
LAB_000da942:
            pAStack_c0 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_12c,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_220 = (void *)uStack_12c;
              uStack_21c = uStack_12c._4_4_;
              uStack_218 = (undefined4)uStack_124;
              uStack_214 = uStack_124._4_4_;
              pAStack_c0 = (AudioManager *)0xffffffff;
              iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar16 == 0) goto LAB_000daf16;
              pAStack_c0 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_c0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_e4)(uStack_e8);
              bVar8 = bStack_c8;
              goto LAB_000dad42;
            }
            pAStack_c0 = (AudioManager *)0x65;
            pPVar18 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_12c,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_c0 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_c0 = (AudioManager *)0x3f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_c0 = (AudioManager *)0x40;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x41;
            pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar20 == (GameMode *)0x0) {
              pAStack_c0 = (AudioManager *)0x42;
              pGVar20 = (GameMode *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
            uVar29 = CONCAT44(pPVar18,(int)uStack_e0);
            if (bVar7) {
              if (pPVar18 == (Player *)0x0) {
                pAStack_c0 = (AudioManager *)0x44;
                uVar29 = func_0x00e899f0();
              }
              pGVar11 = *(GameWorld **)((int)uVar29 + 0x3c);
              pAStack_c0 = (AudioManager *)0x45;
              iVar16 = Player::GetUserID((Player *)((ulonglong)uVar29 >> 0x20),(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) {
                pAStack_c0 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar16 = extraout_r1_07;
                pGVar11 = extraout_r2;
              }
              pAStack_c0 = (AudioManager *)0x47;
              __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar11,iVar16,(void *)0x0);
              if (__this_06 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_c0 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uStack_e0 + 0x40),
                                         (void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar22 = *(Player **)((int)uStack_e0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_c0 = (AudioManager *)0x49;
              pPVar22 = (Player *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x4a;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            pPVar22 = pPVar18;
            if (pPVar18 == (Player *)0x0) {
              pAStack_c0 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar22 = extraout_r1_05;
            }
            pAStack_c0 = (AudioManager *)0x4c;
            pUVar19 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar19 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar19 = extraout_r1_06;
            }
            pAStack_c0 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1f8 + 0xc),pUVar19);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar26 = extraout_s0_02;
              fVar27 = extraout_s1_03;
              fVar28 = extraout_s2_01;
            }
            pAStack_c0 = (AudioManager *)0x50;
            position.y = fVar27;
            position.x = fVar26;
            position.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1f8,position,pUVar13);
            uVar9 = auStack_1f8._8_4_;
            pPVar22 = *(Player **)((int)uStack_e0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_c0 = (AudioManager *)0x51;
              pPVar22 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_c0 = (AudioManager *)0x52;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar13 = extraout_r1_08;
            }
            pAStack_c0 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_210 + 0xc),pUVar13);
            pAStack_c0 = (AudioManager *)0x55;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_c0 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar13 = extraout_r1_09;
            }
            pAStack_c0 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_210,pUVar13);
            pAStack_c0 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_210._12_4_);
            if ((3.5 <= extraout_r0_05) || ((float)uVar9 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_e0 + 0x80));
            pAStack_c0 = (AudioManager *)0x59;
            iVar16 = Player::GetUserID(pPVar18,(void *)0x0);
            pAStack_c0 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_f0,6,(int)uStack_e0);
            pAStack_c0 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_ec)(uStack_f0);
            pAStack_c0 = (AudioManager *)0x5c;
            __this_07 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_c0 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_07,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_c0 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_c0 = (AudioManager *)0x5f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_c0 = (AudioManager *)0x60;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x61;
            pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar21 == (NetworkManager *)0x0) {
              pAStack_c0 = (AudioManager *)0x62;
              pNVar21 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_c0 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar21,__this_07,(void *)0x0);
            bStack_c8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_c0 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_c0 = __this_08;
  func_0x00e899f0();
  pAStack_c0 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_c0 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_08);
LAB_000daf10:
  pAStack_c0 = (AudioManager *)puStack_254;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_c0 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_c0 = (AudioManager *)0xffffffff;
  fVar26 = (float)func_0x000d4334(puStack_254);
  return fVar26;
code_r0x000da1f2:
  pPVar18 = *(Player **)((int)uStack_e0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_c0 = (AudioManager *)0xb;
    pPVar18 = (Player *)func_0x00e899f0();
  }
  pAStack_c0 = (AudioManager *)0xc;
  pUVar19 = Player::GetTransform(pPVar18,(void *)0x0);
  pAStack_c0 = (AudioManager *)0xd;
  pUVar13 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_c0 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar13 = extraout_r1;
  }
  pAStack_c0 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_138,pUVar13);
  fVar26 = UVar1.x;
  fVar27 = UVar1.y;
  fVar28 = UVar1.z;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    pAStack_c0 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar26 = extraout_s0_00;
    fVar27 = extraout_s1;
    fVar28 = extraout_s2;
  }
  pAStack_c0 = (AudioManager *)0x11;
  position_01.y = fVar27;
  position_01.x = fVar26;
  position_01.z = fVar28;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_150 + 0xc),position_01,pUVar19);
  fVar26 = fStack_13c;
  pPVar18 = *(Player **)((int)uStack_e0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_c0 = (AudioManager *)0x12;
    pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_c0 = (AudioManager *)0x13;
  pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_c0 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar13 = extraout_r1_00;
  }
  pAStack_c0 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_150,pUVar13);
  pAStack_c0 = (AudioManager *)0x16;
  pUVar13 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_c0 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar13 = extraout_r1_01;
  }
  pAStack_c0 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_168 + 0xc),pUVar13);
  pAStack_c0 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_150._0_4_);
  if ((3.5 <= extraout_r0_03) || (fVar26 <= 0.0)) goto LAB_000da0fc;
  pAStack_c0 = (AudioManager *)0x1a;
  __this_03 = (DamageProperty *)func_0x00e919f4(extraout_r0_03,extraout_r0_03,*(undefined4 *)puVar3)
  ;
  pAStack_c0 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_03,(void *)0x0);
  pDVar25 = __this_03;
  uVar9 = extraout_s1_00;
  if (__this_03 == (DamageProperty *)0x0) {
    pAStack_c0 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar25 = extraout_r1_02;
    uVar9 = extraout_s1_01;
  }
  uVar29 = FPToFixed(CONCAT44(uVar9,*(undefined4 *)((int)uStack_e0 + 0x80)),0,0,3,0x20);
  pDVar25->damage = (int)uVar29;
  pDVar25->wType = 0xc;
  pAStack_c0 = (AudioManager *)0x1d;
  pUVar13 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_c0 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar13 = extraout_r1_03;
  }
  pAStack_c0 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_168,pUVar13);
  pAStack_c0 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_174,(void *)0x0);
  pAStack_c0 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_180,UVar1,b_00,(void *)0x0);
  (__this_03->hitpoint).z = fStack_178;
  (__this_03->hitpoint).x = (float)(undefined4)uStack_180;
  (__this_03->hitpoint).y = (float)uStack_180._4_4_;
  __this_03->criticalAttack = true;
  __this_03->isLocal = true;
  pAStack_c0 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_02,__this_03,(void *)0x0);
  bStack_d4 = 1;
  goto LAB_000da0e8;
}



// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd5bf4

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Init(Sword *__this,Player *player,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  UnityEngine_Camera *pUVar12;
  ThirdPersonStandardCameraScript *__this_00;
  UnityEngine_Transform *pUVar13;
  UnityEngine_AudioSource *x;
  void *pvVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  System_Collections_Hashtable *pSVar15;
  int iVar16;
  Enemy *__this_01;
  EnemyState *pEVar17;
  Player *pPVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0_01;
  DamageProperty *__this_02;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_03;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_04;
  NetworkManager *pNVar21;
  RemotePlayer *__this_05;
  Player *pPVar22;
  float extraout_r0_03;
  PlayerHitPlayerRequest *__this_06;
  void *method_00;
  uint uVar23;
  UnityEngine_Transform *extraout_r1;
  int *piVar24;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar25;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  GameWorld *extraout_r2;
  void *method_01;
  AudioManager *__this_07;
  System_String *name;
  undefined4 unaff_r10;
  float interval;
  float fVar26;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar27;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar28;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined8 uVar29;
  undefined1 auStackY_2f0 [128];
  undefined *puStack_244;
  UnityEngine_Transform UStack_230;
  UnityEngine_Transform UStack_220;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [24];
  undefined1 auStack_198 [24];
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  float fStack_168;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [20];
  float fStack_12c;
  undefined1 auStack_128 [12];
  undefined8 uStack_11c;
  undefined8 uStack_114;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  byte bStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  AudioManager *pAStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puStack_244 = (undefined *)0x141cbd4;
  if (cRam0141cbd4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    __this->gameWorld = pGVar11;
    pUVar12 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar12 != (UnityEngine_Camera *)0x0) {
      __this_00 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar12,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_00;
      if (__this_00 != (ThirdPersonStandardCameraScript *)0x0) {
        puStack_244 = (undefined *)0x0;
        pUVar12 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->cameraComponent = pUVar12;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar13 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar13;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar13 = Player::GetTransform(player,(void *)0x0);
            puStack_244 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUVar13 = UnityEngine.Transform::Find
                                  (pUVar13,(System_String *)
                                           **(undefined4 **)(*(int *)puStack_244 + 0x50),(void *)0x0
                                  );
              __this->weaponBoneTrans = pUVar13;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar13 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar13 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar13,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  pvVar14 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  pUVar13 = WeaponResourceConfig::GetWeaponGunFire
                                      (pvVar14,__this->gun,__this->gunID,method_01);
                  __this->gunfire = pUVar13;
                  if (__this->swordTimer != (Timer *)0x0) {
                    Timer::SetTimer(__this->swordTimer,interval,true,(void *)0x1);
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
  uStack_d0 = func_0x00e899f0();
  cVar6 = cRam0141cbd8;
  uStack_20 = 0xd9d7b;
  ppiStack_94 = &piStack_24;
  puStack_8c = auStackY_2f0 + 0x80;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258e50;
  puStack_90 = &UNK_000dabf7;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar6 == '\0') {
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    puStack_244 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar9;
  }
  iStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  pAStack_b0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_d0 + 0x10c)),2,0x20);
  if ((float)uVar29 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  pAStack_b0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_d0 + 0x10c) = extraout_r0_00;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_b0 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_07 = (AudioManager *)0xffffffff;
  pAStack_b0 = (AudioManager *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar10 != (GameApp *)0x0) {
    pAStack_b0 = (AudioManager *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      __this_07 = (AudioManager *)0xffffffff;
      pAStack_b0 = (AudioManager *)0xffffffff;
      pSVar15 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      if (pSVar15 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_b0 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_d8,0x1d);
      pAStack_b0 = (AudioManager *)0xffffffff;
      iVar16 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar16 != 0) {
        pAStack_b0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_b0 = (AudioManager *)0xffffffff;
        iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_c4 = 0;
LAB_000da0e8:
        if (iStack_c8 == 0) {
          pAStack_b0 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_b0 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_f0,1,*(undefined4 *)puVar2,iStack_c8);
          pAStack_b0 = (AudioManager *)0x25;
          iVar16 = (*(code *)*puStack_ec)(uStack_f0);
          puStack_244 = PTR_DAT_0127c314;
          if (iVar16 == 0) break;
          pAStack_b0 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)puVar2,iStack_c8);
          pAStack_b0 = (AudioManager *)0x2;
          __this_01 = (Enemy *)(*(code *)*puStack_f8)(uStack_fc);
          if (__this_01 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_b0 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar14 = __this_01->klass;
            uVar23 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar14 + 0xa8) < uVar23) ||
               (*(int *)(*(int *)((int)pvVar14 + 0x58) + uVar23 * 4 + -4) != *(int *)puVar4)) {
              pAStack_b0 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_f4,*(undefined4 *)((int)pvVar14 + 0x18));
              pAStack_b0 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_f4);
              pAStack_b0 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_f4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar24 = (int *)(iStack_f4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar24);
                  iVar16 = *piVar24;
                  bVar7 = (bool)hasExclusiveAccess(piVar24);
                } while (!bVar7);
                *piVar24 = iVar16 + -1;
                DataMemoryBarrier(0x1b);
                __this_01 = (Enemy *)0x0;
                if (iVar16 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f4 + -0xc),&uStack_d8);
                }
              }
              goto LAB_000da304;
            }
            if (__this_01 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_b0 = (AudioManager *)0x7;
          pEVar17 = Enemy::GetState(__this_01,(void *)0x0);
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pAStack_b0 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          if (pEVar17 != (EnemyState *)**(undefined4 **)(iVar16 + 0x50)) {
            pAStack_b0 = (AudioManager *)0x9;
            pEVar17 = Enemy::GetState(__this_01,(void *)0x0);
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            if (pEVar17 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar16 != 0) {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puStack_244);
          pAStack_b0 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_d4)(uStack_d8);
        }
        uStack_c0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
        uVar9 = uStack_c0;
        if (iVar16 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
        if (pvVar14 == (void *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_180,pvVar14);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_10c = iStack_180;
        uStack_108 = uStack_17c;
        uStack_104 = uStack_178;
        uStack_100 = uStack_174;
        while( true ) {
          pAStack_b0 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_10c,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_b0 = (AudioManager *)0x3d;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_10c,*(void **)puVar3);
          if (__this_03 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x26;
              pPVar18 = (Player *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x27;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            pAStack_b0 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_198 + 0xc),__this_03);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar26 = extraout_s0_00;
              fVar27 = extraout_s1_02;
              fVar28 = extraout_s2_00;
            }
            pAStack_b0 = (AudioManager *)0x2a;
            position_00.y = fVar27;
            position_00.x = fVar26;
            position_00.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_198,position_00,pUVar13);
            uVar9 = auStack_198._8_4_;
            pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x2b;
              pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_b0 = (AudioManager *)0x2c;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar13 = extraout_r1_04;
            }
            pAStack_b0 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1b0 + 0xc),pUVar13);
            pAStack_b0 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1b0,__this_03);
            puStack_244 = (undefined *)auStack_1b0._4_4_;
            pAStack_b0 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_1b0._12_4_);
            if ((extraout_r0_02 < 3.5) && (0.0 < (float)uVar9)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_d0 + 0x80));
              pAStack_b0 = (AudioManager *)0x31;
              iVar16 = CMIGift::GetId((CMIGift *)__this_03,(void *)0x0);
              pAStack_b0 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_e8,6,(int)uStack_d0);
              pAStack_b0 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_e4)(uStack_e8);
              pAStack_b0 = (AudioManager *)0x34;
              __this_04 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_b0 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_04,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_b0 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_b0 = (AudioManager *)0x37;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                pAStack_b0 = (AudioManager *)0x38;
                pGVar10 = (GameApp *)func_0x00e899f0();
              }
              pAStack_b0 = (AudioManager *)0x39;
              pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar21 == (NetworkManager *)0x0) {
                pAStack_b0 = (AudioManager *)0x3a;
                pNVar21 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_b0 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar21,__this_04,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1c0 = iStack_10c;
        uStack_1bc = uStack_108;
        uStack_1b8 = uStack_104;
        uStack_1b4 = uStack_100;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar16 == 0) goto LAB_000daf16;
        pAStack_b0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_b0 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_d4)(uStack_d8);
        uVar9 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_bc = uVar9;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_b0 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar20,(void *)0x0);
        bVar8 = bStack_c4;
        if (!bVar7) {
LAB_000dad42:
          puStack_244 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_230.m_UnityRuntimeReferenceData.cachedPtr = uStack_d0._4_4_;
            pAStack_b0 = (AudioManager *)0xffffffff;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_230.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar14,(void *)0x0)
            ;
            if (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28) != (UnityEngine_GameObject *)0x0
               ) {
              puStack_244 = (undefined *)0xffffffff;
              pAStack_b0 = (AudioManager *)0xffffffff;
              pUVar13 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28),(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_b0 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_230,pUVar13);
              fVar26 = UVar1.x;
              fVar27 = UVar1.y;
              fVar28 = UVar1.z;
              if (__this_07 != (AudioManager *)0x0) {
                pUVar13 = &UStack_230;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_b0 = (AudioManager *)0xffffffff;
          pvVar14 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_b0 = (AudioManager *)0xffffffff;
          __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_b0 = (AudioManager *)0xffffffff;
          UStack_220.m_UnityRuntimeReferenceData.cachedPtr = pvVar14;
          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_220.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_b0 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar14,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28) == (UnityEngine_GameObject *)0x0)
          goto LAB_000daee8;
          puStack_244 = (undefined *)0xffffffff;
          pAStack_b0 = (AudioManager *)0xffffffff;
          pUVar13 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28),(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_220,pUVar13);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (__this_07 != (AudioManager *)0x0) {
              pUVar13 = &UStack_220;
LAB_000dae92:
              pAStack_b0 = (AudioManager *)0xffffffff;
              UVar1.y = fVar27;
              UVar1.x = fVar26;
              UVar1.z = fVar28;
              AudioManager::PlaySoundAt(__this_07,name,UVar1,pUVar13->klass);
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_d8,0x1f,(int)uStack_d0);
              pAStack_b0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8,uStack_d0._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
        if (pvVar14 != (void *)0x0) {
          puStack_244 = (undefined *)0x0;
          pAStack_b0 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1d0,pvVar14);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_11c = CONCAT44(uStack_1cc,pvStack_1d0);
          uStack_114 = CONCAT44(uStack_1c4,uStack_1c8);
          bStack_b8 = bStack_c4;
          do {
            bStack_b8 = bStack_b8 & 1;
LAB_000da942:
            pAStack_b0 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_11c,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_210 = (void *)uStack_11c;
              uStack_20c = uStack_11c._4_4_;
              uStack_208 = (undefined4)uStack_114;
              uStack_204 = uStack_114._4_4_;
              pAStack_b0 = (AudioManager *)0xffffffff;
              iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar16 == 0) goto LAB_000daf16;
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_b0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8);
              bVar8 = bStack_b8;
              goto LAB_000dad42;
            }
            pAStack_b0 = (AudioManager *)0x65;
            pPVar18 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_11c,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0x3f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_b0 = (AudioManager *)0x40;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x41;
            pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar20 == (GameMode *)0x0) {
              pAStack_b0 = (AudioManager *)0x42;
              pGVar20 = (GameMode *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
            uVar29 = CONCAT44(pPVar18,(int)uStack_d0);
            if (bVar7) {
              if (pPVar18 == (Player *)0x0) {
                pAStack_b0 = (AudioManager *)0x44;
                uVar29 = func_0x00e899f0();
              }
              pGVar11 = *(GameWorld **)((int)uVar29 + 0x3c);
              pAStack_b0 = (AudioManager *)0x45;
              iVar16 = Player::GetUserID((Player *)((ulonglong)uVar29 >> 0x20),(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) {
                pAStack_b0 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar16 = extraout_r1_07;
                pGVar11 = extraout_r2;
              }
              pAStack_b0 = (AudioManager *)0x47;
              __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar11,iVar16,(void *)0x0);
              if (__this_05 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_b0 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_05,*(Player **)((int)uStack_d0 + 0x40),
                                         (void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar22 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x49;
              pPVar22 = (Player *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x4a;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            pPVar22 = pPVar18;
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar22 = extraout_r1_05;
            }
            pAStack_b0 = (AudioManager *)0x4c;
            pUVar19 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar19 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar19 = extraout_r1_06;
            }
            pAStack_b0 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar19);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar26 = extraout_s0_01;
              fVar27 = extraout_s1_03;
              fVar28 = extraout_s2_01;
            }
            pAStack_b0 = (AudioManager *)0x50;
            position.y = fVar27;
            position.x = fVar26;
            position.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1e8,position,pUVar13);
            uVar9 = auStack_1e8._8_4_;
            pPVar22 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x51;
              pPVar22 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_b0 = (AudioManager *)0x52;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar13 = extraout_r1_08;
            }
            pAStack_b0 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_200 + 0xc),pUVar13);
            pAStack_b0 = (AudioManager *)0x55;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar13 = extraout_r1_09;
            }
            pAStack_b0 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_200,pUVar13);
            pAStack_b0 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_200._12_4_);
            if ((3.5 <= extraout_r0_03) || ((float)uVar9 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_d0 + 0x80));
            pAStack_b0 = (AudioManager *)0x59;
            iVar16 = Player::GetUserID(pPVar18,(void *)0x0);
            pAStack_b0 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_e0,6,(int)uStack_d0);
            pAStack_b0 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_dc)(uStack_e0);
            pAStack_b0 = (AudioManager *)0x5c;
            __this_06 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_b0 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_06,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0x5f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_b0 = (AudioManager *)0x60;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x61;
            pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar21 == (NetworkManager *)0x0) {
              pAStack_b0 = (AudioManager *)0x62;
              pNVar21 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar21,__this_06,(void *)0x0);
            bStack_b8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_b0 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_b0 = __this_07;
  func_0x00e899f0();
  pAStack_b0 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_b0 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_07);
LAB_000daf10:
  pAStack_b0 = (AudioManager *)puStack_244;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_b0 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_b0 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_244);
  return;
code_r0x000da1f2:
  pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_b0 = (AudioManager *)0xb;
    pPVar18 = (Player *)func_0x00e899f0();
  }
  pAStack_b0 = (AudioManager *)0xc;
  pUVar19 = Player::GetTransform(pPVar18,(void *)0x0);
  pAStack_b0 = (AudioManager *)0xd;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar13 = extraout_r1;
  }
  pAStack_b0 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar13);
  fVar26 = UVar1.x;
  fVar27 = UVar1.y;
  fVar28 = UVar1.z;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar26 = extraout_s0;
    fVar27 = extraout_s1;
    fVar28 = extraout_s2;
  }
  pAStack_b0 = (AudioManager *)0x11;
  position_01.y = fVar27;
  position_01.x = fVar26;
  position_01.z = fVar28;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_140 + 0xc),position_01,pUVar19);
  fVar26 = fStack_12c;
  pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_b0 = (AudioManager *)0x12;
    pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_b0 = (AudioManager *)0x13;
  pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar13 = extraout_r1_00;
  }
  pAStack_b0 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar13);
  pAStack_b0 = (AudioManager *)0x16;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar13 = extraout_r1_01;
  }
  pAStack_b0 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_158 + 0xc),pUVar13);
  pAStack_b0 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_140._0_4_);
  if ((3.5 <= extraout_r0_01) || (fVar26 <= 0.0)) goto LAB_000da0fc;
  pAStack_b0 = (AudioManager *)0x1a;
  __this_02 = (DamageProperty *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,*(undefined4 *)puVar3)
  ;
  pAStack_b0 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_02,(void *)0x0);
  pDVar25 = __this_02;
  uVar9 = extraout_s1_00;
  if (__this_02 == (DamageProperty *)0x0) {
    pAStack_b0 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar25 = extraout_r1_02;
    uVar9 = extraout_s1_01;
  }
  uVar29 = FPToFixed(CONCAT44(uVar9,*(undefined4 *)((int)uStack_d0 + 0x80)),0,0,3,0x20);
  pDVar25->damage = (int)uVar29;
  pDVar25->wType = 0xc;
  pAStack_b0 = (AudioManager *)0x1d;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar13 = extraout_r1_03;
  }
  pAStack_b0 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar13);
  pAStack_b0 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_164,(void *)0x0);
  pAStack_b0 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_170,UVar1,b_00,(void *)0x0);
  (__this_02->hitpoint).z = fStack_168;
  (__this_02->hitpoint).x = (float)(undefined4)uStack_170;
  (__this_02->hitpoint).y = (float)uStack_170._4_4_;
  __this_02->criticalAttack = true;
  __this_02->isLocal = true;
  pAStack_b0 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_01,__this_02,(void *)0x0);
  bStack_c4 = 1;
  goto LAB_000da0e8;
}



// void Sword__MakeOneHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xd5d7c

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeOneHit(Sword *__this,int index,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  System_Collections_Hashtable *pSVar12;
  int iVar13;
  Enemy *__this_00;
  void *pvVar14;
  EnemyState *pEVar15;
  Player *pPVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Transform *pUVar18;
  float extraout_r0_01;
  DamageProperty *__this_01;
  GameMode *pGVar19;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar20;
  RemotePlayer *__this_04;
  Player *pPVar21;
  float extraout_r0_03;
  PlayerHitPlayerRequest *__this_05;
  uint uVar22;
  UnityEngine_Transform *extraout_r1;
  int *piVar23;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar24;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  GameWorld *extraout_r2;
  AudioManager *__this_06;
  System_String *name;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar26;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar27;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d9;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_2d0 [128];
  undefined *puStack_224;
  UnityEngine_Transform UStack_210;
  UnityEngine_Transform UStack_200;
  void *pvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  float fStack_148;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [20];
  float fStack_10c;
  undefined1 auStack_108 [12];
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  Sword *pSStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  byte bStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  AudioManager *pAStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141cbd8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2d0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258e50;
  puStack_70 = &UNK_000dabf7;
  pSStack_b0 = __this;
  pvStack_ac = (void *)index;
  __Unwind_SjLj_Register(auStack_94);
  puStack_224 = unaff_r6;
  if (cVar6 == '\0') {
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    puStack_224 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar9;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar9;
  }
  iStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_fc = 0;
  uStack_f4 = 0;
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar28 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,pSStack_b0->lastMakeOneHitTime),2,0x20);
  if ((float)uVar28 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  pSStack_b0->lastMakeOneHitTime = extraout_r0_00;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_06 = (AudioManager *)0xffffffff;
  pAStack_90 = (AudioManager *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar10 != (GameApp *)0x0) {
    pAStack_90 = (AudioManager *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      __this_06 = (AudioManager *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      pSVar12 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      if (pSVar12 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_b8,0x1d);
      pAStack_90 = (AudioManager *)0xffffffff;
      iVar13 = (*(code *)*puStack_b4)(uStack_b8);
      if (iVar13 != 0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_90 = (AudioManager *)0xffffffff;
        iStack_a8 = (*(code *)*puStack_b4)(uStack_b8);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_a4 = 0;
LAB_000da0e8:
        if (iStack_a8 == 0) {
          pAStack_90 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_90 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_d0,1,*(undefined4 *)puVar2,iStack_a8);
          pAStack_90 = (AudioManager *)0x25;
          iVar13 = (*(code *)*puStack_cc)(uStack_d0);
          puStack_224 = PTR_DAT_0127c314;
          if (iVar13 == 0) break;
          pAStack_90 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar2,iStack_a8);
          pAStack_90 = (AudioManager *)0x2;
          __this_00 = (Enemy *)(*(code *)*puStack_d8)(uStack_dc);
          if (__this_00 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_90 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar14 = __this_00->klass;
            uVar22 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar14 + 0xa8) < uVar22) ||
               (*(int *)(*(int *)((int)pvVar14 + 0x58) + uVar22 * 4 + -4) != *(int *)puVar4)) {
              pAStack_90 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_d4,*(undefined4 *)((int)pvVar14 + 0x18));
              pAStack_90 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_d4);
              pAStack_90 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar23 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar23);
                  iVar13 = *piVar23;
                  bVar7 = (bool)hasExclusiveAccess(piVar23);
                } while (!bVar7);
                *piVar23 = iVar13 + -1;
                DataMemoryBarrier(0x1b);
                __this_00 = (Enemy *)0x0;
                if (iVar13 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_b8);
                }
              }
              goto LAB_000da304;
            }
            if (__this_00 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_90 = (AudioManager *)0x7;
          pEVar15 = Enemy::GetState(__this_00,(void *)0x0);
          iVar13 = *(int *)puVar4;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          if (pEVar15 != (EnemyState *)**(undefined4 **)(iVar13 + 0x50)) {
            pAStack_90 = (AudioManager *)0x9;
            pEVar15 = Enemy::GetState(__this_00,(void *)0x0);
            iVar13 = *(int *)puVar4;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
            }
            if (pEVar15 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar13 != 0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puStack_224);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_b4)(uStack_b8);
        }
        uStack_a0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
        uVar9 = uStack_a0;
        if (iVar13 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
        if (pvVar14 == (void *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_160,pvVar14);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_ec = iStack_160;
        uStack_e8 = uStack_15c;
        uStack_e4 = uStack_158;
        uStack_e0 = uStack_154;
        while( true ) {
          pAStack_90 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_ec,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_90 = (AudioManager *)0x3d;
          __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_ec,*(void **)puVar3);
          if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar16 = pSStack_b0->player;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x26;
              pPVar16 = (Player *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x27;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            pAStack_90 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_178 + 0xc),__this_02);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar25 = extraout_s0_00;
              fVar26 = extraout_s1_02;
              fVar27 = extraout_s2_00;
            }
            pAStack_90 = (AudioManager *)0x2a;
            position_00.y = fVar26;
            position_00.x = fVar25;
            position_00.z = fVar27;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_178,position_00,pUVar18);
            uVar9 = auStack_178._8_4_;
            pPVar16 = pSStack_b0->player;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x2b;
              pPVar16 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_90 = (AudioManager *)0x2c;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar18 = extraout_r1_04;
            }
            pAStack_90 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_190 + 0xc),pUVar18);
            pAStack_90 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_190,__this_02);
            puStack_224 = (undefined *)auStack_190._4_4_;
            pAStack_90 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_190._12_4_);
            if ((extraout_r0_02 < 3.5) && (0.0 < (float)uVar9)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pSStack_b0->damage);
              pAStack_90 = (AudioManager *)0x31;
              iVar13 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
              pAStack_90 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_c8,6,pSStack_b0);
              pAStack_90 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_c4)(uStack_c8);
              pAStack_90 = (AudioManager *)0x34;
              __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar28 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_90 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_03,(short)uVar28,iVar13,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_90 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_90 = (AudioManager *)0x37;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                pAStack_90 = (AudioManager *)0x38;
                pGVar10 = (GameApp *)func_0x00e899f0();
              }
              pAStack_90 = (AudioManager *)0x39;
              pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar20 == (NetworkManager *)0x0) {
                pAStack_90 = (AudioManager *)0x3a;
                pNVar20 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_90 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar20,__this_03,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1a0 = iStack_ec;
        uStack_19c = uStack_e8;
        uStack_198 = uStack_e4;
        uStack_194 = uStack_e0;
        pAStack_90 = (AudioManager *)0xffffffff;
        iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar13 == 0) goto LAB_000daf16;
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_90 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
        uVar9 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_9c = uVar9;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        bVar8 = bStack_a4;
        if (!bVar7) {
LAB_000dad42:
          puStack_224 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_90 = (AudioManager *)0xffffffff;
            __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_210.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ac;
            pAStack_90 = (AudioManager *)0xffffffff;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_210.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar14,(void *)0x0)
            ;
            if (pSStack_b0->gun != (UnityEngine_GameObject *)0x0) {
              puStack_224 = (undefined *)0xffffffff;
              pAStack_90 = (AudioManager *)0xffffffff;
              pUVar18 = UnityEngine.GameObject::get_transform(pSStack_b0->gun,(void *)0x0);
              if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_90 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_210,pUVar18);
              fVar25 = UVar1.x;
              fVar26 = UVar1.y;
              fVar27 = UVar1.z;
              if (__this_06 != (AudioManager *)0x0) {
                pUVar18 = &UStack_210;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_90 = (AudioManager *)0xffffffff;
          pvVar14 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_90 = (AudioManager *)0xffffffff;
          __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_90 = (AudioManager *)0xffffffff;
          UStack_200.m_UnityRuntimeReferenceData.cachedPtr = pvVar14;
          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_200.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_90 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar14,(void *)0x0);
          if (pSStack_b0->gun == (UnityEngine_GameObject *)0x0) goto LAB_000daee8;
          puStack_224 = (undefined *)0xffffffff;
          pAStack_90 = (AudioManager *)0xffffffff;
          pUVar18 = UnityEngine.GameObject::get_transform(pSStack_b0->gun,(void *)0x0);
          if (pUVar18 != (UnityEngine_Transform *)0x0) {
            pAStack_90 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_200,pUVar18);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (__this_06 != (AudioManager *)0x0) {
              pUVar18 = &UStack_200;
LAB_000dae92:
              pAStack_90 = (AudioManager *)0xffffffff;
              UVar1.y = fVar26;
              UVar1.x = fVar25;
              UVar1.z = fVar27;
              AudioManager::PlaySoundAt(__this_06,name,UVar1,pUVar18->klass);
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1f,pSStack_b0);
              pAStack_90 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8,pvStack_ac);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_90 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_06 = (AudioManager *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
        if (pvVar14 != (void *)0x0) {
          puStack_224 = (undefined *)0x0;
          pAStack_90 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1b0,pvVar14);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_fc = CONCAT44(uStack_1ac,pvStack_1b0);
          uStack_f4 = CONCAT44(uStack_1a4,uStack_1a8);
          bStack_98 = bStack_a4;
          do {
            bStack_98 = bStack_98 & 1;
LAB_000da942:
            pAStack_90 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_fc,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_1f0 = (void *)uStack_fc;
              uStack_1ec = uStack_fc._4_4_;
              uStack_1e8 = (undefined4)uStack_f4;
              uStack_1e4 = uStack_f4._4_4_;
              pAStack_90 = (AudioManager *)0xffffffff;
              iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar13 == 0) goto LAB_000daf16;
              pAStack_90 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_90 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
              bVar8 = bStack_98;
              goto LAB_000dad42;
            }
            pAStack_90 = (AudioManager *)0x65;
            pPVar16 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_fc,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0x3f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_90 = (AudioManager *)0x40;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x41;
            pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar19 == (GameMode *)0x0) {
              pAStack_90 = (AudioManager *)0x42;
              pGVar19 = (GameMode *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
            uVar28 = CONCAT44(pPVar16,pSStack_b0);
            if (bVar7) {
              if (pPVar16 == (Player *)0x0) {
                pAStack_90 = (AudioManager *)0x44;
                uVar28 = func_0x00e899f0();
              }
              pGVar11 = *(GameWorld **)((int)uVar28 + 0x3c);
              pAStack_90 = (AudioManager *)0x45;
              iVar13 = Player::GetUserID((Player *)((ulonglong)uVar28 >> 0x20),(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) {
                pAStack_90 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar13 = extraout_r1_07;
                pGVar11 = extraout_r2;
              }
              pAStack_90 = (AudioManager *)0x47;
              __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar11,iVar13,(void *)0x0);
              if (__this_04 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_90 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_04,pSStack_b0->player,(void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar21 = pSStack_b0->player;
            if (pPVar21 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x49;
              pPVar21 = (Player *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x4a;
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            pPVar21 = pPVar16;
            if (pPVar16 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar21 = extraout_r1_05;
            }
            pAStack_90 = (AudioManager *)0x4c;
            pUVar17 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar17 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar17 = extraout_r1_06;
            }
            pAStack_90 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pUVar17);
            fVar25 = UVar1.x;
            fVar26 = UVar1.y;
            fVar27 = UVar1.z;
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar25 = extraout_s0_01;
              fVar26 = extraout_s1_03;
              fVar27 = extraout_s2_01;
            }
            pAStack_90 = (AudioManager *)0x50;
            position.y = fVar26;
            position.x = fVar25;
            position.z = fVar27;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1c8,position,pUVar18);
            uVar9 = auStack_1c8._8_4_;
            pPVar21 = pSStack_b0->player;
            if (pPVar21 == (Player *)0x0) {
              pAStack_90 = (AudioManager *)0x51;
              pPVar21 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_90 = (AudioManager *)0x52;
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar18 = extraout_r1_08;
            }
            pAStack_90 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pUVar18);
            pAStack_90 = (AudioManager *)0x55;
            pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
            if (pUVar18 == (UnityEngine_Transform *)0x0) {
              pAStack_90 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar18 = extraout_r1_09;
            }
            pAStack_90 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_1e0,pUVar18);
            pAStack_90 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_1e0._12_4_);
            if ((3.5 <= extraout_r0_03) || ((float)uVar9 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pSStack_b0->damage);
            pAStack_90 = (AudioManager *)0x59;
            iVar13 = Player::GetUserID(pPVar16,(void *)0x0);
            pAStack_90 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_c0,6,pSStack_b0);
            pAStack_90 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_bc)(uStack_c0);
            pAStack_90 = (AudioManager *)0x5c;
            __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar28 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_90 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_05,(short)uVar28,iVar13,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_90 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_90 = (AudioManager *)0x5f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_90 = (AudioManager *)0x60;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x61;
            pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar20 == (NetworkManager *)0x0) {
              pAStack_90 = (AudioManager *)0x62;
              pNVar20 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_90 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
            bStack_98 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_90 = __this_06;
  func_0x00e899f0();
  pAStack_90 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_90 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_06);
LAB_000daf10:
  pAStack_90 = (AudioManager *)puStack_224;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_90 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_90 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_224);
  return;
code_r0x000da1f2:
  pPVar16 = pSStack_b0->player;
  if (pPVar16 == (Player *)0x0) {
    pAStack_90 = (AudioManager *)0xb;
    pPVar16 = (Player *)func_0x00e899f0();
  }
  pAStack_90 = (AudioManager *)0xc;
  pUVar17 = Player::GetTransform(pPVar16,(void *)0x0);
  pAStack_90 = (AudioManager *)0xd;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar18 = extraout_r1;
  }
  pAStack_90 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_108,pUVar18);
  fVar25 = UVar1.x;
  fVar26 = UVar1.y;
  fVar27 = UVar1.z;
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar25 = extraout_s0;
    fVar26 = extraout_s1;
    fVar27 = extraout_s2;
  }
  pAStack_90 = (AudioManager *)0x11;
  position_01.y = fVar26;
  position_01.x = fVar25;
  position_01.z = fVar27;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_120 + 0xc),position_01,pUVar17);
  fVar25 = fStack_10c;
  pPVar16 = pSStack_b0->player;
  if (pPVar16 == (Player *)0x0) {
    pAStack_90 = (AudioManager *)0x12;
    pPVar16 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_90 = (AudioManager *)0x13;
  pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar18 = extraout_r1_00;
  }
  pAStack_90 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_120,pUVar18);
  pAStack_90 = (AudioManager *)0x16;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar18 = extraout_r1_01;
  }
  pAStack_90 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar18);
  pAStack_90 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_120._0_4_);
  if ((3.5 <= extraout_r0_01) || (fVar25 <= 0.0)) goto LAB_000da0fc;
  pAStack_90 = (AudioManager *)0x1a;
  __this_01 = (DamageProperty *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,*(undefined4 *)puVar3)
  ;
  pAStack_90 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_01,(void *)0x0);
  pDVar24 = __this_01;
  uVar9 = extraout_s1_00;
  if (__this_01 == (DamageProperty *)0x0) {
    pAStack_90 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar24 = extraout_r1_02;
    uVar9 = extraout_s1_01;
  }
  uVar28 = FPToFixed(CONCAT44(uVar9,pSStack_b0->damage),0,0,3,0x20);
  pDVar24->damage = (int)uVar28;
  pDVar24->wType = 0xc;
  pAStack_90 = (AudioManager *)0x1d;
  pUVar18 = Enemy::GetTransform(__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    pAStack_90 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar18 = extraout_r1_03;
  }
  pAStack_90 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_138,pUVar18);
  pAStack_90 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
  pAStack_90 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_150,UVar1,b_00,(void *)0x0);
  (__this_01->hitpoint).z = fStack_148;
  (__this_01->hitpoint).x = (float)(undefined4)uStack_150;
  (__this_01->hitpoint).y = (float)uStack_150._4_4_;
  __this_01->criticalAttack = true;
  __this_01->isLocal = true;
  pAStack_90 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
  bStack_a4 = 1;
  goto LAB_000da0e8;
}



// void Sword__MakeExtraHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xd6f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeExtraHit(Sword *__this,int index,void *method)

{
  return;
}



// void Sword__CreateSwordTrail (Sword_o* __this, const MethodInfo* method);
// RVA 0xd6f2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::CreateSwordTrail(Sword *__this,void *method)

{
  return;
}



// void Sword__Loop (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd6f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Loop(Sword *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  GameApp *__this_00;
  int iVar5;
  System_String *pSVar6;
  undefined4 extraout_r0_00;
  void *method_00;
  void *method_01;
  Player *pPVar7;
  System_String *pSVar8;
  float extraout_s0;
  float percent;
  float percent_00;
  float percent_01;
  float percent_02;
  float percent_03;
  float percent_04;
  float percent_05;
  float percent_06;
  float percent_07;
  float percent_08;
  float percent_09;
  float percent_10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cbdc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cbdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    deltaTime = extraout_s0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto Weapon_SetLastAttackTimeShared;
  GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this->player == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
  Player::GetTransform(__this->player,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  iVar5 = __this->attackPhase;
  if (iVar5 == -1) {
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_00,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_01,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_02,(void *)0x3e4ccccd);
      if (!bVar3) {
LAB_000db5ec:
        __this->attackPhase = 0;
        func_0x00e97d5c(&uStack_28,0x20,__this);
        (*(code *)*puStack_24)(uStack_28);
        return;
      }
    }
    iVar5 = __this->attackPhase;
  }
  puVar2 = PTR_DAT_0127c980;
  if (iVar5 == 0) {
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_03,(void *)0x3e4ccccd);
    if (!bVar3) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_04,(void *)0x3e4ccccd);
      if (!bVar3) {
        iVar5 = *(int *)puVar2;
        pPVar7 = __this->player;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
        func_0x00e97d5c(&uStack_28,8,__this);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
        if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
        bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_05,(void *)0x3e4ccccd);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar7 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
          func_0x00e97d5c(&uStack_28,8,__this);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
          bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_06,(void *)0x3e4ccccd);
          if (!bVar3) {
            iVar5 = __this->attackPhase;
            goto LAB_000db60a;
          }
        }
      }
    }
    if (__this->player != (Player *)0x0) {
      func_0x00e97d5c(&uStack_28,4);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 == 1) {
        MakeOneHit(__this,1,method_00);
      }
      iVar5 = 1;
LAB_000db814:
      __this->attackPhase = iVar5;
      return;
    }
  }
  else {
LAB_000db60a:
    puVar2 = PTR_DAT_0127c980;
    if (iVar5 != 1) {
      return;
    }
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 != (Player *)0x0) {
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_07,(void *)0x3f000000);
      if (!bVar3) {
        iVar5 = *(int *)puVar2;
        pPVar7 = __this->player;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_28,8,__this);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
        if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
        bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_08,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar7 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_28,8,__this);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
          bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_09,(void *)0x3f000000);
          if (!bVar3) {
            iVar5 = *(int *)puVar2;
            pPVar7 = __this->player;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
            func_0x00e97d5c(&uStack_28,8,__this);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
            if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
            bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_10,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
        }
      }
      if (__this->player != (Player *)0x0) {
        func_0x00e97d5c(&uStack_28,4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 == 1) {
          MakeOneHit(__this,2,method_01);
        }
        iVar5 = -1;
        goto LAB_000db814;
      }
    }
  }
Weapon_SetLastAttackTimeShared:
  iVar5 = func_0x00e899f0();
  *(undefined1 *)(iVar5 + 8) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar5 + 0xc) = extraout_r0_00;
  iVar5 = *(int *)(iVar5 + 0x40);
  if (iVar5 == 0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar5 + 0x150) = extraout_r0;
  return;
}



// void Sword__Attack (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd7824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Attack(Sword *__this,float deltaTime,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  Player *pPVar1;
  
  __this->attacked = false;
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



// void Sword__StopFire (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::StopFire(Sword *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_AudioSource *pUVar3;
  Weapon *__this_00;
  System_String *pSVar4;
  Weapon *__this_01;
  int iVar5;
  undefined4 uVar6;
  void *__this_02;
  Player *pPVar7;
  undefined8 uVar8;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  Weapon *pWStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  Sword *pSStack_1c;
  undefined4 uStack_14;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->shootAudio,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->shootAudio;
  if (pUVar3 != (UnityEngine_AudioSource *)0x0) {
    if (pcRam01423d60 == (code *)0x0) {
      pcRam01423d60 = (code *)func_0x00e8c184("UnityEngine.AudioSource::Stop()");
    }
                    /* WARNING: Could not recover jumptable at 0x004ef420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d60)(pUVar3);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar8;
  pSStack_1c = __this;
  uStack_14 = (int)register0x00000054 + -8;
  Weapon::GunOn(__this_00,(void *)((ulonglong)uVar8 >> 0x20));
  pPVar7 = __this_00->player;
  func_0x00e97d5c(&uStack_24,8,__this_00);
  pSVar4 = (System_String *)(*(code *)*puStack_20)(uStack_24);
  if (pPVar7 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar7,pSVar4,0,(void *)0x0);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar8;
  uStack_28 = 0xdb8a7;
  uStack_34 = 0;
  pWStack_30 = __this_00;
  puStack_2c = &uStack_14;
  Weapon::GunOff(__this_01,(void *)((ulonglong)uVar8 >> 0x20));
  pPVar7 = __this_01->player;
  func_0x00e97d5c(&uStack_3c,8,__this_01);
  pSVar4 = (System_String *)(*(code *)*puStack_38)(uStack_3c);
  if (pPVar7 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar7,pSVar4,-1,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar6;
    uVar6 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar6;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar5 + 100) = 1;
  *(undefined4 *)(iVar5 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar5 + 0x7c) = 0x42480000;
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_02,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar5 + 0x80) = __this_02;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void Sword__GunOn (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOn(Sword *__this,void *method)

{
  undefined *puVar1;
  System_String *pSVar2;
  Weapon *__this_00;
  int iVar3;
  undefined4 uVar4;
  void *__this_01;
  Player *pPVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Player *pPStack_28;
  Sword *pSStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  Weapon::GunOn((Weapon *)__this,method);
  pPVar5 = __this->player;
  func_0x00e97d5c(&uStack_18,8,__this);
  pSVar2 = (System_String *)(*(code *)*uStack_14)(uStack_18);
  if (pPVar5 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar5,pSVar2,0,(void *)0x0);
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar6;
  uStack_1c = 0xdb8a7;
  pPStack_28 = pPVar5;
  pSStack_24 = __this;
  iStack_20 = (int)register0x00000054 + -8;
  Weapon::GunOff(__this_00,(void *)((ulonglong)uVar6 >> 0x20));
  pPVar5 = __this_00->player;
  func_0x00e97d5c(&uStack_30,8,__this_00);
  pSVar2 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
  if (pPVar5 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar5,pSVar2,-1,(void *)0x0);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar4;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar3 + 100) = 1;
  *(undefined4 *)(iVar3 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar3 + 0x7c) = 0x42480000;
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_01,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar3 + 0x80) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void Sword__GunOff (Sword_o* __this, const MethodInfo* method);
// RVA 0xd78a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOff(Sword *__this,void *method)

{
  undefined *puVar1;
  System_String *weaponSuffix;
  int iVar2;
  undefined4 uVar3;
  void *__this_00;
  Player *__this_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff((Weapon *)__this,method);
  __this_01 = __this->player;
  func_0x00e97d5c(&uStack_18,8,__this);
  weaponSuffix = (System_String *)(*(code *)*puStack_14)(uStack_18);
  if (__this_01 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(__this_01,weaponSuffix,-1,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar3;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar2 + 0x7c) = 0x42480000;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar2 + 0x80) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



