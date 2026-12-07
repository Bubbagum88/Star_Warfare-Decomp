// GrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GrenadeShotScript___ctor (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb3518

void GrenadeShotScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141c9bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c9bc = '\x01';
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GrenadeShotScript__Start (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb35b4

void GrenadeShotScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  return;
}



// void GrenadeShotScript__Update (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb35d0

float GrenadeShotScript::Update(int param_1)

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
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return 0.0;
  }
  fVar3 = (float)Timer::Ready(*(int *)(param_1 + 0x80),0);
  if (fVar3 == 1.4013e-45) {
    Explode(param_1);
    if (*(int *)(param_1 + 0x80) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x80) + 8);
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



// void GrenadeShotScript__Explode (GrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb3608

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GrenadeShotScript::Explode(uint param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 unaff_r4;
  undefined4 *puVar15;
  undefined4 unaff_r5;
  undefined8 *puVar16;
  undefined4 uVar17;
  undefined4 unaff_r6;
  uint uVar18;
  uint uVar19;
  undefined4 unaff_r7;
  uint unaff_r8;
  uint uVar20;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar21;
  undefined4 unaff_lr;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar26 [16];
  undefined8 uVar27;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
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
    cVar4 = cRam0141c9c0;
    iVar10 = _DAT_000b853c + 0xb7644;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)((int)register0x00000054 + -0x78) = iVar10;
    uVar18 = _DAT_000b8540;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x2e0);
    *(uint *)((int)register0x00000054 + -0x70) = (uVar18 | 1) + 0xb765e;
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
      cRam0141c9c0 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb14;
    puVar16 = (undefined8 *)((int)register0x00000054 + -0xe0);
    auVar26 = (undefined1  [16])0x0;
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
    iVar10 = *(int *)puVar2;
    *(undefined8 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *puVar16 = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined8 *)((int)register0x00000054 + -300) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    bVar1 = *(byte *)(iVar10 + 0xad);
    *(undefined **)((int)register0x00000054 + -0x2a0) = puVar2;
    if (((bVar1 & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar15 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar10 = GameApp::GetInstance(0,0);
    uVar18 = param_1;
    if (iVar10 == 0) goto LAB_000b861c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar10 = GameApp::GetGameWorld(iVar10,0);
    if (iVar10 == 0) {
LAB_000b8612:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000b861c:
      *(undefined4 **)((int)register0x00000054 + -0x90) = puVar15;
      func_0x00e899f0();
      param_1 = unaff_r8;
LAB_000b8622:
      *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
      func_0x00e899f0();
LAB_000b862a:
      *(uint *)((int)register0x00000054 + -0x90) = uVar18;
      func_0x00e899f0();
      unaff_r8 = param_1;
    }
    else {
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int *)((int)register0x00000054 + -0x2b4) = iVar10;
      uVar5 = GameWorld::GetPlayer(iVar10,0);
      *(undefined4 *)((int)register0x00000054 + -0x2b8) = uVar5;
      uVar5 = *(undefined4 *)PTR_DAT_0127d534;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
      unaff_r10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar6;
      }
      iVar10 = *(int *)(param_1 + 0x30);
      unaff_r8 = param_1;
      if (iVar10 == 0) goto LAB_000b8612;
      unaff_r11 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x158),iVar10,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x168),0,0);
      uVar18 = *(uint *)((int)register0x00000054 + -0x160);
      puVar16 = *(undefined8 **)((int)register0x00000054 + -0x15c);
      puVar15 = *(undefined4 **)((int)register0x00000054 + -0x150);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 **)((int)register0x00000054 + -0x2e0) = puVar15;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x164);
      *(uint *)((int)register0x00000054 + -0x2d4) = uVar18;
      *(undefined8 **)((int)register0x00000054 + -0x2d0) = puVar16;
      *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r10,*(undefined4 *)((int)register0x00000054 + -0x158),
                 *(undefined4 *)((int)register0x00000054 + -0x154));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.Component::get_gameObject(param_1,0);
      if (iVar10 == 0) goto LAB_000b8622;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.GameObject::get_transform(iVar10,0);
      if (iVar10 == 0) goto LAB_000b8612;
      puVar15 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.Transform::get_parent(iVar10,0);
      if (iVar10 == 0) goto LAB_000b861c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = UnityEngine.Component::get_gameObject(iVar10,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Object::DestroyObject(0,uVar5,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar16 = (undefined8 *)AudioManager::GetInstance(0,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar10 == 0) goto LAB_000b8612;
      uVar18 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r11 = 0;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x174),iVar10,0)
      ;
      if (puVar16 == (undefined8 *)0x0) goto LAB_000b862a;
      unaff_r10 = *(int **)((int)register0x00000054 + -0x16c);
      uVar5 = *(undefined4 *)PTR_DAT_0127d52c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(int **)((int)register0x00000054 + -0x2e0) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
      AudioManager::PlaySoundAt
                (puVar16,uVar5,*(undefined4 *)((int)register0x00000054 + -0x174),
                 *(undefined4 *)((int)register0x00000054 + -0x170));
      uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      puVar15 = (undefined4 *)func_0x00e919f4(uVar5);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      DamageProperty::_ctor(puVar15,0);
      if (puVar15 == (undefined4 *)0x0) goto LAB_000b8612;
      unaff_r8 = 0xffffffff;
      puVar15[5] = *(undefined4 *)(param_1 + 0x60);
      *(undefined1 *)((int)puVar15 + 0x29) = *(undefined1 *)(param_1 + 100);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar10 = UnityEngine.Random::Range(0,0,100,0);
      puVar16 = (undefined8 *)(uint)(iVar10 < 0x50);
      *(bool *)(puVar15 + 10) = iVar10 < 0x50;
      puVar15[6] = *(undefined4 *)(param_1 + 0x34);
      iVar10 = *(int *)(param_1 + 0x30);
      *(undefined4 **)((int)register0x00000054 + -0x2a4) = puVar15;
      uVar18 = param_1;
      if (iVar10 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        puVar16 = (undefined8 *)0x0;
        uVar5 = UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x180),iVar10,0);
        unaff_r10 = (int *)PTR_DAT_0127cc1c;
        uVar24 = *(undefined4 *)(param_1 + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar24);
        *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
        iVar10 = *unaff_r10;
        if (((*(byte *)(iVar10 + 0xad) & 1) == 0) || (*(int *)(iVar10 + 0x60) != 0)) {
          *(uint *)((int)register0x00000054 + -0x284) = param_1;
        }
        else {
          *(uint *)((int)register0x00000054 + -0x284) = param_1;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar5 = func_0x00e97f1c();
          iVar10 = *unaff_r10;
        }
        unaff_r11 = 0xffffffff;
        uVar18 = *(uint *)(*(int *)(iVar10 + 0x50) + 0xc);
        uVar7 = *(uint *)(*(int *)(iVar10 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        uVar18 = 1 << (uVar18 & 0x1f);
        puVar15 = (undefined4 *)(1 << (uVar7 & 0x1f) | uVar18);
        *(undefined4 **)((int)register0x00000054 + -0x2dc) = puVar15;
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar24;
        iVar10 = UnityEngine.Physics::OverlapSphere
                           (uVar5,0,*(undefined4 *)((int)register0x00000054 + -0x180),
                            *(undefined4 *)((int)register0x00000054 + -0x17c),
                            *(undefined4 *)((int)register0x00000054 + -0x178));
        *(int *)((int)register0x00000054 + -0x294) = iVar10;
        param_1 = unaff_r8;
        if (iVar10 == 0) goto LAB_000b8622;
        *(int *)((int)register0x00000054 + -0x290) = iVar10 + 0x10;
        puVar16 = (undefined8 *)0x0;
        *(int *)((int)register0x00000054 + -0x2a8) =
             *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
        *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
        *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
        *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
        *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
        while( true ) {
          unaff_r11 = 0xffffffff;
          if ((int)*(undefined8 **)(iVar10 + 0xc) <= (int)puVar16) break;
          if (*(undefined8 **)(iVar10 + 0xc) <= puVar16) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          uVar18 = *(uint *)(*(int *)((int)register0x00000054 + -0x290) + (int)puVar16 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          puVar15 = *(undefined4 **)((int)register0x00000054 + -0x284);
          iVar10 = UnityEngine.Component::get_transform(puVar15,0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x18c),iVar10,0);
          if (uVar18 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = UnityEngine.Component::get_transform(uVar18,0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(uint *)((int)register0x00000054 + -0x27c) = uVar18;
          *(undefined8 **)((int)register0x00000054 + -0x280) = puVar16;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x198),iVar10,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = UnityEngine.Component::get_transform(puVar15,0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1a4),iVar10,0);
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
          uVar18 = *(uint *)((int)register0x00000054 + -0x1ac);
          puVar16 = *(undefined8 **)((int)register0x00000054 + -0x1a8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -0x1b0);
          *(uint *)((int)register0x00000054 + -0x2dc) = uVar18;
          *(undefined8 **)((int)register0x00000054 + -0x2d8) = puVar16;
          *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
          UnityEngine.Ray::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0xb4),
                     *(undefined4 *)((int)register0x00000054 + -0x18c),
                     *(undefined4 *)((int)register0x00000054 + -0x188),
                     *(undefined4 *)((int)register0x00000054 + -0x184));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = UnityEngine.Component::get_transform(puVar15,0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1bc),iVar10,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = UnityEngine.Component::get_transform
                             (*(undefined4 *)((int)register0x00000054 + -0x27c),0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x1c8),iVar10,0);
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
          auVar26._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d4);
          *(undefined8 *)((int)register0x00000054 + -0x140) = auVar26._0_8_;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                   ((undefined1 *)((int)register0x00000054 + -0x140),0);
          iVar10 = *unaff_r10;
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0xa0);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0xb4);
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0xb0);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0xac);
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0xa8);
          uVar22 = *(undefined4 *)((int)register0x00000054 + -0xa4);
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            iVar11 = *(int *)(iVar10 + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar22;
            if (iVar11 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c(iVar10,0xffffffff,uVar24,uVar13);
              iVar10 = **(int **)((int)register0x00000054 + -0x288);
            }
            uVar22 = *(undefined4 *)((int)register0x00000054 + -0x28c);
          }
          iVar10 = *(int *)(iVar10 + 0x50);
          unaff_r11 = 0xffffffff;
          unaff_r8 = *(uint *)(iVar10 + 0xc);
          uVar20 = *(uint *)(iVar10 + 0x10);
          uVar19 = *(uint *)(iVar10 + 4);
          uVar7 = *(uint *)(iVar10 + 0x40);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
          *(float *)((int)register0x00000054 + -0x2d0) = SQRT(fVar8);
          *(undefined1 **)((int)register0x00000054 + -0x2d4) =
               (undefined1 *)((int)register0x00000054 + -0xe0);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar17;
          uVar18 = 1;
          puVar15 = (undefined4 *)(1 << (uVar20 & 0x1f) | 1 << (uVar19 & 0x1f));
          puVar16 = (undefined8 *)(1 << (unaff_r8 & 0x1f) | (uint)puVar15);
          *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar7 & 0x1f) | (uint)puVar16;
          iVar10 = UnityEngine.Physics::Raycast(0,uVar5,uVar24,uVar13);
          unaff_r10 = *(int **)((int)register0x00000054 + -0x288);
          if (iVar10 == 1) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.RaycastHit::get_collider
                               ((undefined1 *)((int)register0x00000054 + -0xe0),0);
            if (iVar10 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
            if (iVar10 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar15 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar10,0);
            iVar10 = *unaff_r10;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar10 = *unaff_r10;
            }
            if (puVar15 == *(undefined4 **)(*(int *)(iVar10 + 0x50) + 0xc)) goto LAB_000b7daa;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.RaycastHit::get_collider
                               ((undefined1 *)((int)register0x00000054 + -0xe0),0);
            if (iVar10 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
            if (iVar10 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar15 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar10,0);
            iVar10 = *unaff_r10;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar10 = *unaff_r10;
            }
            if (puVar15 == *(undefined4 **)(*(int *)(iVar10 + 0x50) + 0x40)) goto LAB_000b7daa;
          }
          else {
LAB_000b7daa:
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            puVar16 = (undefined8 *)
                      Enemy::GetEnemyByCollider
                                (0,*(undefined4 *)((int)register0x00000054 + -0x27c),0);
            if (puVar16 == (undefined8 *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = UnityEngine.Object::get_name(puVar16,0);
            if (iVar10 == 0) goto LAB_000b8612;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x29c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = System.String::StartsWith(iVar10,uVar5,0);
            if (iVar10 == 1) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar15 = (undefined4 *)GameApp::GetGameWorld(iVar10,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              uVar5 = UnityEngine.Object::get_name(puVar16,0);
              if (puVar15 == (undefined4 *)0x0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar16 = (undefined8 *)GameWorld::GetEnemyByID(puVar15,uVar5,0);
              if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x84) == 0)
              goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
              pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0x9c),puVar16);
              if (iVar10 == 0) {
                if (puVar16 == (undefined8 *)0x0) goto LAB_000b8612;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar10 = Enemy::GetTransform(puVar16,0);
                if (iVar10 == 0) goto LAB_000b8612;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar10,0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x1ec),0,0);
                uVar18 = *(uint *)((int)register0x00000054 + -0x1e8);
                puVar15 = *(undefined4 **)((int)register0x00000054 + -0x1e4);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x2e0) =
                     *(undefined4 *)((int)register0x00000054 + -0x1d8);
                *(undefined4 *)((int)register0x00000054 + -0x2dc) =
                     *(undefined4 *)((int)register0x00000054 + -0x1ec);
                *(uint *)((int)register0x00000054 + -0x2d8) = uVar18;
                *(undefined4 **)((int)register0x00000054 + -0x2d4) = puVar15;
                *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x1f8),0,
                           *(undefined4 *)((int)register0x00000054 + -0x1e0),
                           *(undefined4 *)((int)register0x00000054 + -0x1dc));
                puVar12 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
                auVar26._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
                *(undefined4 *)(puVar12 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
                *puVar12 = auVar26._0_8_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                Enemy::HitEnemy(puVar16,*(undefined4 *)((int)register0x00000054 + -0x2a4),0);
                iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x84);
                if (iVar10 == 0) goto LAB_000b8612;
                uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2ac);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar10,puVar16,uVar5);
              }
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar15 = (undefined4 *)UnityEngine.GameObject::get_layer(puVar16,0);
              iVar10 = *unaff_r10;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar10 = *unaff_r10;
              }
              if (puVar15 == *(undefined4 **)(*(int *)(iVar10 + 0x50) + 0x40)) {
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) goto LAB_000b8612;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar10 = GameApp::GetGameMode(iVar10,0);
                if (iVar10 == 0) goto LAB_000b8612;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar10 = GameMode::get_ModePlay(iVar10,0);
                if ((iVar10 == 9) &&
                   (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) != '\0')) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  uVar5 = UnityEngine.Object::get_name(puVar16,0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  puVar15 = (undefined4 *)CMIGift::GetIdByName(0,uVar5,0);
                  puVar16 = (undefined8 *)
                            (int)*(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
                  uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  unaff_r8 = func_0x00e919f4(uVar5);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
                  *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
                  PlayerHitItemRequest::_ctor(unaff_r8,puVar16,puVar15,0);
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  iVar10 = GameApp::GetInstance(0,0);
                  if (iVar10 == 0) goto LAB_000b8612;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  iVar10 = GameApp::GetNetworkManager(iVar10,0);
                  if (iVar10 == 0) goto LAB_000b8612;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  NetworkManager::SendRequest(iVar10,unaff_r8,0);
                }
              }
            }
          }
          iVar10 = *(int *)((int)register0x00000054 + -0x294);
          puVar16 = (undefined8 *)(*(int *)((int)register0x00000054 + -0x280) + 1);
        }
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar15 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameApp::GetGameMode(iVar10,0);
          if (iVar10 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameMode::IsVSMode(iVar10,0);
          if ((iVar10 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) == '\0')
             ) {
LAB_000b85ee:
            fVar8 = (float)__Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94))
            ;
            return fVar8;
          }
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          puVar15 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            *(int **)((int)register0x00000054 + -0x288) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = GameApp::GetGameWorld(iVar10,0);
            if (iVar10 == 0) goto LAB_000b8612;
            puVar15 = (undefined4 *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar10 = GameWorld::GetRemotePlayers(iVar10,0);
            if (iVar10 != 0) {
              uVar5 = *(undefined4 *)PTR_DAT_0127cb74;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              puVar15 = (undefined4 *)((int)register0x00000054 + -0x208);
              System.Collections.Generic.List<Cookie>::GetEnumerator(puVar15,iVar10,uVar5);
              *(undefined4 *)((int)register0x00000054 + -0xf0) = *puVar15;
              *(undefined4 *)((int)register0x00000054 + -0xec) =
                   *(undefined4 *)((int)register0x00000054 + -0x204);
              *(undefined4 *)((int)register0x00000054 + -0xe8) =
                   *(undefined4 *)((int)register0x00000054 + -0x200);
              *(undefined4 *)((int)register0x00000054 + -0xe4) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined **)((int)register0x00000054 + -0x27c) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x280) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x290) = PTR_DAT_0127cc34;
LAB_000b8132:
              uVar5 = **(undefined4 **)((int)register0x00000054 + -0x27c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
              iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 ((undefined1 *)((int)register0x00000054 + -0xf0),uVar5);
              puVar2 = PTR_DAT_0127caf4;
              if (iVar10 == 1) {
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
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
                iVar10 = GameApp::GetGameMode(iVar10,0);
                if (iVar10 == 0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
                iVar10 = GameMode::IsTeamMode(iVar10,0);
                if (iVar10 == 1) break;
                goto LAB_000b81d6;
              }
              param_1 = 0;
              puVar16 = (undefined8 *)0x1;
              auVar26 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
              uVar18 = 0xffffffff;
              *(longlong *)((int)register0x00000054 + -0x278) = auVar26._0_8_;
              *(longlong *)((int)register0x00000054 + -0x270) = auVar26._8_8_;
              uVar5 = *(undefined4 *)puVar2;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar10 = func_0x00e91990(uVar5);
              if (iVar10 != 0) {
                uVar5 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar5);
                pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0x9c));
                goto LAB_000b85ee;
              }
              goto LAB_000b862a;
            }
          }
        }
        goto LAB_000b861c;
      }
    }
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r8;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar27 = func_0x00085808(unaff_r8);
    iVar10 = (int)((ulonglong)uVar27 >> 0x20);
    param_1 = (uint)uVar27;
    *(undefined4 *)((int)register0x00000054 + -0x2e4) = 0xb864f;
    *(undefined1 **)((int)register0x00000054 + -0x2e8) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x2ec) = uVar18;
    *(undefined8 **)((int)register0x00000054 + -0x2f0) = puVar16;
    *(int *)((int)register0x00000054 + -0x2f4) = (int)puVar15;
    *(uint *)((int)register0x00000054 + -0x2f8) = unaff_r8;
    piVar6 = (int *)0x141c9c4;
    if (cRam0141c9c4 == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      cRam0141c9c4 = '\x01';
    }
    if (*(float *)(param_1 + 0x80) != 0.0) {
      return *(float *)(param_1 + 0x80);
    }
    if ((iVar10 != 0) && (iVar11 = UnityEngine.Component::get_gameObject(iVar10,0), iVar11 != 0)) {
      iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
      piVar6 = (int *)PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *piVar6;
      }
      if (iVar11 != *(int *)(*(int *)(iVar9 + 0x50) + 4)) {
        iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
        if (iVar11 == 0) goto LAB_000b87e8;
        iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
        iVar9 = *piVar6;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *piVar6;
        }
        if (iVar11 != *(int *)(*(int *)(iVar9 + 0x50) + 0x10)) goto LAB_000b87ec;
      }
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar10,0);
      *(int *)(param_1 + 0x80) = iVar10;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
        iVar11 = GameMode::IsVSMode(iVar11,0);
        puVar2 = PTR_DAT_0127cd10;
        if (iVar11 == 1) {
          iVar11 = *(int *)PTR_DAT_0127cd10;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x1c);
          piVar6 = (int *)puVar2;
        }
        else {
          uVar5 = 0x3fc00000;
        }
        iVar11 = *(int *)(param_1 + 0x80);
        if (iVar11 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x2e4) =
               *(undefined4 *)((int)register0x00000054 + -0x2e4);
          *(undefined4 *)((int)register0x00000054 + -0x2e8) =
               *(undefined4 *)((int)register0x00000054 + -0x2e8);
          *(undefined4 *)((int)register0x00000054 + -0x2ec) =
               *(undefined4 *)((int)register0x00000054 + -0x2f0);
          *(int *)((int)register0x00000054 + -0x2f0) = *(int *)((int)register0x00000054 + -0x2f4);
          *(undefined8 *)((int)register0x00000054 + -0x2f8) = unaff_d8;
          iVar9 = *(int *)(iVar11 + 8);
          uVar24 = UnityEngine.Time::get_time(0,0,0,0);
          iVar10 = 0;
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 8) = uVar24;
            iVar10 = *(int *)(iVar11 + 8);
          }
          if (iVar9 != 0 && iVar10 != 0) {
            *(undefined4 *)(iVar10 + 0xc) = uVar5;
            *(undefined1 *)(iVar11 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar9 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x2fc) = 0x199417;
          *(int *)((int)register0x00000054 + -0x300) = (int)((int)register0x00000054 + -0x2e8);
          *(int *)((int)register0x00000054 + -0x304) = iVar11;
          iVar11 = *(int *)(iVar9 + 8);
          fVar8 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar11 != 0) {
            *(float *)(iVar11 + 8) = fVar8;
            return fVar8;
          }
          iVar11 = func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x308) = 0x19943d;
          *(undefined4 *)((int)register0x00000054 + -0x30c) =
               (int *)((int)register0x00000054 + -0x300);
          *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
          if (*(char *)(iVar11 + 0xc) != '\0') {
            uVar5 = UnityEngine.Time::get_time(0,0);
            iVar9 = *(int *)(iVar11 + 8);
            if (iVar9 == 0) {
              iVar9 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x314) = 0x199479;
              *(undefined4 *)((int)register0x00000054 + -0x318) =
                   (undefined4 *)((int)register0x00000054 + -0x30c);
              if (*(int *)(iVar9 + 8) != 0) {
                return *(float *)(*(int *)(iVar9 + 8) + 0xc);
              }
              iVar9 = func_0x00e899f0(0);
              *(undefined4 *)((int)register0x00000054 + -0x31c) = 0x19948b;
              *(undefined4 *)((int)register0x00000054 + -800) =
                   (undefined4 *)((int)register0x00000054 + -0x318);
              *(int *)((int)register0x00000054 + -0x324) = iVar11;
              if (*(char *)(iVar9 + 0xc) == '\0') {
                return 0.0;
              }
              uVar24 = UnityEngine.Time::get_time(0,0);
              uVar27 = auVar26._0_8_;
              iVar11 = *(int *)(iVar9 + 8);
              uVar5 = extraout_s0;
              if (iVar11 != 0) {
                uVar27 = CONCAT44(uVar24,uVar24);
                uVar5 = *(undefined4 *)(iVar11 + 8);
              }
              uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_s1_00,uVar5),2,0x20);
              if (iVar11 != 0) {
                fVar8 = *(float *)(iVar11 + 0xc);
                if ((float)uVar27 < *(float *)(iVar11 + 0xc)) {
                  fVar8 = (float)uVar27;
                }
                return fVar8;
              }
              iVar11 = func_0x00e899f0(uVar24);
              *(undefined4 *)((int)register0x00000054 + -0x328) = 0x1994d1;
              *(undefined4 **)((int)register0x00000054 + -0x32c) =
                   (undefined4 *)((int)register0x00000054 + -800);
              *(int *)((int)register0x00000054 + -0x330) = iVar10;
              *(int *)((int)register0x00000054 + -0x334) = iVar9;
              if (cRam0141dc80 == '\0') {
                uVar5 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                uVar5 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                cRam0141dc80 = '\x01';
              }
              puVar3 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar11 + 0x10) = 1;
              *(undefined1 *)(iVar11 + 0x11) = 1;
              *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar11 + 0x18) = 1;
              *(undefined1 *)(iVar11 + 0x19) = 1;
              *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
              puVar2 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar3;
              *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar2;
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
              fVar8 = (float)(*pcRam014249f4)(iVar11);
              return fVar8;
            }
            uVar27 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                    CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 8)),2,0x20);
            if (*(float *)(iVar9 + 0xc) < (float)uVar27) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
LAB_000b87e8:
    do {
      func_0x00e899f0();
LAB_000b87ec:
      iVar11 = UnityEngine.Component::get_gameObject(iVar10,0);
    } while (iVar11 == 0);
    iVar10 = UnityEngine.GameObject::get_layer(iVar11,0);
    iVar11 = *piVar6;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piVar6;
    }
    if ((iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) &&
       ((float)(uint)*(byte *)(param_1 + 100) != 0.0)) {
      return (float)(uint)*(byte *)(param_1 + 100);
    }
    unaff_r8 = *(uint *)((int)register0x00000054 + -0x2f8);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2f4);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2f0);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2e4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  } while( true );
  iVar10 = *(int *)((int)register0x00000054 + -0x28c);
  if (iVar10 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar10 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar5 = Player::GetUserID(iVar10,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar10 = GameWorld::GetRemotePlayerByUserID
                     (*(undefined4 *)((int)register0x00000054 + -0x2b4),uVar5,0);
  if (iVar10 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar10 = Player::IsSameTeam(iVar10,*(undefined4 *)((int)register0x00000054 + -0x2b8),0);
    if (iVar10 == 0) {
LAB_000b81d6:
      iVar10 = *(int *)((int)register0x00000054 + -0x28c);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        iVar10 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      iVar10 = Player::GetTransform(iVar10,0);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        iVar10 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x214),iVar10,0)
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
      iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (iVar10 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar10 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x238),iVar10,0)
      ;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      puVar15 = (undefined4 *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x29c);
      *puVar15 = *(undefined4 *)((int)register0x00000054 + -0x238);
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
      uVar27 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),2,0x20
                              );
      if (fVar8 < (float)uVar27) {
        iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar10 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x250),iVar10,0);
        iVar10 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar10 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar10 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x25c),iVar10,0);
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
        uVar23 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x108),
                            *(undefined4 *)((int)register0x00000054 + -0x250),
                            *(undefined4 *)((int)register0x00000054 + -0x24c),
                            *(undefined4 *)((int)register0x00000054 + -0x248));
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar10 = **(int **)((int)register0x00000054 + -0x288);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar24 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar22 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar17 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar25 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar25);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar17;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar22;
          *(undefined4 *)((int)register0x00000054 + -0x29c) = uVar24;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar23 = func_0x00e97f1c();
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar10 = **(int **)((int)register0x00000054 + -0x288);
          uVar24 = *(undefined4 *)((int)register0x00000054 + -0x29c);
          uVar22 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar10 = *(int *)(iVar10 + 0x50);
        uVar19 = *(uint *)(iVar10 + 4);
        uVar20 = *(uint *)(iVar10 + 8);
        uVar7 = *(uint *)(iVar10 + 0x10);
        uVar18 = *(uint *)(iVar10 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar25;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar17;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar13;
        puVar15 = (undefined4 *)(1 << (uVar20 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar22;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar18 & 0x1f) | 1 << (uVar7 & 0x1f) | 1 << (uVar19 & 0x1f) | (uint)puVar15;
        iVar10 = UnityEngine.Physics::Raycast(uVar23,0,uVar21,uVar5,uVar24);
        if (iVar10 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar10 = UnityEngine.RaycastHit::get_collider
                             ((undefined1 *)((int)register0x00000054 + -0x134),0);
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
          iVar10 = UnityEngine.GameObject::get_layer(iVar10,0);
          iVar11 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
            iVar9 = *(int *)(iVar11 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar10;
            if (iVar9 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar10 = *(int *)((int)register0x00000054 + -0x294);
              iVar11 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar10 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar10 == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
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
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              iVar10 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            iVar10 = GameApp::GetNetworkManager(iVar10,0);
            if (iVar10 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              iVar10 = func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest(iVar10,*(undefined4 *)((int)register0x00000054 + -0x28c),0);
          }
        }
      }
    }
  }
  goto LAB_000b8132;
}



// void GrenadeShotScript__OnTriggerEnter (GrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb4650

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float GrenadeShotScript::OnTriggerEnter(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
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
  undefined4 *unaff_r4;
  int *piVar15;
  undefined4 uVar16;
  undefined8 *unaff_r5;
  uint uVar17;
  uint unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  uint uVar18;
  uint uVar19;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 unaff_lr;
  undefined4 uVar22;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar23;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 uVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  
  uVar23 = CONCAT44(param_2,param_1);
code_r0x000b8650:
  iVar9 = (int)((ulonglong)uVar23 >> 0x20);
  uVar5 = (uint)uVar23;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined8 **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = (int)unaff_r4;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r8;
  piVar15 = (int *)0x141c9c4;
  if (cRam0141c9c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    cRam0141c9c4 = '\x01';
  }
  if (*(float *)(uVar5 + 0x80) != 0.0) {
    return *(float *)(uVar5 + 0x80);
  }
  if ((iVar9 != 0) && (iVar7 = UnityEngine.Component::get_gameObject(iVar9,0), iVar7 != 0)) {
    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
    piVar15 = (int *)PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piVar15;
    }
    if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar7 = UnityEngine.Component::get_gameObject(iVar9,0);
      if (iVar7 == 0) goto LAB_000b87e8;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar8 = *piVar15;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piVar15;
      }
      if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x10)) goto LAB_000b87ec;
    }
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(iVar9,0);
    *(int *)(uVar5 + 0x80) = iVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
      iVar7 = GameMode::IsVSMode(iVar7,0);
      puVar2 = PTR_DAT_0127cd10;
      if (iVar7 == 1) {
        iVar7 = *(int *)PTR_DAT_0127cd10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
        piVar15 = (int *)puVar2;
      }
      else {
        uVar6 = 0x3fc00000;
      }
      iVar7 = *(int *)(uVar5 + 0x80);
      if (iVar7 != 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(int *)((int)register0x00000054 + -0x10) = *(int *)((int)register0x00000054 + -0x14);
        *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
        iVar8 = *(int *)(iVar7 + 8);
        uVar11 = UnityEngine.Time::get_time(0,0,0,0);
        iVar9 = 0;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 8) = uVar11;
          iVar9 = *(int *)(iVar7 + 8);
        }
        if (iVar8 != 0 && iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = uVar6;
          *(undefined1 *)(iVar7 + 0xc) = 1;
          return 1.4013e-45;
        }
        iVar8 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x199417;
        *(int *)((int)register0x00000054 + -0x20) = (int)((int)register0x00000054 + -8);
        *(int *)((int)register0x00000054 + -0x24) = iVar7;
        iVar7 = *(int *)(iVar8 + 8);
        fVar10 = (float)UnityEngine.Time::get_time(0,0);
        if (iVar7 != 0) {
          *(float *)(iVar7 + 8) = fVar10;
          return fVar10;
        }
        iVar7 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x19943d;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = (int *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        if (*(char *)(iVar7 + 0xc) != '\0') {
          uVar6 = UnityEngine.Time::get_time(0,0);
          iVar8 = *(int *)(iVar7 + 8);
          if (iVar8 == 0) {
            iVar8 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x34) = 0x199479;
            *(undefined4 *)((int)register0x00000054 + -0x38) =
                 (undefined4 *)((int)register0x00000054 + -0x2c);
            if (*(int *)(iVar8 + 8) != 0) {
              return *(float *)(*(int *)(iVar8 + 8) + 0xc);
            }
            iVar8 = func_0x00e899f0(0);
            *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x19948b;
            *(undefined4 *)((int)register0x00000054 + -0x40) =
                 (undefined4 *)((int)register0x00000054 + -0x38);
            *(int *)((int)register0x00000054 + -0x44) = iVar7;
            if (*(char *)(iVar8 + 0xc) == '\0') {
              return 0.0;
            }
            uVar11 = UnityEngine.Time::get_time(0,0);
            uVar23 = in_q8._0_8_;
            iVar7 = *(int *)(iVar8 + 8);
            uVar6 = extraout_s0;
            if (iVar7 != 0) {
              uVar23 = CONCAT44(uVar11,uVar11);
              uVar6 = *(undefined4 *)(iVar7 + 8);
            }
            uVar23 = FloatVectorSub(uVar23,CONCAT44(extraout_s1_00,uVar6),2,0x20);
            if (iVar7 != 0) {
              fVar10 = *(float *)(iVar7 + 0xc);
              if ((float)uVar23 < *(float *)(iVar7 + 0xc)) {
                fVar10 = (float)uVar23;
              }
              return fVar10;
            }
            iVar7 = func_0x00e899f0(uVar11);
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x1994d1;
            *(undefined4 **)((int)register0x00000054 + -0x4c) =
                 (undefined4 *)((int)register0x00000054 + -0x40);
            *(int *)((int)register0x00000054 + -0x50) = iVar9;
            *(int *)((int)register0x00000054 + -0x54) = iVar8;
            if (cRam0141dc80 == '\0') {
              uVar6 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar6;
              uVar6 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
              cRam0141dc80 = '\x01';
            }
            puVar3 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar7 + 0x10) = 1;
            *(undefined1 *)(iVar7 + 0x11) = 1;
            *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar7 + 0x18) = 1;
            *(undefined1 *)(iVar7 + 0x19) = 1;
            *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
            puVar2 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar3;
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar2;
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
            fVar10 = (float)(*pcRam014249f4)(iVar7);
            return fVar10;
          }
          uVar23 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                                  CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 8)),2,0x20);
          if (*(float *)(iVar8 + 0xc) < (float)uVar23) {
            return 1.4013e-45;
          }
        }
        return 0.0;
      }
    }
  }
LAB_000b87e8:
  do {
    func_0x00e899f0();
LAB_000b87ec:
    iVar7 = UnityEngine.Component::get_gameObject(iVar9,0);
  } while (iVar7 == 0);
  iVar9 = UnityEngine.GameObject::get_layer(iVar7,0);
  iVar7 = *piVar15;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *piVar15;
  }
  if ((iVar9 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) &&
     ((float)(uint)*(byte *)(uVar5 + 100) != 0.0)) {
    return (float)(uint)*(byte *)(uVar5 + 100);
  }
  unaff_r8 = *(uint *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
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
  cVar4 = cRam0141c9c0;
  iVar9 = _DAT_000b853c + 0xb7644;
  *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)register0x00000054 + -0x78) = iVar9;
  uVar17 = _DAT_000b8540;
  *(undefined1 **)((int)register0x00000054 + -0x74) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x6c) =
       (undefined1 *)((int)register0x00000054 + -0x2e0);
  *(uint *)((int)register0x00000054 + -0x70) = (uVar17 | 1) + 0xb765e;
  __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
  if (cVar4 == '\0') {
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
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141c9c0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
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
  iVar9 = *(int *)puVar2;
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
  bVar1 = *(byte *)(iVar9 + 0xad);
  *(undefined **)((int)register0x00000054 + -0x2a0) = puVar2;
  if (((bVar1 & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e97f1c();
  }
  unaff_r4 = (undefined4 *)0xffffffff;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  unaff_r6 = uVar5;
  if (iVar9 == 0) goto LAB_000b861c;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  iVar9 = GameApp::GetGameWorld(iVar9,0);
  if (iVar9 == 0) {
LAB_000b8612:
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int *)((int)register0x00000054 + -0x2b4) = iVar9;
    uVar6 = GameWorld::GetPlayer(iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x2b8) = uVar6;
    uVar6 = *(undefined4 *)PTR_DAT_0127d534;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    piVar15 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
    unaff_r10 = (int *)0x0;
    if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar15;
    }
    iVar9 = *(int *)(uVar5 + 0x30);
    unaff_r8 = uVar5;
    if (iVar9 == 0) goto LAB_000b8612;
    unaff_r11 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x158),iVar9,0);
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
    iVar9 = UnityEngine.Component::get_gameObject(uVar5,0);
    if (iVar9 == 0) goto LAB_000b8622;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.GameObject::get_transform(iVar9,0);
    if (iVar9 == 0) goto LAB_000b8612;
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Transform::get_parent(iVar9,0);
    if (iVar9 == 0) goto LAB_000b861c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar6,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (undefined8 *)AudioManager::GetInstance(0,0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Component::get_transform(uVar5,0);
    if (iVar9 == 0) goto LAB_000b8612;
    unaff_r6 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r11 = 0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x174),iVar9,0);
    if (unaff_r5 == (undefined8 *)0x0) goto LAB_000b862a;
    unaff_r10 = *(int **)((int)register0x00000054 + -0x16c);
    uVar6 = *(undefined4 *)PTR_DAT_0127d52c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(int **)((int)register0x00000054 + -0x2e0) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
    AudioManager::PlaySoundAt
              (unaff_r5,uVar6,*(undefined4 *)((int)register0x00000054 + -0x174),
               *(undefined4 *)((int)register0x00000054 + -0x170));
    uVar6 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r4 = (undefined4 *)func_0x00e919f4(uVar6);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor(unaff_r4,0);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_000b8612;
    unaff_r8 = 0xffffffff;
    unaff_r4[5] = *(undefined4 *)(uVar5 + 0x60);
    *(undefined1 *)((int)unaff_r4 + 0x29) = *(undefined1 *)(uVar5 + 100);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = UnityEngine.Random::Range(0,0,100,0);
    unaff_r5 = (undefined8 *)(uint)(iVar9 < 0x50);
    *(bool *)(unaff_r4 + 10) = iVar9 < 0x50;
    unaff_r4[6] = *(undefined4 *)(uVar5 + 0x34);
    iVar9 = *(int *)(uVar5 + 0x30);
    *(undefined4 **)((int)register0x00000054 + -0x2a4) = unaff_r4;
    unaff_r6 = uVar5;
    if (iVar9 == 0) goto LAB_000b8630;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (undefined8 *)0x0;
    uVar6 = UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x180),iVar9,0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    uVar11 = *(undefined4 *)(uVar5 + 0x48);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11);
    *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
    iVar9 = *unaff_r10;
    if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
      *(uint *)((int)register0x00000054 + -0x284) = uVar5;
    }
    else {
      *(uint *)((int)register0x00000054 + -0x284) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar6 = func_0x00e97f1c();
      iVar9 = *unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    uVar17 = *(uint *)(*(int *)(iVar9 + 0x50) + 0xc);
    uVar5 = *(uint *)(*(int *)(iVar9 + 0x50) + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r6 = 1 << (uVar17 & 0x1f);
    unaff_r4 = (undefined4 *)(1 << (uVar5 & 0x1f) | unaff_r6);
    *(undefined4 **)((int)register0x00000054 + -0x2dc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar11;
    iVar9 = UnityEngine.Physics::OverlapSphere
                      (uVar6,0,*(undefined4 *)((int)register0x00000054 + -0x180),
                       *(undefined4 *)((int)register0x00000054 + -0x17c),
                       *(undefined4 *)((int)register0x00000054 + -0x178));
    *(int *)((int)register0x00000054 + -0x294) = iVar9;
    uVar5 = unaff_r8;
    if (iVar9 == 0) goto LAB_000b8622;
    *(int *)((int)register0x00000054 + -0x290) = iVar9 + 0x10;
    unaff_r5 = (undefined8 *)0x0;
    *(int *)((int)register0x00000054 + -0x2a8) = *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
    *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
    *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
    *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
    *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(undefined8 **)(iVar9 + 0xc) <= (int)unaff_r5) break;
      if (*(undefined8 **)(iVar9 + 0xc) <= unaff_r5) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      unaff_r6 = *(uint *)(*(int *)((int)register0x00000054 + -0x290) + (int)unaff_r5 * 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x284);
      iVar9 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x18c),iVar9,0);
      if (unaff_r6 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform(unaff_r6,0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(uint *)((int)register0x00000054 + -0x27c) = unaff_r6;
      *(undefined8 **)((int)register0x00000054 + -0x280) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x198),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1a4),iVar9,0);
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
      iVar9 = UnityEngine.Component::get_transform(unaff_r4,0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1bc),iVar9,0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = UnityEngine.Component::get_transform
                        (*(undefined4 *)((int)register0x00000054 + -0x27c),0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x1c8),iVar9,0);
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
      fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x140),0);
      iVar9 = *unaff_r10;
      uVar20 = *(undefined4 *)((int)register0x00000054 + -0xa0);
      uVar6 = *(undefined4 *)((int)register0x00000054 + -0xb4);
      uVar11 = *(undefined4 *)((int)register0x00000054 + -0xb0);
      uVar13 = *(undefined4 *)((int)register0x00000054 + -0xac);
      uVar16 = *(undefined4 *)((int)register0x00000054 + -0xa8);
      uVar21 = *(undefined4 *)((int)register0x00000054 + -0xa4);
      if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
        iVar7 = *(int *)(iVar9 + 0x60);
        *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar21;
        if (iVar7 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c(iVar9,0xffffffff,uVar11,uVar13);
          iVar9 = **(int **)((int)register0x00000054 + -0x288);
        }
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0x28c);
      }
      iVar9 = *(int *)(iVar9 + 0x50);
      unaff_r11 = 0xffffffff;
      unaff_r8 = *(uint *)(iVar9 + 0xc);
      uVar18 = *(uint *)(iVar9 + 0x10);
      uVar17 = *(uint *)(iVar9 + 4);
      uVar5 = *(uint *)(iVar9 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
      *(float *)((int)register0x00000054 + -0x2d0) = SQRT(fVar10);
      *(undefined1 **)((int)register0x00000054 + -0x2d4) =
           (undefined1 *)((int)register0x00000054 + -0xe0);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar20;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar21;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar16;
      unaff_r6 = 1;
      unaff_r4 = (undefined4 *)(1 << (uVar18 & 0x1f) | 1 << (uVar17 & 0x1f));
      unaff_r5 = (undefined8 *)(1 << (unaff_r8 & 0x1f) | (uint)unaff_r4);
      *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar5 & 0x1f) | (uint)unaff_r5;
      iVar9 = UnityEngine.Physics::Raycast(0,uVar6,uVar11,uVar13);
      unaff_r10 = *(int **)((int)register0x00000054 + -0x288);
      if (iVar9 == 1) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe0),0);
        if (iVar9 == 0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar9 == 0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar9,0);
        iVar9 = *unaff_r10;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *unaff_r10;
        }
        if (unaff_r4 == *(undefined4 **)(*(int *)(iVar9 + 0x50) + 0xc)) goto LAB_000b7daa;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.RaycastHit::get_collider
                          ((undefined1 *)((int)register0x00000054 + -0xe0),0);
        if (iVar9 == 0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (iVar9 == 0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar9,0);
        iVar9 = *unaff_r10;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *unaff_r10;
        }
        if (unaff_r4 == *(undefined4 **)(*(int *)(iVar9 + 0x50) + 0x40)) goto LAB_000b7daa;
      }
      else {
LAB_000b7daa:
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (undefined8 *)
                   Enemy::GetEnemyByCollider(0,*(undefined4 *)((int)register0x00000054 + -0x27c),0);
        if (unaff_r5 == (undefined8 *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = UnityEngine.Object::get_name(unaff_r5,0);
        if (iVar9 == 0) goto LAB_000b8612;
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = System.String::StartsWith(iVar9,uVar6,0);
        if (iVar9 == 1) {
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (undefined4 *)GameApp::GetGameWorld(iVar9,0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          uVar6 = UnityEngine.Object::get_name(unaff_r5,0);
          if (unaff_r4 == (undefined4 *)0x0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r5 = (undefined8 *)GameWorld::GetEnemyByID(unaff_r4,uVar6,0);
          if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x84) == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
          pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar9 = (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0x9c),unaff_r5);
          if (iVar9 == 0) {
            if (unaff_r5 == (undefined8 *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = Enemy::GetTransform(unaff_r5,0);
            if (iVar9 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x1e0),iVar9,0);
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
            puVar12 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
            in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)(puVar12 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *puVar12 = in_q8._0_8_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::HitEnemy(unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x2a4),0);
            iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x84);
            if (iVar9 == 0) goto LAB_000b8612;
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x2ac);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add(iVar9,unaff_r5,uVar6);
          }
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (undefined4 *)UnityEngine.GameObject::get_layer(unaff_r5,0);
          iVar9 = *unaff_r10;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            iVar9 = *unaff_r10;
          }
          if (unaff_r4 == *(undefined4 **)(*(int *)(iVar9 + 0x50) + 0x40)) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameApp::GetGameMode(iVar9,0);
            if (iVar9 == 0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar9 = GameMode::get_ModePlay(iVar9,0);
            if ((iVar9 == 9) &&
               (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) != '\0')) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              uVar6 = UnityEngine.Object::get_name(unaff_r5,0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r4 = (undefined4 *)CMIGift::GetIdByName(0,uVar6,0);
              unaff_r5 = (undefined8 *)
                         (int)*(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
              uVar6 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = func_0x00e919f4(uVar6);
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
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 == 0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar9 = GameApp::GetNetworkManager(iVar9,0);
              if (iVar9 == 0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(iVar9,unaff_r8,0);
            }
          }
        }
      }
      iVar9 = *(int *)((int)register0x00000054 + -0x294);
      unaff_r5 = (undefined8 *)(*(int *)((int)register0x00000054 + -0x280) + 1);
    }
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetGameMode(iVar9,0);
      if (iVar9 == 0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameMode::IsVSMode(iVar9,0);
      if ((iVar9 != 1) || (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) == '\0'))
      goto LAB_000b85ee;
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r4 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_000b861c;
      *(int **)((int)register0x00000054 + -0x288) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameApp::GetGameWorld(iVar9,0);
      if (iVar9 == 0) goto LAB_000b8612;
      unaff_r4 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar9 = GameWorld::GetRemotePlayers(iVar9,0);
      if (iVar9 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127cb74;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x208);
        System.Collections.Generic.List<Cookie>::GetEnumerator(unaff_r4,iVar9,uVar6);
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
LAB_000b8132:
        uVar6 = **(undefined4 **)((int)register0x00000054 + -0x27c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xf0),uVar6);
        puVar2 = PTR_DAT_0127caf4;
        if (iVar9 == 1) {
          uVar6 = **(undefined4 **)((int)register0x00000054 + -0x280);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
          uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xf0),uVar6);
          *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar6;
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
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
          if (iVar9 == 1) goto code_r0x000b81a0;
          goto LAB_000b81d6;
        }
        uVar5 = 0;
        unaff_r5 = (undefined8 *)0x1;
        in_q8 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
        unaff_r6 = 0xffffffff;
        *(longlong *)((int)register0x00000054 + -0x278) = in_q8._0_8_;
        *(longlong *)((int)register0x00000054 + -0x270) = in_q8._8_8_;
        uVar6 = *(undefined4 *)puVar2;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar9 = func_0x00e91990(uVar6);
        if (iVar9 == 0) goto LAB_000b862a;
        uVar6 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar6);
        pcVar14 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar14)(*(undefined4 *)((int)register0x00000054 + -0x9c));
LAB_000b85ee:
        fVar10 = (float)__Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
        return fVar10;
      }
    }
  }
LAB_000b861c:
  *(undefined4 **)((int)register0x00000054 + -0x90) = unaff_r4;
  func_0x00e899f0();
  uVar5 = unaff_r8;
LAB_000b8622:
  *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
  func_0x00e899f0();
LAB_000b862a:
  *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
  func_0x00e899f0();
  unaff_r8 = uVar5;
LAB_000b8630:
  *(uint *)((int)register0x00000054 + -0x90) = unaff_r8;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  unaff_lr = 0xb864f;
  uVar23 = func_0x00085808(unaff_r8);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  goto code_r0x000b8650;
code_r0x000b81a0:
  iVar9 = *(int *)((int)register0x00000054 + -0x28c);
  if (iVar9 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    iVar9 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  uVar6 = Player::GetUserID(iVar9,0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  iVar9 = GameWorld::GetRemotePlayerByUserID
                    (*(undefined4 *)((int)register0x00000054 + -0x2b4),uVar6,0);
  if (iVar9 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    iVar9 = Player::IsSameTeam(iVar9,*(undefined4 *)((int)register0x00000054 + -0x2b8),0);
    if (iVar9 == 0) {
LAB_000b81d6:
      iVar9 = *(int *)((int)register0x00000054 + -0x28c);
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
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x214),iVar9,0);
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
      iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (iVar9 == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        iVar9 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x238),iVar9,0);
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
      fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude
                                ((undefined1 *)((int)register0x00000054 + -0x14c),0);
      uVar23 = FloatVectorMult(CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),
                               CONCAT44(extraout_s3,
                                        *(undefined4 *)
                                         (*(int *)((int)register0x00000054 + -0x284) + 0x48)),2,0x20
                              );
      if (fVar10 < (float)uVar23) {
        iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar9 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          iVar9 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x250),iVar9,0);
        iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (iVar9 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          iVar9 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UnityEngine.Transform::get_position
                  ((undefined1 *)((int)register0x00000054 + -0x25c),iVar9,0);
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
        uVar22 = UnityEngine.Ray::_ctor
                           ((undefined1 *)((int)register0x00000054 + -0x108),
                            *(undefined4 *)((int)register0x00000054 + -0x250),
                            *(undefined4 *)((int)register0x00000054 + -0x24c),
                            *(undefined4 *)((int)register0x00000054 + -0x248));
        uVar20 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar9 = **(int **)((int)register0x00000054 + -0x288);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x104);
        uVar11 = *(undefined4 *)((int)register0x00000054 + -0x100);
        uVar21 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar13 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar24 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar24);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar13;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar21;
          *(undefined4 *)((int)register0x00000054 + -0x29c) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar6;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar20;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          uVar22 = func_0x00e97f1c();
          uVar20 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar9 = **(int **)((int)register0x00000054 + -0x288);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x29c);
          uVar21 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar13 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar9 = *(int *)(iVar9 + 0x50);
        uVar18 = *(uint *)(iVar9 + 4);
        uVar19 = *(uint *)(iVar9 + 8);
        uVar17 = *(uint *)(iVar9 + 0x10);
        uVar5 = *(uint *)(iVar9 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar24;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar16;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar13;
        unaff_r4 = (undefined4 *)(1 << (uVar19 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar21;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar5 & 0x1f) | 1 << (uVar17 & 0x1f) | 1 << (uVar18 & 0x1f) | (uint)unaff_r4;
        iVar9 = UnityEngine.Physics::Raycast(uVar22,0,uVar20,uVar6,uVar11);
        if (iVar9 == 1) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          iVar9 = UnityEngine.RaycastHit::get_collider
                            ((undefined1 *)((int)register0x00000054 + -0x134),0);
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
          iVar7 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            iVar8 = *(int *)(iVar7 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar9;
            if (iVar8 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar9 = *(int *)((int)register0x00000054 + -0x294);
              iVar7 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar9 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar9 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            uVar6 = Player::GetUserID(*(undefined4 *)((int)register0x00000054 + -0x28c),0);
            *(undefined4 *)((int)register0x00000054 + -0x298) = uVar6;
            uVar6 = **(undefined4 **)((int)register0x00000054 + -0x290);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar6 = func_0x00e919f4(uVar6);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar6;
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
            NetworkManager::SendRequest(iVar9,*(undefined4 *)((int)register0x00000054 + -0x28c),0);
          }
        }
      }
    }
  }
  goto LAB_000b8132;
}



// void GrenadeShotScript__set_GunType (GrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xb4838

void GrenadeShotScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



