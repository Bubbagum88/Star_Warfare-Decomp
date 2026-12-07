// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackingGrenadeShotScript___ctor (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda184

void TrackingGrenadeShotScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141cc04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cc04 = '\x01';
  }
  *(undefined4 *)(param_1 + 100) = 0x40000000;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 100;
  *(undefined4 *)(param_1 + 0x7c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(param_1 + 0x98) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TrackingGrenadeShotScript__Start (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda238

float TrackingGrenadeShotScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_r1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141cc08 == '\0') {
    uVar3 = func_0x00e8f1d0(0x199);
    *(undefined4 *)PTR_DAT_0127d528 = uVar3;
    cRam0141cc08 = '\x01';
  }
  uVar3 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  iVar4 = UnityEngine.Component::get_animation(param_1,0);
  if (iVar4 != 0) {
    UnityEngine.Animation::set_wrapMode(iVar4,2,0);
    iVar4 = UnityEngine.Component::get_animation(param_1,0);
    if (iVar4 != 0) {
      uVar3 = *(undefined4 *)PTR_DAT_0127d528;
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar3,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam01423df4)(iVar4,uVar3,0);
      return fVar6;
    }
  }
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0x9c) == 0) {
    return 0.0;
  }
  fVar6 = (float)Timer::Ready(*(int *)(iVar4 + 0x9c),0);
  if (fVar6 == 1.4013e-45) {
    Explode(iVar4);
    if (*(int *)(iVar4 + 0x9c) != 0) {
      iVar4 = *(int *)(*(int *)(iVar4 + 0x9c) + 8);
      fVar6 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar4 != 0) {
        *(float *)(iVar4 + 8) = fVar6;
        return fVar6;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        uVar3 = UnityEngine.Time::get_time(0,0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return *(float *)(*(int *)(iVar4 + 8) + 0xc);
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return 0.0;
          }
          uVar5 = UnityEngine.Time::get_time(0,0);
          iVar4 = *(int *)(iVar4 + 8);
          uVar3 = extraout_s0;
          if (iVar4 != 0) {
            in_d16 = CONCAT44(uVar5,uVar5);
            uVar3 = *(undefined4 *)(iVar4 + 8);
          }
          uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
          if (iVar4 != 0) {
            fVar6 = *(float *)(iVar4 + 0xc);
            if ((float)uVar7 < *(float *)(iVar4 + 0xc)) {
              fVar6 = (float)uVar7;
            }
            return fVar6;
          }
          iVar4 = func_0x00e899f0(uVar5);
          if (cRam0141dc80 == '\0') {
            uVar3 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar3;
            uVar3 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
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
          fVar6 = (float)(*pcRam014249f4)(iVar4);
          return fVar6;
        }
        uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar7) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
    fVar6 = (float)func_0x00e899f0(0,extraout_r1);
  }
  return fVar6;
}



// void TrackingGrenadeShotScript__Update (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda2b4

float TrackingGrenadeShotScript::Update(int param_1)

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
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    return 0.0;
  }
  fVar3 = (float)Timer::Ready(*(int *)(param_1 + 0x9c),0);
  if (fVar3 == 1.4013e-45) {
    Explode(param_1);
    if (*(int *)(param_1 + 0x9c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x9c) + 8);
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



// void TrackingGrenadeShotScript__Explode (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda2ec

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TrackingGrenadeShotScript::Explode(uint param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar15;
  code *pcVar16;
  int unaff_r4;
  undefined4 *puVar17;
  undefined *puVar18;
  undefined4 unaff_r5;
  undefined8 *puVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 unaff_r6;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_r7;
  uint unaff_r8;
  uint uVar24;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar25;
  undefined4 unaff_lr;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    cVar4 = cRam0141cc0c;
    iVar12 = _DAT_000df220 + 0xde328;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar12;
    uVar22 = _DAT_000df224;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x2e0);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar22 | 1) + 0xde342;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar4 == '\0') {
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
      uVar5 = func_0x00e8f1d0(0x280);
      *(undefined4 *)PTR_DAT_0127d534 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
      cRam0141cc0c = '\x01';
    }
    puVar18 = PTR_DAT_0127cb14;
    puVar19 = (undefined8 *)((int)register0x00000054 + -0xe0);
    auVar30 = (undefined1  [16])0x0;
    *(undefined8 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xbc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd0) = 0;
    *(undefined8 *)((int)register0x00000054 + -200) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf0) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xe8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x100) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x124) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
    iVar12 = *(int *)puVar18;
    *(undefined8 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *puVar19 = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined8 *)((int)register0x00000054 + -300) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    bVar1 = *(byte *)(iVar12 + 0xad);
    *(undefined **)((int)register0x00000054 + -0x2a0) = puVar18;
    if (((bVar1 & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar17 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar12 = GameApp::GetInstance(0,0);
    uVar22 = param_1;
    if (iVar12 == 0) goto LAB_000df300;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar12 = GameApp::GetGameWorld(iVar12,0);
    if (iVar12 == 0) {
LAB_000df2f6:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000df300:
      *(undefined4 **)((int)register0x00000054 + -0x90) = puVar17;
      func_0x00e899f0();
      param_1 = unaff_r8;
LAB_000df306:
      *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
      func_0x00e899f0();
LAB_000df30e:
      *(uint *)((int)register0x00000054 + -0x90) = uVar22;
      func_0x00e899f0();
      unaff_r8 = param_1;
    }
    else {
      puVar17 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int *)((int)register0x00000054 + -0x2b4) = iVar12;
      uVar5 = GameWorld::GetPlayer(iVar12,0);
      *(undefined4 *)((int)register0x00000054 + -0x2b8) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127d534;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
      unaff_r10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar6;
      }
      iVar12 = *(int *)(param_1 + 0x30);
      unaff_r8 = param_1;
      if (iVar12 == 0) goto LAB_000df2f6;
      unaff_r11 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x158),iVar12,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x168),0,0);
      uVar22 = *(uint *)((int)register0x00000054 + -0x160);
      puVar19 = *(undefined8 **)((int)register0x00000054 + -0x15c);
      puVar17 = *(undefined4 **)((int)register0x00000054 + -0x150);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 **)((int)register0x00000054 + -0x2e0) = puVar17;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x164);
      *(uint *)((int)register0x00000054 + -0x2d4) = uVar22;
      *(undefined8 **)((int)register0x00000054 + -0x2d0) = puVar19;
      *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x158),
                 *(undefined4 *)((int)register0x00000054 + -0x154));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar12 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar12 == 0) goto LAB_000df306;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar12 = UnityEngine.GameObject::get_transform(iVar12,0);
      if (iVar12 == 0) goto LAB_000df2f6;
      puVar17 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar12 = UnityEngine.Transform::get_parent(iVar12,0);
      if (iVar12 == 0) goto LAB_000df300;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = UnityEngine.Component::get_gameObject(iVar12,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Object::DestroyObject(0,uVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar19 = (undefined8 *)AudioManager::GetInstance(0,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar12 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar12 == 0) goto LAB_000df2f6;
      uVar22 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r11 = 0;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x174),iVar12,0)
      ;
      if (puVar19 == (undefined8 *)0x0) goto LAB_000df30e;
      unaff_r10 = *(int **)((int)register0x00000054 + -0x16c);
      uVar5 = *(undefined4 *)PTR_DAT_0127d52c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int **)((int)register0x00000054 + -0x2e0) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
      AudioManager::PlaySoundAt
                (puVar19,uVar5,*(undefined4 *)((int)register0x00000054 + -0x174),
                 *(undefined4 *)((int)register0x00000054 + -0x170));
      uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar17 = (undefined4 *)func_0x00e919f4(uVar5);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      DamageProperty::_ctor(puVar17,0);
      if (puVar17 == (undefined4 *)0x0) goto LAB_000df2f6;
      unaff_r8 = 0xffffffff;
      puVar17[5] = *(undefined4 *)(param_1 + 0x68);
      *(undefined1 *)((int)puVar17 + 0x29) = *(undefined1 *)(param_1 + 0x6c);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar12 = UnityEngine.Random::Range(0,0,100,0);
      puVar19 = (undefined8 *)(uint)(iVar12 < 0x50);
      *(bool *)(puVar17 + 10) = iVar12 < 0x50;
      puVar17[6] = *(undefined4 *)(param_1 + 0x34);
      iVar12 = *(int *)(param_1 + 0x30);
      *(undefined4 **)((int)register0x00000054 + -0x2a4) = puVar17;
      uVar22 = param_1;
      if (iVar12 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        puVar19 = (undefined8 *)0x0;
        uVar5 = UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x180),iVar12,0);
        unaff_r10 = (int *)PTR_DAT_0127cc1c;
        uVar28 = *(undefined4 *)(param_1 + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar28);
        *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
        iVar12 = *unaff_r10;
        if (((*(byte *)(iVar12 + 0xad) & 1) == 0) || (*(int *)(iVar12 + 0x60) != 0)) {
          *(uint *)((int)register0x00000054 + -0x284) = param_1;
        }
        else {
          *(uint *)((int)register0x00000054 + -0x284) = param_1;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar5 = func_0x00e97f1c();
          iVar12 = *unaff_r10;
        }
        unaff_r11 = 0xffffffff;
        uVar22 = *(uint *)(*(int *)(iVar12 + 0x50) + 0xc);
        uVar7 = *(uint *)(*(int *)(iVar12 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        uVar22 = 1 << (uVar22 & 0x1f);
        puVar17 = (undefined4 *)(1 << (uVar7 & 0x1f) | uVar22);
        *(undefined4 **)((int)register0x00000054 + -0x2dc) = puVar17;
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar28;
        iVar12 = UnityEngine.Physics::OverlapSphere
                           (uVar5,0,*(undefined4 *)((int)register0x00000054 + -0x180),
                            *(undefined4 *)((int)register0x00000054 + -0x17c),
                            *(undefined4 *)((int)register0x00000054 + -0x178));
        *(int *)((int)register0x00000054 + -0x294) = iVar12;
        param_1 = unaff_r8;
        if (iVar12 == 0) goto LAB_000df306;
        *(int *)((int)register0x00000054 + -0x290) = iVar12 + 0x10;
        puVar19 = (undefined8 *)0x0;
        *(int *)((int)register0x00000054 + -0x2a8) =
             *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
        *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
        *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
        *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
        *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
        while( true ) {
          unaff_r11 = 0xffffffff;
          if ((int)*(undefined8 **)(iVar12 + 0xc) <= (int)puVar19) break;
          if (*(undefined8 **)(iVar12 + 0xc) <= puVar19) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          uVar22 = *(uint *)(*(int *)((int)register0x00000054 + -0x290) + (int)puVar19 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          puVar17 = *(undefined4 **)((int)register0x00000054 + -0x284);
          iVar12 = UnityEngine.Component::get_transform(puVar17,0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x18c),iVar12,0);
          if (uVar22 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = UnityEngine.Component::get_transform(uVar22,0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(uint *)((int)register0x00000054 + -0x27c) = uVar22;
          *(undefined8 **)((int)register0x00000054 + -0x280) = puVar19;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x198),iVar12,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = UnityEngine.Component::get_transform(puVar17,0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1a4),iVar12,0);
          unaff_r8 = 0;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -400);
          *(undefined4 *)((int)register0x00000054 + -0x2dc) =
               *(undefined4 *)((int)register0x00000054 + -0x1a4);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) =
               *(undefined4 *)((int)register0x00000054 + -0x1a0);
          *(undefined4 *)((int)register0x00000054 + -0x2d4) =
               *(undefined4 *)((int)register0x00000054 + -0x19c);
          *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
          UnityEngine.Vector3::op_Subtraction
                    ((undefined1 *)((int)register0x00000054 + -0x1b0),0,
                     *(undefined4 *)((int)register0x00000054 + -0x198),
                     *(undefined4 *)((int)register0x00000054 + -0x194));
          uVar22 = *(uint *)((int)register0x00000054 + -0x1ac);
          puVar19 = *(undefined8 **)((int)register0x00000054 + -0x1a8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -0x1b0);
          *(uint *)((int)register0x00000054 + -0x2dc) = uVar22;
          *(undefined8 **)((int)register0x00000054 + -0x2d8) = puVar19;
          *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
          UnityEngine.Ray::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0xb4),
                     *(undefined4 *)((int)register0x00000054 + -0x18c),
                     *(undefined4 *)((int)register0x00000054 + -0x188),
                     *(undefined4 *)((int)register0x00000054 + -0x184));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = UnityEngine.Component::get_transform(puVar17,0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1bc),iVar12,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = UnityEngine.Component::get_transform
                             (*(undefined4 *)((int)register0x00000054 + -0x27c),0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1c8),iVar12,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -0x1b4);
          *(undefined4 *)((int)register0x00000054 + -0x2dc) =
               *(undefined4 *)((int)register0x00000054 + -0x1c8);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) =
               *(undefined4 *)((int)register0x00000054 + -0x1c4);
          *(undefined4 *)((int)register0x00000054 + -0x2d4) =
               *(undefined4 *)((int)register0x00000054 + -0x1c0);
          *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
          UnityEngine.Vector3::op_Subtraction
                    ((undefined1 *)((int)register0x00000054 + -0x1d4),0,
                     *(undefined4 *)((int)register0x00000054 + -0x1bc),
                     *(undefined4 *)((int)register0x00000054 + -0x1b8));
          *(undefined4 *)((int)register0x00000054 + -0x138) =
               *(undefined4 *)((int)register0x00000054 + -0x1cc);
          auVar30._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d4);
          *(undefined8 *)((int)register0x00000054 + -0x140) = auVar30._0_8_;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                   ((undefined1 *)((int)register0x00000054 + -0x140),0);
          iVar12 = *unaff_r10;
          uVar25 = *(undefined4 *)((int)register0x00000054 + -0xa0);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0xb4);
          uVar28 = *(undefined4 *)((int)register0x00000054 + -0xb0);
          uVar15 = *(undefined4 *)((int)register0x00000054 + -0xac);
          uVar20 = *(undefined4 *)((int)register0x00000054 + -0xa8);
          uVar26 = *(undefined4 *)((int)register0x00000054 + -0xa4);
          if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
            iVar13 = *(int *)(iVar12 + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar26;
            if (iVar13 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c(iVar12,0xffffffff,uVar28,uVar15);
              iVar12 = **(int **)((int)register0x00000054 + -0x288);
            }
            uVar26 = *(undefined4 *)((int)register0x00000054 + -0x28c);
          }
          iVar12 = *(int *)(iVar12 + 0x50);
          unaff_r11 = 0xffffffff;
          unaff_r8 = *(uint *)(iVar12 + 0xc);
          uVar24 = *(uint *)(iVar12 + 0x10);
          uVar23 = *(uint *)(iVar12 + 4);
          uVar7 = *(uint *)(iVar12 + 0x40);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
          *(float *)((int)register0x00000054 + -0x2d0) = SQRT(fVar8);
          *(undefined1 **)((int)register0x00000054 + -0x2d4) =
               (undefined1 *)((int)register0x00000054 + -0xe0);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar25;
          *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar26;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar20;
          uVar22 = 1;
          puVar17 = (undefined4 *)(1 << (uVar24 & 0x1f) | 1 << (uVar23 & 0x1f));
          puVar19 = (undefined8 *)(1 << (unaff_r8 & 0x1f) | (uint)puVar17);
          *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar7 & 0x1f) | (uint)puVar19;
          iVar12 = UnityEngine.Physics::Raycast(0,uVar5,uVar28,uVar15);
          unaff_r10 = *(int **)((int)register0x00000054 + -0x288);
          if (iVar12 == 1) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = UnityEngine.RaycastHit::get_collider
                               ((undefined1 *)((int)register0x00000054 + -0xe0),0);
            if (iVar12 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = UnityEngine.Component::get_gameObject(iVar12,0);
            if (iVar12 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar17 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar12,0);
            iVar12 = *unaff_r10;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar12 = *unaff_r10;
            }
            if (puVar17 == *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0xc)) goto LAB_000dea8e;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = UnityEngine.RaycastHit::get_collider
                               ((undefined1 *)((int)register0x00000054 + -0xe0),0);
            if (iVar12 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = UnityEngine.Component::get_gameObject(iVar12,0);
            if (iVar12 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar17 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar12,0);
            iVar12 = *unaff_r10;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar12 = *unaff_r10;
            }
            if (puVar17 == *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0x40)) goto LAB_000dea8e;
          }
          else {
LAB_000dea8e:
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar19 = (undefined8 *)
                      Enemy::GetEnemyByCollider
                                (0,*(undefined4 *)((int)register0x00000054 + -0x27c),0);
            if (puVar19 == (undefined8 *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = UnityEngine.Object::get_name(puVar19,0);
            if (iVar12 == 0) goto LAB_000df2f6;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x29c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = System.String::StartsWith(iVar12,uVar5,0);
            if (iVar12 == 1) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar12 = GameApp::GetInstance(0,0);
              if (iVar12 == 0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar17 = (undefined4 *)GameApp::GetGameWorld(iVar12,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              uVar5 = UnityEngine.Object::get_name(puVar19,0);
              if (puVar17 == (undefined4 *)0x0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar19 = (undefined8 *)GameWorld::GetEnemyByID(puVar17,uVar5,0);
              if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0xa0) == 0)
              goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
              pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar12 = (*pcVar16)(*(undefined4 *)((int)register0x00000054 + -0x9c),puVar19);
              if (iVar12 == 0) {
                if (puVar19 == (undefined8 *)0x0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar12 = Enemy::GetTransform(puVar19,0);
                if (iVar12 == 0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar12,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1ec),0,0);
                uVar22 = *(uint *)((int)register0x00000054 + -0x1e8);
                puVar17 = *(undefined4 **)((int)register0x00000054 + -0x1e4);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x2e0) =
                     *(undefined4 *)((int)register0x00000054 + -0x1d8);
                *(undefined4 *)((int)register0x00000054 + -0x2dc) =
                     *(undefined4 *)((int)register0x00000054 + -0x1ec);
                *(uint *)((int)register0x00000054 + -0x2d8) = uVar22;
                *(undefined4 **)((int)register0x00000054 + -0x2d4) = puVar17;
                *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                           *(undefined4 *)((int)register0x00000054 + -0x1e0),
                           *(undefined4 *)((int)register0x00000054 + -0x1dc));
                puVar14 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
                auVar30._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
                *(undefined4 *)(puVar14 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
                *puVar14 = auVar30._0_8_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                Enemy::HitEnemy(puVar19,*(undefined4 *)((int)register0x00000054 + -0x2a4),0);
                iVar12 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0xa0);
                if (iVar12 == 0) goto LAB_000df2f6;
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2ac);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar12,puVar19,uVar5);
              }
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar17 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar19,0);
              iVar12 = *unaff_r10;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar12 = *unaff_r10;
              }
              if (puVar17 == *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0x40)) {
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar12 = GameApp::GetInstance(0,0);
                if (iVar12 == 0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar12 = GameApp::GetGameMode(iVar12,0);
                if (iVar12 == 0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar12 = GameMode::get_ModePlay(iVar12,0);
                if ((iVar12 == 9) &&
                   (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) != '\0')) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  uVar5 = UnityEngine.Object::get_name(puVar19,0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  puVar17 = (undefined4 *)CMIGift::GetIdByName(0,uVar5,0);
                  puVar19 = (undefined8 *)
                            (int)*(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
                  uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  unaff_r8 = func_0x00e919f4(uVar5);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
                  *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
                  PlayerHitItemRequest::_ctor(unaff_r8,puVar19,puVar17,0);
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  iVar12 = GameApp::GetInstance(0,0);
                  if (iVar12 == 0) goto LAB_000df2f6;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  iVar12 = GameApp::GetNetworkManager(iVar12,0);
                  if (iVar12 == 0) goto LAB_000df2f6;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  NetworkManager::SendRequest(iVar12,unaff_r8,0);
                }
              }
            }
          }
          iVar12 = *(int *)((int)register0x00000054 + -0x294);
          puVar19 = (undefined8 *)(*(int *)((int)register0x00000054 + -0x280) + 1);
        }
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar17 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar12 = GameApp::GetInstance(0,0);
        if (iVar12 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = GameApp::GetGameMode(iVar12,0);
          if (iVar12 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = GameMode::IsVSMode(iVar12,0);
          if ((iVar12 != 1) ||
             (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) == '\0')) {
LAB_000df2d2:
            fVar8 = (float)__Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94))
            ;
            return fVar8;
          }
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          puVar17 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar12 = GameApp::GetInstance(0,0);
          if (iVar12 != 0) {
            *(int **)((int)register0x00000054 + -0x288) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = GameApp::GetGameWorld(iVar12,0);
            if (iVar12 == 0) goto LAB_000df2f6;
            puVar17 = (undefined4 *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar12 = GameWorld::GetRemotePlayers(iVar12,0);
            if (iVar12 != 0) {
              uVar5 = *(undefined4 *)PTR_DAT_0127cb74;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar17 = (undefined4 *)((int)register0x00000054 + -0x208);
              System.Collections.Generic.List<Cookie>::GetEnumerator(puVar17,iVar12,uVar5);
              *(undefined4 *)((int)register0x00000054 + -0xf0) = *puVar17;
              *(undefined4 *)((int)register0x00000054 + -0xec) =
                   *(undefined4 *)((int)register0x00000054 + -0x204);
              *(undefined4 *)((int)register0x00000054 + -0xe8) =
                   *(undefined4 *)((int)register0x00000054 + -0x200);
              *(undefined4 *)((int)register0x00000054 + -0xe4) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined **)((int)register0x00000054 + -0x27c) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x280) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x290) = PTR_DAT_0127cc34;
LAB_000dee16:
              uVar5 = **(undefined4 **)((int)register0x00000054 + -0x27c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
              iVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 ((undefined1 *)((int)register0x00000054 + -0xf0),uVar5);
              puVar18 = PTR_DAT_0127caf4;
              if (iVar12 == 1) {
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x280);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
                uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  ((undefined1 *)((int)register0x00000054 + -0xf0),uVar5);
                *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar5;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
                iVar12 = GameApp::GetInstance(0,0);
                if (iVar12 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
                  iVar12 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
                iVar12 = GameApp::GetGameMode(iVar12,0);
                if (iVar12 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
                  iVar12 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
                iVar12 = GameMode::IsTeamMode(iVar12,0);
                if (iVar12 == 1) break;
                goto LAB_000deeba;
              }
              param_1 = 0;
              puVar19 = (undefined8 *)0x1;
              auVar30 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
              uVar22 = 0xffffffff;
              *(longlong *)((int)register0x00000054 + -0x278) = auVar30._0_8_;
              *(longlong *)((int)register0x00000054 + -0x270) = auVar30._8_8_;
              uVar5 = *(undefined4 *)puVar18;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar12 = func_0x00e91990(uVar5);
              if (iVar12 != 0) {
                uVar5 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar5);
                pcVar16 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar16)(*(undefined4 *)((int)register0x00000054 + -0x9c));
                goto LAB_000df2d2;
              }
              goto LAB_000df30e;
            }
          }
        }
        goto LAB_000df300;
      }
    }
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r8;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar31 = func_0x000d4334(unaff_r8);
    iVar12 = (int)((ulonglong)uVar31 >> 0x20);
    param_1 = (uint)uVar31;
    *(undefined4 *)((int)register0x00000054 + -0x2e4) = 0xdf333;
    *(undefined1 **)((int)register0x00000054 + -0x2e8) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x2ec) = uVar22;
    *(undefined8 **)((int)register0x00000054 + -0x2f0) = puVar19;
    piVar6 = (int *)((int)register0x00000054 + -0x2f4);
    *piVar6 = (int)puVar17;
    *(uint *)((int)register0x00000054 + -0x2f8) = unaff_r8;
    puVar18 = (undefined *)0x141cc10;
    if (cRam0141cc10 == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      cRam0141cc10 = '\x01';
    }
    if (*(int *)(param_1 + 0x9c) == 0) {
      if ((iVar12 != 0) && (iVar13 = UnityEngine.Component::get_gameObject(iVar12,0), iVar13 != 0))
      {
        uVar22 = UnityEngine.GameObject::get_layer(iVar13,0);
        puVar18 = PTR_DAT_0127cc1c;
        iVar13 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar18;
        }
        if (uVar22 != *(uint *)(*(int *)(iVar13 + 0x50) + 4)) {
          iVar13 = UnityEngine.Component::get_gameObject(iVar12,0);
          if (iVar13 == 0) goto LAB_000df566;
          uVar22 = UnityEngine.GameObject::get_layer(iVar13,0);
          iVar13 = *(int *)puVar18;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar18;
          }
          if (uVar22 != *(uint *)(*(int *)(iVar13 + 0x50) + 0x10)) goto LAB_000df4b4;
        }
        iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
        Timer::_ctor(iVar12,0);
        *(int *)(param_1 + 0x9c) = iVar12;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar13 = GameApp::GetInstance(0,0);
        if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
          iVar13 = GameMode::IsVSMode(iVar13,0);
          puVar3 = PTR_DAT_0127cd10;
          if (iVar13 == 1) {
            iVar13 = *(int *)PTR_DAT_0127cd10;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar3;
            }
            uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x1c);
            puVar18 = puVar3;
          }
          else {
            uVar5 = 0x3fc00000;
          }
          iVar13 = *(int *)(param_1 + 0x9c);
          if (iVar13 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x2e4) =
                 *(undefined4 *)((int)register0x00000054 + -0x2e4);
            *(undefined4 *)((int)register0x00000054 + -0x2e8) =
                 *(undefined4 *)((int)register0x00000054 + -0x2e8);
            *(undefined4 *)((int)register0x00000054 + -0x2ec) =
                 *(undefined4 *)((int)register0x00000054 + -0x2f0);
            *(int *)((int)register0x00000054 + -0x2f0) = *piVar6;
            *(undefined8 *)((int)register0x00000054 + -0x2f8) = unaff_d8;
            iVar21 = *(int *)(iVar13 + 8);
            uVar28 = UnityEngine.Time::get_time(0,0,0,0);
            iVar12 = 0;
            if (iVar21 != 0) {
              *(undefined4 *)(iVar21 + 8) = uVar28;
              iVar12 = *(int *)(iVar13 + 8);
            }
            if (iVar21 != 0 && iVar12 != 0) {
              *(undefined4 *)(iVar12 + 0xc) = uVar5;
              *(undefined1 *)(iVar13 + 0xc) = 1;
              return 1.4013e-45;
            }
            iVar21 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x2fc) = 0x199417;
            *(int *)((int)register0x00000054 + -0x300) = (int)((int)register0x00000054 + -0x2e8);
            *(int *)((int)register0x00000054 + -0x304) = iVar13;
            iVar13 = *(int *)(iVar21 + 8);
            fVar8 = (float)UnityEngine.Time::get_time(0,0);
            if (iVar13 != 0) {
              *(float *)(iVar13 + 8) = fVar8;
              return fVar8;
            }
            iVar13 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x308) = 0x19943d;
            *(undefined4 *)((int)register0x00000054 + -0x30c) =
                 (int *)((int)register0x00000054 + -0x300);
            *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
            if (*(char *)(iVar13 + 0xc) != '\0') {
              uVar5 = UnityEngine.Time::get_time(0,0);
              iVar21 = *(int *)(iVar13 + 8);
              if (iVar21 == 0) {
                iVar21 = func_0x00e899f0();
                *(undefined4 *)((int)register0x00000054 + -0x314) = 0x199479;
                *(undefined4 *)((int)register0x00000054 + -0x318) =
                     (undefined4 *)((int)register0x00000054 + -0x30c);
                if (*(int *)(iVar21 + 8) != 0) {
                  return *(float *)(*(int *)(iVar21 + 8) + 0xc);
                }
                iVar21 = func_0x00e899f0(0);
                *(undefined4 *)((int)register0x00000054 + -0x31c) = 0x19948b;
                *(undefined4 *)((int)register0x00000054 + -800) =
                     (undefined4 *)((int)register0x00000054 + -0x318);
                *(int *)((int)register0x00000054 + -0x324) = iVar13;
                if (*(char *)(iVar21 + 0xc) == '\0') {
                  return 0.0;
                }
                uVar28 = UnityEngine.Time::get_time(0,0);
                uVar31 = auVar30._0_8_;
                iVar13 = *(int *)(iVar21 + 8);
                uVar5 = extraout_s0;
                if (iVar13 != 0) {
                  uVar31 = CONCAT44(uVar28,uVar28);
                  uVar5 = *(undefined4 *)(iVar13 + 8);
                }
                uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_s1_00,uVar5),2,0x20);
                if (iVar13 != 0) {
                  fVar8 = *(float *)(iVar13 + 0xc);
                  if ((float)uVar31 < *(float *)(iVar13 + 0xc)) {
                    fVar8 = (float)uVar31;
                  }
                  return fVar8;
                }
                iVar13 = func_0x00e899f0(uVar28);
                *(undefined4 *)((int)register0x00000054 + -0x328) = 0x1994d1;
                *(undefined4 **)((int)register0x00000054 + -0x32c) =
                     (undefined4 *)((int)register0x00000054 + -800);
                *(int *)((int)register0x00000054 + -0x330) = iVar12;
                *(int *)((int)register0x00000054 + -0x334) = iVar21;
                if (cRam0141dc80 == '\0') {
                  uVar5 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                  uVar5 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                  cRam0141dc80 = '\x01';
                }
                puVar3 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar13 + 0x10) = 1;
                *(undefined1 *)(iVar13 + 0x11) = 1;
                *(undefined4 *)(iVar13 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar13 + 0x18) = 1;
                *(undefined1 *)(iVar13 + 0x19) = 1;
                *(undefined4 *)(iVar13 + 0x1c) = 0x3f800000;
                puVar18 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)puVar3;
                *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)puVar18;
                *(undefined4 *)((int)register0x00000054 + -0x328) =
                     *(undefined4 *)((int)register0x00000054 + -0x328);
                *(undefined4 *)((int)register0x00000054 + -0x32c) =
                     *(undefined4 *)((int)register0x00000054 + -0x32c);
                *(int *)((int)register0x00000054 + -0x330) =
                     *(int *)((int)register0x00000054 + -0x330);
                *(int *)((int)register0x00000054 + -0x334) =
                     *(int *)((int)register0x00000054 + -0x334);
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                fVar8 = (float)(*pcRam014249f4)(iVar13);
                return fVar8;
              }
              uVar31 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                      CONCAT44(extraout_s1,*(undefined4 *)(iVar21 + 8)),2,0x20);
              if (*(float *)(iVar21 + 0xc) < (float)uVar31) {
                return 1.4013e-45;
              }
            }
            return 0.0;
          }
        }
      }
      goto LAB_000df566;
    }
LAB_000df4b4:
    if ((iVar12 == 0) || (iVar13 = UnityEngine.Component::get_gameObject(iVar12,0), iVar13 == 0))
    goto LAB_000df566;
    iVar12 = UnityEngine.GameObject::get_layer(iVar13,0);
    puVar18 = PTR_DAT_0127cc1c;
    iVar13 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar18;
    }
    if (iVar12 == *(int *)(*(int *)(iVar13 + 0x50) + 8)) goto code_r0x000df4f6;
    unaff_r8 = *(uint *)((int)register0x00000054 + -0x2f8);
    unaff_r4 = *piVar6;
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2f0);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2e4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  } while( true );
  iVar12 = *(int *)((int)register0x00000054 + -0x28c);
  if (iVar12 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar12 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar5 = Player::GetUserID(iVar12,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar12 = GameWorld::GetRemotePlayerByUserID
                     (*(undefined4 *)((int)register0x00000054 + -0x2b4),uVar5,0);
  if (iVar12 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar12 = Player::IsSameTeam(iVar12,*(undefined4 *)((int)register0x00000054 + -0x2b8),0);
    if (iVar12 == 0) {
LAB_000deeba:
      iVar12 = *(int *)((int)register0x00000054 + -0x28c);
      if (iVar12 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        iVar12 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      iVar12 = Player::GetTransform(iVar12,0);
      if (iVar12 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        iVar12 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x214),iVar12,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x21c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x220) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x218) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0;
      UnityEngine.Vector3::_ctor((undefined1 *)((int)register0x00000054 + -0x220),0,0x3f800000,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x20c);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x220);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x21c);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x22c),0,
                 *(undefined4 *)((int)register0x00000054 + -0x214),
                 *(undefined4 *)((int)register0x00000054 + -0x210));
      iVar12 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (iVar12 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar12 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x238),iVar12,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      puVar17 = (undefined4 *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x29c);
      *puVar17 = *(undefined4 *)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x234);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x244),0,
                 *(undefined4 *)((int)register0x00000054 + -0x294),
                 *(undefined4 *)((int)register0x00000054 + -0x298));
      *(undefined4 *)((int)register0x00000054 + -0x144) =
           *(undefined4 *)((int)register0x00000054 + -0x23c);
      *(undefined4 *)((int)register0x00000054 + -0x14c) =
           *(undefined4 *)((int)register0x00000054 + -0x244);
      *(undefined4 *)((int)register0x00000054 + -0x148) =
           *(undefined4 *)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude
                               ((undefined1 *)((int)register0x00000054 + -0x14c),0);
      uVar31 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),2,0x20
                              );
      if (fVar8 < (float)uVar31) {
        iVar12 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar12 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar12 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x250),iVar12,0);
        iVar12 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar12 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar12 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x25c),iVar12,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x25c);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -600);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) =
             *(undefined4 *)((int)register0x00000054 + -0x254);
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x268),0,
                   *(undefined4 *)((int)register0x00000054 + -0x294),
                   *(undefined4 *)((int)register0x00000054 + -0x298));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x268);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x264);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -0x260);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
        uVar27 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x108),
                            *(undefined4 *)((int)register0x00000054 + -0x250),
                            *(undefined4 *)((int)register0x00000054 + -0x24c),
                            *(undefined4 *)((int)register0x00000054 + -0x248));
        uVar25 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar12 = **(int **)((int)register0x00000054 + -0x288);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar28 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar26 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar20 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar15 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar29 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar29);
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar20;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar26;
          *(undefined4 *)((int)register0x00000054 + -0x29c) = uVar28;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar25;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar27 = func_0x00e97f1c();
          uVar25 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar12 = **(int **)((int)register0x00000054 + -0x288);
          uVar28 = *(undefined4 *)((int)register0x00000054 + -0x29c);
          uVar26 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar15 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar20 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        uVar23 = *(uint *)(iVar12 + 4);
        uVar24 = *(uint *)(iVar12 + 8);
        uVar7 = *(uint *)(iVar12 + 0x10);
        uVar22 = *(uint *)(iVar12 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar29;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar20;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar15;
        puVar17 = (undefined4 *)(1 << (uVar24 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar26;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar22 & 0x1f) | 1 << (uVar7 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)puVar17;
        iVar12 = UnityEngine.Physics::Raycast(uVar27,0,uVar25,uVar5,uVar28);
        if (iVar12 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar12 = UnityEngine.RaycastHit::get_collider
                             ((undefined1 *)((int)register0x00000054 + -0x134),0);
          if (iVar12 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            iVar12 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          iVar12 = UnityEngine.Component::get_gameObject(iVar12,0);
          if (iVar12 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            iVar12 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
          iVar13 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
            iVar21 = *(int *)(iVar13 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar12;
            if (iVar21 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar12 = *(int *)((int)register0x00000054 + -0x294);
              iVar13 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar12 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar12 == *(int *)(*(int *)(iVar13 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            uVar5 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x28c),0);
            *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x290);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x28c),
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x294),
                       *(undefined4 *)((int)register0x00000054 + -0x298),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar12 = GameApp::GetInstance(0,0);
            if (iVar12 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              iVar12 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            iVar12 = GameApp::GetNetworkManager(iVar12,0);
            if (iVar12 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              iVar12 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest(iVar12,*(undefined4 *)((int)register0x00000054 + -0x28c),0);
          }
        }
      }
    }
  }
  goto LAB_000dee16;
code_r0x000df4f6:
  if (*(char *)(param_1 + 0x6c) != '\0') {
    CreateTrackingGrenade(param_1);
  }
  iVar13 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((iVar13 != 0) && (iVar13 = UnityEngine.GameObject::get_transform(iVar13,0), iVar13 != 0)) &&
     (iVar13 = UnityEngine.Transform::get_parent(iVar13,0), iVar13 != 0)) {
    uVar5 = UnityEngine.Component::get_gameObject(iVar13,0);
    *(undefined4 *)((int)register0x00000054 + -0x2e4) =
         *(undefined4 *)((int)register0x00000054 + -0x2e4);
    *(undefined4 *)((int)register0x00000054 + -0x2e8) =
         *(undefined4 *)((int)register0x00000054 + -0x2e8);
    *(undefined4 *)((int)register0x00000054 + -0x2ec) =
         *(undefined4 *)((int)register0x00000054 + -0x2f0);
    *(int *)((int)register0x00000054 + -0x2f0) = *piVar6;
    if (pcRam01424a80 == (code *)0x0) {
      pcRam01424a80 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar8 = (float)(*pcRam01424a80)(uVar5,0);
    return fVar8;
  }
LAB_000df566:
  iVar13 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2fc) = 0xdf56b;
  *(undefined1 **)((int)register0x00000054 + -0x300) =
       (undefined1 *)((int)register0x00000054 + -0x2e8);
  *(uint *)((int)register0x00000054 + -0x304) = uVar22;
  *(int *)((int)register0x00000054 + -0x308) = iVar12;
  *(undefined **)((int)register0x00000054 + -0x30c) = puVar18;
  *(undefined4 *)((int)register0x00000054 + -0x310) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x314) = unaff_r10;
  *(uint *)((int)register0x00000054 + -0x318) = param_1;
  if (cRam0141cc14 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d5ac;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar5;
    uVar5 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar5;
    cRam0141cc14 = '\x01';
  }
  uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x330) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x32c) = uVar28;
  *(undefined4 *)((int)register0x00000054 + -0x328) = uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x324) = uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x340) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x33c) = uVar28;
  *(undefined4 *)((int)register0x00000054 + -0x338) = uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x334) = uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x34c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x348) = uVar28;
  *(undefined4 *)((int)register0x00000054 + -0x344) = uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x340) = uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x35c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x358) = uVar28;
  *(undefined4 *)((int)register0x00000054 + -0x354) = uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x350) = uVar20;
  *(undefined4 *)((int)register0x00000054 + -0x31c) = 0;
  *(undefined4 *)((int)register0x00000054 + -800) = 0;
  piVar9 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar6 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar9;
  }
  piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
  piVar6 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar9;
  }
  iVar12 = *(int *)(iVar13 + 0x30);
  *(int **)((int)register0x00000054 + -0x3f4) = piVar6;
  *(int *)((int)register0x00000054 + -0x3f8) = iVar13;
  if (iVar12 == 0) goto LAB_000dfa7c;
  UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x368),iVar12,0);
  UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x374),0,0);
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x36c);
  *(undefined4 *)((int)register0x00000054 + -0x418) = 0x40000000;
  *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
  UnityEngine.Vector3::op_Multiply
            ((undefined1 *)((int)register0x00000054 + -0x380),0,
             *(undefined4 *)((int)register0x00000054 + -0x374),
             *(undefined4 *)((int)register0x00000054 + -0x370));
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x360);
  *(undefined4 *)((int)register0x00000054 + -0x418) =
       *(undefined4 *)((int)register0x00000054 + -0x380);
  *(undefined4 *)((int)register0x00000054 + -0x414) =
       *(undefined4 *)((int)register0x00000054 + -0x37c);
  *(undefined4 *)((int)register0x00000054 + -0x410) =
       *(undefined4 *)((int)register0x00000054 + -0x378);
  *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
  UnityEngine.Vector3::op_Addition
            ((undefined1 *)((int)register0x00000054 + -0x38c),0,
             *(undefined4 *)((int)register0x00000054 + -0x368),
             *(undefined4 *)((int)register0x00000054 + -0x364));
  UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0x398),0,0);
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x398);
  *(undefined4 *)((int)register0x00000054 + -0x418) =
       *(undefined4 *)((int)register0x00000054 + -0x394);
  *(undefined4 *)((int)register0x00000054 + -0x414) =
       *(undefined4 *)((int)register0x00000054 + -0x390);
  *(undefined4 *)((int)register0x00000054 + -0x410) = 0;
  UnityEngine.Ray::_ctor
            ((undefined1 *)((int)register0x00000054 + -0x330),
             *(undefined4 *)((int)register0x00000054 + -0x38c),
             *(undefined4 *)((int)register0x00000054 + -0x388),
             *(undefined4 *)((int)register0x00000054 + -900));
  puVar18 = PTR_DAT_0127cc1c;
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x330);
  uVar15 = *(undefined4 *)((int)register0x00000054 + -0x32c);
  uVar20 = *(undefined4 *)((int)register0x00000054 + -0x31c);
  *(undefined **)((int)register0x00000054 + -0x3f0) = PTR_DAT_0127cc1c;
  iVar12 = *(int *)puVar18;
  uVar28 = *(undefined4 *)((int)register0x00000054 + -0x328);
  uVar25 = *(undefined4 *)((int)register0x00000054 + -0x324);
  uVar26 = *(undefined4 *)((int)register0x00000054 + -800);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = **(int **)((int)register0x00000054 + -0x3f0);
  }
  uVar7 = *(uint *)(*(int *)(iVar12 + 0x50) + 8);
  uVar22 = *(uint *)(*(int *)(iVar12 + 0x50) + 4);
  *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x418) = uVar26;
  *(undefined4 *)((int)register0x00000054 + -0x414) = uVar20;
  *(undefined1 **)((int)register0x00000054 + -0x410) =
       (undefined1 *)((int)register0x00000054 + -0x35c);
  *(undefined4 *)((int)register0x00000054 + -0x40c) = 0x41200000;
  *(int *)((int)register0x00000054 + -0x408) = 1 << (uVar22 & 0x1f) | 1 << (uVar7 & 0x1f);
  *(undefined4 *)((int)register0x00000054 + -0x404) = 0;
  iVar12 = UnityEngine.Physics::Raycast(0,uVar5,uVar15,uVar28);
  iVar13 = *(int *)((int)register0x00000054 + -0x3f4);
  if (iVar12 == 1) {
    iVar12 = UnityEngine.RaycastHit::get_collider
                       ((undefined1 *)((int)register0x00000054 + -0x35c),0);
    if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
    goto LAB_000dfa7c;
    iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
    iVar21 = **(int **)((int)register0x00000054 + -0x3f0);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = **(int **)((int)register0x00000054 + -0x3f0);
    }
    if (iVar12 != *(int *)(*(int *)(iVar21 + 0x50) + 8)) {
      iVar12 = UnityEngine.RaycastHit::get_collider
                         ((undefined1 *)((int)register0x00000054 + -0x35c),0);
      if ((iVar12 == 0) || (iVar12 = UnityEngine.Component::get_gameObject(iVar12,0), iVar12 == 0))
      goto LAB_000dfa7c;
      iVar12 = UnityEngine.GameObject::get_layer(iVar12,0);
      iVar21 = **(int **)((int)register0x00000054 + -0x3f0);
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = **(int **)((int)register0x00000054 + -0x3f0);
      }
      if (iVar12 != *(int *)(*(int *)(iVar21 + 0x50) + 4)) goto LAB_000df8a4;
    }
    if (iVar13 == 0) goto LAB_000dfa7c;
    iVar12 = UnityEngine.GameObject::get_transform(iVar13,0);
    UnityEngine.RaycastHit::get_point
              ((undefined1 *)((int)register0x00000054 + -0x3a4),
               (undefined1 *)((int)register0x00000054 + -0x35c),0);
    UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x3b0),0,0);
    *(undefined4 *)((int)register0x00000054 + -0x41c) =
         *(undefined4 *)((int)register0x00000054 + -0x3a8);
    *(undefined4 *)((int)register0x00000054 + -0x418) = 0x3d4ccccd;
    *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
    UnityEngine.Vector3::op_Multiply
              ((undefined1 *)((int)register0x00000054 + -0x3bc),0,
               *(undefined4 *)((int)register0x00000054 + -0x3b0),
               *(undefined4 *)((int)register0x00000054 + -0x3ac));
    *(undefined4 *)((int)register0x00000054 + -0x41c) =
         *(undefined4 *)((int)register0x00000054 + -0x39c);
    *(undefined4 *)((int)register0x00000054 + -0x418) =
         *(undefined4 *)((int)register0x00000054 + -0x3bc);
    *(undefined4 *)((int)register0x00000054 + -0x414) =
         *(undefined4 *)((int)register0x00000054 + -0x3b8);
    *(undefined4 *)((int)register0x00000054 + -0x410) =
         *(undefined4 *)((int)register0x00000054 + -0x3b4);
    *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
    UnityEngine.Vector3::op_Addition
              ((undefined1 *)((int)register0x00000054 + -0x3c8),0,
               *(undefined4 *)((int)register0x00000054 + -0x3a4),
               *(undefined4 *)((int)register0x00000054 + -0x3a0));
    if (iVar12 == 0) goto LAB_000dfa7c;
    *(undefined4 *)((int)register0x00000054 + -0x41c) = 0;
    UnityEngine.Transform::set_position
              (iVar12,*(undefined4 *)((int)register0x00000054 + -0x3c8),
               *(undefined4 *)((int)register0x00000054 + -0x3c4),
               *(undefined4 *)((int)register0x00000054 + -0x3c0));
  }
LAB_000df8a4:
  if (iVar13 != 0) {
    iVar12 = UnityEngine.GameObject::get_transform(iVar13,0);
    iVar21 = *(int *)((int)register0x00000054 + -0x3f8);
    if (iVar12 != 0) {
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x3d4),iVar12,0)
      ;
      puVar18 = PTR_DAT_0127ccb4;
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0x3d4);
      uVar28 = *(undefined4 *)((int)register0x00000054 + -0x3d0);
      *(undefined4 *)((int)register0x00000054 + -0x3f0) =
           *(undefined4 *)((int)register0x00000054 + -0x3cc);
      iVar12 = func_0x00e919f4(*(undefined4 *)puVar18);
      Timer::_ctor(iVar12,0);
      if (iVar12 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x400) = uVar28;
        *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar5;
        Timer::SetTimer(iVar12,0x40000000,0,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar13,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x3e0),iVar11,0);
          uVar5 = *(undefined4 *)(iVar21 + 0x38);
          uVar28 = *(undefined4 *)(iVar21 + 0x3c);
          uVar15 = *(undefined4 *)(iVar21 + 0x40);
          *(undefined4 *)((int)register0x00000054 + -0x41c) =
               *(undefined4 *)((int)register0x00000054 + -0x3d8);
          *(undefined4 *)((int)register0x00000054 + -0x418) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x414) = uVar28;
          *(undefined4 *)((int)register0x00000054 + -0x410) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
          UnityEngine.Vector3::op_Addition
                    ((undefined1 *)((int)register0x00000054 + -0x3ec),0,
                     *(undefined4 *)((int)register0x00000054 + -0x3e0),
                     *(undefined4 *)((int)register0x00000054 + -0x3dc));
          if (iVar10 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x41c) = 0;
            UnityEngine.Transform::LookAt
                      (iVar10,*(undefined4 *)((int)register0x00000054 + -0x3ec),
                       *(undefined4 *)((int)register0x00000054 + -1000),
                       *(undefined4 *)((int)register0x00000054 + -0x3e4));
            iVar13 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                               (iVar13,*(undefined4 *)PTR_DAT_0127d550);
            if (iVar13 != 0) {
              *(undefined4 *)(iVar13 + 0x50) = *(undefined4 *)(iVar21 + 0x68);
              *(int *)(iVar13 + 0x5c) = iVar12;
              *(undefined4 *)(iVar13 + 0x44) = *(undefined4 *)(iVar21 + 0x48);
              *(undefined4 *)(iVar13 + 0x48) = *(undefined4 *)(iVar21 + 0x4c);
              *(undefined4 *)(iVar13 + 0x4c) = *(undefined4 *)(iVar21 + 0x60);
              *(undefined1 *)(iVar13 + 0x55) = *(undefined1 *)(iVar21 + 0x6e);
              *(undefined4 *)(iVar13 + 0x58) = *(undefined4 *)(iVar21 + 0x70);
              *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)(iVar21 + 0x78);
              *(undefined4 *)(iVar13 + 0x30) = *(undefined4 *)(iVar21 + 0x7c);
              *(undefined4 *)(iVar13 + 0x34) = *(undefined4 *)(iVar21 + 0x80);
              *(undefined1 *)(iVar13 + 0x28) = *(undefined1 *)(iVar21 + 0x74);
              puVar18 = PTR_DAT_0127cb14;
              *(undefined1 *)(iVar13 + 0x54) = *(undefined1 *)(iVar21 + 0x6c);
              iVar12 = *(int *)puVar18;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar12 = GameApp::GetInstance(0,0);
              if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
                fVar8 = (float)GameMode::IsMultiPlayer(iVar12,0);
                if (fVar8 == 1.4013e-45) {
                  uVar15 = *(undefined4 *)(iVar21 + 0x3c);
                  uVar25 = *(undefined4 *)(iVar21 + 0x40);
                  uVar20 = *(undefined4 *)(iVar21 + 0x38);
                  uVar2 = *(undefined1 *)(iVar21 + 0x6e);
                  uVar28 = *(undefined4 *)(iVar21 + 0x70);
                  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
                  *(undefined4 *)((int)register0x00000054 + -0x41c) =
                       *(undefined4 *)((int)register0x00000054 + -0x400);
                  *(undefined4 *)((int)register0x00000054 + -0x418) =
                       *(undefined4 *)((int)register0x00000054 + -0x3f0);
                  *(undefined4 *)((int)register0x00000054 + -0x414) = uVar20;
                  *(undefined4 *)((int)register0x00000054 + -0x410) = uVar15;
                  *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar25;
                  *(undefined4 *)((int)register0x00000054 + -0x408) = 0;
                  PlayerTrackingGrendeRequest::_ctor
                            (uVar5,uVar28,uVar2,*(undefined4 *)((int)register0x00000054 + -0x3fc));
                  iVar12 = *(int *)puVar18;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar12 = GameApp::GetInstance(0,0);
                  if ((iVar12 == 0) || (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 == 0))
                  goto LAB_000dfa7c;
                  fVar8 = (float)NetworkManager::SendRequest(iVar12,uVar5,0);
                }
                return fVar8;
              }
            }
          }
        }
      }
    }
  }
LAB_000dfa7c:
  uVar31 = func_0x00e899f0();
  *(int *)((int)(float)uVar31 + 0x34) = (int)((ulonglong)uVar31 >> 0x20);
  return (float)uVar31;
}



// void TrackingGrenadeShotScript__OnTriggerEnter (TrackingGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xdb334

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TrackingGrenadeShotScript::OnTriggerEnter(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  code *pcVar15;
  undefined4 *unaff_r4;
  undefined *puVar16;
  undefined4 uVar17;
  undefined8 *unaff_r5;
  uint uVar18;
  int iVar19;
  uint unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  int *unaff_r10;
  undefined4 uVar23;
  undefined4 unaff_r11;
  undefined4 uVar24;
  undefined4 unaff_lr;
  int *piVar25;
  undefined4 uVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar27;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar28;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  
  uVar27 = CONCAT44(param_2,param_1);
code_r0x000df334:
  iVar7 = (int)((ulonglong)uVar27 >> 0x20);
  uVar9 = (uint)uVar27;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined8 **)((int)register0x00000054 + -0x10) = unaff_r5;
  piVar25 = (int *)((int)register0x00000054 + -0x14);
  *piVar25 = (int)unaff_r4;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r8;
  puVar16 = (undefined *)0x141cc10;
  if (cRam0141cc10 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    cRam0141cc10 = '\x01';
  }
  if (*(int *)(uVar9 + 0x9c) == 0) {
    if ((iVar7 != 0) && (iVar6 = UnityEngine.Component::get_gameObject(iVar7,0), iVar6 != 0)) {
      unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
      puVar16 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar16;
      }
      if (unaff_r6 != *(uint *)(*(int *)(iVar6 + 0x50) + 4)) {
        iVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar6 == 0) goto LAB_000df566;
        unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
        iVar6 = *(int *)puVar16;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar16;
        }
        if (unaff_r6 != *(uint *)(*(int *)(iVar6 + 0x50) + 0x10)) goto LAB_000df4b4;
      }
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar7,0);
      *(int *)(uVar9 + 0x9c) = iVar7;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        iVar6 = GameMode::IsVSMode(iVar6,0);
        puVar3 = PTR_DAT_0127cd10;
        if (iVar6 == 1) {
          iVar6 = *(int *)PTR_DAT_0127cd10;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x1c);
          puVar16 = puVar3;
        }
        else {
          uVar5 = 0x3fc00000;
        }
        iVar6 = *(int *)(uVar9 + 0x9c);
        if (iVar6 != 0) {
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(int *)((int)register0x00000054 + -0x10) = *piVar25;
          *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
          iVar19 = *(int *)(iVar6 + 8);
          uVar13 = UnityEngine.Time::get_time(0,0,0,0);
          iVar7 = 0;
          if (iVar19 != 0) {
            *(undefined4 *)(iVar19 + 8) = uVar13;
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar19 != 0 && iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = uVar5;
            *(undefined1 *)(iVar6 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar19 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x199417;
          *(int *)((int)register0x00000054 + -0x20) = (int)((int)register0x00000054 + -8);
          *(int *)((int)register0x00000054 + -0x24) = iVar6;
          iVar6 = *(int *)(iVar19 + 8);
          fVar12 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar6 != 0) {
            *(float *)(iVar6 + 8) = fVar12;
            return fVar12;
          }
          iVar6 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0x19943d;
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               (int *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
          if (*(char *)(iVar6 + 0xc) != '\0') {
            uVar5 = UnityEngine.Time::get_time(0,0);
            iVar19 = *(int *)(iVar6 + 8);
            if (iVar19 == 0) {
              iVar19 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x34) = 0x199479;
              *(undefined4 *)((int)register0x00000054 + -0x38) =
                   (undefined4 *)((int)register0x00000054 + -0x2c);
              if (*(int *)(iVar19 + 8) != 0) {
                return *(float *)(*(int *)(iVar19 + 8) + 0xc);
              }
              iVar19 = func_0x00e899f0(0);
              *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x19948b;
              *(undefined4 *)((int)register0x00000054 + -0x40) =
                   (undefined4 *)((int)register0x00000054 + -0x38);
              *(int *)((int)register0x00000054 + -0x44) = iVar6;
              if (*(char *)(iVar19 + 0xc) == '\0') {
                return 0.0;
              }
              uVar13 = UnityEngine.Time::get_time(0,0);
              uVar27 = in_q8._0_8_;
              iVar6 = *(int *)(iVar19 + 8);
              uVar5 = extraout_s0;
              if (iVar6 != 0) {
                uVar27 = CONCAT44(uVar13,uVar13);
                uVar5 = *(undefined4 *)(iVar6 + 8);
              }
              uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1_00,uVar5),2,0x20);
              if (iVar6 != 0) {
                fVar12 = *(float *)(iVar6 + 0xc);
                if ((float)uVar27 < *(float *)(iVar6 + 0xc)) {
                  fVar12 = (float)uVar27;
                }
                return fVar12;
              }
              iVar6 = func_0x00e899f0(uVar13);
              *(undefined4 *)((int)register0x00000054 + -0x48) = 0x1994d1;
              *(undefined4 **)((int)register0x00000054 + -0x4c) =
                   (undefined4 *)((int)register0x00000054 + -0x40);
              *(int *)((int)register0x00000054 + -0x50) = iVar7;
              *(int *)((int)register0x00000054 + -0x54) = iVar19;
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
              puVar16 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar3;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar16;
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
              fVar12 = (float)(*pcRam014249f4)(iVar6);
              return fVar12;
            }
            uVar27 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                    CONCAT44(extraout_s1,*(undefined4 *)(iVar19 + 8)),2,0x20);
            if (*(float *)(iVar19 + 0xc) < (float)uVar27) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
LAB_000df566:
    iVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xdf56b;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = iVar7;
    *(undefined **)((int)register0x00000054 + -0x2c) = puVar16;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r11;
    *(int **)((int)register0x00000054 + -0x34) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x38) = uVar9;
    if (cRam0141cc14 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127d5ac;
    }
    else {
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x4a5);
      *(undefined4 *)PTR_DAT_0127d574 = uVar5;
      uVar5 = func_0x00e8e864(0x800001d5);
      *(undefined4 *)PTR_DAT_0127d550 = uVar5;
      uVar5 = func_0x00e8f1d0(0x477);
      *(undefined4 *)PTR_DAT_0127d5ac = uVar5;
      cRam0141cc14 = '\x01';
    }
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x70) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    piVar8 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
    piVar25 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar25 = piVar8;
    }
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar25,0);
    piVar25 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      piVar25 = piVar8;
    }
    iVar7 = *(int *)(iVar6 + 0x30);
    *(int **)((int)register0x00000054 + -0x114) = piVar25;
    *(int *)((int)register0x00000054 + -0x118) = iVar6;
    if (iVar7 == 0) goto LAB_000dfa7c;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x88),iVar7,0);
    UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x94),0,0);
    *(undefined4 *)((int)register0x00000054 + -0x13c) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0x40000000;
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
    UnityEngine.Vector3::op_Multiply
              ((undefined1 *)((int)register0x00000054 + -0xa0),0,
               *(undefined4 *)((int)register0x00000054 + -0x94),
               *(undefined4 *)((int)register0x00000054 + -0x90));
    *(undefined4 *)((int)register0x00000054 + -0x13c) =
         *(undefined4 *)((int)register0x00000054 + -0x80);
    *(undefined4 *)((int)register0x00000054 + -0x138) =
         *(undefined4 *)((int)register0x00000054 + -0xa0);
    *(undefined4 *)((int)register0x00000054 + -0x134) =
         *(undefined4 *)((int)register0x00000054 + -0x9c);
    *(undefined4 *)((int)register0x00000054 + -0x130) =
         *(undefined4 *)((int)register0x00000054 + -0x98);
    *(undefined4 *)((int)register0x00000054 + -300) = 0;
    UnityEngine.Vector3::op_Addition
              ((undefined1 *)((int)register0x00000054 + -0xac),0,
               *(undefined4 *)((int)register0x00000054 + -0x88),
               *(undefined4 *)((int)register0x00000054 + -0x84));
    UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0xb8),0,0);
    *(undefined4 *)((int)register0x00000054 + -0x13c) =
         *(undefined4 *)((int)register0x00000054 + -0xb8);
    *(undefined4 *)((int)register0x00000054 + -0x138) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    *(undefined4 *)((int)register0x00000054 + -0x134) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
    UnityEngine.Ray::_ctor
              ((undefined1 *)((int)register0x00000054 + -0x50),
               *(undefined4 *)((int)register0x00000054 + -0xac),
               *(undefined4 *)((int)register0x00000054 + -0xa8),
               *(undefined4 *)((int)register0x00000054 + -0xa4));
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x50);
    uVar17 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    uVar20 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    *(undefined **)((int)register0x00000054 + -0x110) = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    uVar13 = *(undefined4 *)((int)register0x00000054 + -0x48);
    uVar23 = *(undefined4 *)((int)register0x00000054 + -0x44);
    uVar24 = *(undefined4 *)((int)register0x00000054 + -0x40);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = **(int **)((int)register0x00000054 + -0x110);
    }
    uVar18 = *(uint *)(*(int *)(iVar7 + 0x50) + 8);
    uVar9 = *(uint *)(*(int *)(iVar7 + 0x50) + 4);
    *(undefined4 *)((int)register0x00000054 + -0x13c) = uVar23;
    *(undefined4 *)((int)register0x00000054 + -0x138) = uVar24;
    *(undefined4 *)((int)register0x00000054 + -0x134) = uVar20;
    *(undefined1 **)((int)register0x00000054 + -0x130) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -300) = 0x41200000;
    *(int *)((int)register0x00000054 + -0x128) = 1 << (uVar9 & 0x1f) | 1 << (uVar18 & 0x1f);
    *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
    iVar7 = UnityEngine.Physics::Raycast(0,uVar5,uVar17,uVar13);
    iVar6 = *(int *)((int)register0x00000054 + -0x114);
    if (iVar7 == 1) {
      iVar7 = UnityEngine.RaycastHit::get_collider
                        ((undefined1 *)((int)register0x00000054 + -0x7c),0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_000dfa7c;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar19 = **(int **)((int)register0x00000054 + -0x110);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = **(int **)((int)register0x00000054 + -0x110);
      }
      if (iVar7 != *(int *)(*(int *)(iVar19 + 0x50) + 8)) {
        iVar7 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0x7c),0);
        if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
        goto LAB_000dfa7c;
        iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
        iVar19 = **(int **)((int)register0x00000054 + -0x110);
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = **(int **)((int)register0x00000054 + -0x110);
        }
        if (iVar7 != *(int *)(*(int *)(iVar19 + 0x50) + 4)) goto LAB_000df8a4;
      }
      if (iVar6 == 0) goto LAB_000dfa7c;
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      UnityEngine.RaycastHit::get_point
                ((undefined1 *)((int)register0x00000054 + -0xc4),
                 (undefined1 *)((int)register0x00000054 + -0x7c),0);
      UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0xd0),0,0);
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -200);
      *(undefined4 *)((int)register0x00000054 + -0x138) = 0x3d4ccccd;
      *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
      UnityEngine.Vector3::op_Multiply
                ((undefined1 *)((int)register0x00000054 + -0xdc),0,
                 *(undefined4 *)((int)register0x00000054 + -0xd0),
                 *(undefined4 *)((int)register0x00000054 + -0xcc));
      *(undefined4 *)((int)register0x00000054 + -0x13c) =
           *(undefined4 *)((int)register0x00000054 + -0xbc);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      *(undefined4 *)((int)register0x00000054 + -0x134) =
           *(undefined4 *)((int)register0x00000054 + -0xd8);
      *(undefined4 *)((int)register0x00000054 + -0x130) =
           *(undefined4 *)((int)register0x00000054 + -0xd4);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0xe8),0,
                 *(undefined4 *)((int)register0x00000054 + -0xc4),
                 *(undefined4 *)((int)register0x00000054 + -0xc0));
      if (iVar7 == 0) goto LAB_000dfa7c;
      *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
      UnityEngine.Transform::set_position
                (iVar7,*(undefined4 *)((int)register0x00000054 + -0xe8),
                 *(undefined4 *)((int)register0x00000054 + -0xe4),
                 *(undefined4 *)((int)register0x00000054 + -0xe0));
    }
LAB_000df8a4:
    if (iVar6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar6,0);
      iVar19 = *(int *)((int)register0x00000054 + -0x118);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0xf4),iVar7,0)
        ;
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0xf0);
        *(undefined4 *)((int)register0x00000054 + -0x110) =
             *(undefined4 *)((int)register0x00000054 + -0xec);
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
        Timer::_ctor(iVar7,0);
        if (iVar7 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar5;
          Timer::SetTimer(iVar7,0x40000000,0,0);
          iVar10 = UnityEngine.GameObject::get_transform(iVar6,0);
          iVar11 = UnityEngine.GameObject::get_transform(iVar6,0);
          if (iVar11 != 0) {
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x100),iVar11,0);
            uVar5 = *(undefined4 *)(iVar19 + 0x38);
            uVar13 = *(undefined4 *)(iVar19 + 0x3c);
            uVar17 = *(undefined4 *)(iVar19 + 0x40);
            *(undefined4 *)((int)register0x00000054 + -0x13c) =
                 *(undefined4 *)((int)register0x00000054 + -0xf8);
            *(undefined4 *)((int)register0x00000054 + -0x138) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x134) = uVar13;
            *(undefined4 *)((int)register0x00000054 + -0x130) = uVar17;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x10c),0,
                       *(undefined4 *)((int)register0x00000054 + -0x100),
                       *(undefined4 *)((int)register0x00000054 + -0xfc));
            if (iVar10 != 0) {
              *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
              UnityEngine.Transform::LookAt
                        (iVar10,*(undefined4 *)((int)register0x00000054 + -0x10c),
                         *(undefined4 *)((int)register0x00000054 + -0x108),
                         *(undefined4 *)((int)register0x00000054 + -0x104));
              iVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (iVar6,*(undefined4 *)PTR_DAT_0127d550);
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar19 + 0x68);
                *(int *)(iVar6 + 0x5c) = iVar7;
                *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar19 + 0x48);
                *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar19 + 0x4c);
                *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar19 + 0x60);
                *(undefined1 *)(iVar6 + 0x55) = *(undefined1 *)(iVar19 + 0x6e);
                *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar19 + 0x70);
                *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar19 + 0x78);
                *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar19 + 0x7c);
                *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar19 + 0x80);
                *(undefined1 *)(iVar6 + 0x28) = *(undefined1 *)(iVar19 + 0x74);
                puVar16 = PTR_DAT_0127cb14;
                *(undefined1 *)(iVar6 + 0x54) = *(undefined1 *)(iVar19 + 0x6c);
                iVar7 = *(int *)puVar16;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar7 = GameApp::GetInstance(0,0);
                if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                  fVar12 = (float)GameMode::IsMultiPlayer(iVar7,0);
                  if (fVar12 == 1.4013e-45) {
                    uVar17 = *(undefined4 *)(iVar19 + 0x3c);
                    uVar23 = *(undefined4 *)(iVar19 + 0x40);
                    uVar20 = *(undefined4 *)(iVar19 + 0x38);
                    uVar2 = *(undefined1 *)(iVar19 + 0x6e);
                    uVar13 = *(undefined4 *)(iVar19 + 0x70);
                    uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
                    *(undefined4 *)((int)register0x00000054 + -0x13c) =
                         *(undefined4 *)((int)register0x00000054 + -0x120);
                    *(undefined4 *)((int)register0x00000054 + -0x138) =
                         *(undefined4 *)((int)register0x00000054 + -0x110);
                    *(undefined4 *)((int)register0x00000054 + -0x134) = uVar20;
                    *(undefined4 *)((int)register0x00000054 + -0x130) = uVar17;
                    *(undefined4 *)((int)register0x00000054 + -300) = uVar23;
                    *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                    PlayerTrackingGrendeRequest::_ctor
                              (uVar5,uVar13,uVar2,*(undefined4 *)((int)register0x00000054 + -0x11c))
                    ;
                    iVar7 = *(int *)puVar16;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar7 = GameApp::GetInstance(0,0);
                    if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
                    goto LAB_000dfa7c;
                    fVar12 = (float)NetworkManager::SendRequest(iVar7,uVar5,0);
                  }
                  return fVar12;
                }
              }
            }
          }
        }
      }
    }
LAB_000dfa7c:
    uVar27 = func_0x00e899f0();
    *(int *)((int)(float)uVar27 + 0x34) = (int)((ulonglong)uVar27 >> 0x20);
    return (float)uVar27;
  }
LAB_000df4b4:
  if ((iVar7 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar7,0), iVar6 == 0))
  goto LAB_000df566;
  iVar7 = UnityEngine.GameObject::get_layer(iVar6,0);
  puVar16 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar16;
  }
  if (iVar7 == *(int *)(*(int *)(iVar6 + 0x50) + 8)) {
    if (*(char *)(uVar9 + 0x6c) != '\0') {
      CreateTrackingGrenade(uVar9);
    }
    iVar6 = UnityEngine.Component::get_gameObject(uVar9,0);
    if (((iVar6 != 0) && (iVar6 = UnityEngine.GameObject::get_transform(iVar6,0), iVar6 != 0)) &&
       (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 != 0)) {
      uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0xc) =
           *(undefined4 *)((int)register0x00000054 + -0x10);
      *(int *)((int)register0x00000054 + -0x10) = *piVar25;
      if (pcRam01424a80 == (code *)0x0) {
        pcRam01424a80 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar12 = (float)(*pcRam01424a80)(uVar5,0);
      return fVar12;
    }
    goto LAB_000df566;
  }
  unaff_r8 = *(uint *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *piVar25 = *piVar25;
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
  cVar4 = cRam0141cc0c;
  iVar7 = _DAT_000df220 + 0xde328;
  *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x78) = iVar7;
  uVar18 = _DAT_000df224;
  *(undefined1 **)((int)register0x00000054 + -0x74) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x6c) =
       (undefined1 *)((int)register0x00000054 + -0x2e0);
  *(uint *)((int)register0x00000054 + -0x70) = (uVar18 | 1) + 0xde342;
  __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
  if (cVar4 == '\0') {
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
    uVar5 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    cRam0141cc0c = '\x01';
  }
  puVar16 = PTR_DAT_0127cb14;
  unaff_r5 = (undefined8 *)((int)register0x00000054 + -0xe0);
  in_q8 = (undefined1  [16])0x0;
  *(undefined8 *)((int)register0x00000054 + -0xc4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xbc) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xd0) = 0;
  *(undefined8 *)((int)register0x00000054 + -200) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xf0) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xe8) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x100) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x124) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
  iVar7 = *(int *)puVar16;
  *(undefined8 *)((int)register0x00000054 + -0xb4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xac) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x14c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
  *unaff_r5 = 0;
  *(undefined8 *)((int)register0x00000054 + -0xd8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x134) = 0;
  *(undefined8 *)((int)register0x00000054 + -300) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
  bVar1 = *(byte *)(iVar7 + 0xad);
  *(undefined **)((int)register0x00000054 + -0x2a0) = puVar16;
  if (((bVar1 & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e97f1c();
  }
  unaff_r4 = (undefined4 *)0xffffffff;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar7 = GameApp::GetInstance(0,0);
  unaff_r6 = uVar9;
  if (iVar7 == 0) goto LAB_000df300;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar7 = GameApp::GetGameWorld(iVar7,0);
  if (iVar7 == 0) {
LAB_000df2f6:
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int *)((int)register0x00000054 + -0x2b4) = iVar7;
    uVar5 = GameWorld::GetPlayer(iVar7,0);
    *(undefined4 *)((int)register0x00000054 + -0x2b8) = uVar5;
    uVar5 = *(undefined4 *)PTR_DAT_0127d534;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar25 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
    unaff_r10 = (int *)0x0;
    if ((piVar25 != (int *)0x0) && (*piVar25 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar25;
    }
    iVar7 = *(int *)(uVar9 + 0x30);
    unaff_r8 = uVar9;
    if (iVar7 == 0) goto LAB_000df2f6;
    unaff_r11 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x158),iVar7,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x168),0,0);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x160);
    unaff_r5 = *(undefined8 **)((int)register0x00000054 + -0x15c);
    unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x150);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(undefined4 **)((int)register0x00000054 + -0x2e0) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x2dc) =
         *(undefined4 *)((int)register0x00000054 + -0x168);
    *(undefined4 *)((int)register0x00000054 + -0x2d8) =
         *(undefined4 *)((int)register0x00000054 + -0x164);
    *(uint *)((int)register0x00000054 + -0x2d4) = unaff_r6;
    *(undefined8 **)((int)register0x00000054 + -0x2d0) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
    UnityEngine.Object::Instantiate
              (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x158),
               *(undefined4 *)((int)register0x00000054 + -0x154));
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = UnityEngine.Component::get_gameObject(uVar9,0);
    if (iVar7 == 0) goto LAB_000df306;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
    if (iVar7 == 0) goto LAB_000df2f6;
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
    if (iVar7 == 0) goto LAB_000df300;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar5 = UnityEngine.Component::get_gameObject(iVar7,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (undefined8 *)AudioManager::GetInstance(0,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = UnityEngine.Component::get_transform(uVar9,0);
    if (iVar7 == 0) goto LAB_000df2f6;
    unaff_r6 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r11 = 0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x174),iVar7,0);
    if (unaff_r5 == (undefined8 *)0x0) goto LAB_000df30e;
    unaff_r10 = *(int **)((int)register0x00000054 + -0x16c);
    uVar5 = *(undefined4 *)PTR_DAT_0127d52c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int **)((int)register0x00000054 + -0x2e0) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
    AudioManager::PlaySoundAt
              (unaff_r5,uVar5,*(undefined4 *)((int)register0x00000054 + -0x174),
               *(undefined4 *)((int)register0x00000054 + -0x170));
    uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r4 = (undefined4 *)func_0x00e919f4(uVar5);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(unaff_r4,0);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_000df2f6;
    unaff_r8 = 0xffffffff;
    unaff_r4[5] = *(undefined4 *)(uVar9 + 0x68);
    *(undefined1 *)((int)unaff_r4 + 0x29) = *(undefined1 *)(uVar9 + 0x6c);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = UnityEngine.Random::Range(0,0,100,0);
    unaff_r5 = (undefined8 *)(uint)(iVar7 < 0x50);
    *(bool *)(unaff_r4 + 10) = iVar7 < 0x50;
    unaff_r4[6] = *(undefined4 *)(uVar9 + 0x34);
    iVar7 = *(int *)(uVar9 + 0x30);
    *(undefined4 **)((int)register0x00000054 + -0x2a4) = unaff_r4;
    unaff_r6 = uVar9;
    if (iVar7 == 0) goto LAB_000df314;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (undefined8 *)0x0;
    uVar5 = UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x180),iVar7,0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    uVar13 = *(undefined4 *)(uVar9 + 0x48);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13);
    *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
    iVar7 = *unaff_r10;
    if (((*(byte *)(iVar7 + 0xad) & 1) == 0) || (*(int *)(iVar7 + 0x60) != 0)) {
      *(uint *)((int)register0x00000054 + -0x284) = uVar9;
    }
    else {
      *(uint *)((int)register0x00000054 + -0x284) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e97f1c();
      iVar7 = *unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    uVar18 = *(uint *)(*(int *)(iVar7 + 0x50) + 0xc);
    uVar9 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r6 = 1 << (uVar18 & 0x1f);
    unaff_r4 = (undefined4 *)(1 << (uVar9 & 0x1f) | unaff_r6);
    *(undefined4 **)((int)register0x00000054 + -0x2dc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar13;
    iVar7 = UnityEngine.Physics::OverlapSphere
                      (uVar5,0,*(undefined4 *)((int)register0x00000054 + -0x180),
                       *(undefined4 *)((int)register0x00000054 + -0x17c),
                       *(undefined4 *)((int)register0x00000054 + -0x178));
    *(int *)((int)register0x00000054 + -0x294) = iVar7;
    uVar9 = unaff_r8;
    if (iVar7 == 0) goto LAB_000df306;
    *(int *)((int)register0x00000054 + -0x290) = iVar7 + 0x10;
    unaff_r5 = (undefined8 *)0x0;
    *(int *)((int)register0x00000054 + -0x2a8) = *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
    *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
    *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
    *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
    *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(undefined8 **)(iVar7 + 0xc) <= (int)unaff_r5) break;
      if (*(undefined8 **)(iVar7 + 0xc) <= unaff_r5) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      unaff_r6 = *(uint *)(*(int *)((int)register0x00000054 + -0x290) + (int)unaff_r5 * 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x284);
      iVar7 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar7 == 0) goto LAB_000df2f6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x18c),iVar7,0);
      if (unaff_r6 == 0) goto LAB_000df2f6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(unaff_r6,0);
      if (iVar7 == 0) goto LAB_000df2f6;
      *(uint *)((int)register0x00000054 + -0x27c) = unaff_r6;
      *(undefined8 **)((int)register0x00000054 + -0x280) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x198),iVar7,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar7 == 0) goto LAB_000df2f6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1a4),iVar7,0);
      unaff_r8 = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -400);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x1a4);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x1a0);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x19c);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x1b0),0,
                 *(undefined4 *)((int)register0x00000054 + -0x198),
                 *(undefined4 *)((int)register0x00000054 + -0x194));
      unaff_r6 = *(uint *)((int)register0x00000054 + -0x1ac);
      unaff_r5 = *(undefined8 **)((int)register0x00000054 + -0x1a8);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x1b0);
      *(uint *)((int)register0x00000054 + -0x2dc) = unaff_r6;
      *(undefined8 **)((int)register0x00000054 + -0x2d8) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
      UnityEngine.Ray::_ctor
                ((undefined1 *)((int)register0x00000054 + -0xb4),
                 *(undefined4 *)((int)register0x00000054 + -0x18c),
                 *(undefined4 *)((int)register0x00000054 + -0x188),
                 *(undefined4 *)((int)register0x00000054 + -0x184));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar7 == 0) goto LAB_000df2f6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1bc),iVar7,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0x27c),0);
      if (iVar7 == 0) goto LAB_000df2f6;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1c8),iVar7,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x1b4);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x1c8);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x1c4);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x1c0);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x1d4),0,
                 *(undefined4 *)((int)register0x00000054 + -0x1bc),
                 *(undefined4 *)((int)register0x00000054 + -0x1b8));
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x1cc);
      in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d4);
      *(undefined8 *)((int)register0x00000054 + -0x140) = in_q8._0_8_;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x140),0);
      iVar7 = *unaff_r10;
      uVar23 = *(undefined4 *)((int)register0x00000054 + -0xa0);
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0xb4);
      uVar13 = *(undefined4 *)((int)register0x00000054 + -0xb0);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0xac);
      uVar20 = *(undefined4 *)((int)register0x00000054 + -0xa8);
      uVar24 = *(undefined4 *)((int)register0x00000054 + -0xa4);
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        iVar6 = *(int *)(iVar7 + 0x60);
        *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar24;
        if (iVar6 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c(iVar7,0xffffffff,uVar13,uVar17);
          iVar7 = **(int **)((int)register0x00000054 + -0x288);
        }
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0x28c);
      }
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r11 = 0xffffffff;
      unaff_r8 = *(uint *)(iVar7 + 0xc);
      uVar21 = *(uint *)(iVar7 + 0x10);
      uVar18 = *(uint *)(iVar7 + 4);
      uVar9 = *(uint *)(iVar7 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
      *(float *)((int)register0x00000054 + -0x2d0) = SQRT(fVar12);
      *(undefined1 **)((int)register0x00000054 + -0x2d4) =
           (undefined1 *)((int)register0x00000054 + -0xe0);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar23;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar24;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar20;
      unaff_r6 = 1;
      unaff_r4 = (undefined4 *)(1 << (uVar21 & 0x1f) | 1 << (uVar18 & 0x1f));
      unaff_r5 = (undefined8 *)(1 << (unaff_r8 & 0x1f) | (uint)unaff_r4);
      *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar9 & 0x1f) | (uint)unaff_r5;
      iVar7 = UnityEngine.Physics::Raycast(0,uVar5,uVar13,uVar17);
      unaff_r10 = *(int **)((int)register0x00000054 + -0x288);
      if (iVar7 == 1) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe0),0);
        if (iVar7 == 0) goto LAB_000df2f6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000df2f6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (unaff_r4 == *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_000dea8e;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe0),0);
        if (iVar7 == 0) goto LAB_000df2f6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000df2f6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (unaff_r4 == *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x40)) goto LAB_000dea8e;
      }
      else {
LAB_000dea8e:
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (undefined8 *)
                   Enemy::GetEnemyByCollider(0,*(undefined4 *)((int)register0x00000054 + -0x27c),0);
        if (unaff_r5 == (undefined8 *)0x0) goto LAB_000df2f6;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = UnityEngine.Object::get_name(unaff_r5,0);
        if (iVar7 == 0) goto LAB_000df2f6;
        uVar5 = **(undefined4 **)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = System.String::StartsWith(iVar7,uVar5,0);
        if (iVar7 == 1) {
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (undefined4 *)GameApp::GetGameWorld(iVar7,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar5 = UnityEngine.Object::get_name(unaff_r5,0);
          if (unaff_r4 == (undefined4 *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r5 = (undefined8 *)GameWorld::GetEnemyByID(unaff_r4,uVar5,0);
          if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0xa0) == 0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
          pcVar15 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar7 = (*pcVar15)(*(undefined4 *)((int)register0x00000054 + -0x9c),unaff_r5);
          if (iVar7 == 0) {
            if (unaff_r5 == (undefined8 *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar7 = Enemy::GetTransform(unaff_r5,0);
            if (iVar7 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar7,0);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1ec),0,0);
            unaff_r6 = *(uint *)((int)register0x00000054 + -0x1e8);
            unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x2dc) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(uint *)((int)register0x00000054 + -0x2d8) = unaff_r6;
            *(undefined4 **)((int)register0x00000054 + -0x2d4) = unaff_r4;
            *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                       *(undefined4 *)((int)register0x00000054 + -0x1e0),
                       *(undefined4 *)((int)register0x00000054 + -0x1dc));
            puVar14 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
            in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *puVar14 = in_q8._0_8_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::HitEnemy(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x2a4),0);
            iVar7 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0xa0);
            if (iVar7 == 0) goto LAB_000df2f6;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2ac);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar7,unaff_r5,uVar5);
          }
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(unaff_r5,0);
          iVar7 = *unaff_r10;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar7 = *unaff_r10;
          }
          if (unaff_r4 == *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x40)) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar7 = GameMode::get_ModePlay(iVar7,0);
            if ((iVar7 == 9) &&
               (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) != '\0')) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              uVar5 = UnityEngine.Object::get_name(unaff_r5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r4 = (undefined4 *)CMIGift::GetIdByName(0,uVar5,0);
              unaff_r5 = (undefined8 *)
                         (int)*(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
              uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = func_0x00e919f4(uVar5);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
              *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
              PlayerHitItemRequest::_ctor(unaff_r8,unaff_r5,unaff_r4,0);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar7 = GameApp::GetNetworkManager(iVar7,0);
              if (iVar7 == 0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(iVar7,unaff_r8,0);
            }
          }
        }
      }
      iVar7 = *(int *)((int)register0x00000054 + -0x294);
      unaff_r5 = (undefined8 *)(*(int *)((int)register0x00000054 + -0x280) + 1);
    }
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000df300;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 == 0) goto LAB_000df2f6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = GameMode::IsVSMode(iVar7,0);
    if ((iVar7 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) == '\0'))
    goto LAB_000df2d2;
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 != 0) {
      *(int **)((int)register0x00000054 + -0x288) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = GameApp::GetGameWorld(iVar7,0);
      if (iVar7 == 0) goto LAB_000df2f6;
      unaff_r4 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
      if (iVar7 != 0) {
        uVar5 = *(undefined4 *)PTR_DAT_0127cb74;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x208);
        System.Collections.Generic.List<Cookie>::GetEnumerator(unaff_r4,iVar7,uVar5);
        *(undefined4 *)((int)register0x00000054 + -0xf0) = *unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0xec) =
             *(undefined4 *)((int)register0x00000054 + -0x204);
        *(undefined4 *)((int)register0x00000054 + -0xe8) =
             *(undefined4 *)((int)register0x00000054 + -0x200);
        *(undefined4 *)((int)register0x00000054 + -0xe4) =
             *(undefined4 *)((int)register0x00000054 + -0x1fc);
        *(undefined **)((int)register0x00000054 + -0x27c) = PTR_DAT_0127cacc;
        *(undefined **)((int)register0x00000054 + -0x280) = PTR_DAT_0127cae0;
        *(undefined **)((int)register0x00000054 + -0x290) = PTR_DAT_0127cc34;
LAB_000dee16:
        uVar5 = **(undefined4 **)((int)register0x00000054 + -0x27c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
        iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xf0),uVar5);
        puVar16 = PTR_DAT_0127caf4;
        if (iVar7 == 1) {
          uVar5 = **(undefined4 **)((int)register0x00000054 + -0x280);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
          uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xf0),uVar5);
          *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar5;
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
            iVar7 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          iVar7 = GameApp::GetGameMode(iVar7,0);
          if (iVar7 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
            iVar7 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          iVar7 = GameMode::IsTeamMode(iVar7,0);
          if (iVar7 == 1) goto code_r0x000dee84;
          goto LAB_000deeba;
        }
        uVar9 = 0;
        unaff_r5 = (undefined8 *)0x1;
        in_q8 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
        unaff_r6 = 0xffffffff;
        *(longlong *)((int)register0x00000054 + -0x278) = in_q8._0_8_;
        *(longlong *)((int)register0x00000054 + -0x270) = in_q8._8_8_;
        uVar5 = *(undefined4 *)puVar16;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar7 = func_0x00e91990(uVar5);
        if (iVar7 == 0) goto LAB_000df30e;
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar5);
        pcVar15 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar15)(*(undefined4 *)((int)register0x00000054 + -0x9c));
LAB_000df2d2:
        fVar12 = (float)__Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
        return fVar12;
      }
    }
  }
LAB_000df300:
  *(undefined4 **)((int)register0x00000054 + -0x90) = unaff_r4;
  func_0x00e899f0();
  uVar9 = unaff_r8;
LAB_000df306:
  *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
  func_0x00e899f0();
LAB_000df30e:
  *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
  func_0x00e899f0();
  unaff_r8 = uVar9;
LAB_000df314:
  *(uint *)((int)register0x00000054 + -0x90) = unaff_r8;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  unaff_lr = 0xdf333;
  uVar27 = func_0x000d4334(unaff_r8);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  goto code_r0x000df334;
code_r0x000dee84:
  iVar7 = *(int *)((int)register0x00000054 + -0x28c);
  if (iVar7 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar7 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar5 = Player::GetUserID(iVar7,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar7 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0x2b4),uVar5,0);
  if (iVar7 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar7 = Player::IsSameTeam(iVar7,*(undefined4 *)((int)register0x00000054 + -0x2b8),0);
    if (iVar7 == 0) {
LAB_000deeba:
      iVar7 = *(int *)((int)register0x00000054 + -0x28c);
      if (iVar7 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        iVar7 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      iVar7 = Player::GetTransform(iVar7,0);
      if (iVar7 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        iVar7 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x214),iVar7,0);
      *(undefined4 *)((int)register0x00000054 + -0x21c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x220) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x218) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0;
      UnityEngine.Vector3::_ctor((undefined1 *)((int)register0x00000054 + -0x220),0,0x3f800000,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x20c);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x220);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x21c);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x22c),0,
                 *(undefined4 *)((int)register0x00000054 + -0x214),
                 *(undefined4 *)((int)register0x00000054 + -0x210));
      iVar7 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (iVar7 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar7 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x238),iVar7,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x29c);
      *unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x234);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UnityEngine.Vector3::op_Subtraction
                ((undefined1 *)((int)register0x00000054 + -0x244),0,
                 *(undefined4 *)((int)register0x00000054 + -0x294),
                 *(undefined4 *)((int)register0x00000054 + -0x298));
      *(undefined4 *)((int)register0x00000054 + -0x144) =
           *(undefined4 *)((int)register0x00000054 + -0x23c);
      *(undefined4 *)((int)register0x00000054 + -0x14c) =
           *(undefined4 *)((int)register0x00000054 + -0x244);
      *(undefined4 *)((int)register0x00000054 + -0x148) =
           *(undefined4 *)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x14c),0);
      uVar27 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),2,0x20
                              );
      if (fVar12 < (float)uVar27) {
        iVar7 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar7 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar7 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x250),iVar7,0);
        iVar7 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar7 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar7 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x25c),iVar7,0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x25c);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -600);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) =
             *(undefined4 *)((int)register0x00000054 + -0x254);
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
        UnityEngine.Vector3::op_Subtraction
                  ((undefined1 *)((int)register0x00000054 + -0x268),0,
                   *(undefined4 *)((int)register0x00000054 + -0x294),
                   *(undefined4 *)((int)register0x00000054 + -0x298));
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x268);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x264);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -0x260);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
        uVar26 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x108),
                            *(undefined4 *)((int)register0x00000054 + -0x250),
                            *(undefined4 *)((int)register0x00000054 + -0x24c),
                            *(undefined4 *)((int)register0x00000054 + -0x248));
        uVar23 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar7 = **(int **)((int)register0x00000054 + -0x288);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar20 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar17 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar28 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar28);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar20;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar17;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar24;
          *(undefined4 *)((int)register0x00000054 + -0x29c) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar23;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar26 = func_0x00e97f1c();
          uVar23 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar7 = **(int **)((int)register0x00000054 + -0x288);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0x29c);
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar20 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        uVar21 = *(uint *)(iVar7 + 4);
        uVar22 = *(uint *)(iVar7 + 8);
        uVar18 = *(uint *)(iVar7 + 0x10);
        uVar9 = *(uint *)(iVar7 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar28;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar20;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar17;
        unaff_r4 = (undefined4 *)(1 << (uVar22 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar24;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar9 & 0x1f) | 1 << (uVar18 & 0x1f) | 1 << (uVar21 & 0x1f) | (uint)unaff_r4;
        iVar7 = UnityEngine.Physics::Raycast(uVar26,0,uVar23,uVar5,uVar13);
        if (iVar7 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar7 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x134),0);
          if (iVar7 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            iVar7 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
          if (iVar7 == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            iVar7 = func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
          iVar6 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
            iVar19 = *(int *)(iVar6 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar7;
            if (iVar19 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar7 = *(int *)((int)register0x00000054 + -0x294);
              iVar6 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar7 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar7 == *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            uVar5 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x28c),0);
            *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x290);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(undefined4 *)((int)register0x00000054 + -0x28c),
                       (int)(short)*(undefined4 *)((int)register0x00000054 + -0x294),
                       *(undefined4 *)((int)register0x00000054 + -0x298),0);
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              iVar7 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              iVar7 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest(iVar7,*(undefined4 *)((int)register0x00000054 + -0x28c),0);
          }
        }
      }
    }
  }
  goto LAB_000dee16;
}



// void TrackingGrenadeShotScript__CreateTrackingGrenade (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xdb56c

void TrackingGrenadeShotScript::CreateTrackingGrenade(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cc14 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127d5ac;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar8;
    uVar8 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar8;
    cRam0141cc14 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar8,0);
  piVar9 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar4;
  }
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
  piVar9 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar4;
  }
  if (*(int *)(param_1 + 0x30) == 0) goto LAB_000dfa7c;
  UnityEngine.Transform::get_position(&uStack_70,*(int *)(param_1 + 0x30),0);
  UnityEngine.Vector3::get_up(&uStack_7c,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_88,0,uStack_7c,uStack_78,uStack_74,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_94,0,uStack_70,uStack_6c,uStack_68,uStack_88,uStack_84,uStack_80,0);
  UnityEngine.Vector3::get_down(&uStack_a0,0,0);
  UnityEngine.Ray::_ctor(&uStack_38,uStack_94,uStack_90,uStack_8c,uStack_a0,uStack_9c,uStack_98,0);
  uVar3 = uStack_24;
  uVar13 = uStack_28;
  uVar12 = uStack_2c;
  uVar11 = uStack_30;
  uVar10 = uStack_34;
  uVar8 = uStack_38;
  puVar2 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = UnityEngine.Physics::Raycast
                    (0,uVar8,uVar10,uVar11,uVar12,uVar13,uVar3,&uStack_64,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f),0);
  if (iVar5 == 1) {
    iVar5 = UnityEngine.RaycastHit::get_collider(&uStack_64,0);
    if ((iVar5 == 0) || (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
    goto LAB_000dfa7c;
    iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 8)) {
      iVar5 = UnityEngine.RaycastHit::get_collider(&uStack_64,0);
      if ((iVar5 == 0) || (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
      goto LAB_000dfa7c;
      iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) goto LAB_000df8a4;
    }
    if (piVar9 == (int *)0x0) goto LAB_000dfa7c;
    iVar5 = UnityEngine.GameObject::get_transform(piVar9,0);
    UnityEngine.RaycastHit::get_point(&uStack_ac,&uStack_64,0);
    UnityEngine.Vector3::get_up(&uStack_b8,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_c4,0,uStack_b8,uStack_b4,uStack_b0,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_d0,0,uStack_ac,uStack_a8,uStack_a4,uStack_c4,uStack_c0,uStack_bc,0);
    if (iVar5 == 0) goto LAB_000dfa7c;
    UnityEngine.Transform::set_position(iVar5,uStack_d0,uStack_cc,uStack_c8,0);
  }
LAB_000df8a4:
  if ((piVar9 != (int *)0x0) &&
     (iVar5 = UnityEngine.GameObject::get_transform(piVar9,0), iVar5 != 0)) {
    UnityEngine.Transform::get_position(&uStack_dc,iVar5,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(iVar5,0);
    if (iVar5 != 0) {
      Timer::SetTimer(iVar5,0x40000000,0,0);
      iVar6 = UnityEngine.GameObject::get_transform(piVar9,0);
      iVar7 = UnityEngine.GameObject::get_transform(piVar9,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_position(&uStack_e8,iVar7,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_f4,0,uStack_e8,uStack_e4,uStack_e0,*(undefined4 *)(param_1 + 0x38),
                   *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),0);
        if (iVar6 != 0) {
          UnityEngine.Transform::LookAt(iVar6,uStack_f4,uStack_f0,uStack_ec,0);
          iVar6 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (piVar9,*(undefined4 *)PTR_DAT_0127d550);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(param_1 + 0x68);
            *(int *)(iVar6 + 0x5c) = iVar5;
            *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(param_1 + 0x48);
            *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(param_1 + 0x4c);
            *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(param_1 + 0x60);
            *(undefined1 *)(iVar6 + 0x55) = *(undefined1 *)(param_1 + 0x6e);
            *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(param_1 + 0x70);
            *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(param_1 + 0x78);
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(param_1 + 0x7c);
            *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(param_1 + 0x80);
            *(undefined1 *)(iVar6 + 0x28) = *(undefined1 *)(param_1 + 0x74);
            puVar2 = PTR_DAT_0127cb14;
            *(undefined1 *)(iVar6 + 0x54) = *(undefined1 *)(param_1 + 0x6c);
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
              iVar5 = GameMode::IsMultiPlayer(iVar5,0);
              if (iVar5 == 1) {
                uVar11 = *(undefined4 *)(param_1 + 0x3c);
                uVar13 = *(undefined4 *)(param_1 + 0x40);
                uVar12 = *(undefined4 *)(param_1 + 0x38);
                uVar1 = *(undefined1 *)(param_1 + 0x6e);
                uVar10 = *(undefined4 *)(param_1 + 0x70);
                uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
                PlayerTrackingGrendeRequest::_ctor
                          (uVar8,uVar10,uVar1,uStack_dc,uStack_d8,uStack_d4,uVar12,uVar11,uVar13,0);
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
                goto LAB_000dfa7c;
                NetworkManager::SendRequest(iVar5,uVar8,0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_000dfa7c:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 0x34) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



// void TrackingGrenadeShotScript__set_GunType (TrackingGrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xdba80

void TrackingGrenadeShotScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



