// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyGrenadeRainScript___ctor (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xaf660

void FlyGrenadeRainScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FlyGrenadeRainScript__Start (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0xaf668

/* WARNING: Removing unreachable block (ram,0x000b46b0) */
/* WARNING: Removing unreachable block (ram,0x000b4e36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FlyGrenadeRainScript::Start(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  undefined4 *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r2;
  code *pcVar10;
  undefined4 uVar11;
  int unaff_r4;
  int *piVar12;
  undefined *unaff_r5;
  undefined *unaff_r6;
  uint uVar13;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar14;
  uint uVar15;
  uint unaff_r10;
  undefined4 uVar16;
  int unaff_r11;
  uint uVar17;
  undefined4 unaff_lr;
  undefined4 uVar18;
  int *piVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    iVar5 = _DAT_000b4618;
    *(int *)((int)register0x00000054 + -0xa4) = param_1;
    cVar2 = cRam0141c988;
    uVar8 = _DAT_000b461c;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar5 + 0xb36c6;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar8 | 1) + 0xb36da;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar2 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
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
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = uVar3;
    puVar1 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar3 = *(undefined4 *)puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar4 = (int *)func_0x00e919f4(uVar3);
    uVar3 = *(undefined4 *)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(piVar4,uVar3);
    unaff_r5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    piVar12 = (int *)0xffffffff;
    unaff_r8 = piVar4;
    if (iVar5 == 0) goto LAB_000b4e5e;
    piVar12 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar3 = GameApp::GetGameWorld(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar3;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(undefined **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar3 = GameWorld::GetPlayer(*(undefined4 *)((int)register0x00000054 + -0xa0),0);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar3;
    uVar3 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = func_0x00e919f4(uVar3);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(iVar5,0);
    unaff_r5 = (undefined *)0x0;
    if (iVar5 == 0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(int **)((int)register0x00000054 + -0x90) = piVar12;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0xffffffff;
      uVar20 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      *(int *)(iVar5 + 0x14) = (int)uVar20;
      *(undefined1 *)(iVar5 + 0x29) =
           *(undefined1 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = UnityEngine.Random::Range((int)uVar20,0,0,100,0);
      *(int *)((int)register0x00000054 + -0x3e0) = iVar5;
      *(bool *)(iVar5 + 0x28) = iVar6 < 0x50;
      *(undefined4 *)(iVar5 + 0x18) = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar12 = (int *)GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),0,0);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (undefined *)Enemy::GetState(piVar12,0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(undefined **)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (piVar4 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar4);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),piVar12);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = UnityEngine.Component::get_transform
                              (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            if (iVar5 == 0) goto LAB_000b4e5e;
            unaff_r11 = -1;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x198),iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1a4),piVar12,0);
            unaff_r6 = *(undefined **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (undefined *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1b0),0,
                       *(undefined4 *)((int)register0x00000054 + -0x198),
                       *(undefined4 *)((int)register0x00000054 + -0x194));
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xc0),0);
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar7 < (float)uVar20) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = Enemy::GetTransform(piVar12,0);
              if (iVar5 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x1bc),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1c8),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),0,
                         *(undefined4 *)((int)register0x00000054 + -0x1bc),
                         *(undefined4 *)((int)register0x00000054 + -0x1b8));
              iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar20 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x1cc);
              *(undefined8 *)(iVar5 + 0x1c) = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(piVar12,iVar5,0);
              uVar3 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar4,piVar12,uVar3);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (undefined *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),1,0);
      if (unaff_r11 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        piVar12 = (int *)Enemy::GetState(unaff_r11,0);
        unaff_r5 = PTR_DAT_0127cac4;
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r5;
        }
        if (piVar12 != *(int **)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (piVar4 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar4);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (int *)0x0;
            iVar5 = UnityEngine.Component::get_transform
                              (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            piVar12 = piVar4;
            if (iVar5 == 0) goto LAB_000b4e5e;
            unaff_r10 = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1ec),unaff_r11,0);
            unaff_r5 = *(undefined **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(undefined **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                       *(undefined4 *)((int)register0x00000054 + -0x1e0),
                       *(undefined4 *)((int)register0x00000054 + -0x1dc));
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xcc),0);
            unaff_r6 = (undefined *)0x0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar7 < (float)uVar20) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (int *)0x0;
              iVar5 = Enemy::GetTransform(unaff_r11,0);
              if (iVar5 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x204),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x210),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),0,
                         *(undefined4 *)((int)register0x00000054 + -0x204),
                         *(undefined4 *)((int)register0x00000054 + -0x200));
              iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar20 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x214);
              *(undefined8 *)(iVar5 + 0x1c) = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,iVar5,0);
              uVar3 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar4,unaff_r11,uVar3);
            }
          }
        }
      }
      *(int **)((int)register0x00000054 + -0x3f4) = piVar4;
      unaff_r8 = (int *)0xffffffff;
      uVar3 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar12 = (int *)func_0x00e919f4(uVar3);
      uVar3 = *(undefined4 *)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(piVar12,uVar3);
      unaff_r5 = (undefined *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(undefined **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x228),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x234),0,
                   *(undefined4 *)((int)register0x00000054 + -0x228),
                   *(undefined4 *)((int)register0x00000054 + -0x224));
        uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar20;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UnityEngine.Vector3::op_Multiply
                  ((int)uVar20,(undefined1 *)((int)register0x00000054 + -0x240),0,
                   *(undefined4 *)((int)register0x00000054 + -0x234),
                   *(undefined4 *)((int)register0x00000054 + -0x230));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),0,
                   *(undefined4 *)((int)register0x00000054 + -0x240),
                   *(undefined4 *)((int)register0x00000054 + -0x23c));
        unaff_r5 = *(undefined **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(undefined **)((int)register0x00000054 + -0x248);
        unaff_r10 = 0;
        unaff_r11 = *(int *)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0x3d4),0);
        if (iVar5 == 0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -600),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(undefined **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(int *)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        uVar3 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),0,
                           *(undefined4 *)((int)register0x00000054 + -600),
                           *(undefined4 *)((int)register0x00000054 + -0x254));
        unaff_r10 = 0;
        uVar21 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar21);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar3 = func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        unaff_r5 = (undefined *)0x1;
        uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0xc);
        uVar8 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (undefined *)(1 << (uVar13 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar8 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar21;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              (uVar3,0,*(undefined4 *)((int)register0x00000054 + -0x264),
                               *(undefined4 *)((int)register0x00000054 + -0x260),
                               *(undefined4 *)((int)register0x00000054 + -0x25c));
        if (unaff_r11 == 0) goto LAB_000b4e5e;
        unaff_r5 = (undefined *)(unaff_r11 + 0x10);
        for (unaff_r10 = 0; (int)unaff_r10 < (int)*(uint *)(unaff_r11 + 0xc);
            unaff_r10 = unaff_r10 + 1) {
          if (*(uint *)(unaff_r11 + 0xc) <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (piVar12 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(undefined **)(unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,piVar12);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,piVar12);
            pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (undefined *)0x0;
        unaff_r5 = (undefined *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (piVar12 == (int *)0x0) goto LAB_000b4e5e;
      uVar3 = *(undefined4 *)PTR_DAT_0127d2e0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),piVar12,uVar3);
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
        uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xdc),uVar3);
        if (iVar5 != 1) break;
        uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)register0x00000054 + -0xdc),uVar3);
        *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          iVar5 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x280),iVar5,0);
        iVar5 = *(int *)((int)register0x00000054 + -1000);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        iVar5 = UnityEngine.Component::get_transform(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          iVar5 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x28c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          iVar5 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x298),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2a4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x28c),
                   *(undefined4 *)((int)register0x00000054 + -0x288));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0xf4),
                   *(undefined4 *)((int)register0x00000054 + -0x280),
                   *(undefined4 *)((int)register0x00000054 + -0x27c),
                   *(undefined4 *)((int)register0x00000054 + -0x278));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          iVar5 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x2b0),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -1000),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          iVar5 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -700),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2c8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x2b0),
                   *(undefined4 *)((int)register0x00000054 + -0x2ac));
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                 ((undefined1 *)((int)register0x00000054 + -0x18c),0);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0xec);
        uVar18 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          iVar6 = *(int *)(iVar5 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = fVar7;
          if (iVar6 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar3;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar16;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar14;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar18;
            *(undefined4 *)((int)register0x00000054 + -0x410) = uVar11;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar21;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar7 = *(float *)((int)register0x00000054 + -0x404);
            uVar3 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar21 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            uVar11 = *(undefined4 *)((int)register0x00000054 + -0x410);
            uVar18 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar14 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar7 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uVar13 = *(uint *)(iVar5 + 4);
        uVar8 = *(uint *)(iVar5 + 0xc);
        uVar15 = *(uint *)(iVar5 + 0x10);
        uVar17 = *(uint *)(iVar5 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar7);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (undefined *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar16;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar18;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar17 & 0x1f) |
             1 << (uVar8 & 0x1f) | 1 << (uVar15 & 0x1f) | 1 << (uVar13 & 0x1f);
        iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar21,uVar11);
        if (iVar5 != 1) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        iVar5 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar5 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        iVar5 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
          func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar5 + 0x50) + 0x40)) {
LAB_000b42c6:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3ec) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x3ec) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
          iVar5 = Enemy::GetEnemyByCollider(0,*(undefined4 *)((int)register0x00000054 + -1000),0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            iVar5 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(int *)((int)register0x00000054 + -1000) = iVar5;
          iVar5 = UnityEngine.Object::get_name(iVar5,0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar5 = func_0x00e899f0();
          }
          uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          iVar5 = System.String::StartsWith(iVar5,uVar3,0);
          if (iVar5 == 1) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            uVar3 = GameApp::GetGameWorld(iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            uVar3 = UnityEngine.Object::get_name(*(undefined4 *)((int)register0x00000054 + -1000),0)
            ;
            iVar5 = *(int *)((int)register0x00000054 + -0x404);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0(0x2e,uVar3);
              uVar3 = extraout_r1_06;
              iVar5 = extraout_r2;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            uVar3 = GameWorld::GetEnemyByID(iVar5,uVar3,0);
            *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                               *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar5 == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -1000);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                iVar5 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              iVar5 = Enemy::GetTransform(iVar5,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                iVar5 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x2d4),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x2e0),0,0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),0,
                         *(undefined4 *)((int)register0x00000054 + -0x2d4),
                         *(undefined4 *)((int)register0x00000054 + -0x2d0));
              puVar9 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar21 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar9[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar9 = uVar3;
              puVar9[1] = uVar21;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(undefined4 *)((int)register0x00000054 + -1000),
                              *(undefined4 *)((int)register0x00000054 + -0x3e0),0);
              uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(undefined4 *)((int)register0x00000054 + -0x3f4),
                         *(undefined4 *)((int)register0x00000054 + -1000),uVar3);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            uVar3 = UnityEngine.GameObject::get_layer
                              (*(undefined4 *)((int)register0x00000054 + -1000),0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3c;
              func_0x00e97f1c();
              iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            }
            if (*(int *)((int)register0x00000054 + -0x404) ==
                *(int *)(*(int *)(iVar5 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3d;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3e;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar5 = GameMode::get_ModePlay(iVar5,0);
              if ((iVar5 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                uVar3 = UnityEngine.Object::get_name
                                  (*(undefined4 *)((int)register0x00000054 + -1000),0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                uVar3 = CMIGift::GetIdByName(0,uVar3,0);
                *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar3 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar3 = func_0x00e919f4(uVar3);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
                uVar20 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(undefined4 *)((int)register0x00000054 + -1000),(int)uVar20,
                           *(undefined4 *)((int)register0x00000054 + -0x404),0);
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                iVar5 = GameApp::GetNetworkManager(iVar5,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (iVar5,*(undefined4 *)((int)register0x00000054 + -1000),0);
              }
            }
          }
        }
      }
      unaff_r8 = *(int **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = 0;
      piVar12 = (int *)0x43a;
      unaff_r5 = (undefined *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar3 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar3);
      if (iVar5 != 0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar3);
        pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (undefined *)0x0;
        iVar5 = *unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        piVar12 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetGameMode(iVar5,0);
          if (iVar5 == 0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameMode::IsVSMode(iVar5,0);
          if ((iVar5 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0'))
          {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          piVar12 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            *(int **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameApp::GetGameWorld(iVar5,0);
            if (iVar5 == 0) goto LAB_000b4e5e;
            piVar12 = (int *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
            if (iVar5 != 0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              uVar3 = *(undefined4 *)PTR_DAT_0127cb74;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),iVar5,uVar3);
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
              uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0x130),uVar3);
              puVar1 = PTR_DAT_0127caf4;
              if (iVar5 == 1) {
                uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  ((undefined1 *)((int)register0x00000054 + -0x130),uVar3);
                *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar3;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                iVar5 = GameApp::GetGameMode(iVar5,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                iVar5 = GameMode::IsTeamMode(iVar5,0);
                if (iVar5 == 1) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(undefined **)((int)register0x00000054 + -1000);
              piVar12 = (int *)0x611;
              unaff_r5 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar3 = *(undefined4 *)puVar1;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = func_0x00e91990(uVar3);
              if (iVar5 != 0) {
                uVar3 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar3);
                pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac));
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
    *(undefined **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    param_1 = func_0x00085808(unaff_r6);
    *(undefined4 *)((int)register0x00000054 + -0x444) = 0xb4e97;
    piVar4 = (int *)((int)register0x00000054 + -0x448);
    *piVar4 = (int)register0x00000054 + -8;
    piVar19 = (int *)((int)register0x00000054 + -0x44c);
    *piVar19 = (int)piVar12;
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x28)),2,0x20);
    if (*(float *)(param_1 + 0x24) < (float)uVar20) {
      uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar5 = *piVar19;
      *(undefined4 *)((int)register0x00000054 + -0x444) =
           *(undefined4 *)((int)register0x00000054 + -0x444);
      *(int *)((int)register0x00000054 + -0x448) = *piVar4;
      *(undefined **)((int)register0x00000054 + -0x44c) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x450) = iVar5;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar3,0);
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x2c)) {
      return;
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    if ((float)uVar20 <= *(float *)(param_1 + 0x1c)) {
      return;
    }
    unaff_r4 = *piVar19;
    unaff_r7 = *piVar4;
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x444);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
  if (iVar5 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    iVar5 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  uVar3 = Player::GetUserID(iVar5,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  iVar5 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0xa0),uVar3,0);
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)((int)register0x00000054 + -0x9c),0);
    if (iVar5 == 0) {
LAB_000b4862:
      iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        iVar5 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      iVar5 = Player::GetTransform(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        iVar5 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x318),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      iVar5 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        iVar5 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x324),iVar5,0);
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
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x330),0,
                 *(undefined4 *)((int)register0x00000054 + -0x318),
                 *(undefined4 *)((int)register0x00000054 + -0x314));
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                               ((undefined1 *)((int)register0x00000054 + -0x13c),0);
      uVar20 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (fVar7 < (float)uVar20) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          iVar5 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x33c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x348),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x354),0,
                   *(undefined4 *)((int)register0x00000054 + -0x348),
                   *(undefined4 *)((int)register0x00000054 + -0x344));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),0,
                   *(undefined4 *)((int)register0x00000054 + -0x33c),
                   *(undefined4 *)((int)register0x00000054 + -0x338));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        iVar5 = Player::GetTransform(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          iVar5 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x36c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x378),0,0);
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),0,
                   *(undefined4 *)((int)register0x00000054 + -0x36c),
                   *(undefined4 *)((int)register0x00000054 + -0x368));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          iVar5 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x390),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x39c),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x3a8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x39c),
                   *(undefined4 *)((int)register0x00000054 + -0x398));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x3b4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x390),
                   *(undefined4 *)((int)register0x00000054 + -0x38c));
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x3c0),0,
                   *(undefined4 *)((int)register0x00000054 + -900),
                   *(undefined4 *)((int)register0x00000054 + -0x380));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0x154),
                   *(undefined4 *)((int)register0x00000054 + -0x360),
                   *(undefined4 *)((int)register0x00000054 + -0x35c),
                   *(undefined4 *)((int)register0x00000054 + -0x358));
        unaff_r8 = *(int **)((int)register0x00000054 + -0x140);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0x150);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x14c);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0x144);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
          *(int **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar14;
          *(undefined4 *)((int)register0x00000054 + -0x3f8) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          func_0x00e97f1c();
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x3f8);
          uVar14 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(int **)((int)register0x00000054 + -0x404);
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uVar13 = *(uint *)(iVar5 + 4);
        uVar17 = *(uint *)(iVar5 + 8);
        uVar15 = *(uint *)(iVar5 + 0x10);
        uVar8 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(int **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar16;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar8 & 0x1f) |
             1 << (uVar15 & 0x1f) | 1 << (uVar13 & 0x1f) | 1 << (uVar17 & 0x1f);
        iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar21,uVar11);
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          iVar5 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x180),0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            iVar5 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            iVar5 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7c;
            func_0x00e97f1c();
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          }
          if (*(int *)((int)register0x00000054 + -0x3f0) == *(int *)(*(int *)(iVar5 + 0x50) + 0x24))
          {
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7d;
            uVar3 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
            *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
            uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar3 = func_0x00e919f4(uVar3);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar3;
            uVar20 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x3e0),(int)uVar20,
                       *(undefined4 *)((int)register0x00000054 + -0x3f0),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest(iVar5,*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FlyGrenadeRainScript::DoDamage(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  undefined4 *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r2;
  code *pcVar10;
  undefined4 uVar11;
  int unaff_r4;
  int *piVar12;
  undefined *unaff_r5;
  undefined *unaff_r6;
  uint uVar13;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar14;
  uint uVar15;
  uint unaff_r10;
  undefined4 uVar16;
  int unaff_r11;
  uint uVar17;
  undefined4 unaff_lr;
  undefined4 uVar18;
  int *piVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    iVar5 = _DAT_000b4618;
    *(int *)((int)register0x00000054 + -0xa4) = param_1;
    cVar2 = cRam0141c988;
    uVar8 = _DAT_000b461c;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar5 + 0xb36c6;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar8 | 1) + 0xb36da;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar2 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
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
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = uVar3;
    puVar1 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar3 = *(undefined4 *)puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar4 = (int *)func_0x00e919f4(uVar3);
    uVar3 = *(undefined4 *)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(piVar4,uVar3);
    unaff_r5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    piVar12 = (int *)0xffffffff;
    unaff_r8 = piVar4;
    if (iVar5 == 0) goto LAB_000b4e5e;
    piVar12 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar3 = GameApp::GetGameWorld(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar3;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(undefined **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar3 = GameWorld::GetPlayer(*(undefined4 *)((int)register0x00000054 + -0xa0),0);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar3;
    uVar3 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = func_0x00e919f4(uVar3);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(iVar5,0);
    unaff_r5 = (undefined *)0x0;
    if (iVar5 == 0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(int **)((int)register0x00000054 + -0x90) = piVar12;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0xffffffff;
      uVar20 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      *(int *)(iVar5 + 0x14) = (int)uVar20;
      *(undefined1 *)(iVar5 + 0x29) =
           *(undefined1 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = UnityEngine.Random::Range((int)uVar20,0,0,100,0);
      *(int *)((int)register0x00000054 + -0x3e0) = iVar5;
      *(bool *)(iVar5 + 0x28) = iVar6 < 0x50;
      *(undefined4 *)(iVar5 + 0x18) = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar12 = (int *)GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),0,0);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (undefined *)Enemy::GetState(piVar12,0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(undefined **)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (piVar4 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar4);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),piVar12);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = UnityEngine.Component::get_transform
                              (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            if (iVar5 == 0) goto LAB_000b4e5e;
            unaff_r11 = -1;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x198),iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1a4),piVar12,0);
            unaff_r6 = *(undefined **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (undefined *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1b0),0,
                       *(undefined4 *)((int)register0x00000054 + -0x198),
                       *(undefined4 *)((int)register0x00000054 + -0x194));
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xc0),0);
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar7 < (float)uVar20) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = Enemy::GetTransform(piVar12,0);
              if (iVar5 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x1bc),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1c8),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),0,
                         *(undefined4 *)((int)register0x00000054 + -0x1bc),
                         *(undefined4 *)((int)register0x00000054 + -0x1b8));
              iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar20 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x1cc);
              *(undefined8 *)(iVar5 + 0x1c) = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(piVar12,iVar5,0);
              uVar3 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar4,piVar12,uVar3);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (undefined *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),1,0);
      if (unaff_r11 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        piVar12 = (int *)Enemy::GetState(unaff_r11,0);
        unaff_r5 = PTR_DAT_0127cac4;
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r5;
        }
        if (piVar12 != *(int **)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (piVar4 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar4);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (int *)0x0;
            iVar5 = UnityEngine.Component::get_transform
                              (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            piVar12 = piVar4;
            if (iVar5 == 0) goto LAB_000b4e5e;
            unaff_r10 = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1ec),unaff_r11,0);
            unaff_r5 = *(undefined **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(undefined **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                       *(undefined4 *)((int)register0x00000054 + -0x1e0),
                       *(undefined4 *)((int)register0x00000054 + -0x1dc));
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xcc),0);
            unaff_r6 = (undefined *)0x0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar7 < (float)uVar20) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (int *)0x0;
              iVar5 = Enemy::GetTransform(unaff_r11,0);
              if (iVar5 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x204),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x210),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),0,
                         *(undefined4 *)((int)register0x00000054 + -0x204),
                         *(undefined4 *)((int)register0x00000054 + -0x200));
              iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar20 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x214);
              *(undefined8 *)(iVar5 + 0x1c) = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,iVar5,0);
              uVar3 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar4,unaff_r11,uVar3);
            }
          }
        }
      }
      *(int **)((int)register0x00000054 + -0x3f4) = piVar4;
      unaff_r8 = (int *)0xffffffff;
      uVar3 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar12 = (int *)func_0x00e919f4(uVar3);
      uVar3 = *(undefined4 *)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(piVar12,uVar3);
      unaff_r5 = (undefined *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(undefined **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x228),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x234),0,
                   *(undefined4 *)((int)register0x00000054 + -0x228),
                   *(undefined4 *)((int)register0x00000054 + -0x224));
        uVar20 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar20;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UnityEngine.Vector3::op_Multiply
                  ((int)uVar20,(undefined1 *)((int)register0x00000054 + -0x240),0,
                   *(undefined4 *)((int)register0x00000054 + -0x234),
                   *(undefined4 *)((int)register0x00000054 + -0x230));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),0,
                   *(undefined4 *)((int)register0x00000054 + -0x240),
                   *(undefined4 *)((int)register0x00000054 + -0x23c));
        unaff_r5 = *(undefined **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(undefined **)((int)register0x00000054 + -0x248);
        unaff_r10 = 0;
        unaff_r11 = *(int *)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0x3d4),0);
        if (iVar5 == 0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -600),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(undefined **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(int *)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        uVar3 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),0,
                           *(undefined4 *)((int)register0x00000054 + -600),
                           *(undefined4 *)((int)register0x00000054 + -0x254));
        unaff_r10 = 0;
        uVar21 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar21);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar3 = func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        unaff_r5 = (undefined *)0x1;
        uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0xc);
        uVar8 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (undefined *)(1 << (uVar13 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar8 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar21;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              (uVar3,0,*(undefined4 *)((int)register0x00000054 + -0x264),
                               *(undefined4 *)((int)register0x00000054 + -0x260),
                               *(undefined4 *)((int)register0x00000054 + -0x25c));
        if (unaff_r11 == 0) goto LAB_000b4e5e;
        unaff_r5 = (undefined *)(unaff_r11 + 0x10);
        for (unaff_r10 = 0; (int)unaff_r10 < (int)*(uint *)(unaff_r11 + 0xc);
            unaff_r10 = unaff_r10 + 1) {
          if (*(uint *)(unaff_r11 + 0xc) <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (piVar12 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(undefined **)(unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,piVar12);
          pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,piVar12);
            pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (undefined *)0x0;
        unaff_r5 = (undefined *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (piVar12 == (int *)0x0) goto LAB_000b4e5e;
      uVar3 = *(undefined4 *)PTR_DAT_0127d2e0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),piVar12,uVar3);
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
        uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xdc),uVar3);
        if (iVar5 != 1) break;
        uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)register0x00000054 + -0xdc),uVar3);
        *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          iVar5 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x280),iVar5,0);
        iVar5 = *(int *)((int)register0x00000054 + -1000);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        iVar5 = UnityEngine.Component::get_transform(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          iVar5 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x28c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          iVar5 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x298),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2a4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x28c),
                   *(undefined4 *)((int)register0x00000054 + -0x288));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0xf4),
                   *(undefined4 *)((int)register0x00000054 + -0x280),
                   *(undefined4 *)((int)register0x00000054 + -0x27c),
                   *(undefined4 *)((int)register0x00000054 + -0x278));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          iVar5 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x2b0),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -1000),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          iVar5 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -700),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2c8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x2b0),
                   *(undefined4 *)((int)register0x00000054 + -0x2ac));
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                 ((undefined1 *)((int)register0x00000054 + -0x18c),0);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0xec);
        uVar18 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          iVar6 = *(int *)(iVar5 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = fVar7;
          if (iVar6 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar3;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar16;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar14;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar18;
            *(undefined4 *)((int)register0x00000054 + -0x410) = uVar11;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar21;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar7 = *(float *)((int)register0x00000054 + -0x404);
            uVar3 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar21 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            uVar11 = *(undefined4 *)((int)register0x00000054 + -0x410);
            uVar18 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar14 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar7 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uVar13 = *(uint *)(iVar5 + 4);
        uVar8 = *(uint *)(iVar5 + 0xc);
        uVar15 = *(uint *)(iVar5 + 0x10);
        uVar17 = *(uint *)(iVar5 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar7);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (undefined *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar16;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar18;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar17 & 0x1f) |
             1 << (uVar8 & 0x1f) | 1 << (uVar15 & 0x1f) | 1 << (uVar13 & 0x1f);
        iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar21,uVar11);
        if (iVar5 != 1) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        iVar5 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar5 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        iVar5 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          iVar5 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
          func_0x00e97f1c();
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar5 + 0x50) + 0x40)) {
LAB_000b42c6:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3ec) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x3ec) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
          iVar5 = Enemy::GetEnemyByCollider(0,*(undefined4 *)((int)register0x00000054 + -1000),0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            iVar5 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(int *)((int)register0x00000054 + -1000) = iVar5;
          iVar5 = UnityEngine.Object::get_name(iVar5,0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar5 = func_0x00e899f0();
          }
          uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          iVar5 = System.String::StartsWith(iVar5,uVar3,0);
          if (iVar5 == 1) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            uVar3 = GameApp::GetGameWorld(iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            uVar3 = UnityEngine.Object::get_name(*(undefined4 *)((int)register0x00000054 + -1000),0)
            ;
            iVar5 = *(int *)((int)register0x00000054 + -0x404);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0(0x2e,uVar3);
              uVar3 = extraout_r1_06;
              iVar5 = extraout_r2;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            uVar3 = GameWorld::GetEnemyByID(iVar5,uVar3,0);
            *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar5 = (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                               *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar5 == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -1000);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                iVar5 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              iVar5 = Enemy::GetTransform(iVar5,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                iVar5 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x2d4),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x2e0),0,0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),0,
                         *(undefined4 *)((int)register0x00000054 + -0x2d4),
                         *(undefined4 *)((int)register0x00000054 + -0x2d0));
              puVar9 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar21 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar9[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar9 = uVar3;
              puVar9[1] = uVar21;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(undefined4 *)((int)register0x00000054 + -1000),
                              *(undefined4 *)((int)register0x00000054 + -0x3e0),0);
              uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(undefined4 *)((int)register0x00000054 + -0x3f4),
                         *(undefined4 *)((int)register0x00000054 + -1000),uVar3);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            uVar3 = UnityEngine.GameObject::get_layer
                              (*(undefined4 *)((int)register0x00000054 + -1000),0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3c;
              func_0x00e97f1c();
              iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
            }
            if (*(int *)((int)register0x00000054 + -0x404) ==
                *(int *)(*(int *)(iVar5 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3d;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3e;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar5 = GameMode::get_ModePlay(iVar5,0);
              if ((iVar5 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                uVar3 = UnityEngine.Object::get_name
                                  (*(undefined4 *)((int)register0x00000054 + -1000),0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                uVar3 = CMIGift::GetIdByName(0,uVar3,0);
                *(undefined4 *)((int)register0x00000054 + -0x404) = uVar3;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar3 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar3 = func_0x00e919f4(uVar3);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar3;
                uVar20 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(undefined4 *)((int)register0x00000054 + -1000),(int)uVar20,
                           *(undefined4 *)((int)register0x00000054 + -0x404),0);
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                iVar5 = GameApp::GetNetworkManager(iVar5,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (iVar5,*(undefined4 *)((int)register0x00000054 + -1000),0);
              }
            }
          }
        }
      }
      unaff_r8 = *(int **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = 0;
      piVar12 = (int *)0x43a;
      unaff_r5 = (undefined *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar3 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = func_0x00e91990(uVar3);
      if (iVar5 != 0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar3);
        pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (undefined *)0x0;
        iVar5 = *unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        piVar12 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetGameMode(iVar5,0);
          if (iVar5 == 0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameMode::IsVSMode(iVar5,0);
          if ((iVar5 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0'))
          {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          piVar12 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            *(int **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameApp::GetGameWorld(iVar5,0);
            if (iVar5 == 0) goto LAB_000b4e5e;
            piVar12 = (int *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
            if (iVar5 != 0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              uVar3 = *(undefined4 *)PTR_DAT_0127cb74;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),iVar5,uVar3);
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
              uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0x130),uVar3);
              puVar1 = PTR_DAT_0127caf4;
              if (iVar5 == 1) {
                uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  ((undefined1 *)((int)register0x00000054 + -0x130),uVar3);
                *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar3;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                iVar5 = GameApp::GetGameMode(iVar5,0);
                if (iVar5 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  iVar5 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                iVar5 = GameMode::IsTeamMode(iVar5,0);
                if (iVar5 == 1) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(undefined **)((int)register0x00000054 + -1000);
              piVar12 = (int *)0x611;
              unaff_r5 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar3 = *(undefined4 *)puVar1;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = func_0x00e91990(uVar3);
              if (iVar5 != 0) {
                uVar3 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar3);
                pcVar10 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar10)(*(undefined4 *)((int)register0x00000054 + -0xac));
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
    *(undefined **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    param_1 = func_0x00085808(unaff_r6);
    *(undefined4 *)((int)register0x00000054 + -0x444) = 0xb4e97;
    piVar4 = (int *)((int)register0x00000054 + -0x448);
    *piVar4 = (int)register0x00000054 + -8;
    piVar19 = (int *)((int)register0x00000054 + -0x44c);
    *piVar19 = (int)piVar12;
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x28)),2,0x20);
    if (*(float *)(param_1 + 0x24) < (float)uVar20) {
      uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar5 = *piVar19;
      *(undefined4 *)((int)register0x00000054 + -0x444) =
           *(undefined4 *)((int)register0x00000054 + -0x444);
      *(int *)((int)register0x00000054 + -0x448) = *piVar4;
      *(undefined **)((int)register0x00000054 + -0x44c) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x450) = iVar5;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar3,0);
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x2c)) {
      return;
    }
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar20 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                            CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    if ((float)uVar20 <= *(float *)(param_1 + 0x1c)) {
      return;
    }
    unaff_r4 = *piVar19;
    unaff_r7 = *piVar4;
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x444);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
  if (iVar5 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    iVar5 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  uVar3 = Player::GetUserID(iVar5,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  iVar5 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0xa0),uVar3,0);
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)((int)register0x00000054 + -0x9c),0);
    if (iVar5 == 0) {
LAB_000b4862:
      iVar5 = *(int *)((int)register0x00000054 + -0x3e0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        iVar5 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      iVar5 = Player::GetTransform(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        iVar5 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x318),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      iVar5 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        iVar5 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x324),iVar5,0);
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
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x330),0,
                 *(undefined4 *)((int)register0x00000054 + -0x318),
                 *(undefined4 *)((int)register0x00000054 + -0x314));
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude
                               ((undefined1 *)((int)register0x00000054 + -0x13c),0);
      uVar20 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (fVar7 < (float)uVar20) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          iVar5 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x33c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x348),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x354),0,
                   *(undefined4 *)((int)register0x00000054 + -0x348),
                   *(undefined4 *)((int)register0x00000054 + -0x344));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),0,
                   *(undefined4 *)((int)register0x00000054 + -0x33c),
                   *(undefined4 *)((int)register0x00000054 + -0x338));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        iVar5 = Player::GetTransform(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          iVar5 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x36c),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x378),0,0);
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),0,
                   *(undefined4 *)((int)register0x00000054 + -0x36c),
                   *(undefined4 *)((int)register0x00000054 + -0x368));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          iVar5 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x390),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x39c),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x3a8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x39c),
                   *(undefined4 *)((int)register0x00000054 + -0x398));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x3b4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x390),
                   *(undefined4 *)((int)register0x00000054 + -0x38c));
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x3c0),0,
                   *(undefined4 *)((int)register0x00000054 + -900),
                   *(undefined4 *)((int)register0x00000054 + -0x380));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0x154),
                   *(undefined4 *)((int)register0x00000054 + -0x360),
                   *(undefined4 *)((int)register0x00000054 + -0x35c),
                   *(undefined4 *)((int)register0x00000054 + -0x358));
        unaff_r8 = *(int **)((int)register0x00000054 + -0x140);
        iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar3 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0x150);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x14c);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0x144);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
          *(int **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar14;
          *(undefined4 *)((int)register0x00000054 + -0x3f8) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          func_0x00e97f1c();
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x3f8);
          uVar14 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(int **)((int)register0x00000054 + -0x404);
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uVar13 = *(uint *)(iVar5 + 4);
        uVar17 = *(uint *)(iVar5 + 8);
        uVar15 = *(uint *)(iVar5 + 0x10);
        uVar8 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(int **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar16;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar8 & 0x1f) |
             1 << (uVar15 & 0x1f) | 1 << (uVar13 & 0x1f) | 1 << (uVar17 & 0x1f);
        iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar21,uVar11);
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          iVar5 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x180),0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            iVar5 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar5 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            iVar5 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
          iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7c;
            func_0x00e97f1c();
            iVar5 = **(int **)((int)register0x00000054 + -0x3dc);
          }
          if (*(int *)((int)register0x00000054 + -0x3f0) == *(int *)(*(int *)(iVar5 + 0x50) + 0x24))
          {
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7d;
            uVar3 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
            *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar3;
            uVar3 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar3 = func_0x00e919f4(uVar3);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar3;
            uVar20 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x3e0),(int)uVar20,
                       *(undefined4 *)((int)register0x00000054 + -0x3f0),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest(iVar5,*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FlyGrenadeRainScript::Update(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r2;
  code *pcVar8;
  undefined4 uVar9;
  int *unaff_r4;
  int iVar10;
  undefined *unaff_r5;
  uint uVar11;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  int *unaff_r8;
  uint uVar13;
  undefined4 uVar14;
  uint unaff_r10;
  int unaff_r11;
  uint uVar15;
  undefined4 uVar16;
  undefined4 unaff_lr;
  int *piVar18;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar19;
  undefined4 extraout_s3_01;
  undefined4 uVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar17 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar17 = unaff_r7;
    piVar18 = (int *)((int)register0x00000054 + -0xc);
    *piVar18 = (int)unaff_r4;
    uVar6 = UnityEngine.Time::get_time(0,0);
    uVar19 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                            CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x28)),2,0x20);
    if (*(float *)(param_1 + 0x24) < (float)uVar19) {
      uVar6 = UnityEngine.Component::get_gameObject(param_1,0);
      iVar10 = *piVar18;
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *puVar17;
      *(undefined **)((int)register0x00000054 + -0xc) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x10) = iVar10;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(uVar6,0);
      return;
    }
    if (*(char *)(param_1 + 0x20) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x2c)) {
      return;
    }
    uVar6 = UnityEngine.Time::get_time(0,0);
    uVar19 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                            CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    if ((float)uVar19 <= *(float *)(param_1 + 0x1c)) {
      return;
    }
    iVar10 = *piVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar17 = *puVar17;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar10;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    iVar10 = _DAT_000b4618;
    *(int *)((int)register0x00000054 + -0xa4) = param_1;
    cVar2 = cRam0141c988;
    uVar5 = _DAT_000b461c;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar10 + 0xb36c6;
    *(undefined4 **)((int)register0x00000054 + -0x74) = puVar17;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x440);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar5 | 1) + 0xb36da;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar2 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x48c);
      *(undefined4 *)PTR_DAT_0127d27c = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x492);
      *(undefined4 *)PTR_DAT_0127d360 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x493);
      *(undefined4 *)PTR_DAT_0127d20c = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002a3);
      *(undefined4 *)PTR_DAT_0127d274 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002a7);
      *(undefined4 *)PTR_DAT_0127d31c = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002a8);
      *(undefined4 *)PTR_DAT_0127d2e0 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002a9);
      *(undefined4 *)PTR_DAT_0127d1c0 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x800002aa);
      *(undefined4 *)PTR_DAT_0127d174 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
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
    uVar6 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x30) = uVar6;
    puVar1 = PTR_DAT_0127d27c;
    *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) =
         *(int *)(*(int *)((int)register0x00000054 + -0xa4) + 0x2c) + 1;
    uVar6 = *(undefined4 *)puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar18 = (int *)func_0x00e919f4(uVar6);
    uVar6 = *(undefined4 *)PTR_DAT_0127d274;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(piVar18,uVar6);
    unaff_r5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar10 = GameApp::GetInstance(0,0);
    unaff_r4 = (int *)0xffffffff;
    unaff_r8 = piVar18;
    if (iVar10 == 0) goto LAB_000b4e5e;
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = GameApp::GetGameWorld(iVar10,0);
    *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar6;
    if (*(int *)((int)register0x00000054 + -0xa0) == 0) goto LAB_000b4e68;
    *(undefined **)((int)register0x00000054 + -0x3e4) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = GameWorld::GetPlayer(*(undefined4 *)((int)register0x00000054 + -0xa0),0);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar6;
    uVar6 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar10 = func_0x00e919f4(uVar6);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(iVar10,0);
    unaff_r5 = (undefined *)0x0;
    if (iVar10 == 0) {
LAB_000b4e5e:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b4e68:
      *(int **)((int)register0x00000054 + -0x90) = unaff_r4;
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0xffffffff;
      uVar19 = FPToFixed(CONCAT44(extraout_s1,
                                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x10))
                         ,0,0,3,0x20);
      *(int *)(iVar10 + 0x14) = (int)uVar19;
      *(undefined1 *)(iVar10 + 0x29) =
           *(undefined1 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar3 = UnityEngine.Random::Range((int)uVar19,0,0,100,0);
      *(int *)((int)register0x00000054 + -0x3e0) = iVar10;
      *(bool *)(iVar10 + 0x28) = iVar3 < 0x50;
      *(undefined4 *)(iVar10 + 0x18) = 0x2b;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = (int *)GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),0,0);
      if (unaff_r4 != (int *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (undefined *)Enemy::GetState(unaff_r4,0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r6;
        }
        if (unaff_r5 != *(undefined **)(*(int *)(iVar10 + 0x50) + 0x14)) {
          if (piVar18 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar18);
          pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r4);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.Component::get_transform
                               (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            if (iVar10 == 0) goto LAB_000b4e5e;
            unaff_r11 = -1;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x198),iVar10,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1a4),unaff_r4,0);
            unaff_r6 = *(undefined **)((int)register0x00000054 + -0x1a0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -400);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a4);
            *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0x434) =
                 *(undefined4 *)((int)register0x00000054 + -0x19c);
            unaff_r5 = (undefined *)0x0;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1b0),0,
                       *(undefined4 *)((int)register0x00000054 + -0x198),
                       *(undefined4 *)((int)register0x00000054 + -0x194));
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x1a8);
            *(undefined8 *)((int)register0x00000054 + -0xc0) =
                 *(undefined8 *)((int)register0x00000054 + -0x1b0);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xc0),0);
            uVar19 = FloatVectorMult(CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_00,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar4 < (float)uVar19) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = Enemy::GetTransform(unaff_r4,0);
              if (iVar10 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x1bc),iVar10,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1c8),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x1d4),0,
                         *(undefined4 *)((int)register0x00000054 + -0x1bc),
                         *(undefined4 *)((int)register0x00000054 + -0x1b8));
              iVar10 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar19 = *(undefined8 *)((int)register0x00000054 + -0x1d4);
              *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x1cc);
              *(undefined8 *)(iVar10 + 0x1c) = uVar19;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r4,iVar10,0);
              uVar6 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar18,unaff_r4,uVar6);
            }
          }
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (undefined *)0x0;
      unaff_r11 = GameWorld::GetBoss(*(undefined4 *)((int)register0x00000054 + -0xa0),1,0);
      if (unaff_r11 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (int *)Enemy::GetState(unaff_r11,0);
        unaff_r5 = PTR_DAT_0127cac4;
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar10 = *(int *)unaff_r5;
        }
        if (unaff_r4 != *(int **)(*(int *)(iVar10 + 0x50) + 0x14)) {
          if (piVar18 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r5 = (undefined *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),8,piVar18);
          pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r11);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (int *)0x0;
            iVar10 = UnityEngine.Component::get_transform
                               (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
            unaff_r4 = piVar18;
            if (iVar10 == 0) goto LAB_000b4e5e;
            unaff_r10 = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar10,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::GetPosition((undefined1 *)((int)register0x00000054 + -0x1ec),unaff_r11,0);
            unaff_r5 = *(undefined **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x440) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x43c) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(undefined4 *)((int)register0x00000054 + -0x438) =
                 *(undefined4 *)((int)register0x00000054 + -0x1e8);
            *(undefined **)((int)register0x00000054 + -0x434) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
            UnityEngine.Vector3::op_Subtraction
                      ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                       *(undefined4 *)((int)register0x00000054 + -0x1e0),
                       *(undefined4 *)((int)register0x00000054 + -0x1dc));
            *(undefined4 *)((int)register0x00000054 + -0xc4) =
                 *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *(undefined8 *)((int)register0x00000054 + -0xcc) =
                 *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)((int)register0x00000054 + -200) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                     ((undefined1 *)((int)register0x00000054 + -0xcc),0);
            unaff_r6 = (undefined *)0x0;
            uVar19 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                                     CONCAT44(extraout_s1_01,
                                              *(undefined4 *)
                                               (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2
                                     ,0x20);
            if (fVar4 < (float)uVar19) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (int *)0x0;
              iVar10 = Enemy::GetTransform(unaff_r11,0);
              if (iVar10 == 0) goto LAB_000b4e5e;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x204),iVar10,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x210),0,0);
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
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x21c),0,
                         *(undefined4 *)((int)register0x00000054 + -0x204),
                         *(undefined4 *)((int)register0x00000054 + -0x200));
              iVar10 = *(int *)((int)register0x00000054 + -0x3e0);
              uVar19 = *(undefined8 *)((int)register0x00000054 + -0x21c);
              *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)((int)register0x00000054 + -0x214);
              *(undefined8 *)(iVar10 + 0x1c) = uVar19;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(unaff_r11,iVar10,0);
              uVar6 = *(undefined4 *)PTR_DAT_0127d268;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(piVar18,unaff_r11,uVar6);
            }
          }
        }
      }
      *(int **)((int)register0x00000054 + -0x3f4) = piVar18;
      unaff_r8 = (int *)0xffffffff;
      uVar6 = *(undefined4 *)PTR_DAT_0127d360;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = (int *)func_0x00e919f4(uVar6);
      uVar6 = *(undefined4 *)PTR_DAT_0127d31c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r4,uVar6);
      unaff_r5 = (undefined *)0x0;
      *(undefined **)((int)register0x00000054 + -0x3dc) = PTR_DAT_0127cc1c;
      do {
        *(undefined **)((int)register0x00000054 + -0x3d8) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x3d4) =
             *(undefined4 *)((int)register0x00000054 + -0xa4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x228),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x220);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x234),0,
                   *(undefined4 *)((int)register0x00000054 + -0x228),
                   *(undefined4 *)((int)register0x00000054 + -0x224));
        uVar19 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(int *)((int)register0x00000054 + -0x43c) = (int)uVar19;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x22c);
        UnityEngine.Vector3::op_Multiply
                  ((int)uVar19,(undefined1 *)((int)register0x00000054 + -0x240),0,
                   *(undefined4 *)((int)register0x00000054 + -0x234),
                   *(undefined4 *)((int)register0x00000054 + -0x230));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x238);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x40800000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Division
                  ((undefined1 *)((int)register0x00000054 + -0x24c),0,
                   *(undefined4 *)((int)register0x00000054 + -0x240),
                   *(undefined4 *)((int)register0x00000054 + -0x23c));
        unaff_r5 = *(undefined **)((int)register0x00000054 + -0x24c);
        unaff_r6 = *(undefined **)((int)register0x00000054 + -0x248);
        unaff_r10 = 0;
        unaff_r11 = *(int *)((int)register0x00000054 + -0x244);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0x3d4),0);
        if (iVar10 == 0) goto LAB_000b4e5e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -600),iVar10,0)
        ;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x250);
        *(undefined **)((int)register0x00000054 + -0x43c) = unaff_r5;
        *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
        *(int *)((int)register0x00000054 + -0x434) = unaff_r11;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
        uVar6 = UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x264),0,
                           *(undefined4 *)((int)register0x00000054 + -600),
                           *(undefined4 *)((int)register0x00000054 + -0x254));
        unaff_r10 = 0;
        uVar20 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0xa4) + 0x14);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar20);
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar6 = func_0x00e97f1c();
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        unaff_r5 = (undefined *)0x1;
        uVar11 = *(uint *)(*(int *)(iVar10 + 0x50) + 0xc);
        uVar5 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r6 = (undefined *)(1 << (uVar11 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x43c) = 1 << (uVar5 & 0x1f) | (uint)unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar20;
        unaff_r11 = UnityEngine.Physics::OverlapSphere
                              (uVar6,0,*(undefined4 *)((int)register0x00000054 + -0x264),
                               *(undefined4 *)((int)register0x00000054 + -0x260),
                               *(undefined4 *)((int)register0x00000054 + -0x25c));
        if (unaff_r11 == 0) goto LAB_000b4e5e;
        unaff_r5 = (undefined *)(unaff_r11 + 0x10);
        for (unaff_r10 = 0; (int)unaff_r10 < (int)*(uint *)(unaff_r11 + 0xc);
            unaff_r10 = unaff_r10 + 1) {
          if (*(uint *)(unaff_r11 + 0xc) <= unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          if (unaff_r4 == (int *)0x0) goto LAB_000b4e5e;
          unaff_r6 = *(undefined **)(unaff_r5 + unaff_r10 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x18,unaff_r4);
          pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xac),0x16,unaff_r4);
            pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac),unaff_r6);
          }
        }
        unaff_r6 = (undefined *)0x0;
        unaff_r5 = (undefined *)(*(int *)((int)register0x00000054 + -0x3d8) + 1);
      } while ((int)unaff_r5 < 4);
      if (unaff_r4 == (int *)0x0) goto LAB_000b4e5e;
      uVar6 = *(undefined4 *)PTR_DAT_0127d2e0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)register0x00000054 + -0x274),unaff_r4,uVar6);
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
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4d;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           ((undefined1 *)((int)register0x00000054 + -0xdc),uVar6);
        if (iVar10 != 1) break;
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4e;
        uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)register0x00000054 + -0xdc),uVar6);
        *(undefined4 *)((int)register0x00000054 + -1000) = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          func_0x00e899f0();
          iVar10 = extraout_r1;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x280),iVar10,0);
        iVar10 = *(int *)((int)register0x00000054 + -1000);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          func_0x00e899f0();
          iVar10 = extraout_r1_00;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
        iVar10 = UnityEngine.Component::get_transform(iVar10,0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          func_0x00e899f0();
          iVar10 = extraout_r1_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x28c),iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
          func_0x00e899f0();
          iVar10 = extraout_r1_02;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x298),iVar10,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2a4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x28c),
                   *(undefined4 *)((int)register0x00000054 + -0x288));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x2a4);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x2a0);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0xf4),
                   *(undefined4 *)((int)register0x00000054 + -0x280),
                   *(undefined4 *)((int)register0x00000054 + -0x27c),
                   *(undefined4 *)((int)register0x00000054 + -0x278));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
          func_0x00e899f0();
          iVar10 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x2b0),iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -1000),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
          func_0x00e899f0();
          iVar10 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -700),iVar10,0)
        ;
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2c8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x2b0),
                   *(undefined4 *)((int)register0x00000054 + -0x2ac));
        *(undefined4 *)((int)register0x00000054 + -0x184) =
             *(undefined4 *)((int)register0x00000054 + -0x2c0);
        *(undefined4 *)((int)register0x00000054 + -0x18c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c8);
        *(undefined4 *)((int)register0x00000054 + -0x188) =
             *(undefined4 *)((int)register0x00000054 + -0x2c4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
        fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                 ((undefined1 *)((int)register0x00000054 + -0x18c),0);
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar20 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        uVar9 = *(undefined4 *)((int)register0x00000054 + -0xec);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xe8);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0xe0);
        uVar12 = *(undefined4 *)((int)register0x00000054 + -0xe4);
        if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
          iVar3 = *(int *)(iVar10 + 0x60);
          *(float *)((int)register0x00000054 + -0x404) = fVar4;
          if (iVar3 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x408) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar14;
            *(undefined4 *)((int)register0x00000054 + -0x418) = uVar12;
            *(undefined4 *)((int)register0x00000054 + -0x414) = uVar16;
            *(undefined4 *)((int)register0x00000054 + -0x410) = uVar9;
            *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar20;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
            func_0x00e97f1c();
            fVar4 = *(float *)((int)register0x00000054 + -0x404);
            uVar6 = *(undefined4 *)((int)register0x00000054 + -0x408);
            uVar20 = *(undefined4 *)((int)register0x00000054 + -0x40c);
            iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
            uVar9 = *(undefined4 *)((int)register0x00000054 + -0x410);
            uVar16 = *(undefined4 *)((int)register0x00000054 + -0x414);
            uVar12 = *(undefined4 *)((int)register0x00000054 + -0x418);
            uVar14 = *(undefined4 *)((int)register0x00000054 + -0x41c);
          }
          else {
            fVar4 = *(float *)((int)register0x00000054 + -0x404);
          }
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        uVar11 = *(uint *)(iVar10 + 4);
        uVar5 = *(uint *)(iVar10 + 0xc);
        uVar13 = *(uint *)(iVar10 + 0x10);
        uVar15 = *(uint *)(iVar10 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(float *)((int)register0x00000054 + -0x430) = SQRT(fVar4);
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x120);
        unaff_r6 = (undefined *)0x1;
        *(undefined4 *)((int)register0x00000054 + -0x438) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar16;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar15 & 0x1f) |
             1 << (uVar5 & 0x1f) | 1 << (uVar13 & 0x1f) | 1 << (uVar11 & 0x1f);
        iVar10 = UnityEngine.Physics::Raycast(0,uVar6,uVar20,uVar9);
        if (iVar10 != 1) goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
        iVar10 = UnityEngine.RaycastHit::get_collider
                           ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
          iVar10 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
          iVar10 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
        uVar6 = UnityEngine.GameObject::get_layer(iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar6;
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
          func_0x00e97f1c();
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        }
        if (*(int *)((int)register0x00000054 + -0x404) == *(int *)(*(int *)(iVar10 + 0x50) + 0xc))
        goto LAB_000b42c6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
        iVar10 = UnityEngine.RaycastHit::get_collider
                           ((undefined1 *)((int)register0x00000054 + -0x120),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
          iVar10 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
        iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
          iVar10 = func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
        uVar6 = UnityEngine.GameObject::get_layer(iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x404) = uVar6;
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
          iVar10 = Enemy::GetEnemyByCollider(0,*(undefined4 *)((int)register0x00000054 + -1000),0);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            func_0x00e899f0();
            iVar10 = extraout_r1_05;
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
          *(int *)((int)register0x00000054 + -1000) = iVar10;
          iVar10 = UnityEngine.Object::get_name(iVar10,0);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar10 = func_0x00e899f0();
          }
          uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
          iVar10 = System.String::StartsWith(iVar10,uVar6,0);
          if (iVar10 == 1) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
              iVar10 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            uVar6 = GameApp::GetGameWorld(iVar10,0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            uVar6 = UnityEngine.Object::get_name(*(undefined4 *)((int)register0x00000054 + -1000),0)
            ;
            iVar10 = *(int *)((int)register0x00000054 + -0x404);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2e;
              func_0x00e899f0(0x2e,uVar6);
              uVar6 = extraout_r1_06;
              iVar10 = extraout_r2;
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2f;
            uVar6 = GameWorld::GetEnemyByID(iVar10,uVar6,0);
            *(undefined4 *)((int)register0x00000054 + -1000) = uVar6;
            if (*(int *)((int)register0x00000054 + -0x3f4) == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x30;
              func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x31;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xb4),8);
            pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x32;
            iVar10 = (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xb4),
                               *(undefined4 *)((int)register0x00000054 + -1000));
            if (iVar10 == 0) {
              iVar10 = *(int *)((int)register0x00000054 + -1000);
              if (iVar10 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x33;
                func_0x00e899f0();
                iVar10 = extraout_r1_07;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x34;
              iVar10 = Enemy::GetTransform(iVar10,0);
              if (iVar10 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x35;
                func_0x00e899f0();
                iVar10 = extraout_r1_08;
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x36;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x2d4),iVar10,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x37;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x2e0),0,0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0x2dc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x38;
              *(undefined4 *)((int)register0x00000054 + -0x440) =
                   *(undefined4 *)((int)register0x00000054 + -0x2cc);
              *(undefined4 *)((int)register0x00000054 + -0x43c) =
                   *(undefined4 *)((int)register0x00000054 + -0x2e0);
              *(undefined **)((int)register0x00000054 + -0x438) = unaff_r6;
              *(undefined4 *)((int)register0x00000054 + -0x434) =
                   *(undefined4 *)((int)register0x00000054 + -0x2d8);
              *(undefined4 *)((int)register0x00000054 + -0x430) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x2ec),0,
                         *(undefined4 *)((int)register0x00000054 + -0x2d4),
                         *(undefined4 *)((int)register0x00000054 + -0x2d0));
              puVar7 = *(undefined4 **)((int)register0x00000054 + -0x3f8);
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
              uVar20 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
              puVar7[2] = *(undefined4 *)((int)register0x00000054 + -0x2e4);
              *puVar7 = uVar6;
              puVar7[1] = uVar20;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x39;
              Enemy::HitEnemy(*(undefined4 *)((int)register0x00000054 + -1000),
                              *(undefined4 *)((int)register0x00000054 + -0x3e0),0);
              uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3fc);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3a;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (*(undefined4 *)((int)register0x00000054 + -0x3f4),
                         *(undefined4 *)((int)register0x00000054 + -1000),uVar6);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3b;
            uVar6 = UnityEngine.GameObject::get_layer
                              (*(undefined4 *)((int)register0x00000054 + -1000),0);
            *(undefined4 *)((int)register0x00000054 + -0x404) = uVar6;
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
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x3f;
                iVar10 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x40;
              iVar10 = GameApp::GetGameMode(iVar10,0);
              if (iVar10 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x41;
                iVar10 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x42;
              iVar10 = GameMode::get_ModePlay(iVar10,0);
              if ((iVar10 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x43;
                uVar6 = UnityEngine.Object::get_name
                                  (*(undefined4 *)((int)register0x00000054 + -1000),0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x44;
                uVar6 = CMIGift::GetIdByName(0,uVar6,0);
                *(undefined4 *)((int)register0x00000054 + -0x404) = uVar6;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    *(undefined4 *)
                                     (*(int *)((int)register0x00000054 + -0xa4) + 0x10));
                uVar6 = **(undefined4 **)((int)register0x00000054 + -0x400);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x45;
                uVar6 = func_0x00e919f4(uVar6);
                *(undefined4 *)((int)register0x00000054 + -1000) = uVar6;
                uVar19 = FPToFixed(unaff_d8,0,0,3,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x46;
                *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
                *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
                PlayerHitItemRequest::_ctor
                          (*(undefined4 *)((int)register0x00000054 + -1000),(int)uVar19,
                           *(undefined4 *)((int)register0x00000054 + -0x404),0);
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x47;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x48;
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x49;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4a;
                iVar10 = GameApp::GetNetworkManager(iVar10,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4b;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4c;
                NetworkManager::SendRequest
                          (iVar10,*(undefined4 *)((int)register0x00000054 + -1000),0);
              }
            }
          }
        }
      }
      unaff_r8 = *(int **)((int)register0x00000054 + -0x3e4);
      unaff_r10 = 0;
      unaff_r4 = (int *)0x43a;
      unaff_r5 = (undefined *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2fc) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x2f8) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x2f4) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -0x2f0) =
           *(undefined4 *)((int)register0x00000054 + -0xd0);
      uVar6 = *(undefined4 *)PTR_DAT_0127d20c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar6);
      if (iVar10 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar6);
        pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac));
        unaff_r6 = (undefined *)0x0;
        iVar10 = *unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        unaff_r4 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameApp::GetGameMode(iVar10,0);
          if (iVar10 == 0) goto LAB_000b4e5e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameMode::IsVSMode(iVar10,0);
          if ((iVar10 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0xa4) + 0x20) == '\0')
             ) {
LAB_000b4e3a:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)(*unaff_r8 + 0xad) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r4 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            *(int **)((int)register0x00000054 + -0x3e4) = unaff_r8;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            if (iVar10 == 0) goto LAB_000b4e5e;
            unaff_r4 = (int *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
            if (iVar10 != 0) {
              *(undefined4 *)((int)register0x00000054 + -1000) = 0;
              uVar6 = *(undefined4 *)PTR_DAT_0127cb74;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        ((undefined4 *)((int)register0x00000054 + -0x30c),iVar10,uVar6);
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
              uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3d4);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x86;
              iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 ((undefined1 *)((int)register0x00000054 + -0x130),uVar6);
              puVar1 = PTR_DAT_0127caf4;
              if (iVar10 == 1) {
                uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3d8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x87;
                uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  ((undefined1 *)((int)register0x00000054 + -0x130),uVar6);
                *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar6;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x4f;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x50;
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x51;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x52;
                iVar10 = GameApp::GetGameMode(iVar10,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x53;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x54;
                iVar10 = GameMode::IsTeamMode(iVar10,0);
                if (iVar10 == 1) break;
                goto LAB_000b4862;
              }
              unaff_r6 = *(undefined **)((int)register0x00000054 + -1000);
              unaff_r4 = (int *)0x611;
              unaff_r5 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x130);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -300);
              *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                   *(undefined4 *)((int)register0x00000054 + -0x128);
              *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                   *(undefined4 *)((int)register0x00000054 + -0x124);
              uVar6 = *(undefined4 *)puVar1;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = func_0x00e91990(uVar6);
              if (iVar10 != 0) {
                uVar6 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xac),0,uVar6);
                pcVar8 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa8);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar8)(*(undefined4 *)((int)register0x00000054 + -0xac));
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
    *(undefined **)((int)register0x00000054 + -0x90) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00085808(unaff_r10);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_lr = 0xb4e97;
    param_1 = func_0x00085808(unaff_r6);
    unaff_r7 = puVar17;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x440);
  } while( true );
  iVar10 = *(int *)((int)register0x00000054 + -0x3e0);
  if (iVar10 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x55;
    func_0x00e899f0();
    iVar10 = extraout_r1_11;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x56;
  uVar6 = Player::GetUserID(iVar10,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0x57;
  iVar10 = GameWorld::GetRemotePlayerByUserID
                     (*(undefined4 *)((int)register0x00000054 + -0xa0),uVar6,0);
  if (iVar10 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0x58;
    iVar10 = Player::IsSameTeam(iVar10,*(undefined4 *)((int)register0x00000054 + -0x9c),0);
    if (iVar10 == 0) {
LAB_000b4862:
      iVar10 = *(int *)((int)register0x00000054 + -0x3e0);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x59;
        func_0x00e899f0();
        iVar10 = extraout_r1_09;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5a;
      iVar10 = Player::GetTransform(iVar10,0);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5b;
        func_0x00e899f0();
        iVar10 = extraout_r1_10;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5c;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x318),iVar10,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5d;
      iVar10 = UnityEngine.Component::get_transform
                         (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5e;
        func_0x00e899f0();
        iVar10 = extraout_r1_12;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x5f;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x324),iVar10,0)
      ;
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
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x330),0,
                 *(undefined4 *)((int)register0x00000054 + -0x318),
                 *(undefined4 *)((int)register0x00000054 + -0x314));
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0x328);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0x330);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x61;
      fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude
                               ((undefined1 *)((int)register0x00000054 + -0x13c),0);
      uVar19 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0xa4) + 0x14)),2,0x20)
      ;
      if (fVar4 < (float)uVar19) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x62;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 99;
          func_0x00e899f0();
          iVar10 = extraout_r1_13;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 100;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x33c),iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x65;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x348),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x66;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x340);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x354),0,
                   *(undefined4 *)((int)register0x00000054 + -0x348),
                   *(undefined4 *)((int)register0x00000054 + -0x344));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x360),0,
                   *(undefined4 *)((int)register0x00000054 + -0x33c),
                   *(undefined4 *)((int)register0x00000054 + -0x338));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x68;
        iVar10 = Player::GetTransform(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x69;
          func_0x00e899f0();
          iVar10 = extraout_r1_14;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6a;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x36c),iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6b;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x378),0,0);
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -900),0,
                   *(undefined4 *)((int)register0x00000054 + -0x36c),
                   *(undefined4 *)((int)register0x00000054 + -0x368));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6d;
        iVar10 = UnityEngine.Component::get_transform
                           (*(undefined4 *)((int)register0x00000054 + -0xa4),0);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6e;
          func_0x00e899f0();
          iVar10 = extraout_r1_15;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x6f;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x390),iVar10,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x70;
        UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x39c),0,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x71;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x394);
        *(undefined4 *)((int)register0x00000054 + -0x43c) = 0x41000000;
        *(undefined4 *)((int)register0x00000054 + -0x438) = 0;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x3a8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x39c),
                   *(undefined4 *)((int)register0x00000054 + -0x398));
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
        UnityEngine.Vector3::op_Addition
                  ((undefined1 *)((int)register0x00000054 + -0x3b4),0,
                   *(undefined4 *)((int)register0x00000054 + -0x390),
                   *(undefined4 *)((int)register0x00000054 + -0x38c));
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x3c0),0,
                   *(undefined4 *)((int)register0x00000054 + -900),
                   *(undefined4 *)((int)register0x00000054 + -0x380));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x74;
        *(undefined4 *)((int)register0x00000054 + -0x440) =
             *(undefined4 *)((int)register0x00000054 + -0x3c0);
        *(undefined4 *)((int)register0x00000054 + -0x43c) =
             *(undefined4 *)((int)register0x00000054 + -0x3bc);
        *(undefined4 *)((int)register0x00000054 + -0x438) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 *)((int)register0x00000054 + -0x434) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0x154),
                   *(undefined4 *)((int)register0x00000054 + -0x360),
                   *(undefined4 *)((int)register0x00000054 + -0x35c),
                   *(undefined4 *)((int)register0x00000054 + -0x358));
        unaff_r8 = *(int **)((int)register0x00000054 + -0x140);
        iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x154);
        uVar20 = *(undefined4 *)((int)register0x00000054 + -0x150);
        uVar9 = *(undefined4 *)((int)register0x00000054 + -0x14c);
        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x148);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x144);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar6;
          *(int **)((int)register0x00000054 + -0x404) = unaff_r8;
          *(undefined4 *)((int)register0x00000054 + -0x400) = uVar14;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0x3f8) = uVar9;
          *(undefined4 *)((int)register0x00000054 + -0x3f4) = uVar20;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x75;
          func_0x00e97f1c();
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0x3f0);
          uVar20 = *(undefined4 *)((int)register0x00000054 + -0x3f4);
          iVar10 = **(int **)((int)register0x00000054 + -0x3dc);
          uVar9 = *(undefined4 *)((int)register0x00000054 + -0x3f8);
          uVar12 = *(undefined4 *)((int)register0x00000054 + -0x3fc);
          uVar14 = *(undefined4 *)((int)register0x00000054 + -0x400);
          unaff_r8 = *(int **)((int)register0x00000054 + -0x404);
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        uVar11 = *(uint *)(iVar10 + 4);
        uVar15 = *(uint *)(iVar10 + 8);
        uVar13 = *(uint *)(iVar10 + 0x10);
        uVar5 = *(uint *)(iVar10 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x76;
        *(undefined4 *)((int)register0x00000054 + -0x428) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x430) = 0x41200000;
        *(undefined1 **)((int)register0x00000054 + -0x434) =
             (undefined1 *)((int)register0x00000054 + -0x180);
        *(int **)((int)register0x00000054 + -0x438) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x440) = uVar12;
        *(undefined4 *)((int)register0x00000054 + -0x43c) = uVar14;
        *(int *)((int)register0x00000054 + -0x42c) =
             1 << (uVar5 & 0x1f) |
             1 << (uVar13 & 0x1f) | 1 << (uVar11 & 0x1f) | 1 << (uVar15 & 0x1f);
        iVar10 = UnityEngine.Physics::Raycast(0,uVar6,uVar20,uVar9);
        if (iVar10 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x77;
          iVar10 = UnityEngine.RaycastHit::get_collider
                             ((undefined1 *)((int)register0x00000054 + -0x180),0);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x78;
            iVar10 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x79;
          iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7a;
            iVar10 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7b;
          uVar6 = UnityEngine.GameObject::get_layer(iVar10,0);
          *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar6;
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
            uVar6 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
            *(undefined4 *)((int)register0x00000054 + -0x3f0) = uVar6;
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3ec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7e;
            uVar6 = func_0x00e919f4(uVar6);
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar6;
            uVar19 = FPToFixed(unaff_d8,0,0,3,0x20);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x7f;
            *(undefined4 *)((int)register0x00000054 + -0x440) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x43c) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x3e0),(int)uVar19,
                       *(undefined4 *)((int)register0x00000054 + -0x3f0),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x3e4) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x3e4) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x80;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x81;
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x82;
              iVar10 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x83;
            iVar10 = GameApp::GetNetworkManager(iVar10,0);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x84;
              iVar10 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x85;
            NetworkManager::SendRequest(iVar10,*(undefined4 *)((int)register0x00000054 + -0x3e0),0);
          }
        }
      }
    }
  }
  goto LAB_000b47be;
}



