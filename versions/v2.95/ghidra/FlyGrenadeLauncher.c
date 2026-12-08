// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeLauncher___ctor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::_ctor(FlyGrenadeLauncher *__this,void *method)

{
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  __this-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void FlyGrenadeLauncher___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xae8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::_cctor(void *__this,void *method)

{
  return;
}



// int32_t FlyGrenadeLauncher__GetWeaponType (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FlyGrenadeLauncher::GetWeaponType(FlyGrenadeLauncher *__this,void *method)

{
  return 0x2b;
}



// System_String_o* FlyGrenadeLauncher__GetAnimationSuffix (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlyGrenadeLauncher::GetAnimationSuffix(FlyGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c970 == '\x01') {
    return *(System_String **)PTR_DAT_0127d05c;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x167);
  *(System_String **)PTR_DAT_0127d05c = pSVar1;
  cRam0141c970 = 1;
  return pSVar1;
}



// System_String_o* FlyGrenadeLauncher__GetAnimationSuffixAlter (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FlyGrenadeLauncher::GetAnimationSuffixAlter(FlyGrenadeLauncher *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c974 == '\x01') {
    return *(System_String **)PTR_DAT_0127d054;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x165);
  *(System_String **)PTR_DAT_0127d054 = pSVar1;
  cRam0141c974 = 1;
  return pSVar1;
}



// bool FlyGrenadeLauncher__IsTypeOfLoopShootingWeapon (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FlyGrenadeLauncher::IsTypeOfLoopShootingWeapon(FlyGrenadeLauncher *__this,void *method)

{
  return false;
}



// int32_t FlyGrenadeLauncher__get_BulletCount (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FlyGrenadeLauncher::get_BulletCount(FlyGrenadeLauncher *__this,void *method)

{
  return 0;
}



// void FlyGrenadeLauncher__set_BulletCount (FlyGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xae978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::set_BulletCount(FlyGrenadeLauncher *__this,int value,void *method)

{
  int iVar1;
  
  if (cRam0141c978 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x490);
    *(int *)PTR_DAT_0127d220 = iVar1;
    cRam0141c978 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127d220;
  }
  *(int *)(*(int *)(iVar1 + 0x50) + 4) = value;
  return;
}



// void FlyGrenadeLauncher__GunOn (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xae9e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::GunOn(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *pWVar6;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_02;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  void *pvVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  GameMode *__this_03;
  Lobby *__this_04;
  FlyGrenadeCreateRequest *__this_05;
  NetworkManager *__this_06;
  undefined4 uVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Animation *pUVar17;
  int iVar18;
  System_String *pSVar19;
  UnityEngine_AnimationState *pUVar20;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float fVar21;
  System_String *name;
  int value;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar22;
  undefined4 unaff_r5;
  System_String *pSVar23;
  undefined4 unaff_r6;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar24;
  UnityEngine_Object *unaff_r11;
  undefined1 *puVar25;
  undefined4 extraout_s0;
  undefined8 uVar26;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Quaternion UVar28;
  undefined8 extraout_d1;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar37 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar45 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_284 [3];
  undefined1 auStackY_278 [12];
  undefined1 auStackY_26c [24];
  undefined1 auStackY_254 [16];
  void *apvStackY_244 [3];
  undefined1 auStackY_238 [12];
  undefined1 auStackY_22c [24];
  UnityEngine_Collider *pUStackY_214;
  FlyGrenadeLauncher *pFStackY_210;
  UnityEngine_Object *pUStackY_20c;
  System_String *pSStackY_208;
  int iStackY_204;
  int iStackY_200;
  int *piStackY_1fc;
  undefined4 uStackY_1f8;
  int *piStackY_1f4;
  FlyGrenadeLauncher *pFStackY_1f0;
  int iStackY_1ec;
  int aiStackY_1e8 [2];
  UnityEngine_Collider *pUVar46;
  FlyGrenadeLauncher *pFVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b0;
  float fStack_1a8;
  undefined1 auStack_1a4 [20];
  float fStack_190;
  UnityEngine_Transform UStack_18c;
  undefined8 uStack_17c;
  undefined1 auStack_174 [12];
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined8 uStack_150;
  float fStack_148;
  undefined1 auStack_144 [20];
  int *piStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  void *pvStack_11c;
  undefined1 auStack_118 [8];
  void *apvStack_110 [4];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  UnityEngine_RaycastHit UStack_c0;
  float fStack_94;
  UnityEngine_Transform *pUStack_90;
  UnityEngine_Transform *pUStack_8c;
  UnityEngine_Collider *pUStack_88;
  UnityEngine_Object *pUStack_84;
  FlyGrenadeLauncher *pFStack_80;
  undefined8 uStack_7c;
  float fStack_30;
  undefined4 uStack_2c;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->vfxObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if (__this->vfxObj == (UnityEngine_GameObject *)0x0) {
      pFVar4 = (FlyGrenadeLauncher *)func_0x00e899f0();
      uVar15 = 0xb2a21;
      iVar18 = (int)register0x00000054 + -0x14;
      puVar25 = (undefined1 *)((int)register0x00000054 + -0x18);
      Weapon::GunOff((Weapon *)pFVar4,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pFVar4->vfxObj,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar16 = pFVar4->vfxObj;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        puVar25 = (undefined1 *)((int)register0x00000054 + -0xc);
        iVar18 = (int)register0x00000054 + -8;
code_r0x004f1120:
        *(undefined4 *)(puVar25 + -4) = uVar15;
        *(int *)(puVar25 + -8) = iVar18;
        *(undefined4 *)(puVar25 + -0xc) = unaff_r6;
        *(undefined4 *)(puVar25 + -0x10) = unaff_r5;
        *(FlyGrenadeLauncher **)(puVar25 + -0x14) = __this;
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar16,0);
        return;
      }
      uVar26 = func_0x00e899f0();
      pWVar6 = (Weapon *)uVar26;
      uStack_2c = pFVar4;
      if (cRam0141c97c == '\0') {
        uVar15 = func_0x00e8f1d0(0x614);
        *(undefined4 *)PTR_DAT_0127d4a4 = uVar15;
        cRam0141c97c = '\x01';
      }
      Weapon::Init(pWVar6,(Player *)((ulonglong)uVar26 >> 0x20),(void *)0x0);
      if (((pWVar6->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_transform(pWVar6->gun,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0)
        ;
        pWVar6[1].klass = pUVar16;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        pUVar16 = pWVar6[1].klass;
        if (pUVar16 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 0xb2a59;
          __this = uStack_2c;
          goto code_r0x004f1120;
        }
      }
      pWVar6 = (Weapon *)func_0x00e899f0();
      Weapon::DamageBoothByArmor(pWVar6,(void *)0x0);
      if (pWVar6->player != (Player *)0x0) {
        unaff_d8._0_4_ = pWVar6->damage;
        pPVar7 = Player::GetSkills(pWVar6->player,(void *)0x0);
        if (pPVar7 != (PlayerSkill *)0x0) {
          PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
          uVar26 = FloatVectorMult(unaff_d8,uVar26,2,0x20);
          pWVar6->damage = (float)uVar26;
          return;
        }
      }
      uVar26 = func_0x00e899f0();
      pPVar7 = (PlayerSkill *)((ulonglong)uVar26 >> 0x20);
      Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar26,pPVar7,(void *)0x0);
      if (pPVar7 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar26,2,0x20);
        return;
      }
      pFVar4 = (FlyGrenadeLauncher *)func_0x00e899f0();
      uStack_7c = unaff_d8;
      if (cRam0141c980 == '\0') {
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        uVar15 = func_0x00e8e7f8(0xfe);
        *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
        uVar15 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
        uVar15 = func_0x00e8e864(0x800002a6);
        *(undefined4 *)PTR_DAT_0127d228 = uVar15;
        uVar15 = func_0x00e8f1d0(0x5f4);
        *(undefined4 *)PTR_DAT_0127d424 = uVar15;
        uVar15 = func_0x00e8f1d0(0xbc);
        *(undefined4 *)PTR_DAT_0127cdb0 = uVar15;
        uVar15 = func_0x00e8f1d0(0x615);
        *(undefined4 *)PTR_DAT_0127d4a8 = uVar15;
        uVar15 = func_0x00e8f1d0(0x616);
        *(undefined4 *)PTR_DAT_0127d4ac = uVar15;
        cRam0141c980 = '\x01';
      }
      UStack_c0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_c0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_c0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_94 = 0.0;
      UStack_c0.m_Normal.y = 0.0;
      pFStack_80 = (FlyGrenadeLauncher *)0x0;
      uStack_cc._0_4_ = 0.0;
      uStack_cc._4_4_ = 0.0;
      uStack_d8._0_4_ = 0.0;
      uStack_d8._4_4_ = 0.0;
      pUStack_84 = (UnityEngine_Object *)0x0;
      fStack_c4 = 0.0;
      fStack_d0 = 0.0;
      UStack_c0.m_Point.x = 0.0;
      UStack_c0.m_Normal.z = UStack_c0.m_Point.y;
      UStack_c0.m_FaceID = (int)UStack_c0.m_Point.z;
      UStack_c0.m_Distance = UStack_c0.m_Normal.x;
      UStack_c0.m_UV.x = UStack_c0.m_Point.y;
      UStack_c0.m_UV.y = UStack_c0.m_Point.z;
      UStack_c0.m_Collider = (UnityEngine_Collider *)UStack_c0.m_Normal.x;
      pUStack_90 = (UnityEngine_Transform *)UStack_c0.m_Point.y;
      pUStack_8c = (UnityEngine_Transform *)UStack_c0.m_Point.z;
      pUStack_88 = (UnityEngine_Collider *)UStack_c0.m_Normal.x;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pFVar4->lastAttackTime = extraout_r0_02;
      Weapon::SetLastAttackTimeShared((Weapon *)pFVar4,(void *)0x0);
      pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar22 = (int *)0x0;
      pFVar24 = pFVar4;
      if (pFVar4->player == (Player *)0x0) {
LAB_000b315a:
        func_0x00e899f0();
      }
      else {
        pUVar5 = Player::GetTransform(pFVar4->player,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
        unaff_r11 = (UnityEngine_Object *)0x0;
        UVar27 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar5);
        if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
        AudioManager::PlaySoundAt
                  ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar27,
                   (void *)auStack_f0._12_4_);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        piVar22 = piStack_dc;
        if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
        __this_02 = GameApp::GetUserState(pGVar9,(void *)0x0);
        if (__this_02 == (UserState *)0x0) goto LAB_000b315a;
        UserState::UseEnegy(__this_02,pFVar4->enegyConsume,(void *)0x0);
        PlayGunAnimation(pFVar4,*(System_String **)PTR_DAT_0127cdb0,8,method_00);
        pUVar10 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
        unaff_r11 = (UnityEngine_Object *)0x0;
        if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)
           ) {
          unaff_r11 = pUVar10;
        }
        if (pFVar4->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
        unaff_r8 = (UnityEngine_Collider *)0x0;
        pUVar5 = UnityEngine.GameObject::get_transform(pFVar4->gun,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar5);
        UVar28 = UnityEngine.Quaternion::get_identity(auStack_100,(void *)0x0);
        rotation.x = UVar28.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r11,UVar28._0_12_,rotation,(void *)auStack_f0._0_4_);
        piVar22 = piStack_f4;
        pFVar8 = (FlyGrenadeLauncher *)auStack_f0._8_4_;
        if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pFVar4->gunfireObj = (UnityEngine_GameObject *)pUVar10;
          if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
          pFVar8 = (FlyGrenadeLauncher *)
                   UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar10,(void *)0x0);
          if (pFVar4->gun != (UnityEngine_GameObject *)0x0) {
            pUVar5 = UnityEngine.GameObject::get_transform(pFVar4->gun,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
              if (pFVar4->gunfireObj != (UnityEngine_GameObject *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                pFVar8 = (FlyGrenadeLauncher *)
                         UnityEngine.GameObject::get_transform(pFVar4->gunfireObj,(void *)0x0);
                UVar28 = UnityEngine.Quaternion::get_identity(apvStack_110,(void *)0x0);
                if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                  UnityEngine.Transform::set_localRotation
                            ((UnityEngine_Transform *)pFVar8,UVar28,apvStack_110[0]);
                  if ((UnityEngine_Object *)pFVar4->gunfireObj != (UnityEngine_Object *)0x0) {
                    UnityEngine.Object::set_name
                              ((UnityEngine_Object *)pFVar4->gunfireObj,
                               *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                    if (pFVar4->gunfireObj != (UnityEngine_GameObject *)0x0) {
                      pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                          (pFVar4->gunfireObj,*(void **)PTR_DAT_0127d228);
                      if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                        pPVar11->_actions = (void *)0x40400000;
                        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                          fStack_94 = 0.0;
                        }
                        else {
                          _memset(&fStack_94,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                        }
                        if (pFVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                          pFVar8 = (FlyGrenadeLauncher *)pFVar4->cameraComponent;
                          piVar22 = (int *)0x0;
                          ThirdPersonStandardCameraScript::get_ReticlePosition
                                    ((ThirdPersonStandardCameraScript *)auStack_118,
                                     pFVar4->gameCamera);
                          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                          if (pFVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                            auVar29._0_8_ =
                                 ThirdPersonStandardCameraScript::get_ReticlePosition
                                           ((ThirdPersonStandardCameraScript *)auStack_120,
                                            pFVar4->gameCamera);
                            auVar29._8_8_ = extraout_d1;
                            auVar30._4_12_ = auVar29._4_12_;
                            auVar30._0_4_ = pvStack_11c;
                            uVar26 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                            uStack_128 = 0;
                            pvStack_12c = (void *)0x0;
                            auVar31._0_8_ = FloatVectorSub(uVar26,auVar30._0_8_,2,0x20);
                            auVar31._8_8_ = extraout_d1;
                            uStack_124 = 0;
                            UnityEngine.Vector3::_ctor
                                      (auVar31._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                       &pvStack_12c);
                            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                              unaff_r11 = (UnityEngine_Object *)0x0;
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_144 + 0xc),auVar31._0_12_,
                                         pFVar8);
                              if (pFVar4->cameraTransform != (UnityEngine_Transform *)0x0) {
                                UVar27 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_144,
                                                    pFVar4->cameraTransform);
                                b.y = (float)extraout_s4_00;
                                b.x = (float)extraout_s3;
                                b.z = extraout_s5_00;
                                UVar27 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_150,UVar27,b,(void *)0x0);
                                fStack_c4 = fStack_148;
                                uStack_cc._0_4_ = (float)uStack_150;
                                uStack_cc._4_4_ = uStack_150._4_4_;
                                UnityEngine.Vector3::get_normalized
                                          (UVar27,&UStack_168.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                piVar22 = piStack_130;
                                pFVar8 = (FlyGrenadeLauncher *)auStack_144._12_4_;
                                if (pFVar4->cameraTransform != (UnityEngine_Transform *)0x0) {
                                  UVar27 = UnityEngine.Transform::get_position
                                                     (&UStack_168,pFVar4->cameraTransform);
                                  UVar27 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_174,UVar27,d,(void *)0x0);
                                  b_00.y = (float)extraout_s4_01;
                                  b_00.x = (float)extraout_s3_00;
                                  b_00.z = extraout_s5_01;
                                  auVar32._0_12_ =
                                       UnityEngine.Vector3::op_Addition
                                                 (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,
                                                  UVar27,b_00,(void *)0x0);
                                  __this_00.m_Direction.z = (float)uStack_158;
                                  __this_00.m_Direction.y =
                                       (float)UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.y =
                                       (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.x = (float)&fStack_94;
                                  __this_00.m_Origin.z = (float)(undefined4)uStack_17c;
                                  __this_00.m_Direction.x = (float)uStack_17c._4_4_;
                                  UVar27.y = (float)b_00.y;
                                  UVar27.x = (float)extraout_s3_01;
                                  UVar27.z = b_00.z;
                                  auVar32._12_4_ = extraout_s3_01;
                                  UnityEngine.Ray::_ctor
                                            (__this_00,auVar32._0_12_,UVar27,pvStack_154);
                                  pFVar24 = pFStack_80;
                                  unaff_r11 = pUStack_84;
                                  unaff_r8 = pUStack_88;
                                  puVar2 = PTR_DAT_0127cc1c;
                                  iVar18 = *(int *)PTR_DAT_0127cc1c;
                                  ray.m_Origin.y = (float)pUStack_90;
                                  ray.m_Origin.x = fStack_94;
                                  pUVar5 = pUStack_8c;
                                  if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
                                    if (*(int *)(iVar18 + 0x60) == 0) {
                                      auVar32._0_4_ = func_0x00e97f1c();
                                      auVar32._4_12_ = extraout_var;
                                      iVar18 = *(int *)puVar2;
                                    }
                                  }
                                  iVar18 = *(int *)(iVar18 + 0x50);
                                  uVar15 = 0x447a0000;
                                  hitInfo = &UStack_c0;
                                  piVar22 = (int *)(1 << (*(uint *)(iVar18 + 0xc) & 0x1f) |
                                                   1 << (*(uint *)(iVar18 + 4) & 0x1f));
                                  uVar48 = 0;
                                  pvVar12 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                                                     1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                                                     (uint)piVar22 |
                                                     1 << (*(uint *)(iVar18 + 0x10) & 0x1f) |
                                                    1 << (*(uint *)(iVar18 + 0x40) & 0x1f));
                                  ray.m_Direction.y = (float)unaff_r11;
                                  ray.m_Direction.x = (float)unaff_r8;
                                  ray.m_Direction.z = (float)pFVar24;
                                  ray.m_Origin.z = (float)pUVar5;
                                  pUVar46 = unaff_r8;
                                  pUVar10 = unaff_r11;
                                  pFVar47 = pFVar24;
                                  bVar3 = UnityEngine.Physics::Raycast
                                                    ((void *)0x0,ray,hitInfo,auVar32._0_4_,
                                                     0x447a0000,pvVar12);
                                  pFVar8 = pFVar4;
                                  if (bVar3) {
                                    __this_01.m_Normal.z = (float)pUVar10;
                                    __this_01.m_Normal.y = (float)pUVar46;
                                    __this_01.m_FaceID = (int)pFVar47;
                                    __this_01.m_Distance = (float)hitInfo;
                                    __this_01.m_UV.x = (float)uVar15;
                                    __this_01.m_UV.y = (float)pvVar12;
                                    __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
                                    __this_01.m_Point.y = (float)&UStack_c0;
                                    __this_01.m_Point.x = (float)&UStack_18c;
                                    __this_01.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_01.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                                  }
                                  else {
                                    if (pFVar4->cameraTransform == (UnityEngine_Transform *)0x0)
                                    goto LAB_000b315a;
                                    UnityEngine.Transform::TransformPoint
                                              ((UnityEngine_Transform *)(auStack_1a4 + 0xc),
                                               auVar32._0_4_,auVar32._4_4_,auVar32._8_4_,
                                               pFVar4->cameraTransform);
                                    UStack_18c.m_UnityRuntimeReferenceData.instanceID =
                                         (int)fStack_190;
                                    UStack_18c._0_8_ = auStack_1a4._12_8_;
                                  }
                                  (pFVar4->aimTarget).z =
                                       (float)UStack_18c.m_UnityRuntimeReferenceData.instanceID;
                                  (pFVar4->aimTarget).x = (float)UStack_18c.klass;
                                  (pFVar4->aimTarget).y = (float)UStack_18c.monitor;
                                  if (pFVar4->gunfire != (UnityEngine_Transform *)0x0) {
                                    UVar27 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)auStack_1a4,
                                                        pFVar4->gunfire);
                                    b_01.y = (float)extraout_s4_02;
                                    b_01.x = (float)extraout_s3_02;
                                    b_01.z = extraout_s5_02;
                                    UVar27 = UnityEngine.Vector3::op_Subtraction
                                                       (&uStack_1b0,UVar27,b_01,(void *)0x0);
                                    fStack_d0 = fStack_1a8;
                                    uStack_d8._0_4_ = (float)uStack_1b0;
                                    uStack_d8._4_4_ = uStack_1b0._4_4_;
                                    auVar33._0_12_ =
                                         UnityEngine.Vector3::get_normalized(UVar27,&pvStack_1bc);
                                    auVar33._12_4_ = extraout_s3_03;
                                    auVar34._4_12_ = auVar33._4_12_;
                                    auVar34._0_4_ = 0x3e4ccccd;
                                    auVar35._0_8_ = auVar34._0_8_;
                                    auVar35._8_4_ = uStack_1b8;
                                    auVar35._12_4_ = extraout_s3_03;
                                    auVar36._8_8_ = auVar35._8_8_;
                                    auVar36._0_8_ = FloatVectorAdd(auVar36._8_8_,auVar35._0_8_,2);
                                    CreateFlyGrenade(pFVar4,auVar36._0_12_,pvStack_1bc);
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
          goto LAB_000b315a;
        }
      }
      pFVar24->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
      fVar21 = (float)func_0x00e899f0();
      iVar18 = *piVar22;
      value = piVar22[1];
      aiStackY_1e8[0] = piVar22[4];
      piStackY_1f4 = piVar22 + 5;
      iStackY_1ec = piVar22[3] + -0x4c;
      aiStackY_1e8[1] = 0xb3169;
      pFStackY_1f0 = pFVar8;
      if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar17 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
          pUVar17 != (UnityEngine_Animation *)0x0)) &&
         (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
         pUVar20 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_time(pUVar20,fVar21,(void *)0x0);
        if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
            (pUVar17 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
            pUVar17 != (UnityEngine_Animation *)0x0)) &&
           (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
           pUVar20 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::set_wrapMode(pUVar20,value,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
              (pUVar17 = UnityEngine.GameObject::get_animation
                                   (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
              pUVar17 != (UnityEngine_Animation *)0x0)) &&
             (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,name,(void *)0x0),
             pUVar20 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::set_speed(pUVar20,fVar21,(void *)0x3f800000);
            if ((*(UnityEngine_GameObject **)(iVar18 + 0x28) != (UnityEngine_GameObject *)0x0) &&
               (pUVar17 = UnityEngine.GameObject::get_animation
                                    (*(UnityEngine_GameObject **)(iVar18 + 0x28),(void *)0x0),
               pUVar17 != (UnityEngine_Animation *)0x0)) {
              if (pcRam01423df4 == (code *)0x0) {
                pcRam01423df4 =
                     (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                             ,name,0);
              }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423df4)(pUVar17,name,0);
              return;
            }
          }
        }
      }
      uVar26 = func_0x00e899f0();
      iVar13 = (int)uVar26;
      uStackY_1f8 = 0xb31f5;
      pUStackY_214 = unaff_r8;
      pFStackY_210 = pFVar24;
      pUStackY_20c = unaff_r11;
      pSStackY_208 = name;
      iStackY_204 = iVar18;
      iStackY_200 = value;
      piStackY_1fc = aiStackY_1e8;
      if (cRam0141c984 == '\x01') {
        pSVar19 = *(System_String **)PTR_DAT_0127d3d0;
      }
      else {
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        uVar15 = func_0x00e8e7f8(0xd5);
        *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
        uVar15 = func_0x00e8e7f8(0x490);
        *(undefined4 *)PTR_DAT_0127d220 = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
        uVar15 = func_0x00e8e7f8(0x491);
        *(undefined4 *)PTR_DAT_0127d214 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cb);
        *(undefined4 *)PTR_DAT_0127d238 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cc);
        *(undefined4 *)PTR_DAT_0127d234 = uVar15;
        uVar15 = func_0x00e8e864(0x800001cd);
        *(undefined4 *)PTR_DAT_0127d230 = uVar15;
        pSVar19 = (System_String *)func_0x00e8f1d0(0x458);
        *(System_String **)PTR_DAT_0127d3d0 = pSVar19;
        cRam0141c984 = '\x01';
      }
      pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar10 = pUVar14;
      }
      if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_22c + 0xc),*(void **)(iVar13 + 0x24));
        if (*(UnityEngine_Component **)(iVar13 + 0x24) != (UnityEngine_Component *)0x0) {
          pUVar5 = UnityEngine.Component::get_transform
                             (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UVar27 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)auStackY_22c,pUVar5);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStackY_238,UVar27,d_00,(void *)0x0);
            b_02.y = (float)extraout_s4_03;
            b_02.x = (float)extraout_s3_04;
            b_02.z = extraout_s5_03;
            UnityEngine.Vector3::op_Subtraction(apvStackY_244,UVar27,b_02,(void *)0x0);
            UVar28 = UnityEngine.Quaternion::get_identity(auStackY_254,(void *)0x0);
            rotation_00.x = UVar28.w;
            rotation_00.y = (float)extraout_s4_04;
            rotation_00.w = (float)extraout_s6_00;
            rotation_00.z = (float)extraout_s5_04;
            pUVar10 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar10,UVar28._0_12_,rotation_00,apvStackY_244[0]);
            puVar2 = PTR_DAT_0127cc1c;
            pUVar16 = (UnityEngine_GameObject *)0x0;
            if (pUVar10 != (UnityEngine_Object *)0x0) {
              if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
                pUVar10 = (UnityEngine_Object *)0x0;
              }
              pUVar16 = (UnityEngine_GameObject *)pUVar10;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
              UVar28.x = (float)func_0x00e97f1c();
              UVar28.y = (float)extraout_var_00._0_4_;
              UVar28.z = (float)extraout_var_00._4_4_;
              UVar28.w = (float)extraout_var_00._8_4_;
            }
            if (pUVar16 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::set_layer
                        (pUVar16,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar16,*(void **)PTR_DAT_0127d238);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                UnityEngine.SphereCollider::set_radius
                          ((UnityEngine_SphereCollider *)pPVar11,UVar28.x,(void *)0x3e4ccccd);
                UnityEngine.Collider::set_isTrigger
                          ((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
                pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (pUVar16,*(void **)PTR_DAT_0127d234);
                if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                  UnityEngine.Rigidbody::set_useGravity
                            ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (pUVar16,*(void **)PTR_DAT_0127d230);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11[1].klass = (void *)((ulonglong)uVar26 >> 0x20);
                    pPVar11[1].monitor = extraout_r2;
                    pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                    pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                    pPVar11[1]._actions = (void *)0x41200000;
                    pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar13 + 0x60);
                    puVar2 = PTR_DAT_0127d220;
                    auVar37._4_12_ = UVar28._4_12_;
                    auVar37._0_4_ = *(undefined4 *)(iVar13 + 0x80);
                    uVar26 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                    pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar26;
                    pPVar11[2]._currentActions = *(void **)(iVar13 + 0x5c);
                    *(undefined1 *)&pPVar11[2]._actions = 1;
                    iVar18 = *(int *)puVar2;
                    if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
                      if (*(int *)(iVar18 + 0x60) == 0) {
                        func_0x00e97f1c();
                      }
                      iVar18 = *(int *)puVar2;
                    }
                    piVar22 = *(int **)(iVar18 + 0x50);
                    iVar18 = *piVar22;
                    *(char *)&pPVar11->_currentActions = (char)iVar18;
                    puVar2 = PTR_DAT_0127cb14;
                    *piVar22 = (iVar18 + 1) % 100;
                    iVar18 = *(int *)puVar2;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (__this_03 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       __this_03 != (GameMode *)0x0)) {
                      bVar3 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                      if (!bVar3) {
                        return;
                      }
                      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_04 != (Lobby *)0x0) {
                        iVar18 = Lobby::GetChannelID(__this_04,(void *)0x0);
                        if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
                          id = *(byte *)&pPVar11->_currentActions;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStackY_26c + 0xc),
                                     *(void **)(iVar13 + 0x24));
                          if ((*(UnityEngine_Component **)(iVar13 + 0x24) !=
                               (UnityEngine_Component *)0x0) &&
                             (pUVar5 = UnityEngine.Component::get_transform
                                                 (*(UnityEngine_Component **)(iVar13 + 0x24),
                                                  (void *)0x0),
                             pUVar5 != (UnityEngine_Transform *)0x0)) {
                            UVar27 = UnityEngine.Transform::get_forward
                                               ((UnityEngine_Transform *)auStackY_26c,pUVar5);
                            UVar27 = UnityEngine.Vector3::op_Multiply
                                               (auStackY_278,UVar27,d_01,(void *)0x0);
                            b_03.y = (float)extraout_s4_05;
                            b_03.x = (float)extraout_s3_05;
                            b_03.z = extraout_s5_05;
                            UnityEngine.Vector3::op_Subtraction
                                      (apvStackY_284,UVar27,b_03,(void *)0x0);
                            __this_05 = (FlyGrenadeCreateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                            auVar38._4_12_ = extraout_var_01;
                            auVar38._0_4_ = extraout_s0;
                            dir.x = extraout_var_01._8_4_;
                            dir.y = (float)extraout_s4_06;
                            dir.z = extraout_s5_06;
                            FlyGrenadeCreateRequest::_ctor
                                      (__this_05,iVar18,id,auVar38._0_12_,dir,apvStackY_284[0]);
                            iVar18 = *(int *)puVar2;
                            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar18 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (__this_06 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                               __this_06 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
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
      uVar15 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar15);
      return;
    }
    UnityEngine.GameObject::SetActive(__this->vfxObj,true,(void *)0x0);
  }
  if (cRam0141cc74 == '\0') {
    uVar15 = func_0x00e8e7f8(0xc2,0x3f800000,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    cRam0141cc74 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
  }
  if ((__this->player != (Player *)0x0) &&
     (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
     pUVar16 != (UnityEngine_GameObject *)0x0)) {
    pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar18 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar2;
    }
    pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0x38);
    func_0x00e97d5c(&fStack_30,8,__this);
    pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
    if (pUVar17 != (UnityEngine_Animation *)0x0) {
      pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (bVar3) {
        if ((__this->player != (Player *)0x0) &&
           (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar16 != (UnityEngine_GameObject *)0x0)) {
          pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
          iVar18 = *(int *)puVar2;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar2;
          }
          pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0x38);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
          if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
             (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
             pUVar20 != (UnityEngine_AnimationState *)0x0)) {
            UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
            auVar39._0_4_ = 1.0 / __this->attackFrenquency;
            auVar39._4_12_ = extraout_var_02;
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),auVar39._0_8_,2,0x20);
            UnityEngine.AnimationState::set_speed(pUVar20,(float)uVar26,(void *)(float)uVar26);
            goto LAB_000d1b10;
          }
        }
      }
      else {
LAB_000d1b10:
        if ((__this->player != (Player *)0x0) &&
           (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
           pUVar16 != (UnityEngine_GameObject *)0x0)) {
          pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
          iVar18 = *(int *)puVar2;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar2;
          }
          pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 8);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
          if (pUVar17 != (UnityEngine_Animation *)0x0) {
            pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
            bVar3 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar3) {
              if ((__this->player != (Player *)0x0) &&
                 (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar16 != (UnityEngine_GameObject *)0x0)) {
                pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 8);
                func_0x00e97d5c(&fStack_30,8,__this);
                pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
                   (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
                   pUVar20 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
                  auVar40._0_4_ = 1.0 / __this->attackFrenquency;
                  auVar40._4_12_ = extraout_var_03;
                  uVar26 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),auVar40._0_8_,2,
                                           0x20);
                  UnityEngine.AnimationState::set_speed(pUVar20,(float)uVar26,(void *)(float)uVar26)
                  ;
                  goto LAB_000d1c56;
                }
              }
            }
            else {
LAB_000d1c56:
              if ((__this->player != (Player *)0x0) &&
                 (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                 pUVar16 != (UnityEngine_GameObject *)0x0)) {
                pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                iVar18 = *(int *)puVar2;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0xc);
                func_0x00e97d5c(&fStack_30,8,__this);
                pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                if (pUVar17 != (UnityEngine_Animation *)0x0) {
                  pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0);
                  bVar3 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar20,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if ((__this->player != (Player *)0x0) &&
                     (pUVar16 = Player::GetGameObject(__this->player,(void *)0x0),
                     pUVar16 != (UnityEngine_GameObject *)0x0)) {
                    pUVar17 = UnityEngine.GameObject::get_animation(pUVar16,(void *)0x0);
                    iVar18 = *(int *)puVar2;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar2;
                    }
                    pSVar23 = *(System_String **)(*(int *)(iVar18 + 0x50) + 0xc);
                    func_0x00e97d5c(&fStack_30,8,__this);
                    pSVar19 = (System_String *)(*uStack_2c->klass)(fStack_30);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar19 = System.String::Concat((void *)0x0,pSVar23,pSVar19,(void *)0x0);
                    if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
                       (pUVar20 = UnityEngine.Animation::get_Item(pUVar17,pSVar19,(void *)0x0),
                       pUVar20 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::get_speed(pUVar20,(void *)0x0);
                      auVar41._0_4_ = 1.0 / __this->attackFrenquency;
                      auVar41._4_12_ = extraout_var_04;
                      uVar26 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar41._0_8_
                                               ,2,0x20);
                      UnityEngine.AnimationState::set_speed
                                (pUVar20,(float)uVar26,(void *)(float)uVar26);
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
  uVar26 = func_0x00e899f0();
  pWVar6 = (Weapon *)uVar26;
  pvVar12 = extraout_r2_00;
  auVar45 = extraout_var_05;
  if (cRam0141cb60 == '\0') {
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar15;
    uVar15 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar15;
    uVar15 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar15;
    uVar15 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar15;
    uVar15 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar15;
    uVar15 = func_0x00e8f1d0(0x60a);
    cRam0141cb60 = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar15;
    pvVar12 = extraout_r2_01;
    auVar45 = extraout_var_06;
  }
  Weapon::Init(pWVar6,(Player *)((ulonglong)uVar26 >> 0x20),pvVar12);
  auVar42._4_12_ = auVar45;
  auVar42._0_4_ = 0x42480000;
  auVar43._12_4_ = auVar45._8_4_;
  auVar43._0_8_ = auVar42._0_8_;
  auVar43._8_4_ = 0x3c23d70a;
  pWVar6->hitForce = 20.0;
  puVar2 = PTR_DAT_0127c380;
  auVar44._4_12_ = auVar43._4_12_;
  auVar44._0_4_ = 50.0 / pWVar6->range;
  uVar26 = FloatVectorMult(auVar44._0_8_,auVar43._8_8_,2,0x20);
  *(int *)&pWVar6[1].attacked = (int)uVar26;
  pSVar19 = pWVar6-><Name>k__BackingField;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar3) {
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar3) {
      fVar21 = 1.82169e-43;
      pUVar16 = (UnityEngine_GameObject *)0x64;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar3) {
      fVar21 = 8.40779e-44;
      pUVar16 = (UnityEngine_GameObject *)0x28;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar3) {
      fVar21 = 2.24208e-43;
      pUVar16 = (UnityEngine_GameObject *)0x78;
      goto LAB_000d1fcc;
    }
    pSVar19 = pWVar6-><Name>k__BackingField;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::op_Equality
                      ((void *)0x0,pSVar19,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar3) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  fVar21 = 1.4013e-43;
  pUVar16 = (UnityEngine_GameObject *)0x46;
LAB_000d1fcc:
  pWVar6[1].lastAttackTime = fVar21;
  pWVar6[1].hitParticles = pUVar16;
  return;
}



// void FlyGrenadeLauncher__GunOff (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaea20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::GunOff(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  Weapon *pWVar6;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_02;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_03;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  int iVar12;
  void *method_00;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
  GameMode *__this_04;
  Lobby *__this_05;
  FlyGrenadeCreateRequest *__this_06;
  NetworkManager *__this_07;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  FlyGrenadeLauncher *unaff_r4;
  int *piVar17;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar18;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined8 uVar31;
  void *apvStackY_278 [3];
  undefined1 auStackY_26c [12];
  undefined1 auStackY_260 [24];
  undefined1 auStackY_248 [16];
  void *apvStackY_238 [3];
  undefined1 auStackY_22c [12];
  undefined1 auStackY_220 [24];
  UnityEngine_Collider *pUStackY_208;
  FlyGrenadeLauncher *pFStackY_204;
  UnityEngine_Object *pUStackY_200;
  System_String *pSStackY_1fc;
  int iStackY_1f8;
  int iStackY_1f4;
  int *piStackY_1f0;
  undefined4 uStackY_1ec;
  int *piStackY_1e8;
  FlyGrenadeLauncher *pFStackY_1e4;
  int iStackY_1e0;
  int aiStackY_1dc [2];
  UnityEngine_Collider *pUVar32;
  FlyGrenadeLauncher *pFVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a4;
  float fStack_19c;
  undefined1 auStack_198 [20];
  float fStack_184;
  UnityEngine_Transform UStack_180;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  UnityEngine_Transform UStack_15c;
  undefined4 uStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  float fStack_13c;
  undefined1 auStack_138 [20];
  int *piStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  void *pvStack_110;
  undefined1 auStack_10c [8];
  void *apvStack_104 [4];
  undefined1 auStack_f4 [12];
  int *piStack_e8;
  undefined1 auStack_e4 [20];
  int *piStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  UnityEngine_RaycastHit UStack_b4;
  float fStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Collider *pUStack_7c;
  UnityEngine_Object *pUStack_78;
  FlyGrenadeLauncher *pFStack_74;
  undefined8 uStack_70;
  undefined4 uStack_10;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->vfxObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->vfxObj;
  uStack_10 = unaff_lr;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
UnityEngine_GameObject_SetActive:
    *(undefined4 *)((int)register0x00000054 + -4) = uStack_10;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(FlyGrenadeLauncher **)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar3,0);
    return;
  }
  uVar31 = func_0x00e899f0();
  pWVar6 = (Weapon *)uVar31;
  uStack_10 = 0xb2a59;
  if (cRam0141c97c == '\0') {
    uVar4 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar4;
    cRam0141c97c = '\x01';
  }
  Weapon::Init(pWVar6,(Player *)((ulonglong)uVar31 >> 0x20),(void *)0x0);
  if (((pWVar6->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform(pWVar6->gun,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    pWVar6[1].klass = pUVar3;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar3 = pWVar6[1].klass;
    if (pUVar3 != (UnityEngine_GameObject *)0x0) {
      unaff_r4 = __this;
      unaff_r7 = (int)register0x00000054 + -8;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
      goto UnityEngine_GameObject_SetActive;
    }
  }
  pWVar6 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(pWVar6,(void *)0x0);
  if (pWVar6->player != (Player *)0x0) {
    unaff_d8._0_4_ = pWVar6->damage;
    pPVar7 = Player::GetSkills(pWVar6->player,(void *)0x0);
    if (pPVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
      uVar31 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar31 = FloatVectorMult(unaff_d8,uVar31,2,0x20);
      pWVar6->damage = (float)uVar31;
      return;
    }
  }
  uVar31 = func_0x00e899f0();
  pPVar7 = (PlayerSkill *)((ulonglong)uVar31 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar31,pPVar7,(void *)0x0);
  if (pPVar7 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
    return;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  uStack_70 = unaff_d8;
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  UStack_b4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_88 = 0.0;
  UStack_b4.m_Normal.y = 0.0;
  pFStack_74 = (FlyGrenadeLauncher *)0x0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  uStack_cc._0_4_ = 0.0;
  uStack_cc._4_4_ = 0.0;
  pUStack_78 = (UnityEngine_Object *)0x0;
  fStack_b8 = 0.0;
  fStack_c4 = 0.0;
  UStack_b4.m_Point.x = 0.0;
  UStack_b4.m_Normal.z = UStack_b4.m_Point.y;
  UStack_b4.m_FaceID = (int)UStack_b4.m_Point.z;
  UStack_b4.m_Distance = UStack_b4.m_Normal.x;
  UStack_b4.m_UV.x = UStack_b4.m_Point.y;
  UStack_b4.m_UV.y = UStack_b4.m_Point.z;
  UStack_b4.m_Collider = (UnityEngine_Collider *)UStack_b4.m_Normal.x;
  pUStack_84 = (UnityEngine_Transform *)UStack_b4.m_Point.y;
  pUStack_80 = (UnityEngine_Transform *)UStack_b4.m_Point.z;
  pUStack_7c = (UnityEngine_Collider *)UStack_b4.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar17 = (int *)0x0;
  pFVar18 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e4 + 0xc),pUVar5)
    ;
    if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar19,
               (void *)auStack_e4._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar17 = piStack_d0;
    if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar10 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar10;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e4,pUVar5);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_f4,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,(void *)auStack_e4._0_4_);
    piVar17 = piStack_e8;
    pFVar8 = (FlyGrenadeLauncher *)auStack_e4._8_4_;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar10;
      if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar8 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar8 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar20 = UnityEngine.Quaternion::get_identity(apvStack_104,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar8,UVar20,apvStack_104[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_88 = 0.0;
                    }
                    else {
                      _memset(&fStack_88,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar8 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar17 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_10c,
                                 __this_02->gameCamera);
                      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar21._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_114,
                                        __this_02->gameCamera);
                        auVar21._8_8_ = extraout_d1;
                        auVar22._4_12_ = auVar21._4_12_;
                        auVar22._0_4_ = pvStack_110;
                        uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                        uStack_11c = 0;
                        pvStack_120 = (void *)0x0;
                        auVar23._0_8_ = FloatVectorSub(uVar31,auVar22._0_8_,2,0x20);
                        auVar23._8_8_ = extraout_d1;
                        uStack_118 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_120);
                        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_138 + 0xc),auVar23._0_12_,pFVar8
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar19 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_138,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar19 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_144,UVar19,b,(void *)0x0);
                            fStack_b8 = fStack_13c;
                            uStack_c0._0_4_ = (float)uStack_144;
                            uStack_c0._4_4_ = uStack_144._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar19,&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar17 = piStack_124;
                            pFVar8 = (FlyGrenadeLauncher *)auStack_138._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar19 = UnityEngine.Transform::get_position
                                                 (&UStack_15c,__this_02->cameraTransform);
                              UVar19 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_168,UVar19,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar24._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar19,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_14c;
                              __this_00.m_Direction.y =
                                   (float)UStack_15c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_88;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_170;
                              __this_00.m_Direction.x = (float)uStack_170._4_4_;
                              UVar19.y = (float)b_00.y;
                              UVar19.x = (float)extraout_s3_01;
                              UVar19.z = b_00.z;
                              auVar24._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar19,pvStack_148);
                              pFVar18 = pFStack_74;
                              unaff_r11 = pUStack_78;
                              unaff_r8 = pUStack_7c;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar12 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_84;
                              ray.m_Origin.x = fStack_88;
                              pUVar5 = pUStack_80;
                              if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar12 + 0x60) == 0) {
                                  auVar24._0_4_ = func_0x00e97f1c();
                                  auVar24._4_12_ = extraout_var;
                                  iVar12 = *(int *)puVar1;
                                }
                              }
                              iVar12 = *(int *)(iVar12 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_b4;
                              piVar17 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar12 + 4) & 0x1f));
                              uVar34 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                                   (uint)piVar17 |
                                                   1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar18;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar32 = unaff_r8;
                              pUVar10 = unaff_r11;
                              pFVar33 = pFVar18;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar24._0_4_,0x447a0000,
                                                 method_00);
                              pFVar8 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar10;
                                __this_01.m_Normal.y = (float)pUVar32;
                                __this_01.m_FaceID = (int)pFVar33;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                                __this_01.m_Point.y = (float)&UStack_b4;
                                __this_01.m_Point.x = (float)&UStack_180;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_198 + 0xc),
                                           auVar24._0_4_,auVar24._4_4_,auVar24._8_4_,
                                           __this_02->cameraTransform);
                                UStack_180.m_UnityRuntimeReferenceData.instanceID = (int)fStack_184;
                                UStack_180._0_8_ = auStack_198._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_180.klass;
                              (__this_02->aimTarget).y = (float)UStack_180.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar19 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_198,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar19 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_1a4,UVar19,b_01,(void *)0x0);
                                fStack_c4 = fStack_19c;
                                uStack_cc._0_4_ = (float)uStack_1a4;
                                uStack_cc._4_4_ = uStack_1a4._4_4_;
                                auVar25._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar19,&pvStack_1b0);
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._4_12_ = auVar25._4_12_;
                                auVar26._0_4_ = 0x3e4ccccd;
                                auVar27._0_8_ = auVar26._0_8_;
                                auVar27._8_4_ = uStack_1ac;
                                auVar27._12_4_ = extraout_s3_03;
                                auVar28._8_8_ = auVar27._8_8_;
                                auVar28._0_8_ = FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar28._0_12_,pvStack_1b0);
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
      goto LAB_000b315a;
    }
  }
  pFVar18->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar12 = *piVar17;
  value = piVar17[1];
  aiStackY_1dc[0] = piVar17[4];
  piStackY_1e8 = piVar17 + 5;
  iStackY_1e0 = piVar17[3] + -0x4c;
  aiStackY_1dc[1] = 0xb3169;
  pFStackY_1e4 = pFVar8;
  if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar13 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
      pUVar13 != (UnityEngine_Animation *)0x0)) &&
     (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
     pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar14,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar13 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
        pUVar13 != (UnityEngine_Animation *)0x0)) &&
       (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar14,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar13 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
          pUVar13 != (UnityEngine_Animation *)0x0)) &&
         (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar14,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
           pUVar13 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar13,name,0);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar15 = (int)uVar31;
  uStackY_1ec = 0xb31f5;
  pUStackY_208 = unaff_r8;
  pFStackY_204 = pFVar18;
  pUStackY_200 = unaff_r11;
  pSStackY_1fc = name;
  iStackY_1f8 = iVar12;
  iStackY_1f4 = value;
  piStackY_1f0 = aiStackY_1dc;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar16 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar16;
  }
  if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_220 + 0xc),*(void **)(iVar15 + 0x24));
    if (*(UnityEngine_Component **)(iVar15 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar19 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_220,pUVar5);
        UVar19 = UnityEngine.Vector3::op_Multiply(auStackY_22c,UVar19,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_238,UVar19,b_02,(void *)0x0);
        UVar20 = UnityEngine.Quaternion::get_identity(auStackY_248,(void *)0x0);
        rotation_00.x = UVar20.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar20._0_12_,rotation_00,apvStackY_238[0]);
        puVar1 = PTR_DAT_0127cc1c;
        pUVar3 = (UnityEngine_GameObject *)0x0;
        if (pUVar10 != (UnityEngine_Object *)0x0) {
          if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
          pUVar3 = (UnityEngine_GameObject *)pUVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)extraout_var_00._0_4_;
          UVar20.z = (float)extraout_var_00._4_4_;
          UVar20.w = (float)extraout_var_00._8_4_;
        }
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (pUVar3,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar3,*(void **)PTR_DAT_0127d238);
          if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar11,UVar20.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
            pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar3,*(void **)PTR_DAT_0127d234);
            if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar3,*(void **)PTR_DAT_0127d230);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar11[1].klass = (void *)((ulonglong)uVar31 >> 0x20);
                pPVar11[1].monitor = extraout_r2;
                pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar11[1]._actions = (void *)0x41200000;
                pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar15 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar29._4_12_ = UVar20._4_12_;
                auVar29._0_4_ = *(undefined4 *)(iVar15 + 0x80);
                uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar31;
                pPVar11[2]._currentActions = *(void **)(iVar15 + 0x5c);
                *(undefined1 *)&pPVar11[2]._actions = 1;
                iVar12 = *(int *)puVar1;
                if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar12 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar12 = *(int *)puVar1;
                }
                piVar17 = *(int **)(iVar12 + 0x50);
                iVar12 = *piVar17;
                *(char *)&pPVar11->_currentActions = (char)iVar12;
                puVar1 = PTR_DAT_0127cb14;
                *piVar17 = (iVar12 + 1) % 100;
                iVar12 = *(int *)puVar1;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                   __this_04 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 != (Lobby *)0x0) {
                    iVar12 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar11->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_260 + 0xc),
                                 *(void **)(iVar15 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar15 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar19 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_260,pUVar5);
                        UVar19 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_26c,UVar19,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_278,UVar19,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar30._4_12_ = extraout_var_01;
                        auVar30._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar12,id,auVar30._0_12_,dir,apvStackY_278[0]);
                        iVar12 = *(int *)puVar1;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                           __this_07 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void FlyGrenadeLauncher__Init (FlyGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xaea58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Init(FlyGrenadeLauncher *__this,Player *player,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  Weapon *__this_02;
  PlayerSkill *pPVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_03;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar8;
  GameApp *pGVar9;
  UserState *__this_04;
  UnityEngine_Object *pUVar10;
  Prime31_ThreadingCallbackHelper *pPVar11;
  int iVar12;
  void *method_00;
  UnityEngine_Animation *pUVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
  GameMode *__this_05;
  Lobby *__this_06;
  FlyGrenadeCreateRequest *__this_07;
  NetworkManager *__this_08;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar17;
  float unaff_r8;
  FlyGrenadeLauncher *pFVar18;
  UnityEngine_Object *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined8 extraout_d1;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar31;
  undefined8 unaff_d8;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_26c [3];
  undefined1 auStackY_260 [12];
  undefined1 auStackY_254 [24];
  undefined1 auStackY_23c [16];
  void *apvStackY_22c [3];
  undefined1 auStackY_220 [12];
  undefined1 auStackY_214 [24];
  float fStackY_1fc;
  FlyGrenadeLauncher *pFStackY_1f8;
  UnityEngine_Object *pUStackY_1f4;
  System_String *pSStackY_1f0;
  int iStackY_1ec;
  int iStackY_1e8;
  int *piStackY_1e4;
  undefined4 uStackY_1e0;
  int *piStackY_1dc;
  FlyGrenadeLauncher *pFStackY_1d8;
  int iStackY_1d4;
  int aiStackY_1d0 [2];
  float fVar33;
  FlyGrenadeLauncher *pFVar34;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar35;
  void *method_02;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_198;
  float fStack_190;
  undefined1 auStack_18c [20];
  float fStack_178;
  UnityEngine_Transform UStack_174;
  undefined8 uStack_164;
  undefined1 auStack_15c [12];
  UnityEngine_Transform UStack_150;
  undefined4 uStack_140;
  void *pvStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [20];
  int *piStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  void *pvStack_104;
  undefined1 auStack_100 [8];
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined1 auStack_d8 [20];
  int *piStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  UnityEngine_RaycastHit UStack_a8;
  undefined1 auStack_7c [16];
  UnityEngine_Object *pUStack_6c;
  FlyGrenadeLauncher *pFStack_68;
  
  if (cRam0141c97c == '\0') {
    uVar4 = func_0x00e8f1d0(0x614);
    *(undefined4 *)PTR_DAT_0127d4a4 = uVar4;
    cRam0141c97c = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
      pUVar5 != (UnityEngine_Transform *)0x0)) &&
     (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d4a4,(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    __this->vfxObj = pUVar6;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->vfxObj;
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar6,0);
      return;
    }
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(__this_02,(void *)0x0);
  if (__this_02->player != (Player *)0x0) {
    fVar31 = __this_02->damage;
    pPVar7 = Player::GetSkills(__this_02->player,(void *)0x0);
    if (pPVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
      uVar32 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar31),uVar32,2,0x20);
      __this_02->damage = (float)uVar32;
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pPVar7 = (PlayerSkill *)((ulonglong)uVar32 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar32,pPVar7,(void *)0x0);
  if (pPVar7 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar7,0x10,(void *)0x0);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar32,2,0x20);
    return;
  }
  __this_03 = (FlyGrenadeLauncher *)func_0x00e899f0();
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  fVar31 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  method_02 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar1 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_a8.m_Normal.y = 0.0;
  pFStack_68 = (FlyGrenadeLauncher *)0x0;
  uStack_b4._0_4_ = 0.0;
  uStack_b4._4_4_ = 0.0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  pUStack_6c = (UnityEngine_Object *)0x0;
  fStack_ac = 0.0;
  fStack_b8 = 0.0;
  UStack_a8.m_Point.x = 0.0;
  UStack_a8.m_Point.y = fVar31;
  UStack_a8.m_Point.z = (float)method_02;
  UStack_a8.m_Normal.x = fVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_03,(void *)0x0);
  pFVar8 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar17 = (int *)0x0;
  pFVar18 = __this_03;
  if (__this_03->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_03->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar5)
    ;
    if (pFVar8 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar8,*(System_String **)PTR_DAT_0127d424,UVar19,
               (void *)auStack_d8._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar17 = piStack_c4;
    if (pGVar9 == (GameApp *)0x0) goto LAB_000b315a;
    __this_04 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (__this_04 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_04,__this_03->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_03,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar10 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar10;
    }
    if (__this_03->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = 0.0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_03->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d8,pUVar5);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_e8,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar10 = UnityEngine.Object::Instantiate
                        ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,(void *)auStack_d8._0_4_);
    piVar17 = piStack_dc;
    pFVar8 = (FlyGrenadeLauncher *)auStack_d8._8_4_;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      __this_03->gunfireObj = (UnityEngine_GameObject *)pUVar10;
      if (pUVar10 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar8 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      if (__this_03->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_03->gun,(void *)0x0);
        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar8,pUVar5,(void *)0x0);
          if (__this_03->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar8 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_03->gunfireObj,(void *)0x0);
            UVar20 = UnityEngine.Quaternion::get_identity(apvStack_f8,(void *)0x0);
            if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar8,UVar20,apvStack_f8[0]);
              if ((UnityEngine_Object *)__this_03->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_03->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_03->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                      (__this_03->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar11->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
                      _memset(auStack_7c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar8 = (FlyGrenadeLauncher *)__this_03->cameraComponent;
                      piVar17 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_100,
                                 __this_03->gameCamera);
                      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_03->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar21._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_108,
                                        __this_03->gameCamera);
                        auVar21._8_8_ = extraout_d1;
                        auVar22._4_12_ = auVar21._4_12_;
                        auVar22._0_4_ = pvStack_104;
                        uVar32 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                        uStack_110 = 0;
                        pvStack_114 = (void *)0x0;
                        auVar23._0_8_ = FloatVectorSub(uVar32,auVar22._0_8_,2,0x20);
                        auVar23._8_8_ = extraout_d1;
                        uStack_10c = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar23._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_114);
                        if (pFVar8 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_12c + 0xc),auVar23._0_12_,pFVar8
                                    );
                          if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar19 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_12c,
                                                __this_03->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar19 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_138,UVar19,b,(void *)0x0);
                            fStack_ac = fStack_130;
                            uStack_b4._0_4_ = (float)uStack_138;
                            uStack_b4._4_4_ = uStack_138._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar19,&UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar17 = piStack_118;
                            pFVar8 = (FlyGrenadeLauncher *)auStack_12c._12_4_;
                            if (__this_03->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar19 = UnityEngine.Transform::get_position
                                                 (&UStack_150,__this_03->cameraTransform);
                              UVar19 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_15c,UVar19,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar24._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar19,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_140;
                              __this_00.m_Direction.y =
                                   (float)UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_174.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)auStack_7c;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_164;
                              __this_00.m_Direction.x = (float)uStack_164._4_4_;
                              UVar19.y = (float)b_00.y;
                              UVar19.x = (float)extraout_s3_01;
                              UVar19.z = b_00.z;
                              auVar24._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,UVar19,pvStack_13c);
                              puVar2 = PTR_DAT_0127cc1c;
                              iVar12 = *(int *)PTR_DAT_0127cc1c;
                              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar12 + 0x60) == 0)) {
                                auVar24._0_4_ = func_0x00e97f1c();
                                auVar24._4_12_ = extraout_var;
                                iVar12 = *(int *)puVar2;
                              }
                              iVar12 = *(int *)(iVar12 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_a8;
                              piVar17 = (int *)(1 << (*(uint *)(iVar12 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar12 + 4) & 0x1f));
                              uVar35 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                                   (uint)piVar17 |
                                                   1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar12 + 0x40) & 0x1f));
                              fVar33 = fVar1;
                              pUVar10 = pUStack_6c;
                              pFVar34 = pFStack_68;
                              bVar3 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,
                                                 (UnityEngine_Ray)
                                                 (ZEXT1224(CONCAT48(fVar1,CONCAT44(method_02,fVar31)
                                                                   )) << 0x20),hitInfo,auVar24._0_4_
                                                 ,0x447a0000,method_00);
                              pFVar8 = __this_03;
                              unaff_r8 = fVar1;
                              pFVar18 = pFStack_68;
                              unaff_r11 = pUStack_6c;
                              if (bVar3) {
                                __this_01.m_Normal.z = (float)pUVar10;
                                __this_01.m_Normal.y = fVar33;
                                __this_01.m_FaceID = (int)pFVar34;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
                                __this_01.m_Point.y = (float)&UStack_a8;
                                __this_01.m_Point.x = (float)&UStack_174;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,method_02);
                              }
                              else {
                                if (__this_03->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_18c + 0xc),
                                           auVar24._0_4_,auVar24._4_4_,auVar24._8_4_,
                                           __this_03->cameraTransform);
                                UStack_174.m_UnityRuntimeReferenceData.instanceID = (int)fStack_178;
                                UStack_174._0_8_ = auStack_18c._12_8_;
                              }
                              (__this_03->aimTarget).z =
                                   (float)UStack_174.m_UnityRuntimeReferenceData.instanceID;
                              (__this_03->aimTarget).x = (float)UStack_174.klass;
                              (__this_03->aimTarget).y = (float)UStack_174.monitor;
                              if (__this_03->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar19 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_18c,
                                                    __this_03->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar19 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_198,UVar19,b_01,(void *)0x0);
                                fStack_b8 = fStack_190;
                                uStack_c0._0_4_ = (float)uStack_198;
                                uStack_c0._4_4_ = uStack_198._4_4_;
                                auVar25._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar19,&pvStack_1a4);
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._4_12_ = auVar25._4_12_;
                                auVar26._0_4_ = 0x3e4ccccd;
                                auVar27._0_8_ = auVar26._0_8_;
                                auVar27._8_4_ = uStack_1a0;
                                auVar27._12_4_ = extraout_s3_03;
                                auVar28._8_8_ = auVar27._8_8_;
                                auVar28._0_8_ = FloatVectorAdd(auVar28._8_8_,auVar27._0_8_,2);
                                CreateFlyGrenade(__this_03,auVar28._0_12_,pvStack_1a4);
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
      goto LAB_000b315a;
    }
  }
  pFVar18->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  fVar31 = (float)func_0x00e899f0();
  iVar12 = *piVar17;
  value = piVar17[1];
  aiStackY_1d0[0] = piVar17[4];
  piStackY_1dc = piVar17 + 5;
  iStackY_1d4 = piVar17[3] + -0x4c;
  aiStackY_1d0[1] = 0xb3169;
  pFStackY_1d8 = pFVar8;
  if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar13 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
      pUVar13 != (UnityEngine_Animation *)0x0)) &&
     (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
     pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar14,fVar31,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar13 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
        pUVar13 != (UnityEngine_Animation *)0x0)) &&
       (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
       pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar14,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar13 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
          pUVar13 != (UnityEngine_Animation *)0x0)) &&
         (pUVar14 = UnityEngine.Animation::get_Item(pUVar13,name,(void *)0x0),
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar14,fVar31,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar12 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar12 + 0x28),(void *)0x0),
           pUVar13 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar13,name,0);
          return;
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  iVar15 = (int)uVar32;
  uStackY_1e0 = 0xb31f5;
  fStackY_1fc = unaff_r8;
  pFStackY_1f8 = pFVar18;
  pUStackY_1f4 = unaff_r11;
  pSStackY_1f0 = name;
  iStackY_1ec = iVar12;
  iStackY_1e8 = value;
  piStackY_1e4 = aiStackY_1d0;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar16 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar16;
  }
  if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_214 + 0xc),*(void **)(iVar15 + 0x24));
    if (*(UnityEngine_Component **)(iVar15 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar19 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_214,pUVar5);
        UVar19 = UnityEngine.Vector3::op_Multiply(auStackY_220,UVar19,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_22c,UVar19,b_02,(void *)0x0);
        UVar20 = UnityEngine.Quaternion::get_identity(auStackY_23c,(void *)0x0);
        rotation_00.x = UVar20.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar20._0_12_,rotation_00,apvStackY_22c[0]);
        puVar2 = PTR_DAT_0127cc1c;
        pUVar6 = (UnityEngine_GameObject *)0x0;
        if (pUVar10 != (UnityEngine_Object *)0x0) {
          if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
          pUVar6 = (UnityEngine_GameObject *)pUVar10;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)extraout_var_00._0_4_;
          UVar20.z = (float)extraout_var_00._4_4_;
          UVar20.w = (float)extraout_var_00._8_4_;
        }
        if (pUVar6 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (pUVar6,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
          pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar6,*(void **)PTR_DAT_0127d238);
          if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar11,UVar20.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar11,true,(void *)0x0);
            pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (pUVar6,*(void **)PTR_DAT_0127d234);
            if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar11,false,(void *)0x0);
              pPVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (pUVar6,*(void **)PTR_DAT_0127d230);
              if (pPVar11 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar11[1].klass = (void *)((ulonglong)uVar32 >> 0x20);
                pPVar11[1].monitor = extraout_r2;
                pPVar11[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar11[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar11[1]._actions = (void *)0x41200000;
                pPVar11[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar15 + 0x60);
                puVar2 = PTR_DAT_0127d220;
                auVar29._4_12_ = UVar20._4_12_;
                auVar29._0_4_ = *(undefined4 *)(iVar15 + 0x80);
                uVar32 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                pPVar11[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar32;
                pPVar11[2]._currentActions = *(void **)(iVar15 + 0x5c);
                *(undefined1 *)&pPVar11[2]._actions = 1;
                iVar12 = *(int *)puVar2;
                if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar12 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar12 = *(int *)puVar2;
                }
                piVar17 = *(int **)(iVar12 + 0x50);
                iVar12 = *piVar17;
                *(char *)&pPVar11->_currentActions = (char)iVar12;
                puVar2 = PTR_DAT_0127cb14;
                *piVar17 = (iVar12 + 1) % 100;
                iVar12 = *(int *)puVar2;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_05 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                   __this_05 != (GameMode *)0x0)) {
                  bVar3 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
                  if (!bVar3) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_06 != (Lobby *)0x0) {
                    iVar12 = Lobby::GetChannelID(__this_06,(void *)0x0);
                    if (*(void **)(iVar15 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar11->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_254 + 0xc),
                                 *(void **)(iVar15 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar15 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar15 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar19 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_254,pUVar5);
                        UVar19 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_260,UVar19,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_26c,UVar19,b_03,(void *)0x0);
                        __this_07 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar30._4_12_ = extraout_var_01;
                        auVar30._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_07,iVar12,id,auVar30._0_12_,dir,apvStackY_26c[0]);
                        iVar12 = *(int *)puVar2;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_08 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                           __this_08 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void FlyGrenadeLauncher__DamageBoothByArmor (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0xaeae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::DamageBoothByArmor(FlyGrenadeLauncher *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  PlayerSkill *pPVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FlyGrenadeLauncher *__this_02;
  undefined4 uVar4;
  float extraout_r0_02;
  FlyGrenadeLauncher *pFVar5;
  UnityEngine_Transform *pUVar6;
  GameApp *pGVar7;
  UserState *__this_03;
  UnityEngine_Object *pUVar8;
  Prime31_ThreadingCallbackHelper *pPVar9;
  int iVar10;
  void *method_00;
  UnityEngine_Animation *pUVar11;
  UnityEngine_AnimationState *pUVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  GameMode *__this_04;
  Lobby *__this_05;
  FlyGrenadeCreateRequest *__this_06;
  NetworkManager *__this_07;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar15;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar16;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_08;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined8 extraout_d1;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_258 [3];
  undefined1 auStackY_24c [12];
  undefined1 auStackY_240 [24];
  undefined1 auStackY_228 [16];
  void *apvStackY_218 [3];
  undefined1 auStackY_20c [12];
  undefined1 auStackY_200 [24];
  UnityEngine_Collider *pUStackY_1e8;
  FlyGrenadeLauncher *pFStackY_1e4;
  UnityEngine_Object *pUStackY_1e0;
  System_String *pSStackY_1dc;
  int iStackY_1d8;
  int iStackY_1d4;
  int *piStackY_1d0;
  undefined4 uStackY_1cc;
  int *piStackY_1c8;
  FlyGrenadeLauncher *pFStackY_1c4;
  int iStackY_1c0;
  int aiStackY_1bc [2];
  UnityEngine_Collider *pUVar30;
  FlyGrenadeLauncher *pFVar31;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar32;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_184;
  float fStack_17c;
  undefined1 auStack_178 [20];
  float fStack_164;
  UnityEngine_Transform UStack_160;
  undefined8 uStack_150;
  undefined1 auStack_148 [12];
  UnityEngine_Transform UStack_13c;
  undefined4 uStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  int *piStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  void *pvStack_f0;
  undefined1 auStack_ec [8];
  void *apvStack_e4 [4];
  undefined1 auStack_d4 [12];
  int *piStack_c8;
  undefined1 auStack_c4 [20];
  int *piStack_b0;
  undefined8 uStack_ac;
  float fStack_a4;
  undefined8 uStack_a0;
  float fStack_98;
  UnityEngine_RaycastHit UStack_94;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  UnityEngine_Transform *pUStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  FlyGrenadeLauncher *pFStack_54;
  undefined8 uStack_50;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = __this->damage;
    pPVar3 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar3 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar3,0x10,(void *)0x0);
      uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
      __this->damage = (float)uVar29;
      return;
    }
  }
  uVar29 = func_0x00e899f0();
  pPVar3 = (PlayerSkill *)((ulonglong)uVar29 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar29,pPVar3,(void *)0x0);
  if (pPVar3 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar3,0x10,(void *)0x0);
    uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar29,2,0x20);
    return;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  uStack_50 = unaff_d8;
  if (cRam0141c980 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar4;
    cRam0141c980 = '\x01';
  }
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_68 = 0.0;
  UStack_94.m_Normal.y = 0.0;
  pFStack_54 = (FlyGrenadeLauncher *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  uStack_ac._0_4_ = 0.0;
  uStack_ac._4_4_ = 0.0;
  pUStack_58 = (UnityEngine_Object *)0x0;
  fStack_98 = 0.0;
  fStack_a4 = 0.0;
  UStack_94.m_Point.x = 0.0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  pUStack_64 = (UnityEngine_Transform *)UStack_94.m_Point.y;
  pUStack_60 = (UnityEngine_Transform *)UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar5 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar15 = (int *)0x0;
  pFVar16 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar6 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar17 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c4 + 0xc),pUVar6)
    ;
    if (pFVar5 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar5,*(System_String **)PTR_DAT_0127d424,UVar17,
               (void *)auStack_c4._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar15 = piStack_b0;
    if (pGVar7 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar8;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar6 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c4,pUVar6);
    UVar18 = UnityEngine.Quaternion::get_identity(auStack_d4,(void *)0x0);
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar18._0_12_,rotation,(void *)auStack_c4._0_4_);
    piVar15 = piStack_c8;
    pFVar5 = (FlyGrenadeLauncher *)auStack_c4._8_4_;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar5 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar6 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar5,pUVar6,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar5 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar18 = UnityEngine.Quaternion::get_identity(apvStack_e4,(void *)0x0);
            if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar5,UVar18,apvStack_e4[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar9->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_68 = 0.0;
                    }
                    else {
                      _memset(&fStack_68,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar5 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar15 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_ec,__this_02->gameCamera
                                );
                      iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar19._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_f4,
                                        __this_02->gameCamera);
                        auVar19._8_8_ = extraout_d1;
                        auVar20._4_12_ = auVar19._4_12_;
                        auVar20._0_4_ = pvStack_f0;
                        uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        uStack_fc = 0;
                        pvStack_100 = (void *)0x0;
                        auVar21._0_8_ = FloatVectorSub(uVar29,auVar20._0_8_,2,0x20);
                        auVar21._8_8_ = extraout_d1;
                        uStack_f8 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar21._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_100);
                        if (pFVar5 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_118 + 0xc),auVar21._0_12_,pFVar5
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar17 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_118,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar17 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_124,UVar17,b,(void *)0x0);
                            fStack_98 = fStack_11c;
                            uStack_a0._0_4_ = (float)uStack_124;
                            uStack_a0._4_4_ = uStack_124._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar17,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar15 = piStack_104;
                            pFVar5 = (FlyGrenadeLauncher *)auStack_118._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar17 = UnityEngine.Transform::get_position
                                                 (&UStack_13c,__this_02->cameraTransform);
                              UVar17 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_148,UVar17,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar22._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar17,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_12c;
                              __this_00.m_Direction.y =
                                   (float)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_68;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_150;
                              __this_00.m_Direction.x = (float)uStack_150._4_4_;
                              UVar17.y = (float)b_00.y;
                              UVar17.x = (float)extraout_s3_01;
                              UVar17.z = b_00.z;
                              auVar22._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar22._0_12_,UVar17,pvStack_128);
                              pFVar16 = pFStack_54;
                              unaff_r11 = pUStack_58;
                              unaff_r8 = pUStack_5c;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar10 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_64;
                              ray.m_Origin.x = fStack_68;
                              pUVar6 = pUStack_60;
                              if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar10 + 0x60) == 0) {
                                  auVar22._0_4_ = func_0x00e97f1c();
                                  auVar22._4_12_ = extraout_var;
                                  iVar10 = *(int *)puVar1;
                                }
                              }
                              iVar10 = *(int *)(iVar10 + 0x50);
                              uVar4 = 0x447a0000;
                              hitInfo = &UStack_94;
                              piVar15 = (int *)(1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar10 + 4) & 0x1f));
                              uVar32 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                                   (uint)piVar15 |
                                                   1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar10 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar16;
                              ray.m_Origin.z = (float)pUVar6;
                              pUVar30 = unaff_r8;
                              pUVar8 = unaff_r11;
                              pFVar31 = pFVar16;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar22._0_4_,0x447a0000,
                                                 method_00);
                              pFVar5 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar8;
                                __this_01.m_Normal.y = (float)pUVar30;
                                __this_01.m_FaceID = (int)pFVar31;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar4;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                                __this_01.m_Point.y = (float)&UStack_94;
                                __this_01.m_Point.x = (float)&UStack_160;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar6);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_178 + 0xc),
                                           auVar22._0_4_,auVar22._4_4_,auVar22._8_4_,
                                           __this_02->cameraTransform);
                                UStack_160.m_UnityRuntimeReferenceData.instanceID = (int)fStack_164;
                                UStack_160._0_8_ = auStack_178._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_160.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_160.klass;
                              (__this_02->aimTarget).y = (float)UStack_160.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar17 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_178,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar17 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_184,UVar17,b_01,(void *)0x0);
                                fStack_a4 = fStack_17c;
                                uStack_ac._0_4_ = (float)uStack_184;
                                uStack_ac._4_4_ = uStack_184._4_4_;
                                auVar23._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar17,&pvStack_190);
                                auVar23._12_4_ = extraout_s3_03;
                                auVar24._4_12_ = auVar23._4_12_;
                                auVar24._0_4_ = 0x3e4ccccd;
                                auVar25._0_8_ = auVar24._0_8_;
                                auVar25._8_4_ = uStack_18c;
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._8_8_ = auVar25._8_8_;
                                auVar26._0_8_ = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar26._0_12_,pvStack_190);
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
      goto LAB_000b315a;
    }
  }
  pFVar16->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar10 = *piVar15;
  value = piVar15[1];
  aiStackY_1bc[0] = piVar15[4];
  piStackY_1c8 = piVar15 + 5;
  iStackY_1c0 = piVar15[3] + -0x4c;
  aiStackY_1bc[1] = 0xb3169;
  pFStackY_1c4 = pFVar5;
  if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar11 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
      pUVar11 != (UnityEngine_Animation *)0x0)) &&
     (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
     pUVar12 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar12,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar11 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
        pUVar11 != (UnityEngine_Animation *)0x0)) &&
       (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
       pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar12,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar11 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
          pUVar11 != (UnityEngine_Animation *)0x0)) &&
         (pUVar12 = UnityEngine.Animation::get_Item(pUVar11,name,(void *)0x0),
         pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar12,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar10 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar11 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar10 + 0x28),(void *)0x0),
           pUVar11 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar11,name,0);
          return;
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  iVar13 = (int)uVar29;
  uStackY_1cc = 0xb31f5;
  pUStackY_1e8 = unaff_r8;
  pFStackY_1e4 = pFVar16;
  pUStackY_1e0 = unaff_r11;
  pSStackY_1dc = name;
  iStackY_1d8 = iVar10;
  iStackY_1d4 = value;
  piStackY_1d0 = aiStackY_1bc;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar4;
    uVar4 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar8 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar8 = pUVar14;
  }
  if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_200 + 0xc),*(void **)(iVar13 + 0x24));
    if (*(UnityEngine_Component **)(iVar13 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_200,pUVar6);
        UVar17 = UnityEngine.Vector3::op_Multiply(auStackY_20c,UVar17,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_218,UVar17,b_02,(void *)0x0);
        UVar18 = UnityEngine.Quaternion::get_identity(auStackY_228,(void *)0x0);
        rotation_00.x = UVar18.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar8 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar8,UVar18._0_12_,rotation_00,apvStackY_218[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_08 = (UnityEngine_GameObject *)0x0;
        if (pUVar8 != (UnityEngine_Object *)0x0) {
          if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
            pUVar8 = (UnityEngine_Object *)0x0;
          }
          __this_08 = (UnityEngine_GameObject *)pUVar8;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar18.x = (float)func_0x00e97f1c();
          UVar18.y = (float)extraout_var_00._0_4_;
          UVar18.z = (float)extraout_var_00._4_4_;
          UVar18.w = (float)extraout_var_00._8_4_;
        }
        if (__this_08 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_08,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_08,*(void **)PTR_DAT_0127d238);
          if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar9,UVar18.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar9,true,(void *)0x0);
            pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_08,*(void **)PTR_DAT_0127d234);
            if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar9,false,(void *)0x0);
              pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_08,*(void **)PTR_DAT_0127d230);
              if (pPVar9 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar9[1].klass = (void *)((ulonglong)uVar29 >> 0x20);
                pPVar9[1].monitor = extraout_r2;
                pPVar9[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar9[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar9[1]._actions = (void *)0x41200000;
                pPVar9[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar13 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar27._4_12_ = UVar18._4_12_;
                auVar27._0_4_ = *(undefined4 *)(iVar13 + 0x80);
                uVar29 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                pPVar9[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar29;
                pPVar9[2]._currentActions = *(void **)(iVar13 + 0x5c);
                *(undefined1 *)&pPVar9[2]._actions = 1;
                iVar10 = *(int *)puVar1;
                if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar10 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar10 = *(int *)puVar1;
                }
                piVar15 = *(int **)(iVar10 + 0x50);
                iVar10 = *piVar15;
                *(char *)&pPVar9->_currentActions = (char)iVar10;
                puVar1 = PTR_DAT_0127cb14;
                *piVar15 = (iVar10 + 1) % 100;
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                   __this_04 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 != (Lobby *)0x0) {
                    iVar10 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar13 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar9->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_240 + 0xc),
                                 *(void **)(iVar13 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar13 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar6 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar13 + 0x24),(void *)0x0
                                             ), pUVar6 != (UnityEngine_Transform *)0x0)) {
                        UVar17 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_240,pUVar6);
                        UVar17 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_24c,UVar17,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_258,UVar17,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar28._4_12_ = extraout_var_01;
                        auVar28._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar10,id,auVar28._0_12_,dir,apvStackY_258[0]);
                        iVar10 = *(int *)puVar1;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           __this_07 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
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
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// float FlyGrenadeLauncher__GetDamageAfterBoothByArmor (FlyGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xaeb34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FlyGrenadeLauncher::GetDamageAfterBoothByArmor
                (FlyGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FlyGrenadeLauncher *__this_02;
  undefined4 uVar3;
  float extraout_r0_01;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *__this_03;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *pUVar11;
  int iVar12;
  UnityEngine_Object *pUVar13;
  GameMode *__this_04;
  Lobby *__this_05;
  FlyGrenadeCreateRequest *__this_06;
  NetworkManager *__this_07;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *piVar14;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar15;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_08;
  float fVar16;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined8 extraout_d1;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_244 [3];
  undefined1 auStackY_238 [12];
  undefined1 auStackY_22c [24];
  undefined1 auStackY_214 [16];
  void *apvStackY_204 [3];
  undefined1 auStackY_1f8 [12];
  undefined1 auStackY_1ec [24];
  UnityEngine_Collider *pUStackY_1d4;
  FlyGrenadeLauncher *pFStackY_1d0;
  UnityEngine_Object *pUStackY_1cc;
  System_String *pSStackY_1c8;
  int iStackY_1c4;
  int iStackY_1c0;
  int *piStackY_1bc;
  undefined4 uStackY_1b8;
  int *piStackY_1b4;
  FlyGrenadeLauncher *pFStackY_1b0;
  int iStackY_1ac;
  int aiStackY_1a8 [2];
  UnityEngine_Collider *pUVar32;
  FlyGrenadeLauncher *pFVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *pvStack_17c;
  undefined4 uStack_178;
  undefined8 uStack_170;
  float fStack_168;
  undefined1 auStack_164 [20];
  float fStack_150;
  UnityEngine_Transform UStack_14c;
  undefined8 uStack_13c;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined8 uStack_110;
  float fStack_108;
  undefined1 auStack_104 [20];
  int *piStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  void *pvStack_dc;
  undefined1 auStack_d8 [8];
  void *apvStack_d0 [4];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  undefined8 uStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  UnityEngine_RaycastHit UStack_80;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Object *pUStack_44;
  FlyGrenadeLauncher *pFStack_40;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x10,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar31 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar31,2,0x20);
    return (float)uVar31;
  }
  __this_02 = (FlyGrenadeLauncher *)func_0x00e899f0();
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_54 = 0.0;
  UStack_80.m_Normal.y = 0.0;
  pFStack_40 = (FlyGrenadeLauncher *)0x0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  uStack_98._0_4_ = 0.0;
  uStack_98._4_4_ = 0.0;
  pUStack_44 = (UnityEngine_Object *)0x0;
  fStack_84 = 0.0;
  fStack_90 = 0.0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  pUStack_50 = (UnityEngine_Transform *)UStack_80.m_Point.y;
  pUStack_4c = (UnityEngine_Transform *)UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this_02,(void *)0x0);
  pFVar4 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  piVar14 = (int *)0x0;
  pFVar15 = __this_02;
  if (__this_02->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
  }
  else {
    pUVar5 = Player::GetTransform(__this_02->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar17 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar5)
    ;
    if (pFVar4 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar4,*(System_String **)PTR_DAT_0127d424,UVar17,
               (void *)auStack_b0._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    piVar14 = piStack_9c;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b315a;
    __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (__this_03 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_03,__this_02->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this_02,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar7;
    }
    if (__this_02->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b0,pUVar5);
    UVar18 = UnityEngine.Quaternion::get_identity(auStack_c0,(void *)0x0);
    rotation.x = UVar18.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar18._0_12_,rotation,(void *)auStack_b0._0_4_);
    piVar14 = piStack_b4;
    pFVar4 = (FlyGrenadeLauncher *)auStack_b0._8_4_;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this_02->gunfireObj = (UnityEngine_GameObject *)pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar4 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      if (__this_02->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this_02->gun,(void *)0x0);
        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar4,pUVar5,(void *)0x0);
          if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar4 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this_02->gunfireObj,(void *)0x0);
            UVar18 = UnityEngine.Quaternion::get_identity(apvStack_d0,(void *)0x0);
            if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar4,UVar18,apvStack_d0[0]);
              if ((UnityEngine_Object *)__this_02->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this_02->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this_02->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this_02->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar8->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_54 = 0.0;
                    }
                    else {
                      _memset(&fStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar4 = (FlyGrenadeLauncher *)__this_02->cameraComponent;
                      piVar14 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_d8,__this_02->gameCamera
                                );
                      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this_02->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar19._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_e0,
                                        __this_02->gameCamera);
                        auVar19._8_8_ = extraout_d1;
                        auVar20._4_12_ = auVar19._4_12_;
                        auVar20._0_4_ = pvStack_dc;
                        uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uStack_e8 = 0;
                        pvStack_ec = (void *)0x0;
                        auVar21._0_8_ = FloatVectorSub(uVar31,auVar20._0_8_,2,0x20);
                        auVar21._8_8_ = extraout_d1;
                        uStack_e4 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar21._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_ec);
                        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_104 + 0xc),auVar21._0_12_,pFVar4
                                    );
                          if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar17 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_104,
                                                __this_02->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar17 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_110,UVar17,b,(void *)0x0);
                            fStack_84 = fStack_108;
                            uStack_8c._0_4_ = (float)uStack_110;
                            uStack_8c._4_4_ = uStack_110._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar17,&UStack_128.m_UnityRuntimeReferenceData.cachedPtr);
                            piVar14 = piStack_f0;
                            pFVar4 = (FlyGrenadeLauncher *)auStack_104._12_4_;
                            if (__this_02->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar17 = UnityEngine.Transform::get_position
                                                 (&UStack_128,__this_02->cameraTransform);
                              UVar17 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_134,UVar17,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar22._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar17,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_118;
                              __this_00.m_Direction.y =
                                   (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_54;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
                              __this_00.m_Direction.x = (float)uStack_13c._4_4_;
                              UVar17.y = (float)b_00.y;
                              UVar17.x = (float)extraout_s3_01;
                              UVar17.z = b_00.z;
                              auVar22._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar22._0_12_,UVar17,pvStack_114);
                              pFVar15 = pFStack_40;
                              unaff_r11 = pUStack_44;
                              unaff_r8 = pUStack_48;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar9 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_50;
                              ray.m_Origin.x = fStack_54;
                              pUVar5 = pUStack_4c;
                              if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar9 + 0x60) == 0) {
                                  auVar22._0_4_ = func_0x00e97f1c();
                                  auVar22._4_12_ = extraout_var;
                                  iVar9 = *(int *)puVar1;
                                }
                              }
                              iVar9 = *(int *)(iVar9 + 0x50);
                              uVar3 = 0x447a0000;
                              hitInfo = &UStack_80;
                              piVar14 = (int *)(1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                               1 << (*(uint *)(iVar9 + 4) & 0x1f));
                              uVar34 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                                   (uint)piVar14 |
                                                   1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar15;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar32 = unaff_r8;
                              pUVar7 = unaff_r11;
                              pFVar33 = pFVar15;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar22._0_4_,0x447a0000,
                                                 method_00);
                              pFVar4 = __this_02;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar7;
                                __this_01.m_Normal.y = (float)pUVar32;
                                __this_01.m_FaceID = (int)pFVar33;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar3;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
                                __this_01.m_Point.y = (float)&UStack_80;
                                __this_01.m_Point.x = (float)&UStack_14c;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this_02->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_164 + 0xc),
                                           auVar22._0_4_,auVar22._4_4_,auVar22._8_4_,
                                           __this_02->cameraTransform);
                                UStack_14c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_150;
                                UStack_14c._0_8_ = auStack_164._12_8_;
                              }
                              (__this_02->aimTarget).z =
                                   (float)UStack_14c.m_UnityRuntimeReferenceData.instanceID;
                              (__this_02->aimTarget).x = (float)UStack_14c.klass;
                              (__this_02->aimTarget).y = (float)UStack_14c.monitor;
                              if (__this_02->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar17 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_164,
                                                    __this_02->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar17 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_170,UVar17,b_01,(void *)0x0);
                                fStack_90 = fStack_168;
                                uStack_98._0_4_ = (float)uStack_170;
                                uStack_98._4_4_ = uStack_170._4_4_;
                                auVar23._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar17,&pvStack_17c);
                                auVar23._12_4_ = extraout_s3_03;
                                auVar24._4_12_ = auVar23._4_12_;
                                auVar24._0_4_ = 0x3e4ccccd;
                                auVar25._0_8_ = auVar24._0_8_;
                                auVar25._8_4_ = uStack_178;
                                auVar25._12_4_ = extraout_s3_03;
                                auVar26._8_8_ = auVar25._8_8_;
                                auVar26._0_8_ = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
                                CreateFlyGrenade(__this_02,auVar26._0_12_,pvStack_17c);
                                return auVar26._0_4_;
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
      goto LAB_000b315a;
    }
  }
  pFVar15->gunfireObj = (UnityEngine_GameObject *)0x0;
LAB_000b3164:
  fVar16 = (float)func_0x00e899f0();
  iVar9 = *piVar14;
  value = piVar14[1];
  aiStackY_1a8[0] = piVar14[4];
  piStackY_1b4 = piVar14 + 5;
  iStackY_1ac = piVar14[3] + -0x4c;
  aiStackY_1a8[1] = 0xb3169;
  pFStackY_1b0 = pFVar4;
  if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar10 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)) &&
     (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
     pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar11,fVar16,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar10 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
        pUVar10 != (UnityEngine_Animation *)0x0)) &&
       (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
       pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar11,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar10 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
          pUVar10 != (UnityEngine_Animation *)0x0)) &&
         (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
         pUVar11 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar11,fVar16,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
           pUVar10 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar16 = (float)(*pcRam01423df4)(pUVar10,name,0);
          return fVar16;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar12 = (int)uVar31;
  uStackY_1b8 = 0xb31f5;
  pUStackY_1d4 = unaff_r8;
  pFStackY_1d0 = pFVar15;
  pUStackY_1cc = unaff_r11;
  pSStackY_1c8 = name;
  iStackY_1c4 = iVar9;
  iStackY_1c0 = value;
  piStackY_1bc = aiStackY_1a8;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar13;
  }
  if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_1ec + 0xc),*(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1ec,pUVar5);
        UVar17 = UnityEngine.Vector3::op_Multiply(auStackY_1f8,UVar17,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_204,UVar17,b_02,(void *)0x0);
        UVar18 = UnityEngine.Quaternion::get_identity(auStackY_214,(void *)0x0);
        rotation_00.x = UVar18.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar18._0_12_,rotation_00,apvStackY_204[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_08 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_08 = (UnityEngine_GameObject *)pUVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar18.x = (float)func_0x00e97f1c();
          UVar18.y = (float)extraout_var_00._0_4_;
          UVar18.z = (float)extraout_var_00._4_4_;
          UVar18.w = (float)extraout_var_00._8_4_;
        }
        if (__this_08 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_08,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_08,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar18.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_08,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_08,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar31 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar27._4_12_ = UVar18._4_12_;
                auVar27._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                auVar28._8_8_ = UVar18._8_8_;
                auVar28._0_8_ = FPToFixed(auVar27._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)auVar28._0_8_;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    auVar28._0_4_ = func_0x00e97f1c();
                    auVar28._4_12_ = extraout_var_01;
                  }
                  iVar9 = *(int *)puVar1;
                }
                piVar14 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar14;
                *(char *)&pPVar8->_currentActions = (char)iVar9;
                puVar1 = PTR_DAT_0127cb14;
                *piVar14 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  auVar28._0_4_ = func_0x00e97f1c();
                  auVar28._4_12_ = extraout_var_02;
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                   __this_04 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                  if (!bVar2) {
                    return auVar28._0_4_;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_05,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_22c + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar17 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_22c,pUVar5);
                        UVar17 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_238,UVar17,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_244,UVar17,b_03,(void *)0x0);
                        __this_06 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar29._4_12_ = extraout_var_03;
                        auVar29._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        auVar30._0_12_ = auVar29._0_12_;
                        auVar30._12_4_ = dir.x;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_06,iVar9,id,auVar30._0_12_,dir,apvStackY_244[0]);
                        iVar9 = *(int *)puVar1;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          auVar30._0_4_ = func_0x00e97f1c();
                          auVar30._4_12_ = extraout_var_04;
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (__this_07 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           __this_07 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                          return auVar30._0_4_;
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar16 = (float)(*pcRam014249f4)(uVar3);
  return fVar16;
}



// void FlyGrenadeLauncher__Attack (FlyGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xaeb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::Attack(FlyGrenadeLauncher *__this,float deltaTime,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  FlyGrenadeLauncher *pFVar4;
  UnityEngine_Transform *pUVar5;
  GameApp *pGVar6;
  UserState *__this_02;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  void *method_00;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *pUVar11;
  int iVar12;
  UnityEngine_Object *pUVar13;
  int *piVar14;
  GameMode *__this_03;
  Lobby *__this_04;
  FlyGrenadeCreateRequest *__this_05;
  NetworkManager *__this_06;
  System_String *name;
  System_String *path;
  int value;
  void *extraout_r2;
  void *method_01;
  uint extraout_r3;
  int extraout_r3_00;
  int *unaff_r4;
  UnityEngine_Collider *unaff_r8;
  FlyGrenadeLauncher *pFVar15;
  UnityEngine_Object *unaff_r11;
  UnityEngine_GameObject *__this_07;
  float value_00;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion UVar17;
  undefined8 extraout_d1;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *apvStackY_230 [3];
  undefined1 auStackY_224 [12];
  undefined1 auStackY_218 [24];
  undefined1 auStackY_200 [16];
  void *apvStackY_1f0 [3];
  undefined1 auStackY_1e4 [12];
  undefined1 auStackY_1d8 [24];
  UnityEngine_Collider *pUStackY_1c0;
  FlyGrenadeLauncher *pFStackY_1bc;
  UnityEngine_Object *pUStackY_1b8;
  System_String *pSStackY_1b4;
  int iStackY_1b0;
  int iStackY_1ac;
  int *piStackY_1a8;
  undefined4 uStackY_1a4;
  int *piStackY_1a0;
  FlyGrenadeLauncher *pFStackY_19c;
  int iStackY_198;
  int aiStackY_194 [2];
  UnityEngine_Collider *pUVar29;
  FlyGrenadeLauncher *pFVar30;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar31;
  void *pvStack_168;
  undefined4 uStack_164;
  undefined8 uStack_15c;
  float fStack_154;
  undefined1 auStack_150 [20];
  float fStack_13c;
  UnityEngine_Transform UStack_138;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined8 uStack_fc;
  float fStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  void *pvStack_c8;
  undefined1 auStack_c4 [8];
  void *apvStack_bc [4];
  undefined1 auStack_ac [12];
  int *piStack_a0;
  undefined1 auStack_9c [20];
  int *piStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Collider *pUStack_34;
  UnityEngine_Object *pUStack_30;
  FlyGrenadeLauncher *pFStack_2c;
  
  if (cRam0141c980 == '\0') {
    uVar3 = func_0x00e8e7f8(deltaTime,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f4);
    *(undefined4 *)PTR_DAT_0127d424 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x615);
    *(undefined4 *)PTR_DAT_0127d4a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x616);
    *(undefined4 *)PTR_DAT_0127d4ac = uVar3;
    cRam0141c980 = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_40 = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  pFStack_2c = (FlyGrenadeLauncher *)0x0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  uStack_84._0_4_ = 0.0;
  uStack_84._4_4_ = 0.0;
  pUStack_30 = (UnityEngine_Object *)0x0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  pUStack_3c = (UnityEngine_Transform *)UStack_6c.m_Point.y;
  pUStack_38 = (UnityEngine_Transform *)UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  pFVar4 = (FlyGrenadeLauncher *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pFVar15 = __this;
  if (__this->player == (Player *)0x0) {
LAB_000b315a:
    func_0x00e899f0();
    piStack_a0 = unaff_r4;
  }
  else {
    pUVar5 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar5)
    ;
    if (pFVar4 == (FlyGrenadeLauncher *)0x0) goto LAB_000b315a;
    AudioManager::PlaySoundAt
              ((AudioManager *)pFVar4,*(System_String **)PTR_DAT_0127d424,UVar16,
               (void *)auStack_9c._12_4_);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = piStack_88;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b315a;
    __this_02 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (__this_02 == (UserState *)0x0) goto LAB_000b315a;
    UserState::UseEnegy(__this_02,__this->enegyConsume,(void *)0x0);
    PlayGunAnimation(__this,*(System_String **)PTR_DAT_0127cdb0,8,method_01);
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d4a8,(void *)0x0);
    unaff_r11 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r11 = pUVar7;
    }
    if (__this->gun == (UnityEngine_GameObject *)0x0) goto LAB_000b315a;
    unaff_r8 = (UnityEngine_Collider *)0x0;
    pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000b315a;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar5);
    UVar17 = UnityEngine.Quaternion::get_identity(auStack_ac,(void *)0x0);
    rotation.x = UVar17.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,unaff_r11,UVar17._0_12_,rotation,(void *)auStack_9c._0_4_);
    pFVar4 = (FlyGrenadeLauncher *)auStack_9c._8_4_;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      __this->gunfireObj = (UnityEngine_GameObject *)pUVar7;
      piVar14 = piStack_a0;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000b3164;
      pFVar4 = (FlyGrenadeLauncher *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      unaff_r4 = piStack_a0;
      if (__this->gun != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0);
        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)pFVar4,pUVar5,(void *)0x0);
          if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
            unaff_r11 = (UnityEngine_Object *)0x0;
            pFVar4 = (FlyGrenadeLauncher *)
                     UnityEngine.GameObject::get_transform(__this->gunfireObj,(void *)0x0);
            UVar17 = UnityEngine.Quaternion::get_identity(apvStack_bc,(void *)0x0);
            if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
              UnityEngine.Transform::set_localRotation
                        ((UnityEngine_Transform *)pFVar4,UVar17,apvStack_bc[0]);
              if ((UnityEngine_Object *)__this->gunfireObj != (UnityEngine_Object *)0x0) {
                UnityEngine.Object::set_name
                          ((UnityEngine_Object *)__this->gunfireObj,
                           *(System_String **)PTR_DAT_0127d4ac,(void *)0x0);
                if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                  pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                     (__this->gunfireObj,*(void **)PTR_DAT_0127d228);
                  if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                    pPVar8->_actions = (void *)0x40400000;
                    if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                      fStack_40 = 0.0;
                    }
                    else {
                      _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                    }
                    if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                      pFVar4 = (FlyGrenadeLauncher *)__this->cameraComponent;
                      unaff_r4 = (int *)0x0;
                      ThirdPersonStandardCameraScript::get_ReticlePosition
                                ((ThirdPersonStandardCameraScript *)auStack_c4,__this->gameCamera);
                      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                        auVar18._0_8_ =
                             ThirdPersonStandardCameraScript::get_ReticlePosition
                                       ((ThirdPersonStandardCameraScript *)auStack_cc,
                                        __this->gameCamera);
                        auVar18._8_8_ = extraout_d1;
                        auVar19._4_12_ = auVar18._4_12_;
                        auVar19._0_4_ = pvStack_c8;
                        uVar28 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        uStack_d4 = 0;
                        pvStack_d8 = (void *)0x0;
                        auVar20._0_8_ = FloatVectorSub(uVar28,auVar19._0_8_,2,0x20);
                        auVar20._8_8_ = extraout_d1;
                        uStack_d0 = 0;
                        UnityEngine.Vector3::_ctor
                                  (auVar20._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                   &pvStack_d8);
                        if (pFVar4 != (FlyGrenadeLauncher *)0x0) {
                          unaff_r11 = (UnityEngine_Object *)0x0;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    ((UnityEngine_Camera *)(auStack_f0 + 0xc),auVar20._0_12_,pFVar4)
                          ;
                          if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                            UVar16 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_f0,
                                                __this->cameraTransform);
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3;
                            b.z = extraout_s5_00;
                            UVar16 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_fc,UVar16,b,(void *)0x0);
                            fStack_70 = fStack_f4;
                            uStack_78._0_4_ = (float)uStack_fc;
                            uStack_78._4_4_ = uStack_fc._4_4_;
                            UnityEngine.Vector3::get_normalized
                                      (UVar16,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
                            unaff_r4 = piStack_dc;
                            pFVar4 = (FlyGrenadeLauncher *)auStack_f0._12_4_;
                            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                              UVar16 = UnityEngine.Transform::get_position
                                                 (&UStack_114,__this->cameraTransform);
                              UVar16 = UnityEngine.Vector3::op_Multiply
                                                 (auStack_120,UVar16,d,(void *)0x0);
                              b_00.y = (float)extraout_s4_01;
                              b_00.x = (float)extraout_s3_00;
                              b_00.z = extraout_s5_01;
                              auVar21._0_12_ =
                                   UnityEngine.Vector3::op_Addition
                                             (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar16,b_00,(void *)0x0);
                              __this_00.m_Direction.z = (float)uStack_104;
                              __this_00.m_Direction.y =
                                   (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.y =
                                   (float)UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_00.m_Origin.x = (float)&fStack_40;
                              __this_00.m_Origin.z = (float)(undefined4)uStack_128;
                              __this_00.m_Direction.x = (float)uStack_128._4_4_;
                              UVar16.y = (float)b_00.y;
                              UVar16.x = (float)extraout_s3_01;
                              UVar16.z = b_00.z;
                              auVar21._12_4_ = extraout_s3_01;
                              UnityEngine.Ray::_ctor(__this_00,auVar21._0_12_,UVar16,pvStack_100);
                              pFVar15 = pFStack_2c;
                              unaff_r11 = pUStack_30;
                              unaff_r8 = pUStack_34;
                              puVar1 = PTR_DAT_0127cc1c;
                              iVar9 = *(int *)PTR_DAT_0127cc1c;
                              ray.m_Origin.y = (float)pUStack_3c;
                              ray.m_Origin.x = fStack_40;
                              pUVar5 = pUStack_38;
                              if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                                if (*(int *)(iVar9 + 0x60) == 0) {
                                  auVar21._0_4_ = func_0x00e97f1c();
                                  auVar21._4_12_ = extraout_var;
                                  iVar9 = *(int *)puVar1;
                                }
                              }
                              iVar9 = *(int *)(iVar9 + 0x50);
                              uVar3 = 0x447a0000;
                              hitInfo = &UStack_6c;
                              unaff_r4 = (int *)(1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                                1 << (*(uint *)(iVar9 + 4) & 0x1f));
                              uVar31 = 0;
                              method_00 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                                   1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                                   (uint)unaff_r4 |
                                                   1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                                  1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                              ray.m_Direction.y = (float)unaff_r11;
                              ray.m_Direction.x = (float)unaff_r8;
                              ray.m_Direction.z = (float)pFVar15;
                              ray.m_Origin.z = (float)pUVar5;
                              pUVar29 = unaff_r8;
                              pUVar7 = unaff_r11;
                              pFVar30 = pFVar15;
                              bVar2 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,auVar21._0_4_,0x447a0000,
                                                 method_00);
                              pFVar4 = __this;
                              if (bVar2) {
                                __this_01.m_Normal.z = (float)pUVar7;
                                __this_01.m_Normal.y = (float)pUVar29;
                                __this_01.m_FaceID = (int)pFVar30;
                                __this_01.m_Distance = (float)hitInfo;
                                __this_01.m_UV.x = (float)uVar3;
                                __this_01.m_UV.y = (float)method_00;
                                __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
                                __this_01.m_Point.y = (float)&UStack_6c;
                                __this_01.m_Point.x = (float)&UStack_138;
                                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                                __this_01.m_Normal.x =
                                     (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                UnityEngine.RaycastHit::get_point(__this_01,pUVar5);
                              }
                              else {
                                if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                                goto LAB_000b315a;
                                UnityEngine.Transform::TransformPoint
                                          ((UnityEngine_Transform *)(auStack_150 + 0xc),
                                           auVar21._0_4_,auVar21._4_4_,auVar21._8_4_,
                                           __this->cameraTransform);
                                UStack_138.m_UnityRuntimeReferenceData.instanceID = (int)fStack_13c;
                                UStack_138._0_8_ = auStack_150._12_8_;
                              }
                              (__this->aimTarget).z =
                                   (float)UStack_138.m_UnityRuntimeReferenceData.instanceID;
                              (__this->aimTarget).x = (float)UStack_138.klass;
                              (__this->aimTarget).y = (float)UStack_138.monitor;
                              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                UVar16 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_150,
                                                    __this->gunfire);
                                b_01.y = (float)extraout_s4_02;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_02;
                                UVar16 = UnityEngine.Vector3::op_Subtraction
                                                   (&uStack_15c,UVar16,b_01,(void *)0x0);
                                fStack_7c = fStack_154;
                                uStack_84._0_4_ = (float)uStack_15c;
                                uStack_84._4_4_ = uStack_15c._4_4_;
                                auVar22._0_12_ =
                                     UnityEngine.Vector3::get_normalized(UVar16,&pvStack_168);
                                auVar22._12_4_ = extraout_s3_03;
                                auVar23._4_12_ = auVar22._4_12_;
                                auVar23._0_4_ = 0x3e4ccccd;
                                auVar24._0_8_ = auVar23._0_8_;
                                auVar24._8_4_ = uStack_164;
                                auVar24._12_4_ = extraout_s3_03;
                                auVar25._8_8_ = auVar24._8_8_;
                                auVar25._0_8_ = FloatVectorAdd(auVar25._8_8_,auVar24._0_8_,2);
                                CreateFlyGrenade(__this,auVar25._0_12_,pvStack_168);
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
      goto LAB_000b315a;
    }
  }
  pFVar15->gunfireObj = (UnityEngine_GameObject *)0x0;
  piVar14 = piStack_a0;
LAB_000b3164:
  value_00 = (float)func_0x00e899f0();
  iVar9 = *piVar14;
  value = piVar14[1];
  aiStackY_194[0] = piVar14[4];
  piStackY_1a0 = piVar14 + 5;
  iStackY_198 = piVar14[3] + -0x4c;
  aiStackY_194[1] = 0xb3169;
  pFStackY_19c = pFVar4;
  if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
      (pUVar10 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)) &&
     (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
     pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar11,value_00,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
        (pUVar10 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
        pUVar10 != (UnityEngine_Animation *)0x0)) &&
       (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
       pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar11,value,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
          (pUVar10 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
          pUVar10 != (UnityEngine_Animation *)0x0)) &&
         (pUVar11 = UnityEngine.Animation::get_Item(pUVar10,name,(void *)0x0),
         pUVar11 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar11,value_00,(void *)0x3f800000);
        if ((*(UnityEngine_GameObject **)(iVar9 + 0x28) != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::get_animation
                                (*(UnityEngine_GameObject **)(iVar9 + 0x28),(void *)0x0),
           pUVar10 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar10,name,0);
          return;
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  iVar12 = (int)uVar28;
  uStackY_1a4 = 0xb31f5;
  pUStackY_1c0 = unaff_r8;
  pFStackY_1bc = pFVar15;
  pUStackY_1b8 = unaff_r11;
  pSStackY_1b4 = name;
  iStackY_1b0 = iVar9;
  iStackY_1ac = value;
  piStackY_1a8 = aiStackY_194;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar3;
    uVar3 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar3;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar13;
  }
  if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_1d8 + 0xc),*(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar5 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1d8,pUVar5);
        UVar16 = UnityEngine.Vector3::op_Multiply(auStackY_1e4,UVar16,d_00,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_04;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(apvStackY_1f0,UVar16,b_02,(void *)0x0);
        UVar17 = UnityEngine.Quaternion::get_identity(auStackY_200,(void *)0x0);
        rotation_00.x = UVar17.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar17._0_12_,rotation_00,apvStackY_1f0[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_07 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_07 = (UnityEngine_GameObject *)pUVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar17.x = (float)func_0x00e97f1c();
          UVar17.y = (float)extraout_var_00._0_4_;
          UVar17.z = (float)extraout_var_00._4_4_;
          UVar17.w = (float)extraout_var_00._8_4_;
        }
        if (__this_07 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_07,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_07,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar17.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_07,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_07,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar28 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3_00;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar26._4_12_ = UVar17._4_12_;
                auVar26._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                uVar28 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar28;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar9 = *(int *)puVar1;
                }
                piVar14 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar14;
                *(char *)&pPVar8->_currentActions = (char)iVar9;
                puVar1 = PTR_DAT_0127cb14;
                *piVar14 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 != (GameApp *)0x0) &&
                   (__this_03 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                   __this_03 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_04 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_04,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_218 + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar5 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar5 != (UnityEngine_Transform *)0x0)) {
                        UVar16 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStackY_218,pUVar5);
                        UVar16 = UnityEngine.Vector3::op_Multiply
                                           (auStackY_224,UVar16,d_01,(void *)0x0);
                        b_03.y = (float)extraout_s4_05;
                        b_03.x = (float)extraout_s3_05;
                        b_03.z = extraout_s5_05;
                        UnityEngine.Vector3::op_Subtraction(apvStackY_230,UVar16,b_03,(void *)0x0);
                        __this_05 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar27._4_12_ = extraout_var_01;
                        auVar27._0_4_ = extraout_s0;
                        dir.x = extraout_var_01._8_4_;
                        dir.y = (float)extraout_s4_06;
                        dir.z = extraout_s5_06;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_05,iVar9,id,auVar27._0_12_,dir,apvStackY_230[0]);
                        iVar9 = *(int *)puVar1;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (__this_06 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           __this_06 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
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
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



// void FlyGrenadeLauncher__PlayGunAnimation (FlyGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0xaf16c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::PlayGunAnimation
               (FlyGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  byte id;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Animation *pUVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  int *piVar10;
  GameApp *pGVar11;
  GameMode *__this_00;
  Lobby *__this_01;
  FlyGrenadeCreateRequest *__this_02;
  int iVar12;
  NetworkManager *__this_03;
  undefined4 uVar13;
  System_String *path;
  void *extraout_r2;
  int extraout_r3;
  UnityEngine_GameObject *__this_04;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar14;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [24];
  undefined1 auStack_74 [16];
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  
  if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      pUVar3 != (UnityEngine_Animation *)0x0)) &&
     (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
     pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar4,in_s0,(void *)0x0);
    if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
        pUVar3 != (UnityEngine_Animation *)0x0)) &&
       (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
       pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar4,mode,(void *)0x0);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
          pUVar3 != (UnityEngine_Animation *)0x0)) &&
         (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
         pUVar4 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar4,in_s0,(void *)0x3f800000);
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar3 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar3,name,0);
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar12 = (int)uVar18;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    uVar13 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar13;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar5;
  }
  if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,
               *(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar14 = UnityEngine.Transform::get_forward(&UStack_4c,pUVar6);
        UVar14 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar14,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Subtraction(apvStack_64,UVar14,b,(void *)0x0);
        UVar15 = UnityEngine.Quaternion::get_identity(auStack_74,(void *)0x0);
        rotation.x = UVar15.w;
        rotation.y = (float)extraout_s4_00;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_00;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar15._0_12_,rotation,apvStack_64[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_04 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_04 = (UnityEngine_GameObject *)pUVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar15.x = (float)func_0x00e97f1c();
          UVar15.y = (float)extraout_var._0_4_;
          UVar15.z = (float)extraout_var._4_4_;
          UVar15.w = (float)extraout_var._8_4_;
        }
        if (__this_04 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_04,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar15.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_04,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_04,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar18 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar16._4_12_ = UVar15._4_12_;
                auVar16._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                uVar18 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar18;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar9 = *(int *)puVar1;
                }
                piVar10 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar10;
                *(char *)&pPVar8->_currentActions = (char)iVar9;
                puVar1 = PTR_DAT_0127cb14;
                *piVar10 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                   __this_00 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_01 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_01,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_8c + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar6 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar6 != (UnityEngine_Transform *)0x0)) {
                        UVar14 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStack_8c,pUVar6);
                        UVar14 = UnityEngine.Vector3::op_Multiply
                                           (auStack_98,UVar14,d_00,(void *)0x0);
                        b_00.y = (float)extraout_s4_01;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_01;
                        UnityEngine.Vector3::op_Subtraction(apvStack_a4,UVar14,b_00,(void *)0x0);
                        __this_02 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar17._4_12_ = extraout_var_00;
                        auVar17._0_4_ = extraout_s0;
                        UVar14.x = extraout_var_00._8_4_;
                        UVar14.y = (float)extraout_s4_02;
                        UVar14.z = extraout_s5_02;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_02,iVar9,id,auVar17._0_12_,UVar14,apvStack_a4[0]);
                        iVar12 = *(int *)puVar1;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                           __this_03 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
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
  uVar13 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar13);
  return;
}



// void FlyGrenadeLauncher__CreateFlyGrenade (FlyGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0xaf1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::CreateFlyGrenade
               (FlyGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte id;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  Prime31_ThreadingCallbackHelper *pPVar6;
  int iVar7;
  int *piVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  Lobby *__this_01;
  FlyGrenadeCreateRequest *__this_02;
  NetworkManager *__this_03;
  undefined4 uVar10;
  System_String *path;
  void *in_r2;
  int in_r3;
  UnityEngine_GameObject *__this_04;
  undefined4 extraout_s0;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *apvStack_90 [3];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [16];
  void *apvStack_50 [3];
  undefined1 auStack_44 [12];
  UnityEngine_Transform UStack_38;
  
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar10;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar3;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
               __this->gunfire);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar4 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UVar12 = UnityEngine.Transform::get_forward(&UStack_38,pUVar4);
        UVar12 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar12,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Subtraction(apvStack_50,UVar12,b,(void *)0x0);
        UVar13 = UnityEngine.Quaternion::get_identity(auStack_60,(void *)0x0);
        rotation.x = UVar13.w;
        rotation.y = (float)extraout_s4_00;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_00;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar13._0_12_,rotation,apvStack_50[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_04 = (UnityEngine_GameObject *)0x0;
        if (pUVar5 != (UnityEngine_Object *)0x0) {
          if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
          __this_04 = (UnityEngine_GameObject *)pUVar5;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar13.x = (float)func_0x00e97f1c();
          UVar13.y = (float)extraout_var._0_4_;
          UVar13.z = (float)extraout_var._4_4_;
          UVar13.w = (float)extraout_var._8_4_;
        }
        if (__this_04 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_04,*(void **)PTR_DAT_0127d238);
          if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar6,UVar13.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar6,true,(void *)0x0);
            pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_04,*(void **)PTR_DAT_0127d234);
            if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar6,false,(void *)0x0);
              pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_04,*(void **)PTR_DAT_0127d230);
              if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar6[1].klass = method;
                pPVar6[1].monitor = in_r2;
                pPVar6[1].m_UnityRuntimeReferenceData.instanceID = in_r3;
                pPVar6[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar6[1]._actions = (void *)0x41200000;
                pPVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->bombRange;
                puVar1 = PTR_DAT_0127d220;
                auVar14._4_12_ = UVar13._4_12_;
                auVar14._0_4_ = __this->damage;
                uVar11 = FPToFixed(auVar14._0_8_,0,0,3,0x20);
                pPVar6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar11;
                pPVar6[2]._currentActions = (void *)__this->range;
                *(undefined1 *)&pPVar6[2]._actions = 1;
                iVar7 = *(int *)puVar1;
                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar7 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar7 = *(int *)puVar1;
                }
                piVar8 = *(int **)(iVar7 + 0x50);
                iVar7 = *piVar8;
                *(char *)&pPVar6->_currentActions = (char)iVar7;
                puVar1 = PTR_DAT_0127cb14;
                *piVar8 = (iVar7 + 1) % 100;
                iVar7 = *(int *)puVar1;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                   __this_00 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_01 != (Lobby *)0x0) {
                    iVar7 = Lobby::GetChannelID(__this_01,(void *)0x0);
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      id = *(byte *)&pPVar6->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->gunfire);
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar4 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) {
                        UVar12 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStack_78,pUVar4);
                        UVar12 = UnityEngine.Vector3::op_Multiply
                                           (auStack_84,UVar12,d_00,(void *)0x0);
                        b_00.y = (float)extraout_s4_01;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_01;
                        UnityEngine.Vector3::op_Subtraction(apvStack_90,UVar12,b_00,(void *)0x0);
                        __this_02 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar15._4_12_ = extraout_var_00;
                        auVar15._0_4_ = extraout_s0;
                        UVar12.x = extraout_var_00._8_4_;
                        UVar12.y = (float)extraout_s4_02;
                        UVar12.z = extraout_s5_02;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_02,iVar7,id,auVar15._0_12_,UVar12,apvStack_90[0]);
                        iVar7 = *(int *)puVar1;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                           __this_03 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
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
  uVar10 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar10);
  return;
}



