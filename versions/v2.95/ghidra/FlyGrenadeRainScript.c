// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeRainScript___ctor (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xaf660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::_ctor(FlyGrenadeRainScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FlyGrenadeRainScript__Start (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xaf668

/* WARNING: Removing unreachable block (ram,0x000b46b0) */
/* WARNING: Removing unreachable block (ram,0x000b4e36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Start(FlyGrenadeRainScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  float extraout_r0;
  undefined4 uVar5;
  undefined4 extraout_r0_00;
  Enemy *pEVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  DamageProperty *pDVar10;
  int iVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0_01;
  float extraout_r0_02;
  uint uVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  float extraout_r0_03;
  UnityEngine_Object *__this_05;
  System_String *pSVar15;
  GameMode *pGVar16;
  NetworkManager *pNVar17;
  RemotePlayer *__this_06;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_GameObject *pUVar18;
  undefined4 extraout_r0_06;
  void *pvVar19;
  UnityEngine_Component *pUVar20;
  System_String *value;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Component *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_String *extraout_r1_06;
  Enemy *extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  Player *pPVar21;
  Player *extraout_r1_09;
  UnityEngine_Transform *extraout_r1_10;
  Player *extraout_r1_11;
  UnityEngine_Transform *extraout_r1_12;
  UnityEngine_Transform *extraout_r1_13;
  UnityEngine_Transform *extraout_r1_14;
  UnityEngine_Transform *extraout_r1_15;
  undefined4 uVar22;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  GameWorld *extraout_r2_02;
  undefined4 extraout_r2_03;
  code *pcVar23;
  float fVar24;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  Enemy *__this_07;
  EnemyState *unaff_r5;
  float fVar25;
  UnityEngine_Animation *unaff_r6;
  uint uVar26;
  int iVar27;
  int unaff_r7;
  Enemy *unaff_r8;
  undefined4 uVar28;
  uint uVar29;
  UnityEngine_Transform *unaff_r10;
  undefined4 uVar30;
  Enemy *unaff_r11;
  uint uVar31;
  undefined4 unaff_lr;
  undefined4 uVar32;
  undefined4 *puVar34;
  int *piVar33;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float fVar35;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float radius;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float d_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_03;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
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
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  __this->damageCount = 0;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(EnemyState **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(Enemy **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(Enemy **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    *(FlyGrenadeRainScript **)((int)register0x00000054 + -0xa4) = __this;
    cVar3 = cRam0141c988;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_01258848;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000b4c7b;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar3 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar5;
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
      uVar5 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
      cRam0141c988 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xec) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x104) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xfc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x130) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x128) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x120) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x154) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x15c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x170) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x168) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
    *(undefined4 *)((int)register0x00000054 + -200) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x180) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x178) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = extraout_r0_00;
    puVar2 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar5 = *(undefined4 *)puVar2;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pEVar6 = (Enemy *)func_0x00e919f4(uVar5);
    pvVar19 = *(void **)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pEVar6,pvVar19);
    unaff_r5 = (EnemyState *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_07 = (Enemy *)0xffffffff;
    unaff_r8 = pEVar6;
    if (pGVar7 == (GameApp *)0x0) goto LAB_000b4e5e;
    __this_07 = (Enemy *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    *(GameWorld **)((int)register0x00000054 + -0xa0) = pGVar8;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(EnemyState **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pLVar9 = GameWorld::GetPlayer(*(GameWorld **)((int)register0x00000054 + -0xa0),(void *)0x0);
    *(LocalPlayer **)((int)register0x00000054 + -0x9c) = pLVar9;
    uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pDVar10 = (DamageProperty *)func_0x00e919f4(uVar5);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(pDVar10,(void *)0x0);
    unaff_r5 = (EnemyState *)0x0;
    if (pDVar10 == (DamageProperty *)0x0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(Enemy **)((int)register0x00000054 + -0x90) = __this_07;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      uVar36 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      pDVar10->damage = (int)uVar36;
      pDVar10->isLocal = *(bool *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      *(DamageProperty **)((int)register0x00000054 + -0x3e0) = pDVar10;
      pDVar10->criticalAttack = iVar11 < 0x50;
      pDVar10->wType = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_07 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),0,(void *)0x0)
      ;
      if (__this_07 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = Enemy::GetState(__this_07,(void *)0x0);
        unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127cac4;
        iVar11 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(EnemyState **)(*(int *)(iVar11 + 0x50) + 0x14)) {
          if (pEVar6 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar6);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),__this_07);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar12 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r11 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x198),pUVar12);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1a4),__this_07);
            unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (EnemyState *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1b0),UVar1,b,(void *)0x0)
            ;
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xc0));
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_01 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pUVar12 = Enemy::GetTransform(__this_07,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x1c8),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1b4);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c8);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c4);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c0);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),UVar1,b_00,(void *)0x0);
              pDVar10 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              (pDVar10->hitpoint).z = *(float *)((int)register0x00000054 + -0x1cc);
              (pDVar10->hitpoint).x = (float)(int)uVar36;
              (pDVar10->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(__this_07,pDVar10,(void *)0x0);
              pvVar19 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar6,(PenerateHitInfo *)__this_07,pvVar19);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (UnityEngine_Animation *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),1,(void *)0x0)
      ;
      if (unaff_r11 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_07 = (Enemy *)Enemy::GetState(unaff_r11,(void *)0x0);
        unaff_r5 = (EnemyState *)PTR_DAT_0127cac4;
        iVar11 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r5;
        }
        if (__this_07 != *(Enemy **)(*(int *)(iVar11 + 0x50) + 0x14)) {
          if (pEVar6 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar6);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (Enemy *)0x0;
            pUVar12 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            __this_07 = pEVar6;
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar12);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1ec),unaff_r11);
            unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(EnemyState **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = extraout_s5_01;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar1,b_01,
                               (void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xcc));
            unaff_r6 = (UnityEngine_Animation *)0x0;
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_02 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (Enemy *)0x0;
              pUVar12 = Enemy::GetTransform(unaff_r11,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x204),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x210),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x210);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x20c);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x208);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_02.y = (float)extraout_s4_02;
              b_02.x = (float)extraout_s3_02;
              b_02.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),UVar1,b_02,(void *)0x0);
              pDVar10 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              (pDVar10->hitpoint).z = *(float *)((int)register0x00000054 + -0x214);
              (pDVar10->hitpoint).x = (float)(int)uVar36;
              (pDVar10->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,pDVar10,(void *)0x0);
              pvVar19 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar6,(PenerateHitInfo *)unaff_r11,pvVar19);
            }
          }
        }
      }
      *(Enemy **)((int)register0x00000054 + -0x3f4) = pEVar6;
      unaff_r8 = (Enemy *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_07 = (Enemy *)func_0x00e919f4(uVar5);
      pvVar19 = *(void **)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(__this_07,pvVar19);
      unaff_r5 = (EnemyState *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(EnemyState **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x228),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x234),UVar1,d,(void *)0x0);
        uVar36 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar36;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar36;
        UVar1.y = (float)(int)((ulonglong)uVar36 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x240),UVar1,d_00,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),UVar1,d_01,(void *)0x0);
        unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x248);
        unaff_r10 = (UnityEngine_Transform *)0x0;
        unaff_r11 = *(Enemy **)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x3d4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -600),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(EnemyState **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(Enemy **)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_03;
        b_03.z = extraout_s5_03;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),UVar1,b_03,(void *)0x0);
        fVar25 = UVar1.x;
        fVar24 = UVar1.y;
        fVar35 = UVar1.z;
        unaff_r10 = (UnityEngine_Transform *)0x0;
        uVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        radius = extraout_s3_04;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar25 = extraout_s0;
          fVar24 = extraout_s1_02;
          fVar35 = extraout_s2;
          radius = extraout_s3_05;
        }
        unaff_r5 = (EnemyState *)0x1;
        uVar26 = *(uint *)(*(int *)(iVar11 + 0x50) + 0xc);
        uVar13 = *(uint *)(*(int *)(iVar11 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (UnityEngine_Animation *)(1 << (uVar26 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar13 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar5;
        position.y = fVar24;
        position.x = fVar25;
        position.z = fVar35;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,position,radius,
                               *(int *)((int)register0x00000054 + -0x264),
                               *(void **)((int)register0x00000054 + -0x260));
        if (unaff_r11 == (Enemy *)0x0) goto LAB_000b4e5e;
        unaff_r5 = (EnemyState *)&unaff_r11->animation;
        for (unaff_r10 = (UnityEngine_Transform *)0x0;
            (int)unaff_r10 < (int)unaff_r11->enemyTransform;
            unaff_r10 = (UnityEngine_Transform *)((int)&unaff_r10->klass + 1)) {
          if (unaff_r11->enemyTransform <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (__this_07 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(UnityEngine_Animation **)((int)unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,__this_07);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,__this_07);
            pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (UnityEngine_Animation *)0x0;
        unaff_r5 = (EnemyState *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (__this_07 == (Enemy *)0x0) goto LAB_000b4e5e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),__this_07);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0xd8) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0xd4) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      *(undefined4 *)((int)register0x00000054 + -0xd0) =
           *(undefined4 *)((int)register0x00000054 + -0x268);
      *(int *)((int)register0x00000054 + -0x3f8) = *(int *)((int)register0x00000054 + -0x3e0) + 0x1c
      ;
      *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127d174;
      *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127d1c0;
      *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cac4;
      *(undefined **)((int)register0x00000054 + -0x3f0) = PTR_DAT_0127cf98;
      *(undefined **)((int)register0x00000054 + -0x3fc) = PTR_DAT_0127d268;
      *(undefined **)((int)register0x00000054 + -0x400) = PTR_DAT_0127d374;
      while( true ) {
        pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar19);
        if (!bVar4) break;
        pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar19);
        *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -1000) = pUVar14;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          pUVar12 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x280),pUVar12);
        pUVar20 = *(UnityEngine_Component **)((int)register0x00000054 + -1000);
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
          pUVar20 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        pUVar12 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          pUVar12 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x28c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          pUVar12 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x298),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x284);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x298);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x294);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x290);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_04.y = (float)extraout_s4_04;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_04;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2a4),UVar1,b_04,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_02.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x280);
        __this_02.m_Origin.x = (float)((int)register0x00000054 + -0xf4);
        __this_02._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x27c);
        __this_02.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction.y = (float)b_04.y;
        direction.x = (float)extraout_s3_07;
        direction.z = b_04.z;
        UnityEngine.Ray::_ctor
                  (__this_02,UVar1,direction,*(void **)((int)register0x00000054 + -0x438));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          pUVar12 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x2b0),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -1000),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          pUVar12 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -700),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -700);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x2b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x2b4);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_05.y = (float)extraout_s4_05;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_05;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2c8),UVar1,b_05,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        UnityEngine.Vector3::get_sqrMagnitude
                  (UVar1,(undefined1 *)((int)register0x00000054 + -0x18c));
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        fVar24 = *(float *)((int)register0x00000054 + -0xec);
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        fVar25 = extraout_r0_03;
        if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
          iVar27 = *(int *)(iVar11 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = extraout_r0_03;
          if (iVar27 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar30;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar28;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar32;
            *(float *)((int)register0x00000054 + -0x410) = fVar24;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar22;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
            uVar5 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar22 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            fVar24 = *(float *)((int)register0x00000054 + -0x410);
            uVar32 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar28 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar30 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        uVar26 = *(uint *)(iVar11 + 4);
        uVar13 = *(uint *)(iVar11 + 0xc);
        uVar29 = *(uint *)(iVar11 + 0x10);
        uVar31 = *(uint *)(iVar11 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar25);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (UnityEngine_Animation *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar30;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar32;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar31 & 0x1f) |
             1 << (uVar13 & 0x1f) | 1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f);
        ray_00.m_Origin.y = (float)uVar22;
        ray_00.m_Origin.x = (float)uVar5;
        ray_00.m_Origin.z = fVar24;
        ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),
                           SQRT(fVar25),*(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (!bVar4) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar20 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_03,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar11;
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = extraout_r2_00;
        uVar22 = extraout_r3_00;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar5 = extraout_r2_01;
          uVar22 = extraout_r3_01;
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar11 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_04.m_Normal.x = (float)uVar22;
        __this_04.m_Point.z = (float)uVar5;
        __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar20 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_04,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar11;
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar11 + 0x50) + 0x40))
        {
LAB_000b42c6:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3ec) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x3ec) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
          __this_05 = (UnityEngine_Object *)
                      Enemy::GetEnemyByCollider
                                ((void *)0x0,
                                 *(UnityEngine_Collider **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
          if (__this_05 == (UnityEngine_Object *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            __this_05 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(UnityEngine_Object **)((int)register0x00000054 + -1000) = __this_05;
          pSVar15 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
          if (pSVar15 == (System_String *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pSVar15 = (System_String *)func_0x00e899f0();
          }
          value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          bVar4 = System.String::StartsWith(pSVar15,value,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            *(GameWorld **)((int)register0x00000054 + -0x404) = pGVar8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            pSVar15 = UnityEngine.Object::get_name
                                (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
            pGVar8 = *(GameWorld **)((int)register0x00000054 + -0x404);
            if (pGVar8 == (GameWorld *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0();
              pSVar15 = extraout_r1_06;
              pGVar8 = extraout_r2_02;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            pEVar6 = GameWorld::GetEnemyByID(pGVar8,pSVar15,(void *)0x0);
            *(Enemy **)((int)register0x00000054 + -1000) = pEVar6;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                                *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar11 == 0) {
              pEVar6 = *(Enemy **)((int)register0x00000054 + -1000);
              if (pEVar6 == (Enemy *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                pEVar6 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              pUVar12 = Enemy::GetTransform(pEVar6,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                pUVar12 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x2d4),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x2e0),(void *)0x0);
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_06.y = (float)extraout_s4_06;
              b_06.x = (float)extraout_s3_09;
              b_06.z = extraout_s5_06;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),UVar1,b_06,(void *)0x0);
              puVar34 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar5 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar22 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar34[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar34 = uVar5;
              puVar34[1] = uVar22;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(Enemy **)((int)register0x00000054 + -1000),
                              *(DamageProperty **)((int)register0x00000054 + -0x3e0),(void *)0x0);
              pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(void **)((int)register0x00000054 + -0x3f4),
                         *(PenerateHitInfo **)((int)register0x00000054 + -1000),pvVar19);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            iVar11 = UnityEngine.GameObject::get_layer
                               (*(UnityEngine_GameObject **)((int)register0x00000054 + -1000),
                                (void *)0x0);
            *(int *)((int)register0x00000054 + -0x404) = iVar11;
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3c;
              func_0x00e97f1c();
              iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            }
            if (*(int *)((int)register0x00000054 + -0x404) ==
                *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3d;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3e;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                pGVar7 = (GameApp *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
              if (pGVar16 == (GameMode *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                pGVar16 = (GameMode *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar11 = GameMode::get_ModePlay(pGVar16,(void *)0x0);
              if ((iVar11 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                pSVar15 = UnityEngine.Object::get_name
                                    (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                     (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
                *(int *)((int)register0x00000054 + -0x404) = iVar11;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar5 = func_0x00e919f4(uVar5);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar5;
                uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(PlayerHitItemRequest **)((int)register0x00000054 + -1000),(short)uVar36
                           ,*(int *)((int)register0x00000054 + -0x404),false,
                           *(byte *)((int)register0x00000054 + -0x440),
                           *(void **)((int)register0x00000054 + -0x43c));
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  pGVar7 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                pNVar17 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                if (pNVar17 == (NetworkManager *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  pNVar17 = (NetworkManager *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (pNVar17,*(void **)((int)register0x00000054 + -1000),(void *)0x0);
              }
            }
          }
        }
      }
      unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = (UnityEngine_Transform *)0x0;
      __this_07 = (Enemy *)0x43a;
      unaff_r5 = (EnemyState *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar5 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar11 = func_0x00e91990(uVar5);
      if (iVar11 != 0) {
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar5);
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (UnityEngine_Animation *)0x0;
        pvVar19 = unaff_r8->klass;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (Enemy *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
          if (pGVar16 == (GameMode *)0x0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
          if ((!bVar4) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0')) {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)((int)unaff_r8->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)unaff_r8->klass + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          __this_07 = (Enemy *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            *(Enemy **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) goto LAB_000b4e5e;
            __this_07 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pvVar19 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
            if (pvVar19 != (void *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),pvVar19);
              *(undefined4 *)((int)register0x00000054 + -0x130) =
                   *(undefined4 *)((int)register0x00000054 + -0x30c);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0x308);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0x304);
              *(undefined4 *)((int)register0x00000054 + -0x124) =
                   *(undefined4 *)((int)register0x00000054 + -0x300);
              *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cc34;
LAB_000b47be:
              pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0x130),pvVar19);
              puVar2 = PTR_DAT_0127caf4;
              if (bVar4) {
                pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    ((undefined1 *)((int)register0x00000054 + -0x130),pvVar19);
                *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x3e0) = pUVar14;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  pGVar7 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
                if (pGVar16 == (GameMode *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  pGVar16 = (GameMode *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                bVar4 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
                if (bVar4) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -1000);
              __this_07 = (Enemy *)0x611;
              unaff_r5 = (EnemyState *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar5 = *(undefined4 *)puVar2;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar11 = func_0x00e91990(uVar5);
              if (iVar11 != 0) {
                uVar5 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar5);
                pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac));
                goto LAB_000b4e3a;
              }
              goto LAB_000b4e6e;
            }
          }
        }
        goto LAB_000b4e68;
      }
    }
LAB_000b4e6e:
    *(EnemyState **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __this = (FlyGrenadeRainScript *)func_0x00085808(unaff_r6);
    *(undefined4 *)((int)register0x00000054 + -0x444) = 0xb4e97;
    piVar33 = (int *)((int)register0x00000054 + -0x448);
    *piVar33 = (int)register0x00000054 + -8;
    puVar34 = (undefined4 *)((int)register0x00000054 + -0x44c);
    *puVar34 = __this_07;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                            CONCAT44(extraout_s3_17,__this->createdTime),2,0x20);
    if (__this->life < (float)uVar36) {
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      uVar5 = *puVar34;
      *(undefined4 *)((int)register0x00000054 + -0x444) =
           *(undefined4 *)((int)register0x00000054 + -0x444);
      *(int *)((int)register0x00000054 + -0x448) = *piVar33;
      *(EnemyState **)((int)register0x00000054 + -0x44c) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x450) = uVar5;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar18,0);
      return;
    }
    if (__this->isLocal == false) {
      return;
    }
    if (__this->maxDamageCount <= __this->damageCount) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                            CONCAT44(extraout_s3_18,__this->lastDamageTime),2,0x20);
    if ((float)uVar36 <= __this->damageInterval) {
      return;
    }
    unaff_r4 = *puVar34;
    unaff_r7 = *piVar33;
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x444);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  pPVar21 = *(Player **)((int)register0x00000054 + -0x3e0);
  if (pPVar21 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    pPVar21 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  iVar11 = Player::GetUserID(pPVar21,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  __this_06 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0xa0),iVar11,(void *)0x0);
  if (__this_06 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    bVar4 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)register0x00000054 + -0x9c),
                               (void *)0x0);
    if (!bVar4) {
LAB_000b4862:
      pPVar21 = *(Player **)((int)register0x00000054 + -0x3e0);
      if (pPVar21 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        pPVar21 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      pUVar12 = Player::GetTransform(pPVar21,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        pUVar12 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x318),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      pUVar12 = UnityEngine.Component::get_transform
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),(void *)0x0)
      ;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        pUVar12 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x324),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x60;
      *(undefined4 *)((int)register0x00000054 + -0x440) =
           *(undefined4 *)((int)register0x00000054 + -0x310);
      *(undefined4 *)((int)register0x00000054 + -0x43c) =
           *(undefined4 *)((int)register0x00000054 + -0x324);
      *(undefined4 *)((int)register0x00000054 + -0x438) =
           *(undefined4 *)((int)register0x00000054 + -800);
      *(undefined4 *)((int)register0x00000054 + -0x434) =
           *(undefined4 *)((int)register0x00000054 + -0x31c);
      *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
      b_07.y = (float)extraout_s4_07;
      b_07.x = (float)extraout_s3_10;
      b_07.z = extraout_s5_07;
      UVar1 = UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0x330),UVar1,b_07,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,(undefined1 *)((int)register0x00000054 + -0x13c));
      uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (extraout_r0_04 < (float)uVar36) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          pUVar12 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x33c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x348),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x354),UVar1,d_02,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x67;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x334);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x354);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x350);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x34c);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_08.y = (float)extraout_s4_08;
        b_08.x = (float)extraout_s3_12;
        b_08.z = extraout_s5_08;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),UVar1,b_08,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        pUVar12 = Player::GetTransform(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          pUVar12 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x36c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x378),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6c;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x364);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x378);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x374);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x370);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_09.y = (float)extraout_s4_09;
        b_09.x = (float)extraout_s3_13;
        b_09.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),UVar1,b_09,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          pUVar12 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x390),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x39c),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x3a8),UVar1,d_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x72;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x388);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3a8);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3a4);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3a0);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_10.y = (float)extraout_s4_10;
        b_10.x = (float)extraout_s3_14;
        b_10.z = extraout_s5_10;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x3b4),UVar1,b_10,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x73;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x37c);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3b4);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b0);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3ac);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_11.y = (float)b_10.y;
        b_11.x = (float)extraout_s3_15;
        b_11.z = b_10.z;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x3c0),UVar1,b_11,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x360);
        __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x154);
        __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x35c);
        __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction_00.y = (float)b_11.y;
        direction_00.x = (float)extraout_s3_16;
        direction_00.z = b_11.z;
        UnityEngine.Ray::_ctor
                  (__this_00,UVar1,direction_00,*(void **)((int)register0x00000054 + -0x438));
        unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x140);
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0x150);
        fVar24 = *(float *)((int)register0x00000054 + -0x14c);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0x144);
        fVar25 = extraout_s0_00;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar5;
          *(Enemy **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar30;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar28;
          *(float *)((int)register0x00000054 + -0x3f8) = fVar24;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          fVar25 = (float)func_0x00e97f1c();
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar22 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar24 = *(float *)((int)register0x00000054 + -0x3f8);
          uVar28 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar30 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x404);
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        uVar26 = *(uint *)(iVar11 + 4);
        uVar31 = *(uint *)(iVar11 + 8);
        uVar29 = *(uint *)(iVar11 + 0x10);
        uVar13 = *(uint *)(iVar11 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(Enemy **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar30;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar13 & 0x1f) |
             1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f) | 1 << (uVar31 & 0x1f);
        ray.m_Origin.y = (float)uVar22;
        ray.m_Origin.x = (float)uVar5;
        ray.m_Origin.z = fVar24;
        ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),fVar25,
                           *(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x180);
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_03;
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
          pUVar20 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider
                              (__this_01,*(void **)((int)register0x00000054 + -0x424));
          if (pUVar20 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          *(int *)((int)register0x00000054 + -0x3f0) = iVar11;
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7c;
            func_0x00e97f1c();
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          }
          if (*(int *)((int)register0x00000054 + -0x3f0) == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)
             ) {
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7d;
            iVar11 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x3f0) = iVar11;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar5;
            uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x3e0),(short)uVar36,
                       *(int *)((int)register0x00000054 + -0x3f0),false,
                       *(byte *)((int)register0x00000054 + -0x440),
                       *(void **)((int)register0x00000054 + -0x43c));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            pNVar17 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
            if (pNVar17 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              pNVar17 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest
                      (pNVar17,*(void **)((int)register0x00000054 + -0x3e0),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000b47be;
}



// void FlyGrenadeRainScript__DoDamage (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xaf688

/* WARNING: Removing unreachable block (ram,0x000b46b0) */
/* WARNING: Removing unreachable block (ram,0x000b4e36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::DoDamage(FlyGrenadeRainScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  Enemy *pEVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  DamageProperty *pDVar10;
  int iVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  uint uVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  float extraout_r0_02;
  UnityEngine_Object *__this_05;
  System_String *pSVar15;
  GameMode *pGVar16;
  NetworkManager *pNVar17;
  RemotePlayer *__this_06;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_GameObject *pUVar18;
  undefined4 extraout_r0_05;
  void *pvVar19;
  UnityEngine_Component *pUVar20;
  System_String *value;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Component *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_String *extraout_r1_06;
  Enemy *extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  Player *pPVar21;
  Player *extraout_r1_09;
  UnityEngine_Transform *extraout_r1_10;
  Player *extraout_r1_11;
  UnityEngine_Transform *extraout_r1_12;
  UnityEngine_Transform *extraout_r1_13;
  UnityEngine_Transform *extraout_r1_14;
  UnityEngine_Transform *extraout_r1_15;
  undefined4 uVar22;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  GameWorld *extraout_r2_02;
  undefined4 extraout_r2_03;
  code *pcVar23;
  float fVar24;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  Enemy *__this_07;
  EnemyState *unaff_r5;
  float fVar25;
  UnityEngine_Animation *unaff_r6;
  uint uVar26;
  int iVar27;
  int unaff_r7;
  Enemy *unaff_r8;
  undefined4 uVar28;
  uint uVar29;
  UnityEngine_Transform *unaff_r10;
  undefined4 uVar30;
  Enemy *unaff_r11;
  uint uVar31;
  undefined4 unaff_lr;
  undefined4 uVar32;
  undefined4 *puVar34;
  int *piVar33;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float fVar35;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float radius;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float d_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_03;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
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
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_00;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(EnemyState **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(Enemy **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(Enemy **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    *(FlyGrenadeRainScript **)((int)register0x00000054 + -0xa4) = __this;
    cVar3 = cRam0141c988;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_01258848;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000b4c7b;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar3 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar5;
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
      uVar5 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
      cRam0141c988 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xec) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x104) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xfc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x130) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x128) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x120) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x154) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x15c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x170) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x168) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
    *(undefined4 *)((int)register0x00000054 + -200) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x180) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x178) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = extraout_r0;
    puVar2 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar5 = *(undefined4 *)puVar2;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pEVar6 = (Enemy *)func_0x00e919f4(uVar5);
    pvVar19 = *(void **)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pEVar6,pvVar19);
    unaff_r5 = (EnemyState *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_07 = (Enemy *)0xffffffff;
    unaff_r8 = pEVar6;
    if (pGVar7 == (GameApp *)0x0) goto LAB_000b4e5e;
    __this_07 = (Enemy *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    *(GameWorld **)((int)register0x00000054 + -0xa0) = pGVar8;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(EnemyState **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pLVar9 = GameWorld::GetPlayer(*(GameWorld **)((int)register0x00000054 + -0xa0),(void *)0x0);
    *(LocalPlayer **)((int)register0x00000054 + -0x9c) = pLVar9;
    uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pDVar10 = (DamageProperty *)func_0x00e919f4(uVar5);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(pDVar10,(void *)0x0);
    unaff_r5 = (EnemyState *)0x0;
    if (pDVar10 == (DamageProperty *)0x0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(Enemy **)((int)register0x00000054 + -0x90) = __this_07;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      uVar36 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      pDVar10->damage = (int)uVar36;
      pDVar10->isLocal = *(bool *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      *(DamageProperty **)((int)register0x00000054 + -0x3e0) = pDVar10;
      pDVar10->criticalAttack = iVar11 < 0x50;
      pDVar10->wType = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_07 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),0,(void *)0x0)
      ;
      if (__this_07 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = Enemy::GetState(__this_07,(void *)0x0);
        unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127cac4;
        iVar11 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(EnemyState **)(*(int *)(iVar11 + 0x50) + 0x14)) {
          if (pEVar6 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar6);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),__this_07);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar12 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r11 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x198),pUVar12);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1a4),__this_07);
            unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (EnemyState *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1b0),UVar1,b,(void *)0x0)
            ;
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xc0));
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_00 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pUVar12 = Enemy::GetTransform(__this_07,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x1c8),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1b4);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c8);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c4);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c0);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),UVar1,b_00,(void *)0x0);
              pDVar10 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              (pDVar10->hitpoint).z = *(float *)((int)register0x00000054 + -0x1cc);
              (pDVar10->hitpoint).x = (float)(int)uVar36;
              (pDVar10->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(__this_07,pDVar10,(void *)0x0);
              pvVar19 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar6,(PenerateHitInfo *)__this_07,pvVar19);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (UnityEngine_Animation *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),1,(void *)0x0)
      ;
      if (unaff_r11 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_07 = (Enemy *)Enemy::GetState(unaff_r11,(void *)0x0);
        unaff_r5 = (EnemyState *)PTR_DAT_0127cac4;
        iVar11 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r5;
        }
        if (__this_07 != *(Enemy **)(*(int *)(iVar11 + 0x50) + 0x14)) {
          if (pEVar6 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar6);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (Enemy *)0x0;
            pUVar12 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            __this_07 = pEVar6;
            if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar12);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1ec),unaff_r11);
            unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(EnemyState **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = extraout_s5_01;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar1,b_01,
                               (void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xcc));
            unaff_r6 = (UnityEngine_Animation *)0x0;
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_01 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (Enemy *)0x0;
              pUVar12 = Enemy::GetTransform(unaff_r11,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x204),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x210),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x210);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x20c);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x208);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_02.y = (float)extraout_s4_02;
              b_02.x = (float)extraout_s3_02;
              b_02.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),UVar1,b_02,(void *)0x0);
              pDVar10 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              (pDVar10->hitpoint).z = *(float *)((int)register0x00000054 + -0x214);
              (pDVar10->hitpoint).x = (float)(int)uVar36;
              (pDVar10->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,pDVar10,(void *)0x0);
              pvVar19 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar6,(PenerateHitInfo *)unaff_r11,pvVar19);
            }
          }
        }
      }
      *(Enemy **)((int)register0x00000054 + -0x3f4) = pEVar6;
      unaff_r8 = (Enemy *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_07 = (Enemy *)func_0x00e919f4(uVar5);
      pvVar19 = *(void **)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(__this_07,pvVar19);
      unaff_r5 = (EnemyState *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(EnemyState **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x228),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x234),UVar1,d,(void *)0x0);
        uVar36 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar36;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar36;
        UVar1.y = (float)(int)((ulonglong)uVar36 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x240),UVar1,d_00,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),UVar1,d_01,(void *)0x0);
        unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x248);
        unaff_r10 = (UnityEngine_Transform *)0x0;
        unaff_r11 = *(Enemy **)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x3d4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -600),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(EnemyState **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(Enemy **)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_03;
        b_03.z = extraout_s5_03;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),UVar1,b_03,(void *)0x0);
        fVar25 = UVar1.x;
        fVar24 = UVar1.y;
        fVar35 = UVar1.z;
        unaff_r10 = (UnityEngine_Transform *)0x0;
        uVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        radius = extraout_s3_04;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar25 = extraout_s0;
          fVar24 = extraout_s1_02;
          fVar35 = extraout_s2;
          radius = extraout_s3_05;
        }
        unaff_r5 = (EnemyState *)0x1;
        uVar26 = *(uint *)(*(int *)(iVar11 + 0x50) + 0xc);
        uVar13 = *(uint *)(*(int *)(iVar11 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (UnityEngine_Animation *)(1 << (uVar26 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar13 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar5;
        position.y = fVar24;
        position.x = fVar25;
        position.z = fVar35;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,position,radius,
                               *(int *)((int)register0x00000054 + -0x264),
                               *(void **)((int)register0x00000054 + -0x260));
        if (unaff_r11 == (Enemy *)0x0) goto LAB_000b4e5e;
        unaff_r5 = (EnemyState *)&unaff_r11->animation;
        for (unaff_r10 = (UnityEngine_Transform *)0x0;
            (int)unaff_r10 < (int)unaff_r11->enemyTransform;
            unaff_r10 = (UnityEngine_Transform *)((int)&unaff_r10->klass + 1)) {
          if (unaff_r11->enemyTransform <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (__this_07 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(UnityEngine_Animation **)((int)unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,__this_07);
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar11 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,__this_07);
            pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (UnityEngine_Animation *)0x0;
        unaff_r5 = (EnemyState *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (__this_07 == (Enemy *)0x0) goto LAB_000b4e5e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),__this_07);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0xd8) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0xd4) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      *(undefined4 *)((int)register0x00000054 + -0xd0) =
           *(undefined4 *)((int)register0x00000054 + -0x268);
      *(int *)((int)register0x00000054 + -0x3f8) = *(int *)((int)register0x00000054 + -0x3e0) + 0x1c
      ;
      *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127d174;
      *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127d1c0;
      *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cac4;
      *(undefined **)((int)register0x00000054 + -0x3f0) = PTR_DAT_0127cf98;
      *(undefined **)((int)register0x00000054 + -0x3fc) = PTR_DAT_0127d268;
      *(undefined **)((int)register0x00000054 + -0x400) = PTR_DAT_0127d374;
      while( true ) {
        pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar19);
        if (!bVar4) break;
        pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar19);
        *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -1000) = pUVar14;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          pUVar12 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x280),pUVar12);
        pUVar20 = *(UnityEngine_Component **)((int)register0x00000054 + -1000);
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
          pUVar20 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        pUVar12 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          pUVar12 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x28c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          pUVar12 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x298),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x284);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x298);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x294);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x290);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_04.y = (float)extraout_s4_04;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_04;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2a4),UVar1,b_04,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_02.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x280);
        __this_02.m_Origin.x = (float)((int)register0x00000054 + -0xf4);
        __this_02._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x27c);
        __this_02.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction.y = (float)b_04.y;
        direction.x = (float)extraout_s3_07;
        direction.z = b_04.z;
        UnityEngine.Ray::_ctor
                  (__this_02,UVar1,direction,*(void **)((int)register0x00000054 + -0x438));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          pUVar12 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x2b0),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -1000),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          pUVar12 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -700),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -700);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x2b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x2b4);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_05.y = (float)extraout_s4_05;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_05;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2c8),UVar1,b_05,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        UnityEngine.Vector3::get_sqrMagnitude
                  (UVar1,(undefined1 *)((int)register0x00000054 + -0x18c));
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        fVar24 = *(float *)((int)register0x00000054 + -0xec);
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        fVar25 = extraout_r0_02;
        if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
          iVar27 = *(int *)(iVar11 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = extraout_r0_02;
          if (iVar27 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar30;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar28;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar32;
            *(float *)((int)register0x00000054 + -0x410) = fVar24;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar22;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
            uVar5 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar22 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            fVar24 = *(float *)((int)register0x00000054 + -0x410);
            uVar32 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar28 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar30 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        uVar26 = *(uint *)(iVar11 + 4);
        uVar13 = *(uint *)(iVar11 + 0xc);
        uVar29 = *(uint *)(iVar11 + 0x10);
        uVar31 = *(uint *)(iVar11 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar25);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (UnityEngine_Animation *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar30;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar32;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar31 & 0x1f) |
             1 << (uVar13 & 0x1f) | 1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f);
        ray_00.m_Origin.y = (float)uVar22;
        ray_00.m_Origin.x = (float)uVar5;
        ray_00.m_Origin.z = fVar24;
        ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),
                           SQRT(fVar25),*(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (!bVar4) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar20 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_03,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar11;
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = extraout_r2_00;
        uVar22 = extraout_r3_00;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar5 = extraout_r2_01;
          uVar22 = extraout_r3_01;
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar11 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_04.m_Normal.x = (float)uVar22;
        __this_04.m_Point.z = (float)uVar5;
        __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar20 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_04,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar20 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar11;
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
          func_0x00e97f1c();
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar11 + 0x50) + 0x40))
        {
LAB_000b42c6:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3ec) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x3ec) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
          __this_05 = (UnityEngine_Object *)
                      Enemy::GetEnemyByCollider
                                ((void *)0x0,
                                 *(UnityEngine_Collider **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
          if (__this_05 == (UnityEngine_Object *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            __this_05 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(UnityEngine_Object **)((int)register0x00000054 + -1000) = __this_05;
          pSVar15 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
          if (pSVar15 == (System_String *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pSVar15 = (System_String *)func_0x00e899f0();
          }
          value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          bVar4 = System.String::StartsWith(pSVar15,value,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            *(GameWorld **)((int)register0x00000054 + -0x404) = pGVar8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            pSVar15 = UnityEngine.Object::get_name
                                (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
            pGVar8 = *(GameWorld **)((int)register0x00000054 + -0x404);
            if (pGVar8 == (GameWorld *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0();
              pSVar15 = extraout_r1_06;
              pGVar8 = extraout_r2_02;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            pEVar6 = GameWorld::GetEnemyByID(pGVar8,pSVar15,(void *)0x0);
            *(Enemy **)((int)register0x00000054 + -1000) = pEVar6;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar11 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                                *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar11 == 0) {
              pEVar6 = *(Enemy **)((int)register0x00000054 + -1000);
              if (pEVar6 == (Enemy *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                pEVar6 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              pUVar12 = Enemy::GetTransform(pEVar6,(void *)0x0);
              if (pUVar12 == (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                pUVar12 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x2d4),pUVar12);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x2e0),(void *)0x0);
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_06.y = (float)extraout_s4_06;
              b_06.x = (float)extraout_s3_09;
              b_06.z = extraout_s5_06;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),UVar1,b_06,(void *)0x0);
              puVar34 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar5 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar22 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar34[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar34 = uVar5;
              puVar34[1] = uVar22;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(Enemy **)((int)register0x00000054 + -1000),
                              *(DamageProperty **)((int)register0x00000054 + -0x3e0),(void *)0x0);
              pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(void **)((int)register0x00000054 + -0x3f4),
                         *(PenerateHitInfo **)((int)register0x00000054 + -1000),pvVar19);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            iVar11 = UnityEngine.GameObject::get_layer
                               (*(UnityEngine_GameObject **)((int)register0x00000054 + -1000),
                                (void *)0x0);
            *(int *)((int)register0x00000054 + -0x404) = iVar11;
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3c;
              func_0x00e97f1c();
              iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
            }
            if (*(int *)((int)register0x00000054 + -0x404) ==
                *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3d;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3e;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                pGVar7 = (GameApp *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
              if (pGVar16 == (GameMode *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                pGVar16 = (GameMode *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar11 = GameMode::get_ModePlay(pGVar16,(void *)0x0);
              if ((iVar11 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                pSVar15 = UnityEngine.Object::get_name
                                    (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                     (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
                *(int *)((int)register0x00000054 + -0x404) = iVar11;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar5 = func_0x00e919f4(uVar5);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar5;
                uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(PlayerHitItemRequest **)((int)register0x00000054 + -1000),(short)uVar36
                           ,*(int *)((int)register0x00000054 + -0x404),false,
                           *(byte *)((int)register0x00000054 + -0x440),
                           *(void **)((int)register0x00000054 + -0x43c));
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  pGVar7 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                pNVar17 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                if (pNVar17 == (NetworkManager *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  pNVar17 = (NetworkManager *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (pNVar17,*(void **)((int)register0x00000054 + -1000),(void *)0x0);
              }
            }
          }
        }
      }
      unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = (UnityEngine_Transform *)0x0;
      __this_07 = (Enemy *)0x43a;
      unaff_r5 = (EnemyState *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar5 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar11 = func_0x00e91990(uVar5);
      if (iVar11 != 0) {
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar5);
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (UnityEngine_Animation *)0x0;
        pvVar19 = unaff_r8->klass;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (Enemy *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
          if (pGVar16 == (GameMode *)0x0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
          if ((!bVar4) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0')) {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)((int)unaff_r8->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)unaff_r8->klass + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          __this_07 = (Enemy *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            *(Enemy **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) goto LAB_000b4e5e;
            __this_07 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pvVar19 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
            if (pvVar19 != (void *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),pvVar19);
              *(undefined4 *)((int)register0x00000054 + -0x130) =
                   *(undefined4 *)((int)register0x00000054 + -0x30c);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0x308);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0x304);
              *(undefined4 *)((int)register0x00000054 + -0x124) =
                   *(undefined4 *)((int)register0x00000054 + -0x300);
              *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cc34;
LAB_000b47be:
              pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0x130),pvVar19);
              puVar2 = PTR_DAT_0127caf4;
              if (bVar4) {
                pvVar19 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    ((undefined1 *)((int)register0x00000054 + -0x130),pvVar19);
                *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x3e0) = pUVar14;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  pGVar7 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                pGVar16 = GameApp::GetGameMode(pGVar7,(void *)0x0);
                if (pGVar16 == (GameMode *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  pGVar16 = (GameMode *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                bVar4 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
                if (bVar4) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -1000);
              __this_07 = (Enemy *)0x611;
              unaff_r5 = (EnemyState *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar5 = *(undefined4 *)puVar2;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar11 = func_0x00e91990(uVar5);
              if (iVar11 != 0) {
                uVar5 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar5);
                pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0xac));
                goto LAB_000b4e3a;
              }
              goto LAB_000b4e6e;
            }
          }
        }
        goto LAB_000b4e68;
      }
    }
LAB_000b4e6e:
    *(EnemyState **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __this = (FlyGrenadeRainScript *)func_0x00085808(unaff_r6);
    *(undefined4 *)((int)register0x00000054 + -0x444) = 0xb4e97;
    piVar33 = (int *)((int)register0x00000054 + -0x448);
    *piVar33 = (int)register0x00000054 + -8;
    puVar34 = (undefined4 *)((int)register0x00000054 + -0x44c);
    *puVar34 = __this_07;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_s3_17,__this->createdTime),2,0x20);
    if (__this->life < (float)uVar36) {
      pUVar18 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      uVar5 = *puVar34;
      *(undefined4 *)((int)register0x00000054 + -0x444) =
           *(undefined4 *)((int)register0x00000054 + -0x444);
      *(int *)((int)register0x00000054 + -0x448) = *piVar33;
      *(EnemyState **)((int)register0x00000054 + -0x44c) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x450) = uVar5;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar18,0);
      return;
    }
    if (__this->isLocal == false) {
      return;
    }
    if (__this->maxDamageCount <= __this->damageCount) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                            CONCAT44(extraout_s3_18,__this->lastDamageTime),2,0x20);
    if ((float)uVar36 <= __this->damageInterval) {
      return;
    }
    unaff_r4 = *puVar34;
    unaff_r7 = *piVar33;
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x444);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  pPVar21 = *(Player **)((int)register0x00000054 + -0x3e0);
  if (pPVar21 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    pPVar21 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  iVar11 = Player::GetUserID(pPVar21,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  __this_06 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0xa0),iVar11,(void *)0x0);
  if (__this_06 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    bVar4 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)register0x00000054 + -0x9c),
                               (void *)0x0);
    if (!bVar4) {
LAB_000b4862:
      pPVar21 = *(Player **)((int)register0x00000054 + -0x3e0);
      if (pPVar21 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        pPVar21 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      pUVar12 = Player::GetTransform(pPVar21,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        pUVar12 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x318),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      pUVar12 = UnityEngine.Component::get_transform
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),(void *)0x0)
      ;
      if (pUVar12 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        pUVar12 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x324),pUVar12);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x60;
      *(undefined4 *)((int)register0x00000054 + -0x440) =
           *(undefined4 *)((int)register0x00000054 + -0x310);
      *(undefined4 *)((int)register0x00000054 + -0x43c) =
           *(undefined4 *)((int)register0x00000054 + -0x324);
      *(undefined4 *)((int)register0x00000054 + -0x438) =
           *(undefined4 *)((int)register0x00000054 + -800);
      *(undefined4 *)((int)register0x00000054 + -0x434) =
           *(undefined4 *)((int)register0x00000054 + -0x31c);
      *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
      b_07.y = (float)extraout_s4_07;
      b_07.x = (float)extraout_s3_10;
      b_07.z = extraout_s5_07;
      UVar1 = UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0x330),UVar1,b_07,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,(undefined1 *)((int)register0x00000054 + -0x13c));
      uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (extraout_r0_03 < (float)uVar36) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          pUVar12 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x33c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x348),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x354),UVar1,d_02,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x67;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x334);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x354);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x350);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x34c);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_08.y = (float)extraout_s4_08;
        b_08.x = (float)extraout_s3_12;
        b_08.z = extraout_s5_08;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),UVar1,b_08,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        pUVar12 = Player::GetTransform(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          pUVar12 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x36c),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x378),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6c;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x364);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x378);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x374);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x370);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_09.y = (float)extraout_s4_09;
        b_09.x = (float)extraout_s3_13;
        b_09.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),UVar1,b_09,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        pUVar12 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar12 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          pUVar12 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x390),pUVar12);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x39c),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x3a8),UVar1,d_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x72;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x388);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3a8);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3a4);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3a0);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_10.y = (float)extraout_s4_10;
        b_10.x = (float)extraout_s3_14;
        b_10.z = extraout_s5_10;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x3b4),UVar1,b_10,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x73;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x37c);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3b4);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b0);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3ac);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_11.y = (float)b_10.y;
        b_11.x = (float)extraout_s3_15;
        b_11.z = b_10.z;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x3c0),UVar1,b_11,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x360);
        __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x154);
        __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x35c);
        __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction_00.y = (float)b_11.y;
        direction_00.x = (float)extraout_s3_16;
        direction_00.z = b_11.z;
        UnityEngine.Ray::_ctor
                  (__this_00,UVar1,direction_00,*(void **)((int)register0x00000054 + -0x438));
        unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x140);
        iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0x150);
        fVar24 = *(float *)((int)register0x00000054 + -0x14c);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0x144);
        fVar25 = extraout_s0_00;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar5;
          *(Enemy **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar30;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar28;
          *(float *)((int)register0x00000054 + -0x3f8) = fVar24;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          fVar25 = (float)func_0x00e97f1c();
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar22 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar24 = *(float *)((int)register0x00000054 + -0x3f8);
          uVar28 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar30 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x404);
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        uVar26 = *(uint *)(iVar11 + 4);
        uVar31 = *(uint *)(iVar11 + 8);
        uVar29 = *(uint *)(iVar11 + 0x10);
        uVar13 = *(uint *)(iVar11 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(Enemy **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar30;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar13 & 0x1f) |
             1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f) | 1 << (uVar31 & 0x1f);
        ray.m_Origin.y = (float)uVar22;
        ray.m_Origin.x = (float)uVar5;
        ray.m_Origin.z = fVar24;
        ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),fVar25,
                           *(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x180);
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_03;
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
          pUVar20 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider
                              (__this_01,*(void **)((int)register0x00000054 + -0x424));
          if (pUVar20 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar20,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          *(int *)((int)register0x00000054 + -0x3f0) = iVar11;
          iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7c;
            func_0x00e97f1c();
            iVar11 = **(int **)((int)register0x00000054 + -0x3dc);
          }
          if (*(int *)((int)register0x00000054 + -0x3f0) == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)
             ) {
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7d;
            iVar11 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x3f0) = iVar11;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar5;
            uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x3e0),(short)uVar36,
                       *(int *)((int)register0x00000054 + -0x3f0),false,
                       *(byte *)((int)register0x00000054 + -0x440),
                       *(void **)((int)register0x00000054 + -0x43c));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            pNVar17 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
            if (pNVar17 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              pNVar17 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest
                      (pNVar17,*(void **)((int)register0x00000054 + -0x3e0),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000b47be;
}



// void FlyGrenadeRainScript__Update (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xb0e98

/* WARNING: Removing unreachable block (ram,0x000b46b0) */
/* WARNING: Removing unreachable block (ram,0x000b4e36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Update(FlyGrenadeRainScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 extraout_r0;
  Enemy *pEVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  DamageProperty *pDVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  float extraout_r0_00;
  float extraout_r0_01;
  uint uVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  float extraout_r0_02;
  UnityEngine_Object *__this_05;
  System_String *pSVar14;
  GameMode *pGVar15;
  NetworkManager *pNVar16;
  RemotePlayer *__this_06;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_GameObject *pUVar17;
  undefined4 extraout_r0_05;
  void *pvVar18;
  UnityEngine_Component *pUVar19;
  System_String *value;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Component *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_String *extraout_r1_06;
  Enemy *extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  Player *pPVar20;
  Player *extraout_r1_09;
  UnityEngine_Transform *extraout_r1_10;
  Player *extraout_r1_11;
  UnityEngine_Transform *extraout_r1_12;
  UnityEngine_Transform *extraout_r1_13;
  UnityEngine_Transform *extraout_r1_14;
  UnityEngine_Transform *extraout_r1_15;
  undefined4 uVar21;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  GameWorld *extraout_r2_02;
  undefined4 extraout_r2_03;
  code *pcVar22;
  float fVar23;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  Enemy *unaff_r4;
  undefined4 uVar24;
  float fVar25;
  EnemyState *unaff_r5;
  uint uVar26;
  int iVar27;
  UnityEngine_Animation *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar28;
  Enemy *unaff_r8;
  uint uVar29;
  undefined4 uVar30;
  UnityEngine_Transform *unaff_r10;
  Enemy *unaff_r11;
  uint uVar31;
  undefined4 uVar32;
  undefined4 unaff_lr;
  undefined4 *puVar34;
  undefined4 *puVar33;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float fVar35;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float radius;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float d_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_03;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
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
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_00;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar33 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar33 = unaff_r7;
    puVar34 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar34 = unaff_r4;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_s3_17,__this->createdTime),2,0x20);
    if (__this->life < (float)uVar36) {
      pUVar17 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      uVar24 = *puVar34;
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *puVar33;
      *(EnemyState **)((int)register0x00000054 + -0xc) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar24;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar17,0);
      return;
    }
    if (__this->isLocal == false) {
      return;
    }
    if (__this->maxDamageCount <= __this->damageCount) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                            CONCAT44(extraout_s3_18,__this->lastDamageTime),2,0x20);
    if ((float)uVar36 <= __this->damageInterval) {
      return;
    }
    uVar24 = *puVar34;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar33 = *puVar33;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(EnemyState **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar24;
    *(Enemy **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(Enemy **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    *(FlyGrenadeRainScript **)((int)register0x00000054 + -0xa4) = __this;
    cVar3 = cRam0141c988;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_01258848;
    *(undefined4 **)((int)register0x00000054 + -0x74) = puVar33;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000b4c7b;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar3 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar24 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar24;
      cRam0141c988 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xec) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x104) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xfc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x130) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x128) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x120) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x154) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x15c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x170) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x168) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
    *(undefined4 *)((int)register0x00000054 + -200) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x180) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x178) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = extraout_r0;
    puVar2 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar24 = *(undefined4 *)puVar2;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pEVar5 = (Enemy *)func_0x00e919f4(uVar24);
    pvVar18 = *(void **)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pEVar5,pvVar18);
    unaff_r5 = (EnemyState *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = (Enemy *)0xffffffff;
    unaff_r8 = pEVar5;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b4e5e;
    unaff_r4 = (Enemy *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    *(GameWorld **)((int)register0x00000054 + -0xa0) = pGVar7;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(EnemyState **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pLVar8 = GameWorld::GetPlayer(*(GameWorld **)((int)register0x00000054 + -0xa0),(void *)0x0);
    *(LocalPlayer **)((int)register0x00000054 + -0x9c) = pLVar8;
    uVar24 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pDVar9 = (DamageProperty *)func_0x00e919f4(uVar24);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(pDVar9,(void *)0x0);
    unaff_r5 = (EnemyState *)0x0;
    if (pDVar9 == (DamageProperty *)0x0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(Enemy **)((int)register0x00000054 + -0x90) = unaff_r4;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      uVar36 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      pDVar9->damage = (int)uVar36;
      pDVar9->isLocal = *(bool *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      *(DamageProperty **)((int)register0x00000054 + -0x3e0) = pDVar9;
      pDVar9->criticalAttack = iVar10 < 0x50;
      pDVar9->wType = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),0,(void *)0x0);
      if (unaff_r4 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = Enemy::GetState(unaff_r4,(void *)0x0);
        unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127cac4;
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(EnemyState **)(*(int *)(iVar10 + 0x50) + 0x14)) {
          if (pEVar5 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar5);
          pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r4);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar11 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r11 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x198),pUVar11);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1a4),unaff_r4);
            unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (EnemyState *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1b0),UVar1,b,(void *)0x0)
            ;
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xc0));
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_00 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pUVar11 = Enemy::GetTransform(unaff_r4,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar11);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x1c8),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1b4);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c8);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c4);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x1c0);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),UVar1,b_00,(void *)0x0);
              pDVar9 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              (pDVar9->hitpoint).z = *(float *)((int)register0x00000054 + -0x1cc);
              (pDVar9->hitpoint).x = (float)(int)uVar36;
              (pDVar9->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r4,pDVar9,(void *)0x0);
              pvVar18 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar5,(PenerateHitInfo *)unaff_r4,pvVar18);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (UnityEngine_Animation *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(GameWorld **)((int)register0x00000054 + -0xa0),1,(void *)0x0)
      ;
      if (unaff_r11 != (Enemy *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (Enemy *)Enemy::GetState(unaff_r11,(void *)0x0);
        unaff_r5 = (EnemyState *)PTR_DAT_0127cac4;
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r5;
        }
        if (unaff_r4 != *(Enemy **)(*(int *)(iVar10 + 0x50) + 0x14)) {
          if (pEVar5 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (EnemyState *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,pEVar5);
          pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (Enemy *)0x0;
            pUVar11 = UnityEngine.Component::get_transform
                                (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                                 (void *)0x0);
            unaff_r4 = pEVar5;
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar11);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar1 = Enemy::GetPosition((Enemy *)((int)register0x00000054 + -0x1ec),unaff_r11);
            unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(EnemyState **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = extraout_s5_01;
            UVar1 = UnityEngine.Vector3::op_Subtraction
                              ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar1,b_01,
                               (void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_sqrMagnitude
                      (UVar1,(undefined1 *)((int)register0x00000054 + -0xcc));
            unaff_r6 = (UnityEngine_Animation *)0x0;
            uVar36 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (extraout_r0_01 < (float)uVar36) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (Enemy *)0x0;
              pUVar11 = Enemy::GetTransform(unaff_r11,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x204),pUVar11);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x210),(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x210);
              *(undefined4 *)((int)register0x00000054 + -0x438) =
                   *(undefined4 *)((int)register0x00000054 + -0x20c);
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x208);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_02.y = (float)extraout_s4_02;
              b_02.x = (float)extraout_s3_02;
              b_02.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),UVar1,b_02,(void *)0x0);
              pDVar9 = *(DamageProperty **)((int)register0x00000054 + -0x3e0);
              uVar36 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              (pDVar9->hitpoint).z = *(float *)((int)register0x00000054 + -0x214);
              (pDVar9->hitpoint).x = (float)(int)uVar36;
              (pDVar9->hitpoint).y = (float)(int)((ulonglong)uVar36 >> 0x20);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,pDVar9,(void *)0x0);
              pvVar18 = *(void **)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pEVar5,(PenerateHitInfo *)unaff_r11,pvVar18);
            }
          }
        }
      }
      *(Enemy **)((int)register0x00000054 + -0x3f4) = pEVar5;
      unaff_r8 = (Enemy *)0xffffffff;
      uVar24 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = (Enemy *)func_0x00e919f4(uVar24);
      pvVar18 = *(void **)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r4,pvVar18);
      unaff_r5 = (EnemyState *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(EnemyState **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x228),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x234),UVar1,d,(void *)0x0);
        uVar36 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar36;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar36;
        UVar1.y = (float)(int)((ulonglong)uVar36 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x240),UVar1,d_00,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),UVar1,d_01,(void *)0x0);
        unaff_r5 = *(EnemyState **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x248);
        unaff_r10 = (UnityEngine_Transform *)0x0;
        unaff_r11 = *(Enemy **)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x3d4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -600),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(EnemyState **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(Enemy **)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_03;
        b_03.z = extraout_s5_03;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),UVar1,b_03,(void *)0x0);
        fVar25 = UVar1.x;
        fVar23 = UVar1.y;
        fVar35 = UVar1.z;
        unaff_r10 = (UnityEngine_Transform *)0x0;
        uVar24 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar24);
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        radius = extraout_s3_04;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar25 = extraout_s0;
          fVar23 = extraout_s1_02;
          fVar35 = extraout_s2;
          radius = extraout_s3_05;
        }
        unaff_r5 = (EnemyState *)0x1;
        uVar26 = *(uint *)(*(int *)(iVar10 + 0x50) + 0xc);
        uVar12 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (UnityEngine_Animation *)(1 << (uVar26 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar12 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar24;
        position.y = fVar23;
        position.x = fVar25;
        position.z = fVar35;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,position,radius,
                               *(int *)((int)register0x00000054 + -0x264),
                               *(void **)((int)register0x00000054 + -0x260));
        if (unaff_r11 == (Enemy *)0x0) goto LAB_000b4e5e;
        unaff_r5 = (EnemyState *)&unaff_r11->animation;
        for (unaff_r10 = (UnityEngine_Transform *)0x0;
            (int)unaff_r10 < (int)unaff_r11->enemyTransform;
            unaff_r10 = (UnityEngine_Transform *)((int)&unaff_r10->klass + 1)) {
          if (unaff_r11->enemyTransform <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (unaff_r4 == (Enemy *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(UnityEngine_Animation **)((int)unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,unaff_r4);
          pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,unaff_r4);
            pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (UnityEngine_Animation *)0x0;
        unaff_r5 = (EnemyState *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (unaff_r4 == (Enemy *)0x0) goto LAB_000b4e5e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),unaff_r4);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0xd8) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0xd4) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      *(undefined4 *)((int)register0x00000054 + -0xd0) =
           *(undefined4 *)((int)register0x00000054 + -0x268);
      *(int *)((int)register0x00000054 + -0x3f8) = *(int *)((int)register0x00000054 + -0x3e0) + 0x1c
      ;
      *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127d174;
      *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127d1c0;
      *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cac4;
      *(undefined **)((int)register0x00000054 + -0x3f0) = PTR_DAT_0127cf98;
      *(undefined **)((int)register0x00000054 + -0x3fc) = PTR_DAT_0127d268;
      *(undefined **)((int)register0x00000054 + -0x400) = PTR_DAT_0127d374;
      while( true ) {
        pvVar18 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar18);
        if (!bVar4) break;
        pvVar18 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xdc),pvVar18);
        *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -1000) = pUVar13;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          pUVar11 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x280),pUVar11);
        pUVar19 = *(UnityEngine_Component **)((int)register0x00000054 + -1000);
        if (pUVar19 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
          pUVar19 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        pUVar11 = UnityEngine.Component::get_transform(pUVar19,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          pUVar11 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x28c),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          pUVar11 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x298),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x284);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x298);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x294);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x290);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_04.y = (float)extraout_s4_04;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_04;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2a4),UVar1,b_04,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_02.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x280);
        __this_02.m_Origin.x = (float)((int)register0x00000054 + -0xf4);
        __this_02._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x27c);
        __this_02.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction.y = (float)b_04.y;
        direction.x = (float)extraout_s3_07;
        direction.z = b_04.z;
        UnityEngine.Ray::_ctor
                  (__this_02,UVar1,direction,*(void **)((int)register0x00000054 + -0x438));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          pUVar11 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x2b0),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -1000),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          pUVar11 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -700),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -700);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x2b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x2b4);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_05.y = (float)extraout_s4_05;
        b_05.x = (float)extraout_s3_08;
        b_05.z = extraout_s5_05;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x2c8),UVar1,b_05,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        UnityEngine.Vector3::get_sqrMagnitude
                  (UVar1,(undefined1 *)((int)register0x00000054 + -0x18c));
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        fVar23 = *(float *)((int)register0x00000054 + -0xec);
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        fVar25 = extraout_r0_02;
        if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
          iVar27 = *(int *)(iVar10 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = extraout_r0_02;
          if (iVar27 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar24;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar30;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar28;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar32;
            *(float *)((int)register0x00000054 + -0x410) = fVar23;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar21;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
            uVar24 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar21 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
            fVar23 = *(float *)((int)register0x00000054 + -0x410);
            uVar32 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar28 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar30 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar25 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        uVar26 = *(uint *)(iVar10 + 4);
        uVar12 = *(uint *)(iVar10 + 0xc);
        uVar29 = *(uint *)(iVar10 + 0x10);
        uVar31 = *(uint *)(iVar10 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar25);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (UnityEngine_Animation *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar30;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar32;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar31 & 0x1f) |
             1 << (uVar12 & 0x1f) | 1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f);
        ray_00.m_Origin.y = (float)uVar21;
        ray_00.m_Origin.x = (float)uVar24;
        ray_00.m_Origin.z = fVar23;
        ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_00,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),
                           SQRT(fVar25),*(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (!bVar4) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar19 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_03,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar19 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          pUVar19 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        pUVar17 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
        if (pUVar17 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        iVar10 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar10;
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar24 = extraout_r2_00;
        uVar21 = extraout_r3_00;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar24 = extraout_r2_01;
          uVar21 = extraout_r3_01;
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar10 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)((int)register0x00000054 + -0x120);
        __this_04.m_Normal.x = (float)uVar21;
        __this_04.m_Point.z = (float)uVar24;
        __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
        pUVar19 = (UnityEngine_Component *)
                  UnityEngine.RaycastHit::get_collider
                            (__this_04,*(void **)((int)register0x00000054 + -0x424));
        if (pUVar19 == (UnityEngine_Component *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          pUVar19 = (UnityEngine_Component *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        pUVar17 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
        if (pUVar17 == (UnityEngine_GameObject *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        iVar10 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
        *(int *)((int)register0x00000054 + -0x404) = iVar10;
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
          func_0x00e97f1c();
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar10 + 0x50) + 0x40))
        {
LAB_000b42c6:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3ec) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x3ec) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
          __this_05 = (UnityEngine_Object *)
                      Enemy::GetEnemyByCollider
                                ((void *)0x0,
                                 *(UnityEngine_Collider **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
          if (__this_05 == (UnityEngine_Object *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            __this_05 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(UnityEngine_Object **)((int)register0x00000054 + -1000) = __this_05;
          pSVar14 = UnityEngine.Object::get_name(__this_05,(void *)0x0);
          if (pSVar14 == (System_String *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pSVar14 = (System_String *)func_0x00e899f0();
          }
          value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          bVar4 = System.String::StartsWith(pSVar14,value,(void *)0x0);
          if (bVar4) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              pGVar6 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            *(GameWorld **)((int)register0x00000054 + -0x404) = pGVar7;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            pSVar14 = UnityEngine.Object::get_name
                                (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                 (void *)0x0);
            pGVar7 = *(GameWorld **)((int)register0x00000054 + -0x404);
            if (pGVar7 == (GameWorld *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0();
              pSVar14 = extraout_r1_06;
              pGVar7 = extraout_r2_02;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            pEVar5 = GameWorld::GetEnemyByID(pGVar7,pSVar14,(void *)0x0);
            *(Enemy **)((int)register0x00000054 + -1000) = pEVar5;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar10 = (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                                *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar10 == 0) {
              pEVar5 = *(Enemy **)((int)register0x00000054 + -1000);
              if (pEVar5 == (Enemy *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                pEVar5 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              pUVar11 = Enemy::GetTransform(pEVar5,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                pUVar11 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x2d4),pUVar11);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UVar1 = UnityEngine.Vector3::get_up
                                ((undefined1 *)((int)register0x00000054 + -0x2e0),(void *)0x0);
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(UnityEngine_Animation **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              b_06.y = (float)extraout_s4_06;
              b_06.x = (float)extraout_s3_09;
              b_06.z = extraout_s5_06;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),UVar1,b_06,(void *)0x0);
              puVar34 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar24 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar21 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar34[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar34 = uVar24;
              puVar34[1] = uVar21;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(Enemy **)((int)register0x00000054 + -1000),
                              *(DamageProperty **)((int)register0x00000054 + -0x3e0),(void *)0x0);
              pvVar18 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(void **)((int)register0x00000054 + -0x3f4),
                         *(PenerateHitInfo **)((int)register0x00000054 + -1000),pvVar18);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            iVar10 = UnityEngine.GameObject::get_layer
                               (*(UnityEngine_GameObject **)((int)register0x00000054 + -1000),
                                (void *)0x0);
            *(int *)((int)register0x00000054 + -0x404) = iVar10;
            iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3c;
              func_0x00e97f1c();
              iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
            }
            if (*(int *)((int)register0x00000054 + -0x404) ==
                *(int *)(*(int *)(iVar10 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3d;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3e;
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                pGVar6 = (GameApp *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              pGVar15 = GameApp::GetGameMode(pGVar6,(void *)0x0);
              if (pGVar15 == (GameMode *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                pGVar15 = (GameMode *)func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar10 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
              if ((iVar10 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                pSVar14 = UnityEngine.Object::get_name
                                    (*(UnityEngine_Object **)((int)register0x00000054 + -1000),
                                     (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                iVar10 = CMIGift::GetIdByName((void *)0x0,pSVar14,(void *)0x0);
                *(int *)((int)register0x00000054 + -0x404) = iVar10;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar24 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar24 = func_0x00e919f4(uVar24);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar24;
                uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(PlayerHitItemRequest **)((int)register0x00000054 + -1000),(short)uVar36
                           ,*(int *)((int)register0x00000054 + -0x404),false,
                           *(byte *)((int)register0x00000054 + -0x440),
                           *(void **)((int)register0x00000054 + -0x43c));
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  pGVar6 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                pNVar16 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
                if (pNVar16 == (NetworkManager *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  pNVar16 = (NetworkManager *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (pNVar16,*(void **)((int)register0x00000054 + -1000),(void *)0x0);
              }
            }
          }
        }
      }
      unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = (UnityEngine_Transform *)0x0;
      unaff_r4 = (Enemy *)0x43a;
      unaff_r5 = (EnemyState *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar24 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar24);
      if (iVar10 != 0) {
        uVar24 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar24);
        pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (UnityEngine_Animation *)0x0;
        pvVar18 = unaff_r8->klass;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        unaff_r4 = (Enemy *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 != (GameApp *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar15 = GameApp::GetGameMode(pGVar6,(void *)0x0);
          if (pGVar15 == (GameMode *)0x0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          bVar4 = GameMode::IsVSMode(pGVar15,(void *)0x0);
          if ((!bVar4) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0')) {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)((int)unaff_r8->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)unaff_r8->klass + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r4 = (Enemy *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            *(Enemy **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (pGVar7 == (GameWorld *)0x0) goto LAB_000b4e5e;
            unaff_r4 = (Enemy *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pvVar18 = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
            if (pvVar18 != (void *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),pvVar18);
              *(undefined4 *)((int)register0x00000054 + -0x130) =
                   *(undefined4 *)((int)register0x00000054 + -0x30c);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0x308);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0x304);
              *(undefined4 *)((int)register0x00000054 + -0x124) =
                   *(undefined4 *)((int)register0x00000054 + -0x300);
              *(undefined **)((int)register0x00000054 + -0x3d4) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x3d8) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cc34;
LAB_000b47be:
              pvVar18 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0x130),pvVar18);
              puVar2 = PTR_DAT_0127caf4;
              if (bVar4) {
                pvVar18 = (void *)**(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    ((undefined1 *)((int)register0x00000054 + -0x130),pvVar18);
                *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x3e0) = pUVar13;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  pGVar6 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                pGVar15 = GameApp::GetGameMode(pGVar6,(void *)0x0);
                if (pGVar15 == (GameMode *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  pGVar15 = (GameMode *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                bVar4 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
                if (bVar4) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(UnityEngine_Animation **)((int)register0x00000054 + -1000);
              unaff_r4 = (Enemy *)0x611;
              unaff_r5 = (EnemyState *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar24 = *(undefined4 *)puVar2;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = func_0x00e91990(uVar24);
              if (iVar10 != 0) {
                uVar24 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar24);
                pcVar22 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar22)(*(undefined4 *)((int)register0x00000054 + -0xac));
                goto LAB_000b4e3a;
              }
              goto LAB_000b4e6e;
            }
          }
        }
        goto LAB_000b4e68;
      }
    }
LAB_000b4e6e:
    *(EnemyState **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_lr = 0xb4e97;
    __this = (FlyGrenadeRainScript *)func_0x00085808(unaff_r6);
    unaff_r7 = puVar33;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  pPVar20 = *(Player **)((int)register0x00000054 + -0x3e0);
  if (pPVar20 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    pPVar20 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  iVar10 = Player::GetUserID(pPVar20,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  __this_06 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0xa0),iVar10,(void *)0x0);
  if (__this_06 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    bVar4 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)register0x00000054 + -0x9c),
                               (void *)0x0);
    if (!bVar4) {
LAB_000b4862:
      pPVar20 = *(Player **)((int)register0x00000054 + -0x3e0);
      if (pPVar20 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        pPVar20 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      pUVar11 = Player::GetTransform(pPVar20,(void *)0x0);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        pUVar11 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x318),pUVar11);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      pUVar11 = UnityEngine.Component::get_transform
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),(void *)0x0)
      ;
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        pUVar11 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x324),pUVar11);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x60;
      *(undefined4 *)((int)register0x00000054 + -0x440) =
           *(undefined4 *)((int)register0x00000054 + -0x310);
      *(undefined4 *)((int)register0x00000054 + -0x43c) =
           *(undefined4 *)((int)register0x00000054 + -0x324);
      *(undefined4 *)((int)register0x00000054 + -0x438) =
           *(undefined4 *)((int)register0x00000054 + -800);
      *(undefined4 *)((int)register0x00000054 + -0x434) =
           *(undefined4 *)((int)register0x00000054 + -0x31c);
      *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
      b_07.y = (float)extraout_s4_07;
      b_07.x = (float)extraout_s3_10;
      b_07.z = extraout_s5_07;
      UVar1 = UnityEngine.Vector3::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0x330),UVar1,b_07,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,(undefined1 *)((int)register0x00000054 + -0x13c));
      uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3_11,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (extraout_r0_03 < (float)uVar36) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          pUVar11 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x33c),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x348),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x354),UVar1,d_02,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x67;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x334);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x354);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x350);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x34c);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_08.y = (float)extraout_s4_08;
        b_08.x = (float)extraout_s3_12;
        b_08.z = extraout_s5_08;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),UVar1,b_08,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        pUVar11 = Player::GetTransform(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          pUVar11 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x36c),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x378),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6c;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x364);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x378);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x374);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x370);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_09.y = (float)extraout_s4_09;
        b_09.x = (float)extraout_s3_13;
        b_09.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),UVar1,b_09,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        pUVar11 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0xa4),
                             (void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          pUVar11 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x390),pUVar11);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UVar1 = UnityEngine.Vector3::get_up
                          ((undefined1 *)((int)register0x00000054 + -0x39c),(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UVar1 = UnityEngine.Vector3::op_Multiply
                          ((undefined1 *)((int)register0x00000054 + -0x3a8),UVar1,d_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x72;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x388);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3a8);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3a4);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3a0);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_10.y = (float)extraout_s4_10;
        b_10.x = (float)extraout_s3_14;
        b_10.z = extraout_s5_10;
        UVar1 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x3b4),UVar1,b_10,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x73;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x37c);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3b4);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b0);
        *(undefined4 *)((int)register0x00000054 + -0x434) =
             *(undefined4 *)((int)register0x00000054 + -0x3ac);
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        b_11.y = (float)b_10.y;
        b_11.x = (float)extraout_s3_15;
        b_11.z = b_10.z;
        UVar1 = UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0x3c0),UVar1,b_11,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x360);
        __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x154);
        __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x35c);
        __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x440);
        direction_00.y = (float)b_11.y;
        direction_00.x = (float)extraout_s3_16;
        direction_00.z = b_11.z;
        UnityEngine.Ray::_ctor
                  (__this_00,UVar1,direction_00,*(void **)((int)register0x00000054 + -0x438));
        unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x140);
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0x150);
        fVar23 = *(float *)((int)register0x00000054 + -0x14c);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0x144);
        fVar25 = extraout_s0_00;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar24;
          *(Enemy **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar30;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar28;
          *(float *)((int)register0x00000054 + -0x3f8) = fVar23;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          fVar25 = (float)func_0x00e97f1c();
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          fVar23 = *(float *)((int)register0x00000054 + -0x3f8);
          uVar28 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar30 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(Enemy **)((int)register0x00000054 + -0x404);
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        uVar26 = *(uint *)(iVar10 + 4);
        uVar31 = *(uint *)(iVar10 + 8);
        uVar29 = *(uint *)(iVar10 + 0x10);
        uVar12 = *(uint *)(iVar10 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(Enemy **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar30;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar12 & 0x1f) |
             1 << (uVar29 & 0x1f) | 1 << (uVar26 & 0x1f) | 1 << (uVar31 & 0x1f);
        ray.m_Origin.y = (float)uVar21;
        ray.m_Origin.x = (float)uVar24;
        ray.m_Origin.z = fVar23;
        ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x440);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x434),fVar25,
                           *(int *)((int)register0x00000054 + -0x430),
                           *(void **)((int)register0x00000054 + -0x42c));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x180);
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_03;
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x440);
          pUVar19 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider
                              (__this_01,*(void **)((int)register0x00000054 + -0x424));
          if (pUVar19 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            pUVar19 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          iVar10 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          *(int *)((int)register0x00000054 + -0x3f0) = iVar10;
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7c;
            func_0x00e97f1c();
            iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          }
          if (*(int *)((int)register0x00000054 + -0x3f0) == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)
             ) {
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7d;
            iVar10 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x3e0),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x3f0) = iVar10;
            uVar24 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar24 = func_0x00e919f4(uVar24);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar24;
            uVar36 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x3e0),(short)uVar36,
                       *(int *)((int)register0x00000054 + -0x3f0),false,
                       *(byte *)((int)register0x00000054 + -0x440),
                       *(void **)((int)register0x00000054 + -0x43c));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              pGVar6 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            pNVar16 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
            if (pNVar16 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              pNVar16 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest
                      (pNVar16,*(void **)((int)register0x00000054 + -0x3e0),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000b47be;
}



