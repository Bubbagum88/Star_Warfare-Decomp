// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedGrenadeShotScript__set_GunType (AdvancedGrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x9f810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::set_GunType
               (AdvancedGrenadeShotScript *__this,int value,void *method)

{
  __this->gunType = value;
  return;
}



// void AdvancedGrenadeShotScript___ctor (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa1130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::_ctor(AdvancedGrenadeShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141c894 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c894 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->slimeDamage = 100;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->gravity = 16.0;
  puVar1 = PTR_DAT_0127d27c;
  __this->initAngel = 50.0;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AdvancedGrenadeShotScript__Start (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa11e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Start(AdvancedGrenadeShotScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  return;
}



// void AdvancedGrenadeShotScript__Update (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa11fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Update(AdvancedGrenadeShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar5;
  void *method_00;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (__this->explodeTimer == (Timer *)0x0) {
    return;
  }
  bVar3 = Timer::Ready(__this->explodeTimer,(void *)0x0);
  if (bVar3) {
    Explode(__this,method_00);
    if (__this->explodeTimer != (Timer *)0x0) {
      pTVar6 = __this->explodeTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar6 != (TimerInfo *)0x0) {
        pTVar6->lastDoTime = extraout_r0;
        return;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return;
          }
          fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
            fVar7 = *(float *)(iVar4 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x11) = 1;
          *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar4 + 0x18) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
          return;
        }
      }
      return;
    }
    func_0x00e899f0();
  }
  return;
}



// void AdvancedGrenadeShotScript__Explode (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa1234

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::Explode(AdvancedGrenadeShotScript *__this,void *method)

{
  byte bVar1;
  char cVar2;
  short damage;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  DamageProperty *pDVar13;
  uint uVar14;
  float extraout_r0;
  UnityEngine_Collider *pUVar15;
  NetworkManager *pNVar16;
  UnityEngine_GUILayoutEntry *pUVar17;
  RemotePlayer *__this_10;
  float extraout_r0_00;
  UnityEngine_Component *__this_11;
  Enemy *pEVar18;
  UILabel *pUVar19;
  Timer *pTVar20;
  GameMode *pGVar21;
  Timer *pTVar22;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *pSVar23;
  void *pvVar24;
  System_String *value;
  undefined8 *puVar25;
  Player *pPVar26;
  int iVar27;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  int iVar28;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  void *method_00;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  code *pcVar29;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined4 unaff_r4;
  GameWorld *__this_12;
  undefined *puVar30;
  undefined4 unaff_r5;
  Enemy *__this_13;
  TimerInfo *pTVar31;
  TimerInfo *pTVar32;
  undefined4 unaff_r6;
  DamageProperty *trackingID;
  uint uVar33;
  undefined4 unaff_r7;
  DamageProperty *unaff_r8;
  uint uVar34;
  uint uVar35;
  UnityEngine_Transform *unaff_r10;
  DamageProperty *unaff_r11;
  DamageProperty *__this_14;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 unaff_lr;
  undefined4 uVar38;
  undefined4 uVar39;
  float distance;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float fVar40;
  UnityEngine_Vector3 UVar41;
  UnityEngine_Quaternion UVar42;
  undefined4 extraout_s3;
  undefined1 auVar43 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar44 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar46 [16];
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar47 [16];
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 uVar51;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar52 [16];
  undefined8 uVar53;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(DamageProperty **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(DamageProperty **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    *(AdvancedGrenadeShotScript **)((int)register0x00000054 + -0x98) = __this;
    __this_13 = (Enemy *)(uint)bRam0141c898;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_012585d8;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x3d0);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000a61dd;
    func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x94));
    if (__this_13 == (Enemy *)0x0) {
      __this_13 = (Enemy *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800001d0);
      *(undefined4 *)PTR_DAT_0127d240 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x280);
      *(undefined4 *)PTR_DAT_0127d534 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x46c);
      *(undefined4 *)PTR_DAT_0127d3f8 = uVar5;
      bRam0141c898 = 1;
    }
    puVar30 = PTR_DAT_0127cb14;
    trackingID = (DamageProperty *)((int)register0x00000054 + -0xe4);
    auVar52 = (undefined1  [16])0x0;
    *(undefined8 *)((int)register0x00000054 + -200) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xc0) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xcc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xec) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x10c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x104) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x114) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x128) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x120) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x130) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x150) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x148) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xb0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x160) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x158) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
    *(undefined4 *)((int)register0x00000054 + -400) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
    iVar6 = *(int *)puVar30;
    *(undefined8 *)((int)register0x00000054 + -0x16c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
    trackingID->klass = (void *)0x0;
    trackingID->monitor = (void *)0x0;
    *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x17c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x174) = 0;
    bVar1 = *(byte *)(iVar6 + 0xad);
    *(undefined **)((int)register0x00000054 + -0x390) = puVar30;
    if (((bVar1 & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    __this_12 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    pDVar13 = trackingID;
    if (pGVar8 == (GameWorld *)0x0) {
LAB_000a6774:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
      trackingID = pDVar13;
LAB_000a677e:
      *(GameWorld **)((int)register0x00000054 + -0x90) = __this_12;
      func_0x00e899f0();
LAB_000a6784:
      *(DamageProperty **)((int)register0x00000054 + -0x90) = unaff_r11;
      func_0x00e899f0();
LAB_000a678c:
      __this_14 = unaff_r8;
      *(DamageProperty **)((int)register0x00000054 + -0x90) = trackingID;
      func_0x00e899f0();
      pDVar13 = trackingID;
    }
    else {
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(GameWorld **)((int)register0x00000054 + -0x3a4) = pGVar8;
      pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
      *(LocalPlayer **)((int)register0x00000054 + -0x3a8) = pLVar9;
      pSVar23 = *(System_String **)PTR_DAT_0127d534;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
      unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
      if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r10 = (UnityEngine_Transform *)pUVar10;
      }
      pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (pvVar24 == (void *)0x0) goto LAB_000a6774;
      unaff_r11 = (DamageProperty *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r8 = (DamageProperty *)0x0;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x1a0),pvVar24);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar42 = UnityEngine.Quaternion::get_identity
                         ((undefined1 *)((int)register0x00000054 + -0x1b0),(void *)0x0);
      trackingID = *(DamageProperty **)((int)register0x00000054 + -0x1a8);
      __this_13 = *(Enemy **)((int)register0x00000054 + -0x1a4);
      __this_12 = *(GameWorld **)((int)register0x00000054 + -0x198);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(GameWorld **)((int)register0x00000054 + -0x3d0) = __this_12;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x1b0);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x1ac);
      *(DamageProperty **)((int)register0x00000054 + -0x3c4) = trackingID;
      *(Enemy **)((int)register0x00000054 + -0x3c0) = __this_13;
      *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0;
      rotation.x = UVar42.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation,
                 *(void **)((int)register0x00000054 + -0x1a0));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0x98),(void *)0x0)
      ;
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000a6784;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar12 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pDVar13 = trackingID;
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      trackingID = (DamageProperty *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar12 = UnityEngine.Transform::get_parent(pUVar12,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a678c;
      __this_12 = *(GameWorld **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_13 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0)
      ;
      pDVar13 = trackingID;
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r11 = (DamageProperty *)0x0;
      UVar41 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar12);
      if (__this_13 == (Enemy *)0x0) goto LAB_000a677e;
      unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x1b4);
      pSVar23 = *(System_String **)PTR_DAT_0127d52c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x3d0) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_13,pSVar23,UVar41,
                 *(void **)((int)register0x00000054 + -0x1bc));
      uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pDVar13 = (DamageProperty *)func_0x00e919f4(uVar5);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      DamageProperty::_ctor(pDVar13,(void *)0x0);
      if (pDVar13 == (DamageProperty *)0x0) goto LAB_000a6774;
      __this_12 = (GameWorld *)0xffffffff;
      pDVar13->damage = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
      pDVar13->isLocal = *(bool *)(*(int *)((int)register0x00000054 + -0x98) + 100);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      __this_13 = (Enemy *)(uint)(iVar6 < 0x50);
      pDVar13->criticalAttack = iVar6 < 0x50;
      *(DamageProperty **)((int)register0x00000054 + -0x394) = pDVar13;
      pDVar13->wType = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x34);
      pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      trackingID = pDVar13;
      if (pvVar24 == (void *)0x0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_13 = (Enemy *)0x0;
      auVar43._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x1c8),pvVar24);
      unaff_r10 = (UnityEngine_Transform *)PTR_DAT_0127cc1c;
      auVar43._12_4_ = extraout_s3;
      *(undefined **)((int)register0x00000054 + -0x378) = PTR_DAT_0127cc1c;
      iVar6 = *(int *)unaff_r10;
      uVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        auVar43._0_4_ = func_0x00e97f1c();
        auVar43._4_12_ = extraout_var;
        iVar6 = *(int *)unaff_r10;
      }
      unaff_r11 = (DamageProperty *)0xffffffff;
      uVar33 = *(uint *)(*(int *)(iVar6 + 0x50) + 0xc);
      uVar14 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      trackingID = (DamageProperty *)(1 << (uVar33 & 0x1f));
      __this_12 = (GameWorld *)(1 << (uVar14 & 0x1f) | (uint)trackingID);
      *(GameWorld **)((int)register0x00000054 + -0x3cc) = __this_12;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar5;
      pvVar24 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar43._0_12_,auVar43._12_4_,
                           *(int *)((int)register0x00000054 + -0x1c8),
                           *(void **)((int)register0x00000054 + -0x1c4));
      *(void **)((int)register0x00000054 + -900) = pvVar24;
      if (pvVar24 == (void *)0x0) goto LAB_000a6784;
      *(int *)((int)register0x00000054 + -0x380) = (int)pvVar24 + 0x10;
      __this_12 = (GameWorld *)0x0;
      *(int *)((int)register0x00000054 + -0x398) = *(int *)((int)register0x00000054 + -0x394) + 0x1c
      ;
      *(undefined **)((int)register0x00000054 + -0x388) = PTR_DAT_0127cac4;
      *(undefined **)((int)register0x00000054 + -0x38c) = PTR_DAT_0127cf98;
      *(undefined **)((int)register0x00000054 + -0x39c) = PTR_DAT_0127d268;
      *(undefined **)((int)register0x00000054 + -0x3a0) = PTR_DAT_0127d374;
      while( true ) {
        unaff_r11 = (DamageProperty *)0xffffffff;
        pDVar13 = trackingID;
        if ((int)*(GameWorld **)((int)pvVar24 + 0xc) <= (int)__this_12) break;
        if (*(GameWorld **)((int)pvVar24 + 0xc) <= __this_12) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e89944();
        }
        __this_13 = *(Enemy **)(*(int *)((int)register0x00000054 + -0x380) + (int)__this_12 * 4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x98),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x1d4),pUVar12);
        if (__this_13 == (Enemy *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_13,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
        *(Enemy **)((int)register0x00000054 + -0x370) = __this_13;
        *(GameWorld **)((int)register0x00000054 + -0x374) = __this_12;
        __this_12 = *(GameWorld **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
        unaff_r8 = *(DamageProperty **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar41 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x1ec),pUVar12);
        __this_13 = (Enemy *)0x0;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x1d8);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x1ec);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x1e8);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) =
             *(undefined4 *)((int)register0x00000054 + -0x1e4);
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
        b.y = (float)extraout_s4_00;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_00;
        UVar41 = UnityEngine.Vector3::op_Subtraction
                           ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar41,b,(void *)0x0);
        pDVar13 = *(DamageProperty **)((int)register0x00000054 + -500);
        __this_12 = *(GameWorld **)((int)register0x00000054 + -0x1f0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x1f8);
        *(DamageProperty **)((int)register0x00000054 + -0x3cc) = pDVar13;
        *(GameWorld **)((int)register0x00000054 + -0x3c8) = __this_12;
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        __this_07.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x1d4);
        __this_07.m_Origin.x = (float)((int)register0x00000054 + -0xb8);
        __this_07._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d0);
        __this_07.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
        direction.y = (float)b.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b.z;
        UnityEngine.Ray::_ctor
                  (__this_07,UVar41,direction,*(void **)((int)register0x00000054 + -0x3c8));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)unaff_r8,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x204),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x370),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar41 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x210),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x1fc);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x210);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x20c);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) =
             *(undefined4 *)((int)register0x00000054 + -0x208);
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_02;
        b_00.z = extraout_s5_01;
        UVar41 = UnityEngine.Vector3::op_Subtraction
                           ((undefined1 *)((int)register0x00000054 + -0x21c),UVar41,b_00,(void *)0x0
                           );
        *(undefined4 *)((int)register0x00000054 + -0x180) =
             *(undefined4 *)((int)register0x00000054 + -0x214);
        auVar52._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x21c);
        *(undefined8 *)((int)register0x00000054 + -0x188) = auVar52._0_8_;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Vector3::get_sqrMagnitude
                  (UVar41,(undefined1 *)((int)register0x00000054 + -0x188));
        pvVar24 = unaff_r10->klass;
        uVar36 = *(undefined4 *)((int)register0x00000054 + -0xa4);
        UVar41 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0xb8);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0xac);
        uVar38 = *(undefined4 *)((int)register0x00000054 + -0xa8);
        if ((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) {
          iVar6 = *(int *)((int)pvVar24 + 0x60);
          *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar38;
          if (iVar6 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar24 = (void *)**(int **)((int)register0x00000054 + -0x378);
          }
          uVar38 = *(undefined4 *)((int)register0x00000054 + -0x37c);
        }
        iVar6 = *(int *)((int)pvVar24 + 0x50);
        unaff_r11 = (DamageProperty *)0xffffffff;
        unaff_r8 = *(DamageProperty **)(iVar6 + 0xc);
        uVar34 = *(uint *)(iVar6 + 0x10);
        uVar33 = *(uint *)(iVar6 + 4);
        uVar14 = *(uint *)(iVar6 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(float *)((int)register0x00000054 + -0x3c0) = SQRT(extraout_r0);
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0xe4);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar36;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar38;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar5;
        trackingID = (DamageProperty *)0x1;
        __this_12 = (GameWorld *)(1 << (uVar34 & 0x1f) | 1 << (uVar33 & 0x1f));
        __this_13 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)__this_12);
        *(uint *)((int)register0x00000054 + -0x3bc) = 1 << (uVar14 & 0x1f) | (uint)__this_13;
        ray_01.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
        ray_01.m_Origin = UVar41;
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_01,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),
                           SQRT(extraout_r0),*(int *)((int)register0x00000054 + -0x3c0),
                           *(void **)((int)register0x00000054 + -0x3bc));
        unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x378);
        pDVar13 = trackingID;
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)((int)register0x00000054 + -0xe4);
          __this_08.m_Normal.x = (float)extraout_r3;
          __this_08.m_Point.z = (float)extraout_r2;
          __this_08._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          pUVar15 = UnityEngine.RaycastHit::get_collider
                              (__this_08,*(void **)((int)register0x00000054 + -0x3b4));
          if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          pvVar24 = unaff_r10->klass;
          uVar5 = extraout_r2_00;
          uVar36 = extraout_r3_00;
          if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar24 = unaff_r10->klass;
            uVar5 = extraout_r2_01;
            uVar36 = extraout_r3_01;
          }
          if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar24 + 0x50) + 0xc)) goto LAB_000a5a54;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_09.m_Point.y = 0.0;
          __this_09.m_Point.x = (float)((int)register0x00000054 + -0xe4);
          __this_09.m_Normal.x = (float)uVar36;
          __this_09.m_Point.z = (float)uVar5;
          __this_09._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          pUVar15 = UnityEngine.RaycastHit::get_collider
                              (__this_09,*(void **)((int)register0x00000054 + -0x3b4));
          if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          pvVar24 = unaff_r10->klass;
          if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar24 = unaff_r10->klass;
          }
          if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar24 + 0x50) + 0x40)) goto LAB_000a5a54;
        }
        else {
LAB_000a5a54:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x388) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x388) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,
                                          *(UnityEngine_Collider **)
                                           ((int)register0x00000054 + -0x370),(void *)0x0);
          if (__this_13 == (Enemy *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
          if (pSVar23 == (System_String *)0x0) goto LAB_000a6774;
          value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x38c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          bVar4 = System.String::StartsWith(pSVar23,value,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
            if (__this_12 == (GameWorld *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_13 = GameWorld::GetEnemyByID(__this_12,pSVar23,(void *)0x0);
            if (*(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90) == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),8);
            pcVar29 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar6 = (*pcVar29)(*(undefined4 *)((int)register0x00000054 + -0xa0),__this_13);
            if (iVar6 == 0) {
              if (__this_13 == (Enemy *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pUVar12 = Enemy::GetTransform(__this_13,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x228),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar41 = UnityEngine.Vector3::get_up
                                 ((undefined1 *)((int)register0x00000054 + -0x234),(void *)0x0);
              trackingID = *(DamageProperty **)((int)register0x00000054 + -0x230);
              __this_12 = *(GameWorld **)((int)register0x00000054 + -0x22c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x220);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -0x234);
              *(DamageProperty **)((int)register0x00000054 + -0x3c8) = trackingID;
              *(GameWorld **)((int)register0x00000054 + -0x3c4) = __this_12;
              *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
              b_01.y = (float)extraout_s4_02;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x240),UVar41,b_01,(void *)0x0);
              puVar25 = *(undefined8 **)((int)register0x00000054 + -0x398);
              auVar52._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x240);
              *(undefined4 *)(puVar25 + 1) = *(undefined4 *)((int)register0x00000054 + -0x238);
              *puVar25 = auVar52._0_8_;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(__this_13,*(DamageProperty **)((int)register0x00000054 + -0x394),
                              (void *)0x0);
              pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x90);
              pDVar13 = trackingID;
              if (pvVar24 == (void *)0x0) goto LAB_000a6774;
              method_00 = (void *)**(undefined4 **)((int)register0x00000054 + -0x39c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar24,(PenerateHitInfo *)__this_13,method_00);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)
                        UnityEngine.GameObject::get_layer
                                  ((UnityEngine_GameObject *)__this_13,(void *)0x0);
            pvVar24 = unaff_r10->klass;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              pvVar24 = unaff_r10->klass;
            }
            if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar24 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pGVar21 = GameApp::GetGameMode(pGVar7,(void *)0x0);
              if (pGVar21 == (GameMode *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar6 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
              if ((iVar6 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_12 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar23,(void *)0x0);
                damage = *(short *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
                __this_13 = (Enemy *)(int)damage;
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x3a0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r8 = (DamageProperty *)func_0x00e919f4(uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
                *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
                PlayerHitItemRequest::_ctor
                          ((PlayerHitItemRequest *)unaff_r8,damage,(int)__this_12,false,
                           *(byte *)((int)register0x00000054 + -0x3d0),
                           *(void **)((int)register0x00000054 + -0x3cc));
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) goto LAB_000a6774;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pNVar16 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                if (pNVar16 == (NetworkManager *)0x0) goto LAB_000a6774;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                NetworkManager::SendRequest(pNVar16,unaff_r8,(void *)0x0);
              }
            }
          }
        }
        pvVar24 = *(void **)((int)register0x00000054 + -900);
        __this_12 = (GameWorld *)(*(int *)((int)register0x00000054 + -0x374) + 1);
      }
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar21 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (pGVar21 == (GameMode *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      bVar4 = GameMode::IsVSMode(pGVar21,(void *)0x0);
      if ((bVar4) && (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_12 = (GameWorld *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x378) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) goto LAB_000a6774;
          __this_12 = (GameWorld *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pvVar24 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
          if (pvVar24 != (void *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)((int)register0x00000054 + -0x250);
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar24);
            *(void **)((int)register0x00000054 + -0xf4) = __this_12->klass;
            *(undefined4 *)((int)register0x00000054 + -0xf0) =
                 *(undefined4 *)((int)register0x00000054 + -0x24c);
            *(undefined4 *)((int)register0x00000054 + -0xec) =
                 *(undefined4 *)((int)register0x00000054 + -0x248);
            *(undefined4 *)((int)register0x00000054 + -0xe8) =
                 *(undefined4 *)((int)register0x00000054 + -0x244);
            *(undefined **)((int)register0x00000054 + -0x370) = PTR_DAT_0127cacc;
            *(undefined **)((int)register0x00000054 + -0x374) = PTR_DAT_0127cae0;
            *(undefined **)((int)register0x00000054 + -0x380) = PTR_DAT_0127cc34;
LAB_000a5ddc:
            pvVar24 = (void *)**(undefined4 **)((int)register0x00000054 + -0x370);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((undefined1 *)((int)register0x00000054 + -0xf4),pvVar24);
            puVar30 = PTR_DAT_0127caf4;
            if (bVar4) {
              pvVar24 = (void *)**(undefined4 **)((int)register0x00000054 + -0x374);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
              pUVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  ((undefined1 *)((int)register0x00000054 + -0xf4),pvVar24);
              *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x37c) = pUVar17;
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
                pGVar7 = (GameApp *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
              pGVar21 = GameApp::GetGameMode(pGVar7,(void *)0x0);
              if (pGVar21 == (GameMode *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
                pGVar21 = (GameMode *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
              bVar4 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
              if (bVar4) break;
              goto LAB_000a5e80;
            }
            unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x378);
            unaff_r8 = (DamageProperty *)0x0;
            __this_13 = (Enemy *)0x1;
            auVar52 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf4);
            trackingID = (DamageProperty *)0xffffffff;
            *(longlong *)((int)register0x00000054 + -0x2c0) = auVar52._0_8_;
            *(longlong *)((int)register0x00000054 + -0x2b8) = auVar52._8_8_;
            uVar5 = *(undefined4 *)puVar30;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar6 = func_0x00e91990(uVar5);
            if (iVar6 == 0) goto LAB_000a678c;
            uVar5 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa0),0,uVar5);
            pcVar29 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar29)(*(undefined4 *)((int)register0x00000054 + -0xa0));
            goto LAB_000a629a;
          }
        }
        goto LAB_000a677e;
      }
LAB_000a629a:
      if (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 0x66) == '\0') goto LAB_000a674c;
      pSVar23 = *(System_String **)PTR_DAT_0127d3f8;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar8 = (GameWorld *)UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
      __this_12 = (GameWorld *)0x0;
      if ((pGVar8 != (GameWorld *)0x0) && (pGVar8->klass == *(void **)PTR_DAT_0127c750)) {
        __this_12 = pGVar8;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pEVar18 = (Enemy *)UnityEngine.Object::Instantiate
                                   ((void *)0x0,(UnityEngine_Object *)__this_12,(void *)0x0);
      __this_13 = (Enemy *)0x0;
      if ((pEVar18 != (Enemy *)0x0) && (pEVar18->klass == *(void **)PTR_DAT_0127c750)) {
        __this_13 = pEVar18;
      }
      *(Enemy **)((int)register0x00000054 + -0x370) = __this_13;
      pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      pDVar13 = trackingID;
      if (pvVar24 == (void *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x2cc),pvVar24);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar41 = UnityEngine.Vector3::get_up
                         ((undefined1 *)((int)register0x00000054 + -0x2d8),(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x2d0);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x40000000;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
      UVar41 = UnityEngine.Vector3::op_Multiply
                         ((undefined1 *)((int)register0x00000054 + -0x2e4),UVar41,d,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x2c4);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x2e4);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x2e0);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      b_04.y = (float)extraout_s4_06;
      b_04.x = (float)extraout_s3_07;
      b_04.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x2f0),UVar41,b_04,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      auVar47._0_12_ =
           UnityEngine.Vector3::get_down
                     ((undefined1 *)((int)register0x00000054 + -0x2fc),(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x2fc);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x2f8);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
      __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x2f0);
      __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x150);
      __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x2ec);
      __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
      direction_01.y = (float)extraout_s4_07;
      direction_01.x = (float)extraout_s3_08;
      direction_01.z = extraout_s5_07;
      auVar47._12_4_ = extraout_s3_08;
      UnityEngine.Ray::_ctor
                (__this_00,auVar47._0_12_,direction_01,*(void **)((int)register0x00000054 + -0x3c8))
      ;
      fVar40 = auVar47._0_4_;
      pvVar24 = unaff_r10->klass;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x378) = unaff_r10;
      trackingID = *(DamageProperty **)((int)register0x00000054 + -0x14c);
      UVar41 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x150);
      unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x144);
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0x13c);
      unaff_r8 = *(DamageProperty **)((int)register0x00000054 + -0x140);
      if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        fVar40 = (float)func_0x00e97f1c();
        pvVar24 = (void *)**(int **)((int)register0x00000054 + -0x378);
      }
      uVar33 = *(uint *)(*(int *)((int)pvVar24 + 0x50) + 8);
      uVar14 = *(uint *)(*(int *)((int)pvVar24 + 0x50) + 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x3d0) = unaff_r10;
      *(DamageProperty **)((int)register0x00000054 + -0x3cc) = unaff_r8;
      __this_12 = (GameWorld *)0x41200000;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar5;
      *(undefined1 **)((int)register0x00000054 + -0x3c4) =
           (undefined1 *)((int)register0x00000054 + -0x17c);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0x41200000;
      *(int *)((int)register0x00000054 + -0x3bc) = 1 << (uVar14 & 0x1f) | 1 << (uVar33 & 0x1f);
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
      ray.m_Origin = UVar41;
      bVar4 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,
                         *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),fVar40,
                         *(int *)((int)register0x00000054 + -0x3c0),
                         *(void **)((int)register0x00000054 + -0x3bc));
      __this_13 = *(Enemy **)((int)register0x00000054 + -0x378);
      __this_14 = *(DamageProperty **)((int)register0x00000054 + -0x370);
      unaff_r11 = __this_14;
      if (bVar4) {
        __this_12 = (GameWorld *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)((int)register0x00000054 + -0x17c);
        __this_01.m_Normal.x = (float)extraout_r3_03;
        __this_01.m_Point.z = (float)extraout_r2_03;
        __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
        pUVar15 = UnityEngine.RaycastHit::get_collider
                            (__this_01,*(void **)((int)register0x00000054 + -0x3b4));
        if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_000a677e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar15,(void *)0x0);
        pDVar13 = trackingID;
        if (pUVar11 != (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          pvVar24 = __this_13->klass;
          uVar5 = extraout_r2_04;
          uVar36 = extraout_r3_04;
          if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar24 = __this_13->klass;
            uVar5 = extraout_r2_05;
            uVar36 = extraout_r3_05;
          }
          if (__this_12 != *(GameWorld **)(*(int *)((int)pvVar24 + 0x50) + 8)) {
            __this_12 = (GameWorld *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_02.m_Point.y = 0.0;
            __this_02.m_Point.x = (float)((int)register0x00000054 + -0x17c);
            __this_02.m_Normal.x = (float)uVar36;
            __this_02.m_Point.z = (float)uVar5;
            __this_02._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
            pUVar15 = UnityEngine.RaycastHit::get_collider
                                (__this_02,*(void **)((int)register0x00000054 + -0x3b4));
            if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_000a677e;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar11 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
            pvVar24 = __this_13->klass;
            if (((*(byte *)((int)pvVar24 + 0xad) & 1) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0))
            {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              pvVar24 = __this_13->klass;
            }
            if (__this_12 != *(GameWorld **)(*(int *)((int)pvVar24 + 0x50) + 4)) goto LAB_000a65aa;
          }
          if (__this_14 != (DamageProperty *)0x0) {
            trackingID = (DamageProperty *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (DamageProperty *)0x0;
            pUVar12 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)__this_14,(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_03.m_Point.y = (float)((int)register0x00000054 + -0x17c);
            __this_03.m_Point.x = (float)((int)register0x00000054 + -0x308);
            __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
            __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
            __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
            UnityEngine.RaycastHit::get_point
                      (__this_03,*(void **)((int)register0x00000054 + -0x3b4));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar41 = UnityEngine.Vector3::get_up
                               ((undefined1 *)((int)register0x00000054 + -0x314),(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x30c);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x3d4ccccd;
            *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
            UVar41 = UnityEngine.Vector3::op_Multiply
                               ((undefined1 *)((int)register0x00000054 + -800),UVar41,d_00,
                                (void *)0x0);
            __this_12 = *(GameWorld **)((int)register0x00000054 + -0x31c);
            __this_13 = *(Enemy **)((int)register0x00000054 + -0x318);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x300);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -800);
            *(GameWorld **)((int)register0x00000054 + -0x3c8) = __this_12;
            *(Enemy **)((int)register0x00000054 + -0x3c4) = __this_13;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            b_05.y = (float)extraout_s4_08;
            b_05.x = (float)extraout_s3_09;
            b_05.z = extraout_s5_08;
            UVar41 = UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0x32c),UVar41,b_05,
                                (void *)0x0);
            unaff_r10 = (UnityEngine_Transform *)0x0;
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a678c;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
            UnityEngine.Transform::set_position
                      (pUVar12,UVar41,*(void **)((int)register0x00000054 + -0x32c));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r10 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)__this_14,(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_up
                      ((undefined1 *)((int)register0x00000054 + -0x338),(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_04.m_Point.y = (float)((int)register0x00000054 + -0x17c);
            __this_04.m_Point.x = (float)((int)register0x00000054 + -0x344);
            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
            __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
            __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
            UVar41 = UnityEngine.RaycastHit::get_normal
                               (__this_04,*(void **)((int)register0x00000054 + -0x3b4));
            __this_12 = *(GameWorld **)((int)register0x00000054 + -0x340);
            __this_13 = *(Enemy **)((int)register0x00000054 + -0x33c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x330);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x344);
            *(GameWorld **)((int)register0x00000054 + -0x3c8) = __this_12;
            *(Enemy **)((int)register0x00000054 + -0x3c4) = __this_13;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            toDirection.y = (float)extraout_s4_09;
            toDirection.x = (float)extraout_s3_10;
            toDirection.z = extraout_s5_09;
            UVar42 = UnityEngine.Quaternion::FromToRotation
                               ((undefined1 *)((int)register0x00000054 + -0x354),UVar41,toDirection,
                                (void *)0x0);
            pDVar13 = trackingID;
            if (unaff_r10 != (UnityEngine_Transform *)0x0) {
              trackingID = (DamageProperty *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x348);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
              UnityEngine.Transform::set_rotation
                        (unaff_r10,UVar42,*(void **)((int)register0x00000054 + -0x354));
              goto LAB_000a65aa;
            }
          }
        }
        goto LAB_000a6774;
      }
LAB_000a65aa:
      pDVar13 = trackingID;
      if (__this_14 == (DamageProperty *)0x0) goto LAB_000a6774;
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar12 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_14,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x360),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x374) =
           *(undefined4 *)((int)register0x00000054 + -0x358);
      unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x360);
      trackingID = *(DamageProperty **)((int)register0x00000054 + -0x35c);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar12 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_14,(void *)0x0);
      pDVar13 = trackingID;
      unaff_r8 = __this_14;
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      __this_13 = (Enemy *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_up
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x36c),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x378) =
           *(undefined4 *)((int)register0x00000054 + -0x36c);
      puVar30 = PTR_DAT_0127ccb4;
      *(undefined4 *)((int)register0x00000054 + -0x37c) =
           *(undefined4 *)((int)register0x00000054 + -0x368);
      uVar5 = *(undefined4 *)puVar30;
      *(undefined4 *)((int)register0x00000054 + -0x380) =
           *(undefined4 *)((int)register0x00000054 + -0x364);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_12 = (GameWorld *)func_0x00e919f4(uVar5);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      fVar40 = extraout_s0;
      Timer::_ctor((Timer *)__this_12,(void *)0x0);
      if (__this_12 != (GameWorld *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        Timer::SetTimer((Timer *)__this_12,fVar40,true,(void *)0x0);
        pvVar24 = *(void **)PTR_DAT_0127d240;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar19 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            ((UnityEngine_GameObject *)__this_14,pvVar24);
        unaff_r11 = trackingID;
        if (pUVar19 != (UILabel *)0x0) {
          pUVar19->mMat =
               *(UnityEngine_Material **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
          pUVar19->mTex =
               *(UnityEngine_Texture **)(*(int *)((int)register0x00000054 + -0x98) + 0x6c);
          (pUVar19->mColor).r = (float)__this_12;
          cVar2 = *(char *)(*(int *)((int)register0x00000054 + -0x98) + 100);
          *(char *)&(pUVar19->mColor).g = cVar2;
          if (cVar2 == '\0') goto LAB_000a674c;
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          __this_12 = (GameWorld *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 == (GameApp *)0x0) goto LAB_000a677e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar21 = GameApp::GetGameMode(pGVar7,(void *)0x0);
          if (pGVar21 != (GameMode *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pDVar13 = (DamageProperty *)0x0;
            bVar4 = GameMode::IsMultiPlayer(pGVar21,(void *)0x0);
            if (!bVar4) {
LAB_000a674c:
              func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x94));
              return;
            }
            __this_14 = *(DamageProperty **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
            uVar5 = *(undefined4 *)PTR_DAT_0127d370;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)func_0x00e919f4(uVar5);
            auVar48._4_12_ = extraout_var_01;
            auVar48._0_4_ = extraout_s0_00;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x374);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x378);
            *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                 *(undefined4 *)((int)register0x00000054 + -0x37c);
            *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                 *(undefined4 *)((int)register0x00000054 + -0x380);
            *(DamageProperty **)((int)register0x00000054 + -0x3c0) = __this_14;
            *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
            dir.x = extraout_var_01._8_4_;
            dir.y = (float)extraout_s4_10;
            dir.z = extraout_s5_10;
            PlayerFireRocketRequest::_ctor
                      ((PlayerFireRocketRequest *)__this_12,0x1a,auVar48._0_12_,dir,(int)unaff_r10,
                       (int)trackingID,*(void **)((int)register0x00000054 + -0x3d0));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            __this_13 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) goto LAB_000a6792;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pNVar16 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
            unaff_r8 = __this_14;
            if (pNVar16 != (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(pNVar16,__this_12,(void *)0x0);
              goto LAB_000a674c;
            }
          }
        }
        goto LAB_000a6774;
      }
    }
LAB_000a6792:
    *(Enemy **)((int)register0x00000054 + -0x90) = __this_13;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e0bfa0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar53 = func_0x00085808(__this_14);
    pTVar20 = (Timer *)((ulonglong)uVar53 >> 0x20);
    __this = (AdvancedGrenadeShotScript *)uVar53;
    *(undefined4 *)((int)register0x00000054 + -0x3d4) = 0xa67af;
    *(undefined1 **)((int)register0x00000054 + -0x3d8) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(DamageProperty **)((int)register0x00000054 + -0x3dc) = pDVar13;
    *(Enemy **)((int)register0x00000054 + -0x3e0) = __this_13;
    *(undefined4 *)((int)register0x00000054 + -0x3e4) = __this_12;
    *(DamageProperty **)((int)register0x00000054 + -1000) = __this_14;
    puVar30 = (undefined *)0x141c89c;
    if (cRam0141c89c == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      cRam0141c89c = '\x01';
    }
    if (__this->explodeTimer == (Timer *)0x0) {
      if ((pTVar20 == (Timer *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pTVar20,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000a69aa;
      pDVar13 = (DamageProperty *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      puVar30 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar30;
      }
      if (pDVar13 != *(DamageProperty **)(*(int *)(iVar6 + 0x50) + 4)) {
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pTVar20,(void *)0x0);
        if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000a69aa;
        pDVar13 = (DamageProperty *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
        iVar6 = *(int *)puVar30;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar30;
        }
        if (pDVar13 != *(DamageProperty **)(*(int *)(iVar6 + 0x50) + 0x10)) goto LAB_000a692c;
      }
      pTVar20 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(pTVar20,(void *)0x0);
      __this->explodeTimer = pTVar20;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pGVar21 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar21,(void *)0x0);
        puVar3 = PTR_DAT_0127cd10;
        if (bVar4) {
          iVar6 = *(int *)PTR_DAT_0127cd10;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          fVar40 = *(float *)(*(int *)(iVar6 + 0x50) + 0x1c);
          puVar30 = puVar3;
        }
        else {
          fVar40 = 1.5;
        }
        pTVar22 = __this->explodeTimer;
        if (pTVar22 != (Timer *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x3d4) =
               *(undefined4 *)((int)register0x00000054 + -0x3d4);
          *(undefined4 *)((int)register0x00000054 + -0x3d8) =
               *(undefined4 *)((int)register0x00000054 + -0x3d8);
          *(undefined4 *)((int)register0x00000054 + -0x3dc) =
               *(undefined4 *)((int)register0x00000054 + -0x3e0);
          *(undefined4 *)((int)register0x00000054 + -0x3e0) =
               *(undefined4 *)((int)register0x00000054 + -0x3e4);
          *(undefined8 *)((int)register0x00000054 + -1000) = unaff_d8;
          pTVar31 = pTVar22->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pTVar32 = (TimerInfo *)0x0;
          if (pTVar31 != (TimerInfo *)0x0) {
            pTVar31->lastDoTime = extraout_r0_01;
            pTVar32 = pTVar22->info;
          }
          if (pTVar31 != (TimerInfo *)0x0 && pTVar32 != (TimerInfo *)0x0) {
            pTVar32->interval = fVar40;
            pTVar22->start = true;
            return;
          }
          iVar6 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x3ec) = 0x199417;
          *(int *)((int)register0x00000054 + -0x3f0) = (int)((int)register0x00000054 + -0x3d8);
          *(Timer **)((int)register0x00000054 + -0x3f4) = pTVar22;
          iVar6 = *(int *)(iVar6 + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 8) = extraout_r0_02;
            return;
          }
          iVar6 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x3f8) = 0x19943d;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) =
               (int *)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x400) = 0;
          if (*(char *)(iVar6 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar28 = *(int *)(iVar6 + 8);
            if (iVar28 == 0) {
              iVar28 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x404) = 0x199479;
              *(undefined4 *)((int)register0x00000054 + -0x408) =
                   (undefined4 *)((int)register0x00000054 + -0x3fc);
              if (*(int *)(iVar28 + 8) != 0) {
                return;
              }
              iVar28 = func_0x00e899f0(0);
              *(undefined4 *)((int)register0x00000054 + -0x40c) = 0x19948b;
              *(undefined4 *)((int)register0x00000054 + -0x410) =
                   (undefined4 *)((int)register0x00000054 + -0x408);
              *(int *)((int)register0x00000054 + -0x414) = iVar6;
              if (*(char *)(iVar28 + 0xc) == '\0') {
                return;
              }
              fVar40 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              uVar53 = auVar52._0_8_;
              iVar6 = *(int *)(iVar28 + 8);
              if (iVar6 != 0) {
                uVar53 = CONCAT44(extraout_r0_04,extraout_r0_04);
                fVar40 = *(float *)(iVar6 + 8);
              }
              auVar50._4_12_ = extraout_var_03;
              auVar50._0_4_ = fVar40;
              FloatVectorSub(uVar53,auVar50._0_8_,2,0x20);
              if (iVar6 == 0) {
                iVar6 = func_0x00e899f0();
                *(undefined4 *)((int)register0x00000054 + -0x418) = 0x1994d1;
                *(undefined4 **)((int)register0x00000054 + -0x41c) =
                     (undefined4 *)((int)register0x00000054 + -0x410);
                *(int *)((int)register0x00000054 + -0x420) = (int)pTVar32;
                *(int *)((int)register0x00000054 + -0x424) = iVar28;
                if (cRam0141dc80 == '\0') {
                  uVar5 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                  uVar5 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                  cRam0141dc80 = '\x01';
                }
                puVar3 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar6 + 0x10) = 1;
                *(undefined1 *)(iVar6 + 0x11) = 1;
                *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar6 + 0x18) = 1;
                *(undefined1 *)(iVar6 + 0x19) = 1;
                *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
                puVar30 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar3;
                *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar30;
                *(undefined4 *)((int)register0x00000054 + -0x418) =
                     *(undefined4 *)((int)register0x00000054 + -0x418);
                *(undefined4 *)((int)register0x00000054 + -0x41c) =
                     *(undefined4 *)((int)register0x00000054 + -0x41c);
                *(int *)((int)register0x00000054 + -0x420) =
                     *(int *)((int)register0x00000054 + -0x420);
                *(int *)((int)register0x00000054 + -0x424) =
                     *(int *)((int)register0x00000054 + -0x424);
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar6);
                return;
              }
              return;
            }
            auVar49._0_4_ = *(undefined4 *)(iVar28 + 8);
            auVar49._4_12_ = extraout_var_02;
            uVar53 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar49._0_8_,2,0x20);
            if (*(float *)(iVar28 + 0xc) < (float)uVar53) {
              return;
            }
          }
          return;
        }
      }
LAB_000a69aa:
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x114) = 1;
      *(undefined4 *)(iVar6 + 0x118) = 0x40600000;
      *(undefined4 *)(iVar6 + 0x11c) = 0x41f00000;
      *(undefined4 *)((int)register0x00000054 + -0x3ec) = 0xa69af;
      *(undefined1 **)((int)register0x00000054 + -0x3f0) =
           (undefined1 *)((int)register0x00000054 + -0x3d8);
      *(DamageProperty **)((int)register0x00000054 + -0x3f4) = pDVar13;
      *(Timer **)((int)register0x00000054 + -0x3f8) = pTVar20;
      *(undefined **)((int)register0x00000054 + -0x3fc) = puVar30;
      if (cRam0141cc3c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar6 + 0x50) = 1;
      *(undefined4 *)(iVar6 + 0xa4) = 5;
      pTVar20 = (Timer *)func_0x00e919f4(uVar5);
      Timer::_ctor(pTVar20,(void *)0x0);
      *(Timer **)(iVar6 + 0xd0) = pTVar20;
      *(undefined1 *)(iVar6 + 0xd4) = 1;
      return;
    }
LAB_000a692c:
    if ((pTVar20 == (Timer *)0x0) ||
       (pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pTVar20,(void *)0x0),
       pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000a69aa;
    iVar6 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
    puVar30 = PTR_DAT_0127cc1c;
    iVar28 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar30;
    }
    if ((iVar6 == *(int *)(*(int *)(iVar28 + 0x50) + 0x14)) && (__this->isLocal != false)) {
      return;
    }
    unaff_r8 = *(DamageProperty **)((int)register0x00000054 + -1000);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x3e4);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x3e0);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x3dc);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x3d8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x3d4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3d0);
  } while( true );
  pPVar26 = *(Player **)((int)register0x00000054 + -0x37c);
  if (pPVar26 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    pPVar26 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  iVar6 = Player::GetUserID(pPVar26,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  __this_10 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0x3a4),iVar6,(void *)0x0);
  if (__this_10 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    bVar4 = Player::IsSameTeam((Player *)__this_10,*(Player **)((int)register0x00000054 + -0x3a8),
                               (void *)0x0);
    if (!bVar4) {
LAB_000a5e80:
      pPVar26 = *(Player **)((int)register0x00000054 + -0x37c);
      if (pPVar26 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        pPVar26 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      pUVar12 = Player::GetTransform(pPVar26,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        pUVar12 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      auVar44._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x25c),pUVar12);
      auVar44._12_4_ = x;
      *(undefined4 *)((int)register0x00000054 + -0x264) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x268) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x260) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
      UnityEngine.Vector3::_ctor
                (auVar44._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x268));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x254);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x268);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x264);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x260);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      UVar41.x = auVar44._12_4_;
      UVar41.y = (float)extraout_s4_03;
      UVar41.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x274),auVar44._0_12_,UVar41,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -900) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0x388) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0x38c) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (pvVar24 == (void *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        pvVar24 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UVar41 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x280),pvVar24);
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0x27c);
      uVar36 = *(undefined4 *)((int)register0x00000054 + -0x278);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      __this_12 = (GameWorld *)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x38c);
      __this_12->klass = *(void **)((int)register0x00000054 + -0x280);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = uVar36;
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_04;
      UVar41 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x28c),UVar41,b_02,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x18c) =
           *(undefined4 *)((int)register0x00000054 + -0x284);
      *(undefined4 *)((int)register0x00000054 + -0x194) =
           *(undefined4 *)((int)register0x00000054 + -0x28c);
      *(undefined4 *)((int)register0x00000054 + -400) =
           *(undefined4 *)((int)register0x00000054 + -0x288);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      UnityEngine.Vector3::get_sqrMagnitude(UVar41,(undefined1 *)((int)register0x00000054 + -0x194))
      ;
      auVar45._4_4_ = extraout_r0_00;
      auVar45._0_4_ = extraout_r0_00;
      auVar45._12_4_ = extraout_var_00._8_4_;
      auVar45._8_4_ = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
      uVar53 = FloatVectorMult(auVar45._8_8_,auVar45._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar53) {
        pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (pvVar24 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          pvVar24 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x298),pvVar24);
        pvVar24 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (pvVar24 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          pvVar24 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UVar41 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x2a4),pvVar24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x38c);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_05;
        auVar46._0_12_ =
             UnityEngine.Vector3::op_Subtraction
                       ((undefined1 *)((int)register0x00000054 + -0x2b0),UVar41,b_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x2b0);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2ac);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        __this_05.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x298);
        __this_05.m_Origin.x = (float)((int)register0x00000054 + -0x10c);
        __this_05._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x294);
        __this_05.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
        direction_00.y = (float)b_03.y;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = b_03.z;
        auVar46._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor
                  (__this_05,auVar46._0_12_,direction_00,
                   *(void **)((int)register0x00000054 + -0x3c8));
        distance = auVar46._0_4_;
        uVar38 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10c);
        uVar36 = *(undefined4 *)((int)register0x00000054 + -0x108);
        fVar40 = *(float *)((int)register0x00000054 + -0x104);
        uVar37 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar39 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar51 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar51);
        iVar6 = **(int **)((int)register0x00000054 + -0x378);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -900) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x39c) = uVar38;
          *(undefined4 *)((int)register0x00000054 + -0x398) = uVar39;
          *(undefined4 *)((int)register0x00000054 + -0x394) = uVar37;
          *(float *)((int)register0x00000054 + -0x38c) = fVar40;
          *(undefined4 *)((int)register0x00000054 + -0x388) = uVar36;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          distance = (float)func_0x00e97f1c();
          uVar5 = *(undefined4 *)((int)register0x00000054 + -900);
          uVar36 = *(undefined4 *)((int)register0x00000054 + -0x388);
          iVar6 = **(int **)((int)register0x00000054 + -0x378);
          fVar40 = *(float *)((int)register0x00000054 + -0x38c);
          uVar37 = *(undefined4 *)((int)register0x00000054 + -0x394);
          uVar39 = *(undefined4 *)((int)register0x00000054 + -0x398);
          uVar38 = *(undefined4 *)((int)register0x00000054 + -0x39c);
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        uVar33 = *(uint *)(iVar6 + 4);
        uVar35 = *(uint *)(iVar6 + 8);
        uVar34 = *(uint *)(iVar6 + 0x10);
        uVar14 = *(uint *)(iVar6 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar51;
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0x138);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar38;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar37;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar39;
        __this_12 = (GameWorld *)(1 << (uVar35 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x3bc) =
             1 << (uVar14 & 0x1f) | 1 << (uVar34 & 0x1f) | 1 << (uVar33 & 0x1f) | (uint)__this_12;
        ray_00.m_Origin.y = (float)uVar36;
        ray_00.m_Origin.x = (float)uVar5;
        ray_00.m_Origin.z = fVar40;
        ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),distance,
                           *(int *)((int)register0x00000054 + -0x3c0),
                           *(void **)((int)register0x00000054 + -0x3bc));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          __this_06.m_Point.y = 0.0;
          __this_06.m_Point.x = (float)((int)register0x00000054 + -0x138);
          __this_06.m_Normal.x = (float)extraout_r3_02;
          __this_06.m_Point.z = (float)extraout_r2_02;
          __this_06._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          __this_11 = (UnityEngine_Component *)
                      UnityEngine.RaycastHit::get_collider
                                (__this_06,*(void **)((int)register0x00000054 + -0x3b4));
          if (__this_11 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            __this_11 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          pUVar11 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            pUVar11 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar6 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          iVar28 = **(int **)((int)register0x00000054 + -0x378);
          if ((*(byte *)(iVar28 + 0xad) & 1) != 0) {
            iVar27 = *(int *)(iVar28 + 0x60);
            *(int *)((int)register0x00000054 + -900) = iVar6;
            if (iVar27 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar6 = *(int *)((int)register0x00000054 + -900);
              iVar28 = **(int **)((int)register0x00000054 + -0x378);
            }
            else {
              iVar6 = *(int *)((int)register0x00000054 + -900);
            }
          }
          if (iVar6 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -900) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            iVar6 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x37c),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x388) = iVar6;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x380);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x37c),
                       (short)*(undefined4 *)((int)register0x00000054 + -900),
                       *(int *)((int)register0x00000054 + -0x388),false,
                       *(byte *)((int)register0x00000054 + -0x3d0),
                       *(void **)((int)register0x00000054 + -0x3cc));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            pNVar16 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
            if (pNVar16 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              pNVar16 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest
                      (pNVar16,*(void **)((int)register0x00000054 + -0x37c),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000a5ddc;
}



// void AdvancedGrenadeShotScript__OnTriggerEnter (AdvancedGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xa27b0

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::OnTriggerEnter
               (AdvancedGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  byte bVar1;
  char cVar2;
  short damage;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  undefined *puVar3;
  bool bVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  uint uVar9;
  float extraout_r0;
  UnityEngine_Collider *pUVar10;
  NetworkManager *pNVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  RemotePlayer *__this_10;
  float extraout_r0_00;
  UnityEngine_Component *__this_11;
  Enemy *pEVar13;
  UILabel *pUVar14;
  undefined4 uVar15;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  Timer *pTVar18;
  GameApp *pGVar19;
  GameMode *pGVar20;
  int iVar21;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *pSVar22;
  void *pvVar23;
  System_String *value;
  undefined8 *puVar24;
  Player *pPVar25;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  void *method_00;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  code *pcVar26;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  GameWorld *unaff_r4;
  undefined *puVar27;
  Enemy *unaff_r5;
  int iVar28;
  DamageProperty *trackingID;
  uint uVar29;
  DamageProperty *unaff_r6;
  undefined1 *unaff_r7;
  DamageProperty *unaff_r8;
  DamageProperty *__this_12;
  uint uVar30;
  uint uVar31;
  UnityEngine_Transform *unaff_r10;
  DamageProperty *unaff_r11;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 unaff_lr;
  float distance;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float fVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 UVar38;
  UnityEngine_Quaternion UVar39;
  undefined4 extraout_s3;
  undefined1 auVar40 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar41 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar43 [16];
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar44 [16];
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  uVar37 = CONCAT44(other,__this);
code_r0x000a67b0:
  pTVar18 = (Timer *)((ulonglong)uVar37 >> 0x20);
  iVar21 = (int)uVar37;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(DamageProperty **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(Enemy **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(DamageProperty **)((int)register0x00000054 + -0x18) = unaff_r8;
  puVar27 = (undefined *)0x141c89c;
  if (cRam0141c89c == '\0') {
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar15;
    cRam0141c89c = '\x01';
  }
  if (*(int *)(iVar21 + 0x8c) == 0) {
    if ((pTVar18 == (Timer *)0x0) ||
       (pUVar16 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pTVar18,(void *)0x0),
       pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000a69aa;
    unaff_r6 = (DamageProperty *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
    puVar27 = PTR_DAT_0127cc1c;
    iVar17 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar27;
    }
    if (unaff_r6 != *(DamageProperty **)(*(int *)(iVar17 + 0x50) + 4)) {
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pTVar18,(void *)0x0);
      if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000a69aa;
      unaff_r6 = (DamageProperty *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
      iVar17 = *(int *)puVar27;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar27;
      }
      if (unaff_r6 != *(DamageProperty **)(*(int *)(iVar17 + 0x50) + 0x10)) goto LAB_000a692c;
    }
    pTVar18 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(pTVar18,(void *)0x0);
    *(Timer **)(iVar21 + 0x8c) = pTVar18;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 != (GameApp *)0x0) &&
       (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsVSMode(pGVar20,(void *)0x0);
      puVar3 = PTR_DAT_0127cd10;
      if (bVar4) {
        iVar17 = *(int *)PTR_DAT_0127cd10;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar3;
        }
        uVar15 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x1c);
        puVar27 = puVar3;
      }
      else {
        uVar15 = 0x3fc00000;
      }
      iVar21 = *(int *)(iVar21 + 0x8c);
      if (iVar21 != 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
        iVar28 = *(int *)(iVar21 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar17 = 0;
        if (iVar28 != 0) {
          *(undefined4 *)(iVar28 + 8) = extraout_r0_01;
          iVar17 = *(int *)(iVar21 + 8);
        }
        if (iVar28 != 0 && iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0xc) = uVar15;
          *(undefined1 *)(iVar21 + 0xc) = 1;
          return;
        }
        iVar28 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x199417;
        *(int *)((int)register0x00000054 + -0x20) = (int)((int)register0x00000054 + -8);
        *(int *)((int)register0x00000054 + -0x24) = iVar21;
        iVar21 = *(int *)(iVar28 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (iVar21 != 0) {
          *(undefined4 *)(iVar21 + 8) = extraout_r0_02;
          return;
        }
        iVar21 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x19943d;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = (int *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        if (*(char *)(iVar21 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar28 = *(int *)(iVar21 + 8);
          if (iVar28 == 0) {
            iVar28 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x34) = 0x199479;
            *(undefined4 *)((int)register0x00000054 + -0x38) =
                 (undefined4 *)((int)register0x00000054 + -0x2c);
            if (*(int *)(iVar28 + 8) != 0) {
              return;
            }
            iVar28 = func_0x00e899f0(0);
            *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x19948b;
            *(undefined4 *)((int)register0x00000054 + -0x40) =
                 (undefined4 *)((int)register0x00000054 + -0x38);
            *(int *)((int)register0x00000054 + -0x44) = iVar21;
            if (*(char *)(iVar28 + 0xc) == '\0') {
              return;
            }
            fVar36 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            uVar37 = in_q8._0_8_;
            iVar21 = *(int *)(iVar28 + 8);
            if (iVar21 != 0) {
              uVar37 = CONCAT44(extraout_r0_04,extraout_r0_04);
              fVar36 = *(float *)(iVar21 + 8);
            }
            auVar47._4_12_ = extraout_var_03;
            auVar47._0_4_ = fVar36;
            FloatVectorSub(uVar37,auVar47._0_8_,2,0x20);
            if (iVar21 == 0) {
              iVar21 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x48) = 0x1994d1;
              *(undefined4 **)((int)register0x00000054 + -0x4c) =
                   (undefined4 *)((int)register0x00000054 + -0x40);
              *(int *)((int)register0x00000054 + -0x50) = iVar17;
              *(int *)((int)register0x00000054 + -0x54) = iVar28;
              if (cRam0141dc80 == '\0') {
                uVar15 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar15;
                uVar15 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar15;
                cRam0141dc80 = '\x01';
              }
              puVar3 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar21 + 0x10) = 1;
              *(undefined1 *)(iVar21 + 0x11) = 1;
              *(undefined4 *)(iVar21 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar21 + 0x18) = 1;
              *(undefined1 *)(iVar21 + 0x19) = 1;
              *(undefined4 *)(iVar21 + 0x1c) = 0x3f800000;
              puVar27 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar21 + 0x28) = *(undefined4 *)puVar3;
              *(undefined4 *)(iVar21 + 0x2c) = *(undefined4 *)puVar27;
              *(undefined4 *)((int)register0x00000054 + -0x48) =
                   *(undefined4 *)((int)register0x00000054 + -0x48);
              *(undefined4 *)((int)register0x00000054 + -0x4c) =
                   *(undefined4 *)((int)register0x00000054 + -0x4c);
              *(int *)((int)register0x00000054 + -0x50) = *(int *)((int)register0x00000054 + -0x50);
              *(int *)((int)register0x00000054 + -0x54) = *(int *)((int)register0x00000054 + -0x54);
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar21);
              return;
            }
            return;
          }
          auVar46._0_4_ = *(undefined4 *)(iVar28 + 8);
          auVar46._4_12_ = extraout_var_02;
          uVar37 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar46._0_8_,2,0x20);
          if (*(float *)(iVar28 + 0xc) < (float)uVar37) {
            return;
          }
        }
        return;
      }
    }
LAB_000a69aa:
    iVar21 = func_0x00e899f0();
    *(undefined1 *)(iVar21 + 0x114) = 1;
    *(undefined4 *)(iVar21 + 0x118) = 0x40600000;
    *(undefined4 *)(iVar21 + 0x11c) = 0x41f00000;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xa69af;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(DamageProperty **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(Timer **)((int)register0x00000054 + -0x28) = pTVar18;
    *(undefined **)((int)register0x00000054 + -0x2c) = puVar27;
    if (cRam0141cc3c == '\x01') {
      uVar15 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar15 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)(iVar21 + 0x50) = 1;
    *(undefined4 *)(iVar21 + 0xa4) = 5;
    pTVar18 = (Timer *)func_0x00e919f4(uVar15);
    Timer::_ctor(pTVar18,(void *)0x0);
    *(Timer **)(iVar21 + 0xd0) = pTVar18;
    *(undefined1 *)(iVar21 + 0xd4) = 1;
    return;
  }
LAB_000a692c:
  if ((pTVar18 == (Timer *)0x0) ||
     (pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pTVar18,(void *)0x0),
     pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000a69aa;
  iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
  puVar27 = PTR_DAT_0127cc1c;
  iVar28 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar28 = *(int *)puVar27;
  }
  if ((iVar17 == *(int *)(*(int *)(iVar28 + 0x50) + 0x14)) && (*(char *)(iVar21 + 100) != '\0')) {
    return;
  }
  __this_12 = *(DamageProperty **)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
  *(DamageProperty **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(DamageProperty **)((int)register0x00000054 + -0x20) = __this_12;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x98) = iVar21;
  unaff_r5 = (Enemy *)(uint)bRam0141c898;
  *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x78) = &UNK_012585d8;
  *(undefined1 **)((int)register0x00000054 + -0x74) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x6c) =
       (undefined1 *)((int)register0x00000054 + -0x3d0);
  *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000a61dd;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x94));
  if (unaff_r5 == (Enemy *)0x0) {
    unaff_r5 = (Enemy *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar15;
    bRam0141c898 = 1;
  }
  puVar27 = PTR_DAT_0127cb14;
  trackingID = (DamageProperty *)((int)register0x00000054 + -0xe4);
  in_q8 = (undefined1  [16])0x0;
  *(undefined8 *)((int)register0x00000054 + -200) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xc0) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xd4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xcc) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xf4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xec) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x10c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x104) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x114) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x128) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x120) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x138) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x130) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x150) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x148) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xb8) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xb0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x160) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x158) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
  *(undefined4 *)((int)register0x00000054 + -400) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xfc) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
  iVar21 = *(int *)puVar27;
  *(undefined8 *)((int)register0x00000054 + -0x16c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
  trackingID->klass = (void *)0x0;
  trackingID->monitor = (void *)0x0;
  *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x17c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x174) = 0;
  bVar1 = *(byte *)(iVar21 + 0xad);
  *(undefined **)((int)register0x00000054 + -0x390) = puVar27;
  if (((bVar1 & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e97f1c();
  }
  unaff_r4 = (GameWorld *)0xffffffff;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 == (GameApp *)0x0) goto LAB_000a677e;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  pGVar5 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
  unaff_r6 = trackingID;
  if (pGVar5 != (GameWorld *)0x0) {
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(GameWorld **)((int)register0x00000054 + -0x3a4) = pGVar5;
    pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
    *(LocalPlayer **)((int)register0x00000054 + -0x3a8) = pLVar6;
    pSVar22 = *(System_String **)PTR_DAT_0127d534;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar22,(void *)0x0);
    unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = (UnityEngine_Transform *)pUVar7;
    }
    pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    if (pvVar23 == (void *)0x0) goto LAB_000a6774;
    unaff_r11 = (DamageProperty *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __this_12 = (DamageProperty *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x1a0),pvVar23);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UVar39 = UnityEngine.Quaternion::get_identity
                       ((undefined1 *)((int)register0x00000054 + -0x1b0),(void *)0x0);
    trackingID = *(DamageProperty **)((int)register0x00000054 + -0x1a8);
    unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x1a4);
    unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x198);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(GameWorld **)((int)register0x00000054 + -0x3d0) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3cc) =
         *(undefined4 *)((int)register0x00000054 + -0x1b0);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) =
         *(undefined4 *)((int)register0x00000054 + -0x1ac);
    *(DamageProperty **)((int)register0x00000054 + -0x3c4) = trackingID;
    *(Enemy **)((int)register0x00000054 + -0x3c0) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0;
    rotation.x = UVar39.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar39._0_12_,rotation,
               *(void **)((int)register0x00000054 + -0x1a0));
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar16 = UnityEngine.Component::get_gameObject
                        (*(UnityEngine_Component **)((int)register0x00000054 + -0x98),(void *)0x0);
    if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000a6784;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
    unaff_r6 = trackingID;
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
    trackingID = (DamageProperty *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a678c;
    unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x98);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar16,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r4,(void *)0x0);
    unaff_r6 = trackingID;
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r11 = (DamageProperty *)0x0;
    UVar38 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar8);
    if (unaff_r5 == (Enemy *)0x0) goto LAB_000a677e;
    unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x1b4);
    pSVar22 = *(System_String **)PTR_DAT_0127d52c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x3d0) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
    AudioManager::PlaySoundAt
              ((AudioManager *)unaff_r5,pSVar22,UVar38,*(void **)((int)register0x00000054 + -0x1bc))
    ;
    uVar15 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r6 = (DamageProperty *)func_0x00e919f4(uVar15);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(unaff_r6,(void *)0x0);
    if (unaff_r6 == (DamageProperty *)0x0) goto LAB_000a6774;
    unaff_r4 = (GameWorld *)0xffffffff;
    unaff_r6->damage = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
    unaff_r6->isLocal = *(bool *)(*(int *)((int)register0x00000054 + -0x98) + 100);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    unaff_r5 = (Enemy *)(uint)(iVar21 < 0x50);
    unaff_r6->criticalAttack = iVar21 < 0x50;
    *(DamageProperty **)((int)register0x00000054 + -0x394) = unaff_r6;
    unaff_r6->wType = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x34);
    pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    trackingID = unaff_r6;
    if (pvVar23 == (void *)0x0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (Enemy *)0x0;
    auVar40._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x1c8),pvVar23);
    unaff_r10 = (UnityEngine_Transform *)PTR_DAT_0127cc1c;
    auVar40._12_4_ = extraout_s3;
    *(undefined **)((int)register0x00000054 + -0x378) = PTR_DAT_0127cc1c;
    iVar21 = *(int *)unaff_r10;
    uVar15 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      auVar40._0_4_ = func_0x00e97f1c();
      auVar40._4_12_ = extraout_var;
      iVar21 = *(int *)unaff_r10;
    }
    unaff_r11 = (DamageProperty *)0xffffffff;
    uVar29 = *(uint *)(*(int *)(iVar21 + 0x50) + 0xc);
    uVar9 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    trackingID = (DamageProperty *)(1 << (uVar29 & 0x1f));
    unaff_r4 = (GameWorld *)(1 << (uVar9 & 0x1f) | (uint)trackingID);
    *(GameWorld **)((int)register0x00000054 + -0x3cc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar15;
    pvVar23 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar40._0_12_,auVar40._12_4_,
                         *(int *)((int)register0x00000054 + -0x1c8),
                         *(void **)((int)register0x00000054 + -0x1c4));
    *(void **)((int)register0x00000054 + -900) = pvVar23;
    if (pvVar23 == (void *)0x0) goto LAB_000a6784;
    *(int *)((int)register0x00000054 + -0x380) = (int)pvVar23 + 0x10;
    unaff_r4 = (GameWorld *)0x0;
    *(int *)((int)register0x00000054 + -0x398) = *(int *)((int)register0x00000054 + -0x394) + 0x1c;
    *(undefined **)((int)register0x00000054 + -0x388) = PTR_DAT_0127cac4;
    *(undefined **)((int)register0x00000054 + -0x38c) = PTR_DAT_0127cf98;
    *(undefined **)((int)register0x00000054 + -0x39c) = PTR_DAT_0127d268;
    *(undefined **)((int)register0x00000054 + -0x3a0) = PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = (DamageProperty *)0xffffffff;
      unaff_r6 = trackingID;
      if ((int)*(GameWorld **)((int)pvVar23 + 0xc) <= (int)unaff_r4) break;
      if (*(GameWorld **)((int)pvVar23 + 0xc) <= unaff_r4) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      unaff_r5 = *(Enemy **)(*(int *)((int)register0x00000054 + -0x380) + (int)unaff_r4 * 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar8 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)((int)register0x00000054 + -0x98),(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x1d4),pUVar8);
      if (unaff_r5 == (Enemy *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r5,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      *(Enemy **)((int)register0x00000054 + -0x370) = unaff_r5;
      *(GameWorld **)((int)register0x00000054 + -0x374) = unaff_r4;
      unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar8);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r4,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      __this_12 = *(DamageProperty **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar38 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x1ec),pUVar8);
      unaff_r5 = (Enemy *)0x0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x1d8);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x1ec);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x1e8);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x1e4);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar38 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar38,b,(void *)0x0);
      unaff_r6 = *(DamageProperty **)((int)register0x00000054 + -500);
      unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x1f0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x1f8);
      *(DamageProperty **)((int)register0x00000054 + -0x3cc) = unaff_r6;
      *(GameWorld **)((int)register0x00000054 + -0x3c8) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
      __this_07.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x1d4);
      __this_07.m_Origin.x = (float)((int)register0x00000054 + -0xb8);
      __this_07._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d0);
      __this_07.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
      direction.y = (float)b.y;
      direction.x = (float)extraout_s3_01;
      direction.z = b.z;
      UnityEngine.Ray::_ctor
                (__this_07,UVar38,direction,*(void **)((int)register0x00000054 + -0x3c8));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x204),pUVar8);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar8 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)((int)register0x00000054 + -0x370),(void *)0x0)
      ;
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar38 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x210),pUVar8);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x1fc);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x210);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x20c);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x208);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_01;
      UVar38 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x21c),UVar38,b_00,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x180) =
           *(undefined4 *)((int)register0x00000054 + -0x214);
      in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x21c);
      *(undefined8 *)((int)register0x00000054 + -0x188) = in_q8._0_8_;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar38,(undefined1 *)((int)register0x00000054 + -0x188))
      ;
      pvVar23 = unaff_r10->klass;
      uVar32 = *(undefined4 *)((int)register0x00000054 + -0xa4);
      UVar38 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0xb8);
      uVar15 = *(undefined4 *)((int)register0x00000054 + -0xac);
      uVar34 = *(undefined4 *)((int)register0x00000054 + -0xa8);
      if ((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) {
        iVar21 = *(int *)((int)pvVar23 + 0x60);
        *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar34;
        if (iVar21 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar23 = (void *)**(int **)((int)register0x00000054 + -0x378);
        }
        uVar34 = *(undefined4 *)((int)register0x00000054 + -0x37c);
      }
      iVar21 = *(int *)((int)pvVar23 + 0x50);
      unaff_r11 = (DamageProperty *)0xffffffff;
      __this_12 = *(DamageProperty **)(iVar21 + 0xc);
      uVar30 = *(uint *)(iVar21 + 0x10);
      uVar29 = *(uint *)(iVar21 + 4);
      uVar9 = *(uint *)(iVar21 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      *(float *)((int)register0x00000054 + -0x3c0) = SQRT(extraout_r0);
      *(undefined1 **)((int)register0x00000054 + -0x3c4) =
           (undefined1 *)((int)register0x00000054 + -0xe4);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar32;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar34;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar15;
      trackingID = (DamageProperty *)0x1;
      unaff_r4 = (GameWorld *)(1 << (uVar30 & 0x1f) | 1 << (uVar29 & 0x1f));
      unaff_r5 = (Enemy *)(1 << ((uint)__this_12 & 0x1f) | (uint)unaff_r4);
      *(uint *)((int)register0x00000054 + -0x3bc) = 1 << (uVar9 & 0x1f) | (uint)unaff_r5;
      ray_01.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
      ray_01.m_Origin = UVar38;
      bVar4 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray_01,
                         *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),
                         SQRT(extraout_r0),*(int *)((int)register0x00000054 + -0x3c0),
                         *(void **)((int)register0x00000054 + -0x3bc));
      unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x378);
      unaff_r6 = trackingID;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_08.m_Point.y = 0.0;
        __this_08.m_Point.x = (float)((int)register0x00000054 + -0xe4);
        __this_08.m_Normal.x = (float)extraout_r3;
        __this_08.m_Point.z = (float)extraout_r2;
        __this_08._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
        pUVar10 = UnityEngine.RaycastHit::get_collider
                            (__this_08,*(void **)((int)register0x00000054 + -0x3b4));
        if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar16 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar10,(void *)0x0);
        if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        pvVar23 = unaff_r10->klass;
        uVar15 = extraout_r2_00;
        uVar32 = extraout_r3_00;
        if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar23 = unaff_r10->klass;
          uVar15 = extraout_r2_01;
          uVar32 = extraout_r3_01;
        }
        if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar23 + 0x50) + 0xc)) goto LAB_000a5a54;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_09.m_Point.y = 0.0;
        __this_09.m_Point.x = (float)((int)register0x00000054 + -0xe4);
        __this_09.m_Normal.x = (float)uVar32;
        __this_09.m_Point.z = (float)uVar15;
        __this_09._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
        pUVar10 = UnityEngine.RaycastHit::get_collider
                            (__this_09,*(void **)((int)register0x00000054 + -0x3b4));
        if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar16 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar10,(void *)0x0);
        if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        pvVar23 = unaff_r10->klass;
        if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar23 = unaff_r10->klass;
        }
        if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar23 + 0x50) + 0x40)) goto LAB_000a5a54;
      }
      else {
LAB_000a5a54:
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x388) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x388) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (Enemy *)Enemy::GetEnemyByCollider
                                      ((void *)0x0,
                                       *(UnityEngine_Collider **)((int)register0x00000054 + -0x370),
                                       (void *)0x0);
        if (unaff_r5 == (Enemy *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
        if (pSVar22 == (System_String *)0x0) goto LAB_000a6774;
        value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x38c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        bVar4 = System.String::StartsWith(pSVar22,value,(void *)0x0);
        if (bVar4) {
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 == (GameApp *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
          if (unaff_r4 == (GameWorld *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r5 = GameWorld::GetEnemyByID(unaff_r4,pSVar22,(void *)0x0);
          if (*(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90) == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),8);
          pcVar26 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar21 = (*pcVar26)(*(undefined4 *)((int)register0x00000054 + -0xa0),unaff_r5);
          if (iVar21 == 0) {
            if (unaff_r5 == (Enemy *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar8 = Enemy::GetTransform(unaff_r5,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x228),pUVar8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar38 = UnityEngine.Vector3::get_up
                               ((undefined1 *)((int)register0x00000054 + -0x234),(void *)0x0);
            trackingID = *(DamageProperty **)((int)register0x00000054 + -0x230);
            unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x22c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x220);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x234);
            *(DamageProperty **)((int)register0x00000054 + -0x3c8) = trackingID;
            *(GameWorld **)((int)register0x00000054 + -0x3c4) = unaff_r4;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_03;
            b_01.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x240),UVar38,b_01,(void *)0x0);
            puVar24 = *(undefined8 **)((int)register0x00000054 + -0x398);
            in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x240);
            *(undefined4 *)(puVar24 + 1) = *(undefined4 *)((int)register0x00000054 + -0x238);
            *puVar24 = in_q8._0_8_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::HitEnemy(unaff_r5,*(DamageProperty **)((int)register0x00000054 + -0x394),
                            (void *)0x0);
            pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x90);
            unaff_r6 = trackingID;
            if (pvVar23 == (void *)0x0) goto LAB_000a6774;
            method_00 = (void *)**(undefined4 **)((int)register0x00000054 + -0x39c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar23,(PenerateHitInfo *)unaff_r5,method_00);
          }
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (GameWorld *)
                     UnityEngine.GameObject::get_layer
                               ((UnityEngine_GameObject *)unaff_r5,(void *)0x0);
          pvVar23 = unaff_r10->klass;
          if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar23 = unaff_r10->klass;
          }
          if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar23 + 0x50) + 0x40)) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 == (GameApp *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0);
            if (pGVar20 == (GameMode *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
            if ((iVar21 == 9) &&
               (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pSVar22 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r4 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar22,(void *)0x0);
              damage = *(short *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
              unaff_r5 = (Enemy *)(int)damage;
              uVar15 = **(undefined4 **)((int)register0x00000054 + -0x3a0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              __this_12 = (DamageProperty *)func_0x00e919f4(uVar15);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
              *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_12,damage,(int)unaff_r4,false,
                         *(byte *)((int)register0x00000054 + -0x3d0),
                         *(void **)((int)register0x00000054 + -0x3cc));
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 == (GameApp *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pNVar11 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
              if (pNVar11 == (NetworkManager *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(pNVar11,__this_12,(void *)0x0);
            }
          }
        }
      }
      pvVar23 = *(void **)((int)register0x00000054 + -900);
      unaff_r4 = (GameWorld *)(*(int *)((int)register0x00000054 + -0x374) + 1);
    }
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0);
    if (pGVar20 == (GameMode *)0x0) goto LAB_000a6774;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    bVar4 = GameMode::IsVSMode(pGVar20,(void *)0x0);
    if ((bVar4) && (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r4 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x378) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar5 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) goto LAB_000a6774;
        unaff_r4 = (GameWorld *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pvVar23 = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
        if (pvVar23 != (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (GameWorld *)((int)register0x00000054 + -0x250);
          System.Collections.Generic.List<Cookie>::GetEnumerator(unaff_r4,pvVar23);
          *(void **)((int)register0x00000054 + -0xf4) = unaff_r4->klass;
          *(undefined4 *)((int)register0x00000054 + -0xf0) =
               *(undefined4 *)((int)register0x00000054 + -0x24c);
          *(undefined4 *)((int)register0x00000054 + -0xec) =
               *(undefined4 *)((int)register0x00000054 + -0x248);
          *(undefined4 *)((int)register0x00000054 + -0xe8) =
               *(undefined4 *)((int)register0x00000054 + -0x244);
          *(undefined **)((int)register0x00000054 + -0x370) = PTR_DAT_0127cacc;
          *(undefined **)((int)register0x00000054 + -0x374) = PTR_DAT_0127cae0;
          *(undefined **)((int)register0x00000054 + -0x380) = PTR_DAT_0127cc34;
LAB_000a5ddc:
          pvVar23 = (void *)**(undefined4 **)((int)register0x00000054 + -0x370);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((undefined1 *)((int)register0x00000054 + -0xf4),pvVar23);
          puVar27 = PTR_DAT_0127caf4;
          if (bVar4) {
            pvVar23 = (void *)**(undefined4 **)((int)register0x00000054 + -0x374);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((undefined1 *)((int)register0x00000054 + -0xf4),pvVar23);
            *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x37c) = pUVar12;
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
              pGVar19 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
            pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0);
            if (pGVar20 == (GameMode *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
              pGVar20 = (GameMode *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
            bVar4 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
            if (bVar4) goto code_r0x000a5e4a;
            goto LAB_000a5e80;
          }
          unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x378);
          __this_12 = (DamageProperty *)0x0;
          unaff_r5 = (Enemy *)0x1;
          in_q8 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf4);
          trackingID = (DamageProperty *)0xffffffff;
          *(longlong *)((int)register0x00000054 + -0x2c0) = in_q8._0_8_;
          *(longlong *)((int)register0x00000054 + -0x2b8) = in_q8._8_8_;
          uVar15 = *(undefined4 *)puVar27;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar21 = func_0x00e91990(uVar15);
          if (iVar21 == 0) goto LAB_000a678c;
          uVar15 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa0),0,uVar15);
          pcVar26 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar26)(*(undefined4 *)((int)register0x00000054 + -0xa0));
          goto LAB_000a629a;
        }
      }
      goto LAB_000a677e;
    }
LAB_000a629a:
    if (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 0x66) == '\0') goto LAB_000a674c;
    pSVar22 = *(System_String **)PTR_DAT_0127d3f8;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar5 = (GameWorld *)UnityEngine.Resources::Load((void *)0x0,pSVar22,(void *)0x0);
    unaff_r4 = (GameWorld *)0x0;
    if ((pGVar5 != (GameWorld *)0x0) && (pGVar5->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r4 = pGVar5;
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pEVar13 = (Enemy *)UnityEngine.Object::Instantiate
                                 ((void *)0x0,(UnityEngine_Object *)unaff_r4,(void *)0x0);
    unaff_r5 = (Enemy *)0x0;
    if ((pEVar13 != (Enemy *)0x0) && (pEVar13->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r5 = pEVar13;
    }
    *(Enemy **)((int)register0x00000054 + -0x370) = unaff_r5;
    pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    unaff_r6 = trackingID;
    if (pvVar23 == (void *)0x0) goto LAB_000a6774;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x2cc),pvVar23);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UVar38 = UnityEngine.Vector3::get_up
                       ((undefined1 *)((int)register0x00000054 + -0x2d8),(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) =
         *(undefined4 *)((int)register0x00000054 + -0x2d0);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x40000000;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
    UVar38 = UnityEngine.Vector3::op_Multiply
                       ((undefined1 *)((int)register0x00000054 + -0x2e4),UVar38,d,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) =
         *(undefined4 *)((int)register0x00000054 + -0x2c4);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) =
         *(undefined4 *)((int)register0x00000054 + -0x2e4);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) =
         *(undefined4 *)((int)register0x00000054 + -0x2e0);
    *(undefined4 *)((int)register0x00000054 + -0x3c4) =
         *(undefined4 *)((int)register0x00000054 + -0x2dc);
    *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
    b_04.y = (float)extraout_s4_06;
    b_04.x = (float)extraout_s3_07;
    b_04.z = extraout_s5_06;
    UnityEngine.Vector3::op_Addition
              ((undefined1 *)((int)register0x00000054 + -0x2f0),UVar38,b_04,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    auVar44._0_12_ =
         UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0x2fc),(void *)0x0)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) =
         *(undefined4 *)((int)register0x00000054 + -0x2fc);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) =
         *(undefined4 *)((int)register0x00000054 + -0x2f8);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) =
         *(undefined4 *)((int)register0x00000054 + -0x2f4);
    *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
    __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x2f0);
    __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x150);
    __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x2ec);
    __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
    direction_01.y = (float)extraout_s4_07;
    direction_01.x = (float)extraout_s3_08;
    direction_01.z = extraout_s5_07;
    auVar44._12_4_ = extraout_s3_08;
    UnityEngine.Ray::_ctor
              (__this_00,auVar44._0_12_,direction_01,*(void **)((int)register0x00000054 + -0x3c8));
    fVar36 = auVar44._0_4_;
    pvVar23 = unaff_r10->klass;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x378) = unaff_r10;
    trackingID = *(DamageProperty **)((int)register0x00000054 + -0x14c);
    UVar38 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x150);
    unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x144);
    uVar15 = *(undefined4 *)((int)register0x00000054 + -0x13c);
    __this_12 = *(DamageProperty **)((int)register0x00000054 + -0x140);
    if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      fVar36 = (float)func_0x00e97f1c();
      pvVar23 = (void *)**(int **)((int)register0x00000054 + -0x378);
    }
    uVar29 = *(uint *)(*(int *)((int)pvVar23 + 0x50) + 8);
    uVar9 = *(uint *)(*(int *)((int)pvVar23 + 0x50) + 4);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x3d0) = unaff_r10;
    *(DamageProperty **)((int)register0x00000054 + -0x3cc) = __this_12;
    unaff_r4 = (GameWorld *)0x41200000;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar15;
    *(undefined1 **)((int)register0x00000054 + -0x3c4) =
         (undefined1 *)((int)register0x00000054 + -0x17c);
    *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0x41200000;
    *(int *)((int)register0x00000054 + -0x3bc) = 1 << (uVar9 & 0x1f) | 1 << (uVar29 & 0x1f);
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
    ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
    ray.m_Origin = UVar38;
    bVar4 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,
                       *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),fVar36,
                       *(int *)((int)register0x00000054 + -0x3c0),
                       *(void **)((int)register0x00000054 + -0x3bc));
    unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x378);
    unaff_r8 = *(DamageProperty **)((int)register0x00000054 + -0x370);
    unaff_r11 = unaff_r8;
    if (bVar4) {
      unaff_r4 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)((int)register0x00000054 + -0x17c);
      __this_01.m_Normal.x = (float)extraout_r3_03;
      __this_01.m_Point.z = (float)extraout_r2_03;
      __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
      pUVar10 = UnityEngine.RaycastHit::get_collider
                          (__this_01,*(void **)((int)register0x00000054 + -0x3b4));
      if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      unaff_r6 = trackingID;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        pvVar23 = unaff_r5->klass;
        uVar15 = extraout_r2_04;
        uVar32 = extraout_r3_04;
        if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar23 = unaff_r5->klass;
          uVar15 = extraout_r2_05;
          uVar32 = extraout_r3_05;
        }
        if (unaff_r4 != *(GameWorld **)(*(int *)((int)pvVar23 + 0x50) + 8)) {
          unaff_r4 = (GameWorld *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)((int)register0x00000054 + -0x17c);
          __this_02.m_Normal.x = (float)uVar32;
          __this_02.m_Point.z = (float)uVar15;
          __this_02._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          pUVar10 = UnityEngine.RaycastHit::get_collider
                              (__this_02,*(void **)((int)register0x00000054 + -0x3b4));
          if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_000a677e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar16 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar10,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
          pvVar23 = unaff_r5->klass;
          if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) && (*(int *)((int)pvVar23 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar23 = unaff_r5->klass;
          }
          if (unaff_r4 != *(GameWorld **)(*(int *)((int)pvVar23 + 0x50) + 4)) goto LAB_000a65aa;
        }
        if (unaff_r8 != (DamageProperty *)0x0) {
          trackingID = (DamageProperty *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_12 = (DamageProperty *)0x0;
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)unaff_r8,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_03.m_Point.y = (float)((int)register0x00000054 + -0x17c);
          __this_03.m_Point.x = (float)((int)register0x00000054 + -0x308);
          __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
          __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
          __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          UnityEngine.RaycastHit::get_point(__this_03,*(void **)((int)register0x00000054 + -0x3b4));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UVar38 = UnityEngine.Vector3::get_up
                             ((undefined1 *)((int)register0x00000054 + -0x314),(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x30c);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x3d4ccccd;
          *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
          UVar38 = UnityEngine.Vector3::op_Multiply
                             ((undefined1 *)((int)register0x00000054 + -800),UVar38,d_00,(void *)0x0
                             );
          unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x31c);
          unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x318);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x300);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) =
               *(undefined4 *)((int)register0x00000054 + -800);
          *(GameWorld **)((int)register0x00000054 + -0x3c8) = unaff_r4;
          *(Enemy **)((int)register0x00000054 + -0x3c4) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
          b_05.y = (float)extraout_s4_08;
          b_05.x = (float)extraout_s3_09;
          b_05.z = extraout_s5_08;
          UVar38 = UnityEngine.Vector3::op_Addition
                             ((undefined1 *)((int)register0x00000054 + -0x32c),UVar38,b_05,
                              (void *)0x0);
          unaff_r10 = (UnityEngine_Transform *)0x0;
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a678c;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
          UnityEngine.Transform::set_position
                    (pUVar8,UVar38,*(void **)((int)register0x00000054 + -0x32c));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r10 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r8,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x338),(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_04.m_Point.y = (float)((int)register0x00000054 + -0x17c);
          __this_04.m_Point.x = (float)((int)register0x00000054 + -0x344);
          __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
          __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
          __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          UVar38 = UnityEngine.RaycastHit::get_normal
                             (__this_04,*(void **)((int)register0x00000054 + -0x3b4));
          unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x340);
          unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x33c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x330);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) =
               *(undefined4 *)((int)register0x00000054 + -0x344);
          *(GameWorld **)((int)register0x00000054 + -0x3c8) = unaff_r4;
          *(Enemy **)((int)register0x00000054 + -0x3c4) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
          toDirection.y = (float)extraout_s4_09;
          toDirection.x = (float)extraout_s3_10;
          toDirection.z = extraout_s5_09;
          UVar39 = UnityEngine.Quaternion::FromToRotation
                             ((undefined1 *)((int)register0x00000054 + -0x354),UVar38,toDirection,
                              (void *)0x0);
          unaff_r6 = trackingID;
          if (unaff_r10 != (UnityEngine_Transform *)0x0) {
            trackingID = (DamageProperty *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x348);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            UnityEngine.Transform::set_rotation
                      (unaff_r10,UVar39,*(void **)((int)register0x00000054 + -0x354));
            goto LAB_000a65aa;
          }
        }
      }
      goto LAB_000a6774;
    }
LAB_000a65aa:
    unaff_r6 = trackingID;
    if (unaff_r8 == (DamageProperty *)0x0) goto LAB_000a6774;
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)unaff_r8,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x360),pUVar8);
    *(undefined4 *)((int)register0x00000054 + -0x374) =
         *(undefined4 *)((int)register0x00000054 + -0x358);
    unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x360);
    trackingID = *(DamageProperty **)((int)register0x00000054 + -0x35c);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)unaff_r8,(void *)0x0);
    unaff_r6 = trackingID;
    __this_12 = unaff_r8;
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000a6774;
    unaff_r5 = (Enemy *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_up
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x36c),pUVar8);
    *(undefined4 *)((int)register0x00000054 + -0x378) =
         *(undefined4 *)((int)register0x00000054 + -0x36c);
    puVar27 = PTR_DAT_0127ccb4;
    *(undefined4 *)((int)register0x00000054 + -0x37c) =
         *(undefined4 *)((int)register0x00000054 + -0x368);
    uVar15 = *(undefined4 *)puVar27;
    *(undefined4 *)((int)register0x00000054 + -0x380) =
         *(undefined4 *)((int)register0x00000054 + -0x364);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r4 = (GameWorld *)func_0x00e919f4(uVar15);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    fVar36 = extraout_s0;
    Timer::_ctor((Timer *)unaff_r4,(void *)0x0);
    if (unaff_r4 == (GameWorld *)0x0) goto LAB_000a6792;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    Timer::SetTimer((Timer *)unaff_r4,fVar36,true,(void *)0x0);
    pvVar23 = *(void **)PTR_DAT_0127d240;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar14 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                        ((UnityEngine_GameObject *)unaff_r8,pvVar23);
    unaff_r11 = trackingID;
    if (pUVar14 == (UILabel *)0x0) goto LAB_000a6774;
    pUVar14->mMat = *(UnityEngine_Material **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
    pUVar14->mTex = *(UnityEngine_Texture **)(*(int *)((int)register0x00000054 + -0x98) + 0x6c);
    (pUVar14->mColor).r = (float)unaff_r4;
    cVar2 = *(char *)(*(int *)((int)register0x00000054 + -0x98) + 100);
    *(char *)&(pUVar14->mColor).g = cVar2;
    if (cVar2 == '\0') goto LAB_000a674c;
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0);
    if (pGVar20 != (GameMode *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (DamageProperty *)0x0;
      bVar4 = GameMode::IsMultiPlayer(pGVar20,(void *)0x0);
      if (!bVar4) goto LAB_000a674c;
      unaff_r8 = *(DamageProperty **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
      uVar15 = *(undefined4 *)PTR_DAT_0127d370;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = (GameWorld *)func_0x00e919f4(uVar15);
      auVar45._4_12_ = extraout_var_01;
      auVar45._0_4_ = extraout_s0_00;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x374);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x378);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x37c);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x380);
      *(DamageProperty **)((int)register0x00000054 + -0x3c0) = unaff_r8;
      *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      dir.x = extraout_var_01._8_4_;
      dir.y = (float)extraout_s4_10;
      dir.z = extraout_s5_10;
      PlayerFireRocketRequest::_ctor
                ((PlayerFireRocketRequest *)unaff_r4,0x1a,auVar45._0_12_,dir,(int)unaff_r10,
                 (int)trackingID,*(void **)((int)register0x00000054 + -0x3d0));
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r5 = (Enemy *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 == (GameApp *)0x0) goto LAB_000a6792;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pNVar11 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
      __this_12 = unaff_r8;
      if (pNVar11 != (NetworkManager *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        NetworkManager::SendRequest(pNVar11,unaff_r4,(void *)0x0);
LAB_000a674c:
        func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x94));
        return;
      }
    }
  }
LAB_000a6774:
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  func_0x00e899f0();
  trackingID = unaff_r6;
LAB_000a677e:
  *(GameWorld **)((int)register0x00000054 + -0x90) = unaff_r4;
  func_0x00e899f0();
LAB_000a6784:
  *(DamageProperty **)((int)register0x00000054 + -0x90) = unaff_r11;
  func_0x00e899f0();
LAB_000a678c:
  unaff_r8 = __this_12;
  *(DamageProperty **)((int)register0x00000054 + -0x90) = trackingID;
  func_0x00e899f0();
  unaff_r6 = trackingID;
LAB_000a6792:
  *(Enemy **)((int)register0x00000054 + -0x90) = unaff_r5;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  unaff_lr = 0xa67af;
  uVar37 = func_0x00085808(unaff_r8);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3d0);
  goto code_r0x000a67b0;
code_r0x000a5e4a:
  pPVar25 = *(Player **)((int)register0x00000054 + -0x37c);
  if (pPVar25 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    pPVar25 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  iVar21 = Player::GetUserID(pPVar25,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  __this_10 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0x3a4),iVar21,(void *)0x0);
  if (__this_10 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    bVar4 = Player::IsSameTeam((Player *)__this_10,*(Player **)((int)register0x00000054 + -0x3a8),
                               (void *)0x0);
    if (!bVar4) {
LAB_000a5e80:
      pPVar25 = *(Player **)((int)register0x00000054 + -0x37c);
      if (pPVar25 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        pPVar25 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      pUVar8 = Player::GetTransform(pPVar25,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        pUVar8 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      auVar41._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x25c),pUVar8);
      auVar41._12_4_ = x;
      *(undefined4 *)((int)register0x00000054 + -0x264) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x268) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x260) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
      UnityEngine.Vector3::_ctor
                (auVar41._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x268));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x254);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x268);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x264);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x260);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      UVar38.x = auVar41._12_4_;
      UVar38.y = (float)extraout_s4_03;
      UVar38.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x274),auVar41._0_12_,UVar38,(void *)0x0)
      ;
      *(undefined4 *)((int)register0x00000054 + -900) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0x388) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0x38c) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (pvVar23 == (void *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        pvVar23 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UVar38 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x280),pvVar23);
      uVar15 = *(undefined4 *)((int)register0x00000054 + -0x27c);
      uVar32 = *(undefined4 *)((int)register0x00000054 + -0x278);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      unaff_r4 = (GameWorld *)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x38c);
      unaff_r4->klass = *(void **)((int)register0x00000054 + -0x280);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar15;
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = uVar32;
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_04;
      UVar38 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x28c),UVar38,b_02,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x18c) =
           *(undefined4 *)((int)register0x00000054 + -0x284);
      *(undefined4 *)((int)register0x00000054 + -0x194) =
           *(undefined4 *)((int)register0x00000054 + -0x28c);
      *(undefined4 *)((int)register0x00000054 + -400) =
           *(undefined4 *)((int)register0x00000054 + -0x288);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      UnityEngine.Vector3::get_sqrMagnitude(UVar38,(undefined1 *)((int)register0x00000054 + -0x194))
      ;
      auVar42._4_4_ = extraout_r0_00;
      auVar42._0_4_ = extraout_r0_00;
      auVar42._12_4_ = extraout_var_00._8_4_;
      auVar42._8_4_ = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
      uVar37 = FloatVectorMult(auVar42._8_8_,auVar42._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar37) {
        pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (pvVar23 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          pvVar23 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x298),pvVar23);
        pvVar23 = *(void **)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (pvVar23 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          pvVar23 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UVar38 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x2a4),pvVar23);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x38c);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_05;
        auVar43._0_12_ =
             UnityEngine.Vector3::op_Subtraction
                       ((undefined1 *)((int)register0x00000054 + -0x2b0),UVar38,b_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x2b0);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2ac);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        __this_05.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x298);
        __this_05.m_Origin.x = (float)((int)register0x00000054 + -0x10c);
        __this_05._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x294);
        __this_05.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x3d0);
        direction_00.y = (float)b_03.y;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = b_03.z;
        auVar43._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor
                  (__this_05,auVar43._0_12_,direction_00,
                   *(void **)((int)register0x00000054 + -0x3c8));
        distance = auVar43._0_4_;
        uVar34 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar15 = *(undefined4 *)((int)register0x00000054 + -0x10c);
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0x108);
        fVar36 = *(float *)((int)register0x00000054 + -0x104);
        uVar33 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar35 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar48 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar48);
        iVar21 = **(int **)((int)register0x00000054 + -0x378);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -900) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x39c) = uVar34;
          *(undefined4 *)((int)register0x00000054 + -0x398) = uVar35;
          *(undefined4 *)((int)register0x00000054 + -0x394) = uVar33;
          *(float *)((int)register0x00000054 + -0x38c) = fVar36;
          *(undefined4 *)((int)register0x00000054 + -0x388) = uVar32;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          distance = (float)func_0x00e97f1c();
          uVar15 = *(undefined4 *)((int)register0x00000054 + -900);
          uVar32 = *(undefined4 *)((int)register0x00000054 + -0x388);
          iVar21 = **(int **)((int)register0x00000054 + -0x378);
          fVar36 = *(float *)((int)register0x00000054 + -0x38c);
          uVar33 = *(undefined4 *)((int)register0x00000054 + -0x394);
          uVar35 = *(undefined4 *)((int)register0x00000054 + -0x398);
          uVar34 = *(undefined4 *)((int)register0x00000054 + -0x39c);
        }
        iVar21 = *(int *)(iVar21 + 0x50);
        uVar29 = *(uint *)(iVar21 + 4);
        uVar31 = *(uint *)(iVar21 + 8);
        uVar30 = *(uint *)(iVar21 + 0x10);
        uVar9 = *(uint *)(iVar21 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar48;
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0x138);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar34;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar33;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar35;
        unaff_r4 = (GameWorld *)(1 << (uVar31 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x3bc) =
             1 << (uVar9 & 0x1f) | 1 << (uVar30 & 0x1f) | 1 << (uVar29 & 0x1f) | (uint)unaff_r4;
        ray_00.m_Origin.y = (float)uVar32;
        ray_00.m_Origin.x = (float)uVar15;
        ray_00.m_Origin.z = fVar36;
        ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x3d0);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x3c4),distance,
                           *(int *)((int)register0x00000054 + -0x3c0),
                           *(void **)((int)register0x00000054 + -0x3bc));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          __this_06.m_Point.y = 0.0;
          __this_06.m_Point.x = (float)((int)register0x00000054 + -0x138);
          __this_06.m_Normal.x = (float)extraout_r3_02;
          __this_06.m_Point.z = (float)extraout_r2_02;
          __this_06._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x3d0);
          __this_11 = (UnityEngine_Component *)
                      UnityEngine.RaycastHit::get_collider
                                (__this_06,*(void **)((int)register0x00000054 + -0x3b4));
          if (__this_11 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            __this_11 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          pUVar16 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar21 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
          iVar17 = **(int **)((int)register0x00000054 + -0x378);
          if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
            iVar28 = *(int *)(iVar17 + 0x60);
            *(int *)((int)register0x00000054 + -900) = iVar21;
            if (iVar28 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar21 = *(int *)((int)register0x00000054 + -900);
              iVar17 = **(int **)((int)register0x00000054 + -0x378);
            }
            else {
              iVar21 = *(int *)((int)register0x00000054 + -900);
            }
          }
          if (iVar21 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -900) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            iVar21 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x37c),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x388) = iVar21;
            uVar15 = **(undefined4 **)((int)register0x00000054 + -0x380);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar15 = func_0x00e919f4(uVar15);
            *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar15;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x37c),
                       (short)*(undefined4 *)((int)register0x00000054 + -900),
                       *(int *)((int)register0x00000054 + -0x388),false,
                       *(byte *)((int)register0x00000054 + -0x3d0),
                       *(void **)((int)register0x00000054 + -0x3cc));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              pGVar19 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            pNVar11 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
            if (pNVar11 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              pNVar11 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest
                      (pNVar11,*(void **)((int)register0x00000054 + -0x37c),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000a5ddc;
}



