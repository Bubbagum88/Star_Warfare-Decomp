// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedGrenadeShotScript__set_GunType (AdvancedGrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x9f810

void AdvancedGrenadeShotScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// void AdvancedGrenadeShotScript___ctor (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa1130

void AdvancedGrenadeShotScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141c894 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c894 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x68) = 100;
  *(undefined4 *)(param_1 + 0x6c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(param_1 + 0x88) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AdvancedGrenadeShotScript__Start (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa11e0

void AdvancedGrenadeShotScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  return;
}



// void AdvancedGrenadeShotScript__Update (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa11fc

float AdvancedGrenadeShotScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    return 0.0;
  }
  fVar3 = (float)Timer::Ready(*(int *)(param_1 + 0x8c),0);
  if (fVar3 == 1.4013e-45) {
    Explode(param_1);
    if (*(int *)(param_1 + 0x8c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
      fVar3 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar6 != 0) {
        *(float *)(iVar6 + 8) = fVar3;
        return fVar3;
      }
      iVar6 = func_0x00e899f0();
      if (*(char *)(iVar6 + 0xc) != '\0') {
        uVar4 = UnityEngine.Time::get_time(0,0);
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          if (*(int *)(iVar6 + 8) != 0) {
            return *(float *)(*(int *)(iVar6 + 8) + 0xc);
          }
          iVar6 = func_0x00e899f0(0);
          if (*(char *)(iVar6 + 0xc) == '\0') {
            return 0.0;
          }
          uVar5 = UnityEngine.Time::get_time(0,0);
          iVar6 = *(int *)(iVar6 + 8);
          uVar4 = extraout_s0;
          if (iVar6 != 0) {
            in_d16 = CONCAT44(uVar5,uVar5);
            uVar4 = *(undefined4 *)(iVar6 + 8);
          }
          uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
          if (iVar6 != 0) {
            fVar3 = *(float *)(iVar6 + 0xc);
            if ((float)uVar7 < *(float *)(iVar6 + 0xc)) {
              fVar3 = (float)uVar7;
            }
            return fVar3;
          }
          iVar6 = func_0x00e899f0(uVar5);
          if (cRam0141dc80 == '\0') {
            uVar4 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar4;
            uVar4 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar6 + 0x10) = 1;
          *(undefined1 *)(iVar6 + 0x11) = 1;
          *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar6 + 0x18) = 1;
          *(undefined1 *)(iVar6 + 0x19) = 1;
          *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar3 = (float)(*pcRam014249f4)(iVar6);
          return fVar3;
        }
        uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
        if (*(float *)(iVar6 + 0xc) < (float)uVar7) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
    fVar3 = (float)func_0x00e899f0(0,extraout_r1);
  }
  return fVar3;
}



// void AdvancedGrenadeShotScript__Explode (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xa1234

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float AdvancedGrenadeShotScript::Explode(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 unaff_r4;
  int *piVar13;
  undefined *puVar14;
  undefined4 unaff_r5;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 unaff_r6;
  undefined8 *puVar18;
  uint uVar19;
  undefined4 unaff_r7;
  undefined8 *unaff_r8;
  uint uVar20;
  uint uVar21;
  int *unaff_r10;
  undefined8 *unaff_r11;
  undefined8 *puVar22;
  undefined4 uVar23;
  undefined4 unaff_lr;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined8 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined8 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    iVar5 = _DAT_000a61c0;
    *(int *)((int)register0x00000054 + -0x98) = param_1;
    uVar8 = _DAT_000a61c4;
    piVar15 = (int *)(uint)bRam0141c898;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar5 + 0xa5272;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x3d0);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar8 | 1) + 0xa5286;
    func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x94));
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001d0);
      *(undefined4 *)PTR_DAT_0127d240 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x280);
      *(undefined4 *)PTR_DAT_0127d534 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x46c);
      *(undefined4 *)PTR_DAT_0127d3f8 = uVar4;
      bRam0141c898 = 1;
    }
    puVar14 = PTR_DAT_0127cb14;
    puVar18 = (undefined8 *)((int)register0x00000054 + -0xe4);
    auVar28 = (undefined1  [16])0x0;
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
    iVar5 = *(int *)puVar14;
    *(undefined8 *)((int)register0x00000054 + -0x16c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
    *puVar18 = 0;
    *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x17c) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x174) = 0;
    bVar1 = *(byte *)(iVar5 + 0xad);
    *(undefined **)((int)register0x00000054 + -0x390) = puVar14;
    if (((bVar1 & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    piVar13 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    puVar7 = puVar18;
    if (iVar5 == 0) {
LAB_000a6774:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
      puVar18 = puVar7;
LAB_000a677e:
      *(int **)((int)register0x00000054 + -0x90) = piVar13;
      func_0x00e899f0();
LAB_000a6784:
      *(undefined8 **)((int)register0x00000054 + -0x90) = unaff_r11;
      func_0x00e899f0();
LAB_000a678c:
      puVar22 = unaff_r8;
      *(undefined8 **)((int)register0x00000054 + -0x90) = puVar18;
      func_0x00e899f0();
      puVar7 = puVar18;
    }
    else {
      piVar13 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int *)((int)register0x00000054 + -0x3a4) = iVar5;
      uVar4 = GameWorld::GetPlayer(iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x3a8) = uVar4;
      uVar4 = *(undefined4 *)PTR_DAT_0127d534;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
      unaff_r10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar6;
      }
      iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (iVar5 == 0) goto LAB_000a6774;
      unaff_r11 = (undefined8 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r8 = (undefined8 *)0x0;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1a0),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x1b0),0,0);
      puVar18 = *(undefined8 **)((int)register0x00000054 + -0x1a8);
      piVar15 = *(int **)((int)register0x00000054 + -0x1a4);
      piVar13 = *(int **)((int)register0x00000054 + -0x198);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int **)((int)register0x00000054 + -0x3d0) = piVar13;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x1b0);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x1ac);
      *(undefined8 **)((int)register0x00000054 + -0x3c4) = puVar18;
      *(int **)((int)register0x00000054 + -0x3c0) = piVar15;
      *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x1a0),
                 *(undefined4 *)((int)register0x00000054 + -0x19c));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.Component::get_gameObject
                        (*(undefined4 *)((int)register0x00000054 + -0x98),0);
      if (iVar5 == 0) goto LAB_000a6784;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
      puVar7 = puVar18;
      if (iVar5 == 0) goto LAB_000a6774;
      puVar18 = (undefined8 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.Transform::get_parent(iVar5,0);
      if (iVar5 == 0) goto LAB_000a678c;
      piVar13 = *(int **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Object::DestroyObject(0,uVar4,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar15 = (int *)AudioManager::GetInstance(0,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.Component::get_transform(piVar13,0);
      puVar7 = puVar18;
      if (iVar5 == 0) goto LAB_000a6774;
      piVar13 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r11 = (undefined8 *)0x0;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1bc),iVar5,0);
      if (piVar15 == (int *)0x0) goto LAB_000a677e;
      unaff_r10 = *(int **)((int)register0x00000054 + -0x1b4);
      uVar4 = *(undefined4 *)PTR_DAT_0127d52c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int **)((int)register0x00000054 + -0x3d0) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
      AudioManager::PlaySoundAt
                (piVar15,uVar4,*(undefined4 *)((int)register0x00000054 + -0x1bc),
                 *(undefined4 *)((int)register0x00000054 + -0x1b8));
      uVar4 = *(undefined4 *)PTR_DAT_0127ca9c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar7 = (undefined8 *)func_0x00e919f4(uVar4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      DamageProperty::_ctor(puVar7,0);
      if (puVar7 == (undefined8 *)0x0) goto LAB_000a6774;
      piVar13 = (int *)0xffffffff;
      *(undefined4 *)((int)puVar7 + 0x14) =
           *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
      *(undefined1 *)((int)puVar7 + 0x29) =
           *(undefined1 *)(*(int *)((int)register0x00000054 + -0x98) + 100);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.Random::Range(0,0,100,0);
      piVar15 = (int *)(uint)(iVar5 < 0x50);
      *(bool *)(puVar7 + 5) = iVar5 < 0x50;
      *(undefined8 **)((int)register0x00000054 + -0x394) = puVar7;
      *(undefined4 *)(puVar7 + 3) =
           *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x34);
      iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      puVar18 = puVar7;
      if (iVar5 == 0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar15 = (int *)0x0;
      uVar4 = UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x1c8),iVar5,0);
      unaff_r10 = (int *)PTR_DAT_0127cc1c;
      *(undefined **)((int)register0x00000054 + -0x378) = PTR_DAT_0127cc1c;
      iVar5 = *unaff_r10;
      uVar26 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        uVar4 = func_0x00e97f1c();
        iVar5 = *unaff_r10;
      }
      unaff_r11 = (undefined8 *)0xffffffff;
      uVar19 = *(uint *)(*(int *)(iVar5 + 0x50) + 0xc);
      uVar8 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar18 = (undefined8 *)(1 << (uVar19 & 0x1f));
      piVar13 = (int *)(1 << (uVar8 & 0x1f) | (uint)puVar18);
      *(int **)((int)register0x00000054 + -0x3cc) = piVar13;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar26;
      iVar5 = UnityEngine.Physics::OverlapSphere
                        (uVar4,0,*(undefined4 *)((int)register0x00000054 + -0x1c8),
                         *(undefined4 *)((int)register0x00000054 + -0x1c4),
                         *(undefined4 *)((int)register0x00000054 + -0x1c0));
      *(int *)((int)register0x00000054 + -900) = iVar5;
      if (iVar5 == 0) goto LAB_000a6784;
      *(int *)((int)register0x00000054 + -0x380) = iVar5 + 0x10;
      piVar13 = (int *)0x0;
      *(int *)((int)register0x00000054 + -0x398) = *(int *)((int)register0x00000054 + -0x394) + 0x1c
      ;
      *(undefined **)((int)register0x00000054 + -0x388) = PTR_DAT_0127cac4;
      *(undefined **)((int)register0x00000054 + -0x38c) = PTR_DAT_0127cf98;
      *(undefined **)((int)register0x00000054 + -0x39c) = PTR_DAT_0127d268;
      *(undefined **)((int)register0x00000054 + -0x3a0) = PTR_DAT_0127d374;
      while( true ) {
        unaff_r11 = (undefined8 *)0xffffffff;
        puVar7 = puVar18;
        if ((int)*(int **)(iVar5 + 0xc) <= (int)piVar13) break;
        if (*(int **)(iVar5 + 0xc) <= piVar13) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e89944();
        }
        piVar15 = *(int **)(*(int *)((int)register0x00000054 + -0x380) + (int)piVar13 * 4);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0x98),0);
        if (iVar5 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x1d4),iVar5,0);
        if (piVar15 == (int *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform(piVar15,0);
        if (iVar5 == 0) goto LAB_000a6774;
        *(int **)((int)register0x00000054 + -0x370) = piVar15;
        *(int **)((int)register0x00000054 + -0x374) = piVar13;
        piVar13 = *(int **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform(piVar13,0);
        if (iVar5 == 0) goto LAB_000a6774;
        unaff_r8 = *(undefined8 **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x1ec),iVar5,0);
        piVar15 = (int *)0x0;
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                   *(undefined4 *)((int)register0x00000054 + -0x1e0),
                   *(undefined4 *)((int)register0x00000054 + -0x1dc));
        puVar7 = *(undefined8 **)((int)register0x00000054 + -500);
        piVar13 = *(int **)((int)register0x00000054 + -0x1f0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x1f8);
        *(undefined8 **)((int)register0x00000054 + -0x3cc) = puVar7;
        *(int **)((int)register0x00000054 + -0x3c8) = piVar13;
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        UnityEngine.Ray::_ctor
                  ((undefined1 *)((int)register0x00000054 + -0xb8),
                   *(undefined4 *)((int)register0x00000054 + -0x1d4),
                   *(undefined4 *)((int)register0x00000054 + -0x1d0),
                   *(undefined4 *)((int)register0x00000054 + -0x1cc));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform(unaff_r8,0);
        if (iVar5 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x204),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_transform
                          (*(undefined4 *)((int)register0x00000054 + -0x370),0);
        if (iVar5 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x210),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x21c),0,
                   *(undefined4 *)((int)register0x00000054 + -0x204),
                   *(undefined4 *)((int)register0x00000054 + -0x200));
        *(undefined4 *)((int)register0x00000054 + -0x180) =
             *(undefined4 *)((int)register0x00000054 + -0x214);
        auVar28._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x21c);
        *(undefined8 *)((int)register0x00000054 + -0x188) = auVar28._0_8_;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                 ((undefined1 *)((int)register0x00000054 + -0x188),0);
        iVar5 = *unaff_r10;
        uVar23 = *(undefined4 *)((int)register0x00000054 + -0xa4);
        uVar4 = *(undefined4 *)((int)register0x00000054 + -0xb8);
        uVar26 = *(undefined4 *)((int)register0x00000054 + -0xb4);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0xb0);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xac);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0xa8);
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          iVar10 = *(int *)(iVar5 + 0x60);
          *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar24;
          if (iVar10 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c(iVar5,0xffffffff,uVar26,uVar11);
            iVar5 = **(int **)((int)register0x00000054 + -0x378);
          }
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0x37c);
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        unaff_r11 = (undefined8 *)0xffffffff;
        unaff_r8 = *(undefined8 **)(iVar5 + 0xc);
        uVar20 = *(uint *)(iVar5 + 0x10);
        uVar19 = *(uint *)(iVar5 + 4);
        uVar8 = *(uint *)(iVar5 + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(float *)((int)register0x00000054 + -0x3c0) = SQRT(fVar9);
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0xe4);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar23;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar24;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar16;
        puVar18 = (undefined8 *)0x1;
        piVar13 = (int *)(1 << (uVar20 & 0x1f) | 1 << (uVar19 & 0x1f));
        piVar15 = (int *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)piVar13);
        *(uint *)((int)register0x00000054 + -0x3bc) = 1 << (uVar8 & 0x1f) | (uint)piVar15;
        iVar5 = UnityEngine.Physics::Raycast(0,uVar4,uVar26,uVar11);
        unaff_r10 = *(int **)((int)register0x00000054 + -0x378);
        puVar7 = puVar18;
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0xe4),0);
          if (iVar5 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar5 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
          iVar5 = *unaff_r10;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar5 = *unaff_r10;
          }
          if (piVar13 == *(int **)(*(int *)(iVar5 + 0x50) + 0xc)) goto LAB_000a5a54;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0xe4),0);
          if (iVar5 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar5 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
          iVar5 = *unaff_r10;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar5 = *unaff_r10;
          }
          if (piVar13 == *(int **)(*(int *)(iVar5 + 0x50) + 0x40)) goto LAB_000a5a54;
        }
        else {
LAB_000a5a54:
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x388) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x388) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          piVar15 = (int *)Enemy::GetEnemyByCollider
                                     (0,*(undefined4 *)((int)register0x00000054 + -0x370),0);
          if (piVar15 == (int *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = UnityEngine.Object::get_name(piVar15,0);
          if (iVar5 == 0) goto LAB_000a6774;
          uVar4 = **(undefined4 **)((int)register0x00000054 + -0x38c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = System.String::StartsWith(iVar5,uVar4,0);
          if (iVar5 == 1) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar13 = (int *)GameApp::GetGameWorld(iVar5,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            uVar4 = UnityEngine.Object::get_name(piVar15,0);
            if (piVar13 == (int *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar15 = (int *)GameWorld::GetEnemyByID(piVar13,uVar4,0);
            if (*(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90) == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),8);
            pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0xa0),piVar15);
            if (iVar5 == 0) {
              if (piVar15 == (int *)0x0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = Enemy::GetTransform(piVar15,0);
              if (iVar5 == 0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Transform::get_position
                        ((undefined1 *)((int)register0x00000054 + -0x228),iVar5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x234),0,0);
              puVar18 = *(undefined8 **)((int)register0x00000054 + -0x230);
              piVar13 = *(int **)((int)register0x00000054 + -0x22c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x220);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                   *(undefined4 *)((int)register0x00000054 + -0x234);
              *(undefined8 **)((int)register0x00000054 + -0x3c8) = puVar18;
              *(int **)((int)register0x00000054 + -0x3c4) = piVar13;
              *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0x240),0,
                         *(undefined4 *)((int)register0x00000054 + -0x228),
                         *(undefined4 *)((int)register0x00000054 + -0x224));
              puVar7 = *(undefined8 **)((int)register0x00000054 + -0x398);
              auVar28._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x240);
              *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)register0x00000054 + -0x238);
              *puVar7 = auVar28._0_8_;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              Enemy::HitEnemy(piVar15,*(undefined4 *)((int)register0x00000054 + -0x394),0);
              iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90);
              puVar7 = puVar18;
              if (iVar5 == 0) goto LAB_000a6774;
              uVar4 = **(undefined4 **)((int)register0x00000054 + -0x39c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar5,piVar15,uVar4);
            }
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar13 = (int *)UnityEngine.GameObject::get_layer(piVar15,0);
            iVar5 = *unaff_r10;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar5 = *unaff_r10;
            }
            if (piVar13 == *(int **)(*(int *)(iVar5 + 0x50) + 0x40)) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar5 = GameMode::get_ModePlay(iVar5,0);
              if ((iVar5 == 9) &&
                 (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                uVar4 = UnityEngine.Object::get_name(piVar15,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                piVar13 = (int *)CMIGift::GetIdByName(0,uVar4,0);
                piVar15 = (int *)(int)*(short *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
                uVar4 = **(undefined4 **)((int)register0x00000054 + -0x3a0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r8 = (undefined8 *)func_0x00e919f4(uVar4);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
                *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
                PlayerHitItemRequest::_ctor(unaff_r8,piVar15,piVar13,0);
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 == 0) goto LAB_000a6774;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar5 = GameApp::GetNetworkManager(iVar5,0);
                if (iVar5 == 0) goto LAB_000a6774;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                NetworkManager::SendRequest(iVar5,unaff_r8,0);
              }
            }
          }
        }
        iVar5 = *(int *)((int)register0x00000054 + -900);
        piVar13 = (int *)(*(int *)((int)register0x00000054 + -0x374) + 1);
      }
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      piVar13 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 == 0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = GameApp::GetGameMode(iVar5,0);
      if (iVar5 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = GameMode::IsVSMode(iVar5,0);
      if ((iVar5 == 1) && (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        piVar13 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          *(int **)((int)register0x00000054 + -0x378) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetGameWorld(iVar5,0);
          if (iVar5 == 0) goto LAB_000a6774;
          piVar13 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
          if (iVar5 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127cb74;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar13 = (int *)((int)register0x00000054 + -0x250);
            System.Collections.Generic.List<Cookie>::GetEnumerator(piVar13,iVar5,uVar4);
            *(int *)((int)register0x00000054 + -0xf4) = *piVar13;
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
            uVar4 = **(undefined4 **)((int)register0x00000054 + -0x370);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((undefined1 *)((int)register0x00000054 + -0xf4),uVar4);
            puVar14 = PTR_DAT_0127caf4;
            if (iVar5 == 1) {
              uVar4 = **(undefined4 **)((int)register0x00000054 + -0x374);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
              uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                ((undefined1 *)((int)register0x00000054 + -0xf4),uVar4);
              *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar4;
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
              iVar5 = GameApp::GetGameMode(iVar5,0);
              if (iVar5 == 0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
                iVar5 = func_0x00e899f0();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
              iVar5 = GameMode::IsTeamMode(iVar5,0);
              if (iVar5 == 1) break;
              goto LAB_000a5e80;
            }
            unaff_r10 = *(int **)((int)register0x00000054 + -0x378);
            unaff_r8 = (undefined8 *)0x0;
            piVar15 = (int *)0x1;
            auVar28 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf4);
            puVar18 = (undefined8 *)0xffffffff;
            *(longlong *)((int)register0x00000054 + -0x2c0) = auVar28._0_8_;
            *(longlong *)((int)register0x00000054 + -0x2b8) = auVar28._8_8_;
            uVar4 = *(undefined4 *)puVar14;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = func_0x00e91990(uVar4);
            if (iVar5 == 0) goto LAB_000a678c;
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa0),0,uVar4);
            pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            (*pcVar12)(*(undefined4 *)((int)register0x00000054 + -0xa0));
            goto LAB_000a629a;
          }
        }
        goto LAB_000a677e;
      }
LAB_000a629a:
      if (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 0x66) == '\0') goto LAB_000a674c;
      uVar4 = *(undefined4 *)PTR_DAT_0127d3f8;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar15 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
      piVar13 = (int *)0x0;
      if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
        piVar13 = piVar15;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar13,0);
      piVar15 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar15 = piVar6;
      }
      *(int **)((int)register0x00000054 + -0x370) = piVar15;
      iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      puVar7 = puVar18;
      if (iVar5 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x2cc),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x2d8),0,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x2d0);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x40000000;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
      UnityEngine.Vector3::op_Multiply
                ((undefined1 *)((int)register0x00000054 + -0x2e4),0,
                 *(undefined4 *)((int)register0x00000054 + -0x2d8),
                 *(undefined4 *)((int)register0x00000054 + -0x2d4));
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
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x2f0),0,
                 *(undefined4 *)((int)register0x00000054 + -0x2cc),
                 *(undefined4 *)((int)register0x00000054 + -0x2c8));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0x2fc),0,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x2fc);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x2f8);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
      UnityEngine.Ray::_ctor
                ((undefined1 *)((int)register0x00000054 + -0x150),
                 *(undefined4 *)((int)register0x00000054 + -0x2f0),
                 *(undefined4 *)((int)register0x00000054 + -0x2ec),
                 *(undefined4 *)((int)register0x00000054 + -0x2e8));
      iVar5 = *unaff_r10;
      *(int **)((int)register0x00000054 + -0x378) = unaff_r10;
      uVar4 = *(undefined4 *)((int)register0x00000054 + -0x150);
      puVar18 = *(undefined8 **)((int)register0x00000054 + -0x14c);
      uVar26 = *(undefined4 *)((int)register0x00000054 + -0x148);
      unaff_r10 = *(int **)((int)register0x00000054 + -0x144);
      uVar11 = *(undefined4 *)((int)register0x00000054 + -0x13c);
      unaff_r8 = *(undefined8 **)((int)register0x00000054 + -0x140);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
        iVar5 = **(int **)((int)register0x00000054 + -0x378);
      }
      uVar19 = *(uint *)(*(int *)(iVar5 + 0x50) + 8);
      uVar8 = *(uint *)(*(int *)(iVar5 + 0x50) + 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int **)((int)register0x00000054 + -0x3d0) = unaff_r10;
      *(undefined8 **)((int)register0x00000054 + -0x3cc) = unaff_r8;
      piVar13 = (int *)0x41200000;
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar11;
      *(undefined1 **)((int)register0x00000054 + -0x3c4) =
           (undefined1 *)((int)register0x00000054 + -0x17c);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0x41200000;
      *(int *)((int)register0x00000054 + -0x3bc) = 1 << (uVar8 & 0x1f) | 1 << (uVar19 & 0x1f);
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      iVar5 = UnityEngine.Physics::Raycast(0,uVar4,puVar18,uVar26);
      piVar15 = *(int **)((int)register0x00000054 + -0x378);
      puVar22 = *(undefined8 **)((int)register0x00000054 + -0x370);
      unaff_r11 = puVar22;
      if (iVar5 == 1) {
        piVar13 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x17c),0);
        if (iVar5 == 0) goto LAB_000a677e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
        puVar7 = puVar18;
        if (iVar5 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
          iVar5 = *piVar15;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar5 = *piVar15;
          }
          if (piVar13 != *(int **)(*(int *)(iVar5 + 0x50) + 8)) {
            piVar13 = (int *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = UnityEngine.RaycastHit::get_collider
                              ((undefined1 *)((int)register0x00000054 + -0x17c),0);
            if (iVar5 == 0) goto LAB_000a677e;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            if (iVar5 == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
            iVar5 = *piVar15;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar5 = *piVar15;
            }
            if (piVar13 != *(int **)(*(int *)(iVar5 + 0x50) + 4)) goto LAB_000a65aa;
          }
          if (puVar22 != (undefined8 *)0x0) {
            puVar18 = (undefined8 *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r8 = (undefined8 *)0x0;
            iVar5 = UnityEngine.GameObject::get_transform(puVar22,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.RaycastHit::get_point
                      ((undefined1 *)((int)register0x00000054 + -0x308),
                       (undefined1 *)((int)register0x00000054 + -0x17c),0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x314),0,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x30c);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x3d4ccccd;
            *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
            UnityEngine.Vector3::op_Multiply
                      ((undefined1 *)((int)register0x00000054 + -800),0,
                       *(undefined4 *)((int)register0x00000054 + -0x314),
                       *(undefined4 *)((int)register0x00000054 + -0x310));
            piVar13 = *(int **)((int)register0x00000054 + -0x31c);
            piVar15 = *(int **)((int)register0x00000054 + -0x318);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x300);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -800);
            *(int **)((int)register0x00000054 + -0x3c8) = piVar13;
            *(int **)((int)register0x00000054 + -0x3c4) = piVar15;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x32c),0,
                       *(undefined4 *)((int)register0x00000054 + -0x308),
                       *(undefined4 *)((int)register0x00000054 + -0x304));
            unaff_r10 = (int *)0x0;
            if (iVar5 == 0) goto LAB_000a678c;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
            UnityEngine.Transform::set_position
                      (iVar5,*(undefined4 *)((int)register0x00000054 + -0x32c),
                       *(undefined4 *)((int)register0x00000054 + -0x328),
                       *(undefined4 *)((int)register0x00000054 + -0x324));
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            unaff_r10 = (int *)UnityEngine.GameObject::get_transform(puVar22,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x338),0,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.RaycastHit::get_normal
                      ((undefined1 *)((int)register0x00000054 + -0x344),
                       (undefined1 *)((int)register0x00000054 + -0x17c),0);
            piVar13 = *(int **)((int)register0x00000054 + -0x340);
            piVar15 = *(int **)((int)register0x00000054 + -0x33c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x330);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x344);
            *(int **)((int)register0x00000054 + -0x3c8) = piVar13;
            *(int **)((int)register0x00000054 + -0x3c4) = piVar15;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            UnityEngine.Quaternion::FromToRotation
                      ((undefined1 *)((int)register0x00000054 + -0x354),0,
                       *(undefined4 *)((int)register0x00000054 + -0x338),
                       *(undefined4 *)((int)register0x00000054 + -0x334));
            puVar7 = puVar18;
            if (unaff_r10 != (int *)0x0) {
              puVar18 = (undefined8 *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                   *(undefined4 *)((int)register0x00000054 + -0x348);
              *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
              UnityEngine.Transform::set_rotation
                        (unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x354),
                         *(undefined4 *)((int)register0x00000054 + -0x350),
                         *(undefined4 *)((int)register0x00000054 + -0x34c));
              goto LAB_000a65aa;
            }
          }
        }
        goto LAB_000a6774;
      }
LAB_000a65aa:
      puVar7 = puVar18;
      if (puVar22 == (undefined8 *)0x0) goto LAB_000a6774;
      piVar13 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.GameObject::get_transform(puVar22,0);
      if (iVar5 == 0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x360),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x374) =
           *(undefined4 *)((int)register0x00000054 + -0x358);
      unaff_r10 = *(int **)((int)register0x00000054 + -0x360);
      puVar18 = *(undefined8 **)((int)register0x00000054 + -0x35c);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar5 = UnityEngine.GameObject::get_transform(puVar22,0);
      puVar7 = puVar18;
      unaff_r8 = puVar22;
      if (iVar5 == 0) goto LAB_000a6774;
      piVar15 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_up((undefined1 *)((int)register0x00000054 + -0x36c),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x378) =
           *(undefined4 *)((int)register0x00000054 + -0x36c);
      puVar14 = PTR_DAT_0127ccb4;
      *(undefined4 *)((int)register0x00000054 + -0x37c) =
           *(undefined4 *)((int)register0x00000054 + -0x368);
      uVar4 = *(undefined4 *)puVar14;
      *(undefined4 *)((int)register0x00000054 + -0x380) =
           *(undefined4 *)((int)register0x00000054 + -0x364);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar13 = (int *)func_0x00e919f4(uVar4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      Timer::_ctor(piVar13,0);
      if (piVar13 != (int *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        Timer::SetTimer(piVar13,0x3f19999a,0,0);
        uVar4 = *(undefined4 *)PTR_DAT_0127d240;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar5 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(puVar22,uVar4);
        unaff_r11 = puVar18;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x10) =
               *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
          *(undefined4 *)(iVar5 + 0x14) =
               *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x6c);
          *(int **)(iVar5 + 0x18) = piVar13;
          cVar2 = *(char *)(*(int *)((int)register0x00000054 + -0x98) + 100);
          *(char *)(iVar5 + 0x1c) = cVar2;
          if (cVar2 == '\0') goto LAB_000a674c;
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          piVar13 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 == 0) goto LAB_000a677e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar5 = GameApp::GetGameMode(iVar5,0);
          if (iVar5 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar7 = (undefined8 *)0x0;
            iVar5 = GameMode::IsMultiPlayer(iVar5,0);
            if (iVar5 != 1) {
LAB_000a674c:
              fVar9 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x94));
              return fVar9;
            }
            puVar22 = *(undefined8 **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
            uVar4 = *(undefined4 *)PTR_DAT_0127d370;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            piVar13 = (int *)func_0x00e919f4(uVar4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x374);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x378);
            *(undefined4 *)((int)register0x00000054 + -0x3c8) =
                 *(undefined4 *)((int)register0x00000054 + -0x37c);
            *(undefined4 *)((int)register0x00000054 + -0x3c4) =
                 *(undefined4 *)((int)register0x00000054 + -0x380);
            *(undefined8 **)((int)register0x00000054 + -0x3c0) = puVar22;
            *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
            PlayerFireRocketRequest::_ctor(piVar13,0x1a,unaff_r10,puVar18);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            piVar15 = (int *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) goto LAB_000a6792;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            unaff_r8 = puVar22;
            if (iVar5 != 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(iVar5,piVar13,0);
              goto LAB_000a674c;
            }
          }
        }
        goto LAB_000a6774;
      }
    }
LAB_000a6792:
    *(int **)((int)register0x00000054 + -0x90) = piVar15;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e0bfa0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar29 = func_0x00085808(puVar22);
    iVar5 = (int)((ulonglong)uVar29 >> 0x20);
    param_1 = (int)uVar29;
    *(undefined4 *)((int)register0x00000054 + -0x3d4) = 0xa67af;
    *(undefined1 **)((int)register0x00000054 + -0x3d8) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(undefined8 **)((int)register0x00000054 + -0x3dc) = puVar7;
    *(int **)((int)register0x00000054 + -0x3e0) = piVar15;
    *(int *)((int)register0x00000054 + -0x3e4) = (int)piVar13;
    *(undefined8 **)((int)register0x00000054 + -1000) = puVar22;
    puVar14 = (undefined *)0x141c89c;
    if (cRam0141c89c == '\0') {
      uVar4 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
      uVar4 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
      cRam0141c89c = '\x01';
    }
    if (*(int *)(param_1 + 0x8c) == 0) {
      if ((iVar5 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar5,0), iVar10 == 0))
      goto LAB_000a69aa;
      puVar7 = (undefined8 *)UnityEngine.GameObject::get_layer(iVar10,0);
      puVar14 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar14;
      }
      if (puVar7 != *(undefined8 **)(*(int *)(iVar10 + 0x50) + 4)) {
        iVar10 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (iVar10 == 0) goto LAB_000a69aa;
        puVar7 = (undefined8 *)UnityEngine.GameObject::get_layer(iVar10,0);
        iVar10 = *(int *)puVar14;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar14;
        }
        if (puVar7 != *(undefined8 **)(*(int *)(iVar10 + 0x50) + 0x10)) goto LAB_000a692c;
      }
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar5,0);
      *(int *)(param_1 + 0x8c) = iVar5;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
        iVar10 = GameMode::IsVSMode(iVar10,0);
        puVar3 = PTR_DAT_0127cd10;
        if (iVar10 == 1) {
          iVar10 = *(int *)PTR_DAT_0127cd10;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x1c);
          puVar14 = puVar3;
        }
        else {
          uVar4 = 0x3fc00000;
        }
        iVar10 = *(int *)(param_1 + 0x8c);
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x3d4) =
               *(undefined4 *)((int)register0x00000054 + -0x3d4);
          *(undefined4 *)((int)register0x00000054 + -0x3d8) =
               *(undefined4 *)((int)register0x00000054 + -0x3d8);
          *(undefined4 *)((int)register0x00000054 + -0x3dc) =
               *(undefined4 *)((int)register0x00000054 + -0x3e0);
          *(int *)((int)register0x00000054 + -0x3e0) = *(int *)((int)register0x00000054 + -0x3e4);
          *(undefined8 *)((int)register0x00000054 + -1000) = unaff_d8;
          iVar17 = *(int *)(iVar10 + 8);
          uVar26 = UnityEngine.Time::get_time(0,0,0,0);
          iVar5 = 0;
          if (iVar17 != 0) {
            *(undefined4 *)(iVar17 + 8) = uVar26;
            iVar5 = *(int *)(iVar10 + 8);
          }
          if (iVar17 != 0 && iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0xc) = uVar4;
            *(undefined1 *)(iVar10 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar17 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x3ec) = 0x199417;
          *(int *)((int)register0x00000054 + -0x3f0) = (int)((int)register0x00000054 + -0x3d8);
          *(int *)((int)register0x00000054 + -0x3f4) = iVar10;
          iVar10 = *(int *)(iVar17 + 8);
          fVar9 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar10 != 0) {
            *(float *)(iVar10 + 8) = fVar9;
            return fVar9;
          }
          iVar10 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x3f8) = 0x19943d;
          *(undefined4 *)((int)register0x00000054 + -0x3fc) =
               (int *)((int)register0x00000054 + -0x3f0);
          *(undefined4 *)((int)register0x00000054 + -0x400) = 0;
          if (*(char *)(iVar10 + 0xc) != '\0') {
            uVar4 = UnityEngine.Time::get_time(0,0);
            iVar17 = *(int *)(iVar10 + 8);
            if (iVar17 == 0) {
              iVar17 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x404) = 0x199479;
              *(undefined4 *)((int)register0x00000054 + -0x408) =
                   (undefined4 *)((int)register0x00000054 + -0x3fc);
              if (*(int *)(iVar17 + 8) != 0) {
                return *(float *)(*(int *)(iVar17 + 8) + 0xc);
              }
              iVar17 = func_0x00e899f0(0);
              *(undefined4 *)((int)register0x00000054 + -0x40c) = 0x19948b;
              *(undefined4 *)((int)register0x00000054 + -0x410) =
                   (undefined4 *)((int)register0x00000054 + -0x408);
              *(int *)((int)register0x00000054 + -0x414) = iVar10;
              if (*(char *)(iVar17 + 0xc) == '\0') {
                return 0.0;
              }
              uVar26 = UnityEngine.Time::get_time(0,0);
              uVar29 = auVar28._0_8_;
              iVar10 = *(int *)(iVar17 + 8);
              uVar4 = extraout_s0;
              if (iVar10 != 0) {
                uVar29 = CONCAT44(uVar26,uVar26);
                uVar4 = *(undefined4 *)(iVar10 + 8);
              }
              uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_s1_00,uVar4),2,0x20);
              if (iVar10 != 0) {
                fVar9 = *(float *)(iVar10 + 0xc);
                if ((float)uVar29 < *(float *)(iVar10 + 0xc)) {
                  fVar9 = (float)uVar29;
                }
                return fVar9;
              }
              iVar10 = func_0x00e899f0(uVar26);
              *(undefined4 *)((int)register0x00000054 + -0x418) = 0x1994d1;
              *(undefined4 **)((int)register0x00000054 + -0x41c) =
                   (undefined4 *)((int)register0x00000054 + -0x410);
              *(int *)((int)register0x00000054 + -0x420) = iVar5;
              *(int *)((int)register0x00000054 + -0x424) = iVar17;
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar3 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar10 + 0x10) = 1;
              *(undefined1 *)(iVar10 + 0x11) = 1;
              *(undefined4 *)(iVar10 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar10 + 0x18) = 1;
              *(undefined1 *)(iVar10 + 0x19) = 1;
              *(undefined4 *)(iVar10 + 0x1c) = 0x3f800000;
              puVar14 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)puVar3;
              *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)puVar14;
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
              fVar9 = (float)(*pcRam014249f4)(iVar10);
              return fVar9;
            }
            uVar29 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                    CONCAT44(extraout_s1,*(undefined4 *)(iVar17 + 8)),2,0x20);
            if (*(float *)(iVar17 + 0xc) < (float)uVar29) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
LAB_000a69aa:
      fVar9 = (float)func_0x00e899f0();
      *(undefined1 *)((int)fVar9 + 0x114) = 1;
      *(undefined4 *)((int)fVar9 + 0x118) = 0x40600000;
      *(undefined4 *)((int)fVar9 + 0x11c) = 0x41f00000;
      *(undefined4 *)((int)register0x00000054 + -0x3ec) = 0xa69af;
      *(undefined1 **)((int)register0x00000054 + -0x3f0) =
           (undefined1 *)((int)register0x00000054 + -0x3d8);
      *(undefined8 **)((int)register0x00000054 + -0x3f4) = puVar7;
      *(int *)((int)register0x00000054 + -0x3f8) = iVar5;
      *(undefined **)((int)register0x00000054 + -0x3fc) = puVar14;
      if (cRam0141cc3c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)((int)fVar9 + 0x50) = 1;
      *(undefined4 *)((int)fVar9 + 0xa4) = 5;
      uVar4 = func_0x00e919f4(uVar4);
      Timer::_ctor(uVar4,0);
      *(undefined4 *)((int)fVar9 + 0xd0) = uVar4;
      *(undefined1 *)((int)fVar9 + 0xd4) = 1;
      return fVar9;
    }
LAB_000a692c:
    if ((iVar5 == 0) || (iVar10 = UnityEngine.Component::get_gameObject(iVar5,0), iVar10 == 0))
    goto LAB_000a69aa;
    iVar5 = UnityEngine.GameObject::get_layer(iVar10,0);
    puVar14 = PTR_DAT_0127cc1c;
    iVar10 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar14;
    }
    if ((iVar5 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) &&
       ((float)(uint)*(byte *)(param_1 + 100) != 0.0)) {
      return (float)(uint)*(byte *)(param_1 + 100);
    }
    unaff_r8 = *(undefined8 **)((int)register0x00000054 + -1000);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x3e4);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x3e0);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x3dc);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x3d8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x3d4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3d0);
  } while( true );
  iVar5 = *(int *)((int)register0x00000054 + -0x37c);
  if (iVar5 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar5 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar4 = Player::GetUserID(iVar5,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar5 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0x3a4),uVar4,0);
  if (iVar5 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar5 = Player::IsSameTeam(iVar5,*(undefined4 *)((int)register0x00000054 + -0x3a8),0);
    if (iVar5 == 0) {
LAB_000a5e80:
      iVar5 = *(int *)((int)register0x00000054 + -0x37c);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      iVar5 = Player::GetTransform(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x25c),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x264) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x268) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x260) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
      UnityEngine.Vector3::_ctor((undefined1 *)((int)register0x00000054 + -0x268),0,0x3f800000,0);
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
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x274),0,
                 *(undefined4 *)((int)register0x00000054 + -0x25c),
                 *(undefined4 *)((int)register0x00000054 + -600));
      *(undefined4 *)((int)register0x00000054 + -900) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0x388) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0x38c) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (iVar5 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar5 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x280),iVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      piVar13 = (int *)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x38c);
      *piVar13 = *(int *)((int)register0x00000054 + -0x280);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x27c);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x278);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x28c),0,
                 *(undefined4 *)((int)register0x00000054 + -900),
                 *(undefined4 *)((int)register0x00000054 + -0x388));
      *(undefined4 *)((int)register0x00000054 + -0x18c) =
           *(undefined4 *)((int)register0x00000054 + -0x284);
      *(undefined4 *)((int)register0x00000054 + -0x194) =
           *(undefined4 *)((int)register0x00000054 + -0x28c);
      *(undefined4 *)((int)register0x00000054 + -400) =
           *(undefined4 *)((int)register0x00000054 + -0x288);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude
                               ((undefined1 *)((int)register0x00000054 + -0x194),0);
      uVar29 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x98) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x98) + 0x48)),2,0x20)
      ;
      if (fVar9 < (float)uVar29) {
        iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar5 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x298),iVar5,0);
        iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (iVar5 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar5 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x2a4),iVar5,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2b0),0,
                   *(undefined4 *)((int)register0x00000054 + -900),
                   *(undefined4 *)((int)register0x00000054 + -0x388));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x2b0);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2ac);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        uVar25 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x10c),
                            *(undefined4 *)((int)register0x00000054 + -0x298),
                            *(undefined4 *)((int)register0x00000054 + -0x294),
                            *(undefined4 *)((int)register0x00000054 + -0x290));
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10c);
        uVar26 = *(undefined4 *)((int)register0x00000054 + -0x108);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar23 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar27 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar27);
        iVar5 = **(int **)((int)register0x00000054 + -0x378);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -900) = uVar4;
          *(undefined4 *)((int)register0x00000054 + -0x39c) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x398) = uVar24;
          *(undefined4 *)((int)register0x00000054 + -0x394) = uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x38c) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x388) = uVar26;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar25 = func_0x00e97f1c();
          uVar4 = *(undefined4 *)((int)register0x00000054 + -900);
          uVar26 = *(undefined4 *)((int)register0x00000054 + -0x388);
          iVar5 = **(int **)((int)register0x00000054 + -0x378);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x38c);
          uVar23 = *(undefined4 *)((int)register0x00000054 + -0x394);
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0x398);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x39c);
        }
        iVar5 = *(int *)(iVar5 + 0x50);
        uVar19 = *(uint *)(iVar5 + 4);
        uVar21 = *(uint *)(iVar5 + 8);
        uVar20 = *(uint *)(iVar5 + 0x10);
        uVar8 = *(uint *)(iVar5 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar27;
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0x138);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar16;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar23;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar24;
        piVar13 = (int *)(1 << (uVar21 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x3bc) =
             1 << (uVar8 & 0x1f) | 1 << (uVar20 & 0x1f) | 1 << (uVar19 & 0x1f) | (uint)piVar13;
        iVar5 = UnityEngine.Physics::Raycast(uVar25,0,uVar4,uVar26,uVar11);
        if (iVar5 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar5 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x138),0);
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
          iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
          iVar10 = **(int **)((int)register0x00000054 + -0x378);
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            iVar17 = *(int *)(iVar10 + 0x60);
            *(int *)((int)register0x00000054 + -900) = iVar5;
            if (iVar17 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar5 = *(int *)((int)register0x00000054 + -900);
              iVar10 = **(int **)((int)register0x00000054 + -0x378);
            }
            else {
              iVar5 = *(int *)((int)register0x00000054 + -900);
            }
          }
          if (iVar5 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -900) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            uVar4 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x37c),0);
            *(undefined4 *)((int)register0x00000054 + -0x388) = uVar4;
            uVar4 = **(undefined4 **)((int)register0x00000054 + -0x380);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar4 = func_0x00e919f4(uVar4);
            *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar4;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x37c),
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -900),
                       *(undefined4 *)((int)register0x00000054 + -0x388),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              iVar5 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest(iVar5,*(undefined4 *)((int)register0x00000054 + -0x37c),0);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float AdvancedGrenadeShotScript::OnTriggerEnter(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar13;
  code *pcVar14;
  int *unaff_r4;
  undefined *puVar15;
  undefined4 uVar16;
  int *unaff_r5;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *unaff_r6;
  undefined1 *unaff_r7;
  undefined8 *unaff_r8;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  int *unaff_r10;
  undefined8 *unaff_r11;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 unaff_lr;
  undefined4 uVar24;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar25;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  
  uVar25 = CONCAT44(param_2,param_1);
code_r0x000a67b0:
  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
  iVar9 = (int)uVar25;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined8 **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = (int)unaff_r4;
  *(undefined8 **)((int)register0x00000054 + -0x18) = unaff_r8;
  puVar15 = (undefined *)0x141c89c;
  if (cRam0141c89c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    cRam0141c89c = '\x01';
  }
  if (*(int *)(iVar9 + 0x8c) == 0) {
    if ((iVar8 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar8,0), iVar7 == 0))
    goto LAB_000a69aa;
    unaff_r6 = (undefined8 *)UnityEngine.GameObject::get_layer(iVar7,0);
    puVar15 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar15;
    }
    if (unaff_r6 != *(undefined8 **)(*(int *)(iVar7 + 0x50) + 4)) {
      iVar7 = UnityEngine.Component::get_gameObject(iVar8,0);
      if (iVar7 == 0) goto LAB_000a69aa;
      unaff_r6 = (undefined8 *)UnityEngine.GameObject::get_layer(iVar7,0);
      iVar7 = *(int *)puVar15;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar15;
      }
      if (unaff_r6 != *(undefined8 **)(*(int *)(iVar7 + 0x50) + 0x10)) goto LAB_000a692c;
    }
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(iVar8,0);
    *(int *)(iVar9 + 0x8c) = iVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
      iVar7 = GameMode::IsVSMode(iVar7,0);
      puVar3 = PTR_DAT_0127cd10;
      if (iVar7 == 1) {
        iVar7 = *(int *)PTR_DAT_0127cd10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
        puVar15 = puVar3;
      }
      else {
        uVar6 = 0x3fc00000;
      }
      iVar9 = *(int *)(iVar9 + 0x8c);
      if (iVar9 != 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(int *)((int)register0x00000054 + -0x10) = *(int *)((int)register0x00000054 + -0x14);
        *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
        iVar7 = *(int *)(iVar9 + 8);
        uVar11 = UnityEngine.Time::get_time(0,0,0,0);
        iVar8 = 0;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 8) = uVar11;
          iVar8 = *(int *)(iVar9 + 8);
        }
        if (iVar7 != 0 && iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = uVar6;
          *(undefined1 *)(iVar9 + 0xc) = 1;
          return 1.4013e-45;
        }
        iVar7 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x199417;
        *(int *)((int)register0x00000054 + -0x20) = (int)((int)register0x00000054 + -8);
        *(int *)((int)register0x00000054 + -0x24) = iVar9;
        iVar9 = *(int *)(iVar7 + 8);
        fVar10 = (float)UnityEngine.Time::get_time(0,0);
        if (iVar9 != 0) {
          *(float *)(iVar9 + 8) = fVar10;
          return fVar10;
        }
        iVar9 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x19943d;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = (int *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        if (*(char *)(iVar9 + 0xc) != '\0') {
          uVar6 = UnityEngine.Time::get_time(0,0);
          iVar7 = *(int *)(iVar9 + 8);
          if (iVar7 == 0) {
            iVar7 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x34) = 0x199479;
            *(undefined4 *)((int)register0x00000054 + -0x38) =
                 (undefined4 *)((int)register0x00000054 + -0x2c);
            if (*(int *)(iVar7 + 8) != 0) {
              return *(float *)(*(int *)(iVar7 + 8) + 0xc);
            }
            iVar7 = func_0x00e899f0(0);
            *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x19948b;
            *(undefined4 *)((int)register0x00000054 + -0x40) =
                 (undefined4 *)((int)register0x00000054 + -0x38);
            *(int *)((int)register0x00000054 + -0x44) = iVar9;
            if (*(char *)(iVar7 + 0xc) == '\0') {
              return 0.0;
            }
            uVar11 = UnityEngine.Time::get_time(0,0);
            uVar25 = in_q8._0_8_;
            iVar9 = *(int *)(iVar7 + 8);
            uVar6 = extraout_s0;
            if (iVar9 != 0) {
              uVar25 = CONCAT44(uVar11,uVar11);
              uVar6 = *(undefined4 *)(iVar9 + 8);
            }
            uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1_00,uVar6),2,0x20);
            if (iVar9 != 0) {
              fVar10 = *(float *)(iVar9 + 0xc);
              if ((float)uVar25 < *(float *)(iVar9 + 0xc)) {
                fVar10 = (float)uVar25;
              }
              return fVar10;
            }
            iVar9 = func_0x00e899f0(uVar11);
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x1994d1;
            *(undefined4 **)((int)register0x00000054 + -0x4c) =
                 (undefined4 *)((int)register0x00000054 + -0x40);
            *(int *)((int)register0x00000054 + -0x50) = iVar8;
            *(int *)((int)register0x00000054 + -0x54) = iVar7;
            if (cRam0141dc80 == '\0') {
              uVar6 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar6;
              uVar6 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
              cRam0141dc80 = '\x01';
            }
            puVar3 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar9 + 0x10) = 1;
            *(undefined1 *)(iVar9 + 0x11) = 1;
            *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar9 + 0x18) = 1;
            *(undefined1 *)(iVar9 + 0x19) = 1;
            *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
            puVar15 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar3;
            *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar15;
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
            fVar10 = (float)(*pcRam014249f4)(iVar9);
            return fVar10;
          }
          uVar25 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                                  CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
          if (*(float *)(iVar7 + 0xc) < (float)uVar25) {
            return 1.4013e-45;
          }
        }
        return 0.0;
      }
    }
LAB_000a69aa:
    fVar10 = (float)func_0x00e899f0();
    *(undefined1 *)((int)fVar10 + 0x114) = 1;
    *(undefined4 *)((int)fVar10 + 0x118) = 0x40600000;
    *(undefined4 *)((int)fVar10 + 0x11c) = 0x41f00000;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xa69af;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined8 **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = iVar8;
    *(undefined **)((int)register0x00000054 + -0x2c) = puVar15;
    if (cRam0141cc3c == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar6 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)((int)fVar10 + 0x50) = 1;
    *(undefined4 *)((int)fVar10 + 0xa4) = 5;
    uVar6 = func_0x00e919f4(uVar6);
    Timer::_ctor(uVar6,0);
    *(undefined4 *)((int)fVar10 + 0xd0) = uVar6;
    *(undefined1 *)((int)fVar10 + 0xd4) = 1;
    return fVar10;
  }
LAB_000a692c:
  if ((iVar8 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar8,0), iVar7 == 0))
  goto LAB_000a69aa;
  iVar8 = UnityEngine.GameObject::get_layer(iVar7,0);
  puVar15 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar15;
  }
  if ((iVar8 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) &&
     ((float)(uint)*(byte *)(iVar9 + 100) != 0.0)) {
    return (float)(uint)*(byte *)(iVar9 + 100);
  }
  puVar19 = *(undefined8 **)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined8 **)((int)register0x00000054 + -0x20) = puVar19;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
  iVar8 = _DAT_000a61c0;
  *(int *)((int)register0x00000054 + -0x98) = iVar9;
  uVar5 = _DAT_000a61c4;
  unaff_r5 = (int *)(uint)bRam0141c898;
  *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x78) = iVar8 + 0xa5272;
  *(undefined1 **)((int)register0x00000054 + -0x74) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x6c) =
       (undefined1 *)((int)register0x00000054 + -0x3d0);
  *(uint *)((int)register0x00000054 + -0x70) = (uVar5 | 1) + 0xa5286;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x94));
  if (unaff_r5 == (int *)0x0) {
    unaff_r5 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar6;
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
    uVar6 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar6;
    bRam0141c898 = 1;
  }
  puVar15 = PTR_DAT_0127cb14;
  puVar17 = (undefined8 *)((int)register0x00000054 + -0xe4);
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
  iVar9 = *(int *)puVar15;
  *(undefined8 *)((int)register0x00000054 + -0x16c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x164) = 0;
  *puVar17 = 0;
  *(undefined8 *)((int)register0x00000054 + -0xdc) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x17c) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x174) = 0;
  bVar1 = *(byte *)(iVar9 + 0xad);
  *(undefined **)((int)register0x00000054 + -0x390) = puVar15;
  if (((bVar1 & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e97f1c();
  }
  unaff_r4 = (int *)0xffffffff;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) goto LAB_000a677e;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar9 = GameApp::GetGameWorld(iVar9,0);
  unaff_r6 = puVar17;
  if (iVar9 != 0) {
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int *)((int)register0x00000054 + -0x3a4) = iVar9;
    uVar6 = GameWorld::GetPlayer(iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x3a8) = uVar6;
    uVar6 = *(undefined4 *)PTR_DAT_0127d534;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar4 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
    unaff_r10 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar4;
    }
    iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    if (iVar9 == 0) goto LAB_000a6774;
    unaff_r11 = (undefined8 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    puVar19 = (undefined8 *)0x0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1a0),iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x1b0),0,0);
    puVar17 = *(undefined8 **)((int)register0x00000054 + -0x1a8);
    unaff_r5 = *(int **)((int)register0x00000054 + -0x1a4);
    unaff_r4 = *(int **)((int)register0x00000054 + -0x198);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int **)((int)register0x00000054 + -0x3d0) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3cc) =
         *(undefined4 *)((int)register0x00000054 + -0x1b0);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) =
         *(undefined4 *)((int)register0x00000054 + -0x1ac);
    *(undefined8 **)((int)register0x00000054 + -0x3c4) = puVar17;
    *(int **)((int)register0x00000054 + -0x3c0) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0;
    UnityEngine.Object::Instantiate
              (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x1a0),
               *(undefined4 *)((int)register0x00000054 + -0x19c));
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Component::get_gameObject
                      (*(undefined4 *)((int)register0x00000054 + -0x98),0);
    if (iVar9 == 0) goto LAB_000a6784;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.GameObject::get_transform(iVar9,0);
    unaff_r6 = puVar17;
    if (iVar9 == 0) goto LAB_000a6774;
    puVar17 = (undefined8 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Transform::get_parent(iVar9,0);
    if (iVar9 == 0) goto LAB_000a678c;
    unaff_r4 = *(int **)((int)register0x00000054 + -0x98);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar6,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (int *)AudioManager::GetInstance(0,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Component::get_transform(unaff_r4,0);
    unaff_r6 = puVar17;
    if (iVar9 == 0) goto LAB_000a6774;
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r11 = (undefined8 *)0x0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1bc),iVar9,0);
    if (unaff_r5 == (int *)0x0) goto LAB_000a677e;
    unaff_r10 = *(int **)((int)register0x00000054 + -0x1b4);
    uVar6 = *(undefined4 *)PTR_DAT_0127d52c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int **)((int)register0x00000054 + -0x3d0) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
    AudioManager::PlaySoundAt
              (unaff_r5,uVar6,*(undefined4 *)((int)register0x00000054 + -0x1bc),
               *(undefined4 *)((int)register0x00000054 + -0x1b8));
    uVar6 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r6 = (undefined8 *)func_0x00e919f4(uVar6);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(unaff_r6,0);
    if (unaff_r6 == (undefined8 *)0x0) goto LAB_000a6774;
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)unaff_r6 + 0x14) =
         *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
    *(undefined1 *)((int)unaff_r6 + 0x29) =
         *(undefined1 *)(*(int *)((int)register0x00000054 + -0x98) + 100);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Random::Range(0,0,100,0);
    unaff_r5 = (int *)(uint)(iVar9 < 0x50);
    *(bool *)(unaff_r6 + 5) = iVar9 < 0x50;
    *(undefined8 **)((int)register0x00000054 + -0x394) = unaff_r6;
    *(undefined4 *)(unaff_r6 + 3) =
         *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x34);
    iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    puVar17 = unaff_r6;
    if (iVar9 == 0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (int *)0x0;
    uVar6 = UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1c8),iVar9,0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    *(undefined **)((int)register0x00000054 + -0x378) = PTR_DAT_0127cc1c;
    iVar9 = *unaff_r10;
    uVar11 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e97f1c();
      iVar9 = *unaff_r10;
    }
    unaff_r11 = (undefined8 *)0xffffffff;
    uVar18 = *(uint *)(*(int *)(iVar9 + 0x50) + 0xc);
    uVar5 = *(uint *)(*(int *)(iVar9 + 0x50) + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    puVar17 = (undefined8 *)(1 << (uVar18 & 0x1f));
    unaff_r4 = (int *)(1 << (uVar5 & 0x1f) | (uint)puVar17);
    *(int **)((int)register0x00000054 + -0x3cc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar11;
    iVar9 = UnityEngine.Physics::OverlapSphere
                      (uVar6,0,*(undefined4 *)((int)register0x00000054 + -0x1c8),
                       *(undefined4 *)((int)register0x00000054 + -0x1c4),
                       *(undefined4 *)((int)register0x00000054 + -0x1c0));
    *(int *)((int)register0x00000054 + -900) = iVar9;
    if (iVar9 == 0) goto LAB_000a6784;
    *(int *)((int)register0x00000054 + -0x380) = iVar9 + 0x10;
    unaff_r4 = (int *)0x0;
    *(int *)((int)register0x00000054 + -0x398) = *(int *)((int)register0x00000054 + -0x394) + 0x1c;
    *(undefined **)((int)register0x00000054 + -0x388) = PTR_DAT_0127cac4;
    *(undefined **)((int)register0x00000054 + -0x38c) = PTR_DAT_0127cf98;
    *(undefined **)((int)register0x00000054 + -0x39c) = PTR_DAT_0127d268;
    *(undefined **)((int)register0x00000054 + -0x3a0) = PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = (undefined8 *)0xffffffff;
      unaff_r6 = puVar17;
      if ((int)*(int **)(iVar9 + 0xc) <= (int)unaff_r4) break;
      if (*(int **)(iVar9 + 0xc) <= unaff_r4) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      unaff_r5 = *(int **)(*(int *)((int)register0x00000054 + -0x380) + (int)unaff_r4 * 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0x98),0);
      if (iVar9 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1d4),iVar9,0);
      if (unaff_r5 == (int *)0x0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform(unaff_r5,0);
      if (iVar9 == 0) goto LAB_000a6774;
      *(int **)((int)register0x00000054 + -0x370) = unaff_r5;
      *(int **)((int)register0x00000054 + -0x374) = unaff_r4;
      unaff_r4 = *(int **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1e0),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar9 == 0) goto LAB_000a6774;
      puVar19 = *(undefined8 **)((int)register0x00000054 + -0x98);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1ec),iVar9,0);
      unaff_r5 = (int *)0x0;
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
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                 *(undefined4 *)((int)register0x00000054 + -0x1e0),
                 *(undefined4 *)((int)register0x00000054 + -0x1dc));
      unaff_r6 = *(undefined8 **)((int)register0x00000054 + -500);
      unaff_r4 = *(int **)((int)register0x00000054 + -0x1f0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x1f8);
      *(undefined8 **)((int)register0x00000054 + -0x3cc) = unaff_r6;
      *(int **)((int)register0x00000054 + -0x3c8) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
      UnityEngine.Ray::_ctor
                ((undefined1 *)((int)register0x00000054 + -0xb8),
                 *(undefined4 *)((int)register0x00000054 + -0x1d4),
                 *(undefined4 *)((int)register0x00000054 + -0x1d0),
                 *(undefined4 *)((int)register0x00000054 + -0x1cc));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform(puVar19,0);
      if (iVar9 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x204),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0x370),0);
      if (iVar9 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x210),iVar9,0);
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
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x21c),0,
                 *(undefined4 *)((int)register0x00000054 + -0x204),
                 *(undefined4 *)((int)register0x00000054 + -0x200));
      *(undefined4 *)((int)register0x00000054 + -0x180) =
           *(undefined4 *)((int)register0x00000054 + -0x214);
      in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x21c);
      *(undefined8 *)((int)register0x00000054 + -0x188) = in_q8._0_8_;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x188),0);
      iVar9 = *unaff_r10;
      uVar22 = *(undefined4 *)((int)register0x00000054 + -0xa4);
      uVar6 = *(undefined4 *)((int)register0x00000054 + -0xb8);
      uVar11 = *(undefined4 *)((int)register0x00000054 + -0xb4);
      uVar13 = *(undefined4 *)((int)register0x00000054 + -0xb0);
      uVar16 = *(undefined4 *)((int)register0x00000054 + -0xac);
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0xa8);
      if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
        iVar8 = *(int *)(iVar9 + 0x60);
        *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar23;
        if (iVar8 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c(iVar9,0xffffffff,uVar11,uVar13);
          iVar9 = **(int **)((int)register0x00000054 + -0x378);
        }
        uVar23 = *(undefined4 *)((int)register0x00000054 + -0x37c);
      }
      iVar9 = *(int *)(iVar9 + 0x50);
      unaff_r11 = (undefined8 *)0xffffffff;
      puVar19 = *(undefined8 **)(iVar9 + 0xc);
      uVar20 = *(uint *)(iVar9 + 0x10);
      uVar18 = *(uint *)(iVar9 + 4);
      uVar5 = *(uint *)(iVar9 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      *(float *)((int)register0x00000054 + -0x3c0) = SQRT(fVar10);
      *(undefined1 **)((int)register0x00000054 + -0x3c4) =
           (undefined1 *)((int)register0x00000054 + -0xe4);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar22;
      *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar23;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar16;
      puVar17 = (undefined8 *)0x1;
      unaff_r4 = (int *)(1 << (uVar20 & 0x1f) | 1 << (uVar18 & 0x1f));
      unaff_r5 = (int *)(1 << ((uint)puVar19 & 0x1f) | (uint)unaff_r4);
      *(uint *)((int)register0x00000054 + -0x3bc) = 1 << (uVar5 & 0x1f) | (uint)unaff_r5;
      iVar9 = UnityEngine.Physics::Raycast(0,uVar6,uVar11,uVar13);
      unaff_r10 = *(int **)((int)register0x00000054 + -0x378);
      unaff_r6 = puVar17;
      if (iVar9 == 1) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe4),0);
        if (iVar9 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar9 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (int *)UnityEngine.GameObject::get_layer(iVar9,0);
        iVar9 = *unaff_r10;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *unaff_r10;
        }
        if (unaff_r4 == *(int **)(*(int *)(iVar9 + 0x50) + 0xc)) goto LAB_000a5a54;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe4),0);
        if (iVar9 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar9 == 0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (int *)UnityEngine.GameObject::get_layer(iVar9,0);
        iVar9 = *unaff_r10;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *unaff_r10;
        }
        if (unaff_r4 == *(int **)(*(int *)(iVar9 + 0x50) + 0x40)) goto LAB_000a5a54;
      }
      else {
LAB_000a5a54:
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x388) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x388) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (int *)Enemy::GetEnemyByCollider
                                    (0,*(undefined4 *)((int)register0x00000054 + -0x370),0);
        if (unaff_r5 == (int *)0x0) goto LAB_000a6774;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Object::get_name(unaff_r5,0);
        if (iVar9 == 0) goto LAB_000a6774;
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x38c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = System.String::StartsWith(iVar9,uVar6,0);
        if (iVar9 == 1) {
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (int *)GameApp::GetGameWorld(iVar9,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar6 = UnityEngine.Object::get_name(unaff_r5,0);
          if (unaff_r4 == (int *)0x0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r5 = (int *)GameWorld::GetEnemyByID(unaff_r4,uVar6,0);
          if (*(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90) == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),8);
          pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0xa0),unaff_r5);
          if (iVar9 == 0) {
            if (unaff_r5 == (int *)0x0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = Enemy::GetTransform(unaff_r5,0);
            if (iVar9 == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x228),iVar9,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x234),0,0);
            puVar17 = *(undefined8 **)((int)register0x00000054 + -0x230);
            unaff_r4 = *(int **)((int)register0x00000054 + -0x22c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x220);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) =
                 *(undefined4 *)((int)register0x00000054 + -0x234);
            *(undefined8 **)((int)register0x00000054 + -0x3c8) = puVar17;
            *(int **)((int)register0x00000054 + -0x3c4) = unaff_r4;
            *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x240),0,
                       *(undefined4 *)((int)register0x00000054 + -0x228),
                       *(undefined4 *)((int)register0x00000054 + -0x224));
            puVar12 = *(undefined8 **)((int)register0x00000054 + -0x398);
            in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x240);
            *(undefined4 *)(puVar12 + 1) = *(undefined4 *)((int)register0x00000054 + -0x238);
            *puVar12 = in_q8._0_8_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::HitEnemy(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x394),0);
            iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x90);
            unaff_r6 = puVar17;
            if (iVar9 == 0) goto LAB_000a6774;
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x39c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar9,unaff_r5,uVar6);
          }
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (int *)UnityEngine.GameObject::get_layer(unaff_r5,0);
          iVar9 = *unaff_r10;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar9 = *unaff_r10;
          }
          if (unaff_r4 == *(int **)(*(int *)(iVar9 + 0x50) + 0x40)) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameApp::GetGameMode(iVar9,0);
            if (iVar9 == 0) goto LAB_000a6774;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameMode::get_ModePlay(iVar9,0);
            if ((iVar9 == 9) && (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')
               ) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              uVar6 = UnityEngine.Object::get_name(unaff_r5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r4 = (int *)CMIGift::GetIdByName(0,uVar6,0);
              unaff_r5 = (int *)(int)*(short *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
              uVar6 = **(undefined4 **)((int)register0x00000054 + -0x3a0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar19 = (undefined8 *)func_0x00e919f4(uVar6);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
              *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
              PlayerHitItemRequest::_ctor(puVar19,unaff_r5,unaff_r4,0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 == 0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar9 = GameApp::GetNetworkManager(iVar9,0);
              if (iVar9 == 0) goto LAB_000a6774;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(iVar9,puVar19,0);
            }
          }
        }
      }
      iVar9 = *(int *)((int)register0x00000054 + -900);
      unaff_r4 = (int *)(*(int *)((int)register0x00000054 + -0x374) + 1);
    }
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = GameApp::GetGameMode(iVar9,0);
    if (iVar9 == 0) goto LAB_000a6774;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = GameMode::IsVSMode(iVar9,0);
    if ((iVar9 == 1) && (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 100) != '\0')) {
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r4 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        *(int **)((int)register0x00000054 + -0x378) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = GameApp::GetGameWorld(iVar9,0);
        if (iVar9 == 0) goto LAB_000a6774;
        unaff_r4 = (int *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = GameWorld::GetRemotePlayers(iVar9,0);
        if (iVar9 != 0) {
          uVar6 = *(undefined4 *)PTR_DAT_0127cb74;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (int *)((int)register0x00000054 + -0x250);
          System.Collections.Generic.List<Cookie>::GetEnumerator(unaff_r4,iVar9,uVar6);
          *(int *)((int)register0x00000054 + -0xf4) = *unaff_r4;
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
          uVar6 = **(undefined4 **)((int)register0x00000054 + -0x370);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((undefined1 *)((int)register0x00000054 + -0xf4),uVar6);
          puVar15 = PTR_DAT_0127caf4;
          if (iVar9 == 1) {
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x374);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
            uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((undefined1 *)((int)register0x00000054 + -0xf4),uVar6);
            *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar6;
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
              iVar9 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
            iVar9 = GameApp::GetGameMode(iVar9,0);
            if (iVar9 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
              iVar9 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
            iVar9 = GameMode::IsTeamMode(iVar9,0);
            if (iVar9 == 1) goto code_r0x000a5e4a;
            goto LAB_000a5e80;
          }
          unaff_r10 = *(int **)((int)register0x00000054 + -0x378);
          puVar19 = (undefined8 *)0x0;
          unaff_r5 = (int *)0x1;
          in_q8 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf4);
          puVar17 = (undefined8 *)0xffffffff;
          *(longlong *)((int)register0x00000054 + -0x2c0) = in_q8._0_8_;
          *(longlong *)((int)register0x00000054 + -0x2b8) = in_q8._8_8_;
          uVar6 = *(undefined4 *)puVar15;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = func_0x00e91990(uVar6);
          if (iVar9 == 0) goto LAB_000a678c;
          uVar6 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa0),0,uVar6);
          pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0xa0));
          goto LAB_000a629a;
        }
      }
      goto LAB_000a677e;
    }
LAB_000a629a:
    if (*(char *)(*(int *)((int)register0x00000054 + -0x98) + 0x66) == '\0') goto LAB_000a674c;
    uVar6 = *(undefined4 *)PTR_DAT_0127d3f8;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar4 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
    unaff_r4 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      unaff_r4 = piVar4;
    }
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar4 = (int *)UnityEngine.Object::Instantiate(0,unaff_r4,0);
    unaff_r5 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      unaff_r5 = piVar4;
    }
    *(int **)((int)register0x00000054 + -0x370) = unaff_r5;
    iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
    unaff_r6 = puVar17;
    if (iVar9 == 0) goto LAB_000a6774;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x2cc),iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x2d8),0,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) =
         *(undefined4 *)((int)register0x00000054 + -0x2d0);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x40000000;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
    UnityEngine.Vector3::op_Multiply
              ((undefined1 *)((int)register0x00000054 + -0x2e4),0,
               *(undefined4 *)((int)register0x00000054 + -0x2d8),
               *(undefined4 *)((int)register0x00000054 + -0x2d4));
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
    UnityEngine.Vector3::op_Addition
              ((undefined1 *)((int)register0x00000054 + -0x2f0),0,
               *(undefined4 *)((int)register0x00000054 + -0x2cc),
               *(undefined4 *)((int)register0x00000054 + -0x2c8));
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0x2fc),0,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) =
         *(undefined4 *)((int)register0x00000054 + -0x2fc);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) =
         *(undefined4 *)((int)register0x00000054 + -0x2f8);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) =
         *(undefined4 *)((int)register0x00000054 + -0x2f4);
    *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
    UnityEngine.Ray::_ctor
              ((undefined1 *)((int)register0x00000054 + -0x150),
               *(undefined4 *)((int)register0x00000054 + -0x2f0),
               *(undefined4 *)((int)register0x00000054 + -0x2ec),
               *(undefined4 *)((int)register0x00000054 + -0x2e8));
    iVar9 = *unaff_r10;
    *(int **)((int)register0x00000054 + -0x378) = unaff_r10;
    uVar6 = *(undefined4 *)((int)register0x00000054 + -0x150);
    puVar17 = *(undefined8 **)((int)register0x00000054 + -0x14c);
    uVar11 = *(undefined4 *)((int)register0x00000054 + -0x148);
    unaff_r10 = *(int **)((int)register0x00000054 + -0x144);
    uVar13 = *(undefined4 *)((int)register0x00000054 + -0x13c);
    puVar19 = *(undefined8 **)((int)register0x00000054 + -0x140);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
      iVar9 = **(int **)((int)register0x00000054 + -0x378);
    }
    uVar18 = *(uint *)(*(int *)(iVar9 + 0x50) + 8);
    uVar5 = *(uint *)(*(int *)(iVar9 + 0x50) + 4);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int **)((int)register0x00000054 + -0x3d0) = unaff_r10;
    *(undefined8 **)((int)register0x00000054 + -0x3cc) = puVar19;
    unaff_r4 = (int *)0x41200000;
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar13;
    *(undefined1 **)((int)register0x00000054 + -0x3c4) =
         (undefined1 *)((int)register0x00000054 + -0x17c);
    *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0x41200000;
    *(int *)((int)register0x00000054 + -0x3bc) = 1 << (uVar5 & 0x1f) | 1 << (uVar18 & 0x1f);
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
    iVar9 = UnityEngine.Physics::Raycast(0,uVar6,puVar17,uVar11);
    unaff_r5 = *(int **)((int)register0x00000054 + -0x378);
    unaff_r8 = *(undefined8 **)((int)register0x00000054 + -0x370);
    unaff_r11 = unaff_r8;
    if (iVar9 == 1) {
      unaff_r4 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.RaycastHit::get_collider
                        ((undefined1 *)((int)register0x00000054 + -0x17c),0);
      if (iVar9 == 0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
      unaff_r6 = puVar17;
      if (iVar9 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (int *)UnityEngine.GameObject::get_layer(iVar9,0);
        iVar9 = *unaff_r5;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *unaff_r5;
        }
        if (unaff_r4 != *(int **)(*(int *)(iVar9 + 0x50) + 8)) {
          unaff_r4 = (int *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x17c),0);
          if (iVar9 == 0) goto LAB_000a677e;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar9 == 0) goto LAB_000a6774;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (int *)UnityEngine.GameObject::get_layer(iVar9,0);
          iVar9 = *unaff_r5;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar9 = *unaff_r5;
          }
          if (unaff_r4 != *(int **)(*(int *)(iVar9 + 0x50) + 4)) goto LAB_000a65aa;
        }
        if (unaff_r8 != (undefined8 *)0x0) {
          puVar17 = (undefined8 *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          puVar19 = (undefined8 *)0x0;
          iVar9 = UnityEngine.GameObject::get_transform(unaff_r8,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.RaycastHit::get_point
                    ((undefined1 *)((int)register0x00000054 + -0x308),
                     (undefined1 *)((int)register0x00000054 + -0x17c),0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x314),0,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x30c);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0x3d4ccccd;
          *(undefined4 *)((int)register0x00000054 + -0x3c8) = 0;
          UnityEngine.Vector3::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -800),0,
                     *(undefined4 *)((int)register0x00000054 + -0x314),
                     *(undefined4 *)((int)register0x00000054 + -0x310));
          unaff_r4 = *(int **)((int)register0x00000054 + -0x31c);
          unaff_r5 = *(int **)((int)register0x00000054 + -0x318);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x300);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) =
               *(undefined4 *)((int)register0x00000054 + -800);
          *(int **)((int)register0x00000054 + -0x3c8) = unaff_r4;
          *(int **)((int)register0x00000054 + -0x3c4) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
          UnityEngine.Vector3::op_Addition
                    ((undefined1 *)((int)register0x00000054 + -0x32c),0,
                     *(undefined4 *)((int)register0x00000054 + -0x308),
                     *(undefined4 *)((int)register0x00000054 + -0x304));
          unaff_r10 = (int *)0x0;
          if (iVar9 == 0) goto LAB_000a678c;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
          UnityEngine.Transform::set_position
                    (iVar9,*(undefined4 *)((int)register0x00000054 + -0x32c),
                     *(undefined4 *)((int)register0x00000054 + -0x328),
                     *(undefined4 *)((int)register0x00000054 + -0x324));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r10 = (int *)UnityEngine.GameObject::get_transform(unaff_r8,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x338),0,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.RaycastHit::get_normal
                    ((undefined1 *)((int)register0x00000054 + -0x344),
                     (undefined1 *)((int)register0x00000054 + -0x17c),0);
          unaff_r4 = *(int **)((int)register0x00000054 + -0x340);
          unaff_r5 = *(int **)((int)register0x00000054 + -0x33c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x3d0) =
               *(undefined4 *)((int)register0x00000054 + -0x330);
          *(undefined4 *)((int)register0x00000054 + -0x3cc) =
               *(undefined4 *)((int)register0x00000054 + -0x344);
          *(int **)((int)register0x00000054 + -0x3c8) = unaff_r4;
          *(int **)((int)register0x00000054 + -0x3c4) = unaff_r5;
          *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
          UnityEngine.Quaternion::FromToRotation
                    ((undefined1 *)((int)register0x00000054 + -0x354),0,
                     *(undefined4 *)((int)register0x00000054 + -0x338),
                     *(undefined4 *)((int)register0x00000054 + -0x334));
          unaff_r6 = puVar17;
          if (unaff_r10 != (int *)0x0) {
            puVar17 = (undefined8 *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) =
                 *(undefined4 *)((int)register0x00000054 + -0x348);
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            UnityEngine.Transform::set_rotation
                      (unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x354),
                       *(undefined4 *)((int)register0x00000054 + -0x350),
                       *(undefined4 *)((int)register0x00000054 + -0x34c));
            goto LAB_000a65aa;
          }
        }
      }
      goto LAB_000a6774;
    }
LAB_000a65aa:
    unaff_r6 = puVar17;
    if (unaff_r8 == (undefined8 *)0x0) goto LAB_000a6774;
    unaff_r4 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.GameObject::get_transform(unaff_r8,0);
    if (iVar9 == 0) goto LAB_000a677e;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x360),iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x374) =
         *(undefined4 *)((int)register0x00000054 + -0x358);
    unaff_r10 = *(int **)((int)register0x00000054 + -0x360);
    puVar17 = *(undefined8 **)((int)register0x00000054 + -0x35c);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.GameObject::get_transform(unaff_r8,0);
    unaff_r6 = puVar17;
    puVar19 = unaff_r8;
    if (iVar9 == 0) goto LAB_000a6774;
    unaff_r5 = (int *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_up((undefined1 *)((int)register0x00000054 + -0x36c),iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x378) =
         *(undefined4 *)((int)register0x00000054 + -0x36c);
    puVar15 = PTR_DAT_0127ccb4;
    *(undefined4 *)((int)register0x00000054 + -0x37c) =
         *(undefined4 *)((int)register0x00000054 + -0x368);
    uVar6 = *(undefined4 *)puVar15;
    *(undefined4 *)((int)register0x00000054 + -0x380) =
         *(undefined4 *)((int)register0x00000054 + -0x364);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r4 = (int *)func_0x00e919f4(uVar6);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    Timer::_ctor(unaff_r4,0);
    if (unaff_r4 == (int *)0x0) goto LAB_000a6792;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    Timer::SetTimer(unaff_r4,0x3f19999a,0,0);
    uVar6 = *(undefined4 *)PTR_DAT_0127d240;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(unaff_r8,uVar6);
    unaff_r11 = puVar17;
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 0x10) =
           *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
      *(undefined4 *)(iVar9 + 0x14) =
           *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x6c);
      *(int **)(iVar9 + 0x18) = unaff_r4;
      cVar2 = *(char *)(*(int *)((int)register0x00000054 + -0x98) + 100);
      *(char *)(iVar9 + 0x1c) = cVar2;
      if (cVar2 == '\0') goto LAB_000a674c;
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r4 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_000a677e;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetGameMode(iVar9,0);
      if (iVar9 == 0) goto LAB_000a6774;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r6 = (undefined8 *)0x0;
      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
      if (iVar9 != 1) goto LAB_000a674c;
      unaff_r8 = *(undefined8 **)(*(int *)((int)register0x00000054 + -0x98) + 0x68);
      uVar6 = *(undefined4 *)PTR_DAT_0127d370;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = (int *)func_0x00e919f4(uVar6);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x374);
      *(undefined4 *)((int)register0x00000054 + -0x3cc) =
           *(undefined4 *)((int)register0x00000054 + -0x378);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x37c);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x380);
      *(undefined8 **)((int)register0x00000054 + -0x3c0) = unaff_r8;
      *(undefined4 *)((int)register0x00000054 + -0x3bc) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
      PlayerFireRocketRequest::_ctor(unaff_r4,0x1a,unaff_r10,puVar17);
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r5 = (int *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_000a6792;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetNetworkManager(iVar9,0);
      puVar19 = unaff_r8;
      if (iVar9 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        NetworkManager::SendRequest(iVar9,unaff_r4,0);
LAB_000a674c:
        fVar10 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x94));
        return fVar10;
      }
    }
  }
LAB_000a6774:
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  func_0x00e899f0();
  puVar17 = unaff_r6;
LAB_000a677e:
  *(int **)((int)register0x00000054 + -0x90) = unaff_r4;
  func_0x00e899f0();
LAB_000a6784:
  *(undefined8 **)((int)register0x00000054 + -0x90) = unaff_r11;
  func_0x00e899f0();
LAB_000a678c:
  unaff_r8 = puVar19;
  *(undefined8 **)((int)register0x00000054 + -0x90) = puVar17;
  func_0x00e899f0();
  unaff_r6 = puVar17;
LAB_000a6792:
  *(int **)((int)register0x00000054 + -0x90) = unaff_r5;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  unaff_lr = 0xa67af;
  uVar25 = func_0x00085808(unaff_r8);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3d0);
  goto code_r0x000a67b0;
code_r0x000a5e4a:
  iVar9 = *(int *)((int)register0x00000054 + -0x37c);
  if (iVar9 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar9 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar6 = Player::GetUserID(iVar9,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar9 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0x3a4),uVar6,0);
  if (iVar9 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar9 = Player::IsSameTeam(iVar9,*(undefined4 *)((int)register0x00000054 + -0x3a8),0);
    if (iVar9 == 0) {
LAB_000a5e80:
      iVar9 = *(int *)((int)register0x00000054 + -0x37c);
      if (iVar9 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        iVar9 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      iVar9 = Player::GetTransform(iVar9,0);
      if (iVar9 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        iVar9 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x25c),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x264) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x268) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x260) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0;
      UnityEngine.Vector3::_ctor((undefined1 *)((int)register0x00000054 + -0x268),0,0x3f800000,0);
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
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x274),0,
                 *(undefined4 *)((int)register0x00000054 + -0x25c),
                 *(undefined4 *)((int)register0x00000054 + -600));
      *(undefined4 *)((int)register0x00000054 + -900) =
           *(undefined4 *)((int)register0x00000054 + -0x274);
      *(undefined4 *)((int)register0x00000054 + -0x388) =
           *(undefined4 *)((int)register0x00000054 + -0x270);
      *(undefined4 *)((int)register0x00000054 + -0x38c) =
           *(undefined4 *)((int)register0x00000054 + -0x26c);
      iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
      if (iVar9 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar9 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x280),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      unaff_r4 = (int *)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3d0) =
           *(undefined4 *)((int)register0x00000054 + -0x38c);
      *unaff_r4 = *(int *)((int)register0x00000054 + -0x280);
      *(undefined4 *)((int)register0x00000054 + -0x3c8) =
           *(undefined4 *)((int)register0x00000054 + -0x27c);
      *(undefined4 *)((int)register0x00000054 + -0x3c4) =
           *(undefined4 *)((int)register0x00000054 + -0x278);
      *(undefined4 *)((int)register0x00000054 + -0x3c0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x28c),0,
                 *(undefined4 *)((int)register0x00000054 + -900),
                 *(undefined4 *)((int)register0x00000054 + -0x388));
      *(undefined4 *)((int)register0x00000054 + -0x18c) =
           *(undefined4 *)((int)register0x00000054 + -0x284);
      *(undefined4 *)((int)register0x00000054 + -0x194) =
           *(undefined4 *)((int)register0x00000054 + -0x28c);
      *(undefined4 *)((int)register0x00000054 + -400) =
           *(undefined4 *)((int)register0x00000054 + -0x288);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x194),0);
      uVar25 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x98) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x98) + 0x48)),2,0x20)
      ;
      if (fVar10 < (float)uVar25) {
        iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (iVar9 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar9 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x298),iVar9,0);
        iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x98) + 0x30);
        if (iVar9 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar9 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x2a4),iVar9,0);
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
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x2b0),0,
                   *(undefined4 *)((int)register0x00000054 + -900),
                   *(undefined4 *)((int)register0x00000054 + -0x388));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) =
             *(undefined4 *)((int)register0x00000054 + -0x2b0);
        *(undefined4 *)((int)register0x00000054 + -0x3cc) =
             *(undefined4 *)((int)register0x00000054 + -0x2ac);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) =
             *(undefined4 *)((int)register0x00000054 + -0x2a8);
        *(undefined4 *)((int)register0x00000054 + -0x3c4) = 0;
        uVar24 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x10c),
                            *(undefined4 *)((int)register0x00000054 + -0x298),
                            *(undefined4 *)((int)register0x00000054 + -0x294),
                            *(undefined4 *)((int)register0x00000054 + -0x290));
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x10c);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x108);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar23 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar26 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26);
        iVar9 = **(int **)((int)register0x00000054 + -0x378);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -900) = uVar6;
          *(undefined4 *)((int)register0x00000054 + -0x39c) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x398) = uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x394) = uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x38c) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x388) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar24 = func_0x00e97f1c();
          uVar6 = *(undefined4 *)((int)register0x00000054 + -900);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x388);
          iVar9 = **(int **)((int)register0x00000054 + -0x378);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0x38c);
          uVar22 = *(undefined4 *)((int)register0x00000054 + -0x394);
          uVar23 = *(undefined4 *)((int)register0x00000054 + -0x398);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x39c);
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        uVar18 = *(uint *)(iVar9 + 4);
        uVar21 = *(uint *)(iVar9 + 8);
        uVar20 = *(uint *)(iVar9 + 0x10);
        uVar5 = *(uint *)(iVar9 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x3b8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar26;
        *(undefined1 **)((int)register0x00000054 + -0x3c4) =
             (undefined1 *)((int)register0x00000054 + -0x138);
        *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar16;
        *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar22;
        *(undefined4 *)((int)register0x00000054 + -0x3cc) = uVar23;
        unaff_r4 = (int *)(1 << (uVar21 & 0x1f));
        *(uint *)((int)register0x00000054 + -0x3bc) =
             1 << (uVar5 & 0x1f) | 1 << (uVar20 & 0x1f) | 1 << (uVar18 & 0x1f) | (uint)unaff_r4;
        iVar9 = UnityEngine.Physics::Raycast(uVar24,0,uVar6,uVar11,uVar13);
        if (iVar9 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar9 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x138),0);
          if (iVar9 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            iVar9 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar9 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            iVar9 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
          iVar8 = **(int **)((int)register0x00000054 + -0x378);
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
            iVar7 = *(int *)(iVar8 + 0x60);
            *(int *)((int)register0x00000054 + -900) = iVar9;
            if (iVar7 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar9 = *(int *)((int)register0x00000054 + -900);
              iVar8 = **(int **)((int)register0x00000054 + -0x378);
            }
            else {
              iVar9 = *(int *)((int)register0x00000054 + -900);
            }
          }
          if (iVar9 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -900) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x98) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            uVar6 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x37c),0);
            *(undefined4 *)((int)register0x00000054 + -0x388) = uVar6;
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x380);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar6 = func_0x00e919f4(uVar6);
            *(undefined4 *)((int)register0x00000054 + -0x37c) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x3d0) = 0x18;
            *(undefined4 *)((int)register0x00000054 + -0x3cc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x37c),
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -900),
                       *(undefined4 *)((int)register0x00000054 + -0x388),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x390) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x390) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              iVar9 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            iVar9 = GameApp::GetNetworkManager(iVar9,0);
            if (iVar9 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              iVar9 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest(iVar9,*(undefined4 *)((int)register0x00000054 + -0x37c),0);
          }
        }
      }
    }
  }
  goto LAB_000a5ddc;
}



