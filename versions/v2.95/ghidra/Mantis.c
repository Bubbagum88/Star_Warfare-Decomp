// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Mantis__LaserFireStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x123c80

void Mantis::LaserFireStart(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined *unaff_r6;
  undefined *puVar4;
  int unaff_r7;
  undefined4 unaff_lr;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar6;
  uint extraout_s3_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iVar3 = 0x141d254;
  if (cRam0141d254 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    uVar1 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar1;
    cRam0141d254 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x22c) = 1;
  puVar4 = unaff_r6;
  if (*(int *)(param_1 + 0x290) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x290),1,0);
    EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd00);
    puVar4 = PTR_DAT_0127c980;
    iVar3 = *(int *)(param_1 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar3 != 0) &&
       (iVar2 = UnityEngine.Animation::get_Item
                          (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4),0),
       iVar2 != 0)) {
      UnityEngine.AnimationState::set_time(iVar2,0,0);
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item
                            (*(int *)(param_1 + 0x10),
                             *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10c),0), iVar2 != 0
         )) goto code_r0x004f056c;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0x127d53;
  piStack_2c = &iStack_1c;
  iStack_24 = param_1;
  iStack_20 = iVar3;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141d240 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar3;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar2 + 0x22c) = 1;
  iStack_34 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iStack_34 == 0) ||
     (iVar2 = UnityEngine.Animation::get_Item
                        (iStack_34,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0)
                         ,0), iVar2 == 0)) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x127de1;
    uStack_30 = 0x141d240;
    if (cRam0141d20c == '\0') {
      uVar1 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar1;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit(iVar3,0);
    iVar2 = *(int *)(iVar3 + 0x70);
    uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar9 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x3d4)),0,0,0,0x20);
    iVar2 = iVar2 - *(int *)(iVar3 + 0x6c);
    uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0x264)),2,0x20);
    uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
    fVar5 = (float)uVar7;
    if (fVar5 <= (float)uVar9) {
      uVar7 = FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(iVar3 + 0x3d0)),0,0
                        ,0,0x20);
      lVar6 = FloatVectorMult(uVar8,uVar7,2,0x20);
      if ((float)lVar6 < fVar5) {
        MainMantis::DecideCoopJoinPoint(iVar3);
        CoopMantis::set_NeedChangeToCoop(iVar3,1,0);
        CoopMantis::set_CanDive(iVar3,0,0);
        CoopMantis::InitCoopAttackCount(iVar3,0);
        if (*(int *)(iVar3 + 0x360) == 0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(*(int *)(iVar3 + 0x360),1,0);
        uVar1 = extraout_r1;
        if (*(int *)(iVar3 + 0x360) != 0) {
          CoopMantis::set_CanDive(*(int *)(iVar3 + 0x360),0,0);
          iVar2 = *(int *)(iVar3 + 0x360);
          uVar1 = extraout_r1_00;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0x3b0) = *(undefined4 *)(iVar2 + 0x3a0);
            return;
          }
        }
        fVar5 = (float)func_0x00e899f0(0,uVar1);
        lVar6 = (ulonglong)extraout_s3_00 << 0x20;
      }
      puVar4 = PTR_DAT_0127d674;
      uVar7 = FixedToFP(CONCAT44((int)((ulonglong)lVar6 >> 0x20),*(undefined4 *)(iVar3 + 0x3cc)),0,0
                        ,0,0x20);
      uVar7 = FloatVectorMult(uVar8,uVar7,2,0x20);
      if (((float)uVar7 < fVar5) && (iVar3 = *(int *)(iVar3 + 0x360), iVar3 != 0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_3c,0xd,iVar3);
        (*(code *)*puStack_38)(uStack_3c,uVar1);
      }
    }
    return;
  }
  unaff_r4 = iStack_24;
  unaff_r5 = iStack_20;
  unaff_r6 = puVar4;
  unaff_r7 = iStack_1c;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  unaff_lr = uStack_18;
code_r0x004f056c:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(iVar2,0);
  return;
}



// void Mantis__StartFlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x123d54

void Mantis::StartFlyShot(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar6;
  uint extraout_s3_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d240 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar2;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x22c) = 1;
  iVar4 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar4 != 0) &&
     (iVar2 = UnityEngine.Animation::get_Item
                        (iVar4,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0),
     iVar2 != 0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(iVar2,0);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x141d240;
  iStack_20 = iVar4;
  uStack_18 = (int)register0x00000054 + -8;
  if (cRam0141d20c == '\0') {
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit(iVar2,0);
  iVar4 = *(int *)(iVar2 + 0x70);
  uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x3d4)),0,0,0,0x20);
  iVar4 = iVar4 - *(int *)(iVar2 + 0x6c);
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x264)),2,0x20);
  uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  fVar5 = (float)uVar7;
  if (fVar5 <= (float)uVar9) {
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(iVar2 + 0x3d0)),0,0,0
                      ,0x20);
    lVar6 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if ((float)lVar6 < fVar5) {
      MainMantis::DecideCoopJoinPoint(iVar2);
      CoopMantis::set_NeedChangeToCoop(iVar2,1,0);
      CoopMantis::set_CanDive(iVar2,0,0);
      CoopMantis::InitCoopAttackCount(iVar2,0);
      if (*(int *)(iVar2 + 0x360) == 0) {
        return;
      }
      CoopMantis::set_NeedChangeToCoop(*(int *)(iVar2 + 0x360),1,0);
      uVar3 = extraout_r1;
      if (*(int *)(iVar2 + 0x360) != 0) {
        CoopMantis::set_CanDive(*(int *)(iVar2 + 0x360),0,0);
        iVar4 = *(int *)(iVar2 + 0x360);
        uVar3 = extraout_r1_00;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x3b0) = *(undefined4 *)(iVar4 + 0x3a0);
          return;
        }
      }
      fVar5 = (float)func_0x00e899f0(0,uVar3);
      lVar6 = (ulonglong)extraout_s3_00 << 0x20;
    }
    puVar1 = PTR_DAT_0127d674;
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)lVar6 >> 0x20),*(undefined4 *)(iVar2 + 0x3cc)),0,0,0
                      ,0x20);
    uVar7 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if (((float)uVar7 < fVar5) && (iVar2 = *(int *)(iVar2 + 0x360), iVar2 != 0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_28,0xd,iVar2);
      (*(code *)*puStack_24)(uStack_28,uVar3);
    }
  }
  return;
}



// void Mantis___ctor (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124718

void Mantis::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d220 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar2;
    cRam0141d220 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2ac) = uVar2;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c0) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c4) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2c8) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2cc) = uVar2;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x334) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x338) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x33c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x340) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x344) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x348) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(param_1);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  return;
}



// void Mantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1248e0

void Mantis::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d224 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1f2);
    *(undefined4 *)PTR_DAT_0127dc18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(499);
    *(undefined4 *)PTR_DAT_0127dbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(500);
    *(undefined4 *)PTR_DAT_0127dc00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f5);
    *(undefined4 *)PTR_DAT_0127dbfc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f6);
    *(undefined4 *)PTR_DAT_0127dbec = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f7);
    *(undefined4 *)PTR_DAT_0127dbe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f8);
    *(undefined4 *)PTR_DAT_0127dbe0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f9);
    *(undefined4 *)PTR_DAT_0127dbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fa);
    *(undefined4 *)PTR_DAT_0127dbf4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fb);
    *(undefined4 *)PTR_DAT_0127dbf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fc);
    *(undefined4 *)PTR_DAT_0127dc0c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fd);
    *(undefined4 *)PTR_DAT_0127dbdc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fe);
    *(undefined4 *)PTR_DAT_0127dc10 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ff);
    *(undefined4 *)PTR_DAT_0127dc04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x200);
    *(undefined4 *)PTR_DAT_0127dc14 = uVar3;
    cRam0141d224 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc18);
  MantisStartFlyState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbf0;
  puVar1 = PTR_DAT_0127d7ec;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7ec + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyIdleState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc00;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbfc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyStartDiveState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbec;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbe8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveEndState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbe0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyAttackState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbe4;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyBoomerangState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbf4;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyLaserState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbf8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyShotState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc0c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisLandingState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbdc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x28) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisCriticalAttackState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc10;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x2c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisNormalAttackState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc04;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x30) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisGotHitState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc14;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x34) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  MantisRageState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x38) = uVar3;
  return;
}



// UnityEngine_Vector3_o Mantis__get_DiveTargetPos (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c48

void Mantis::get_DiveTargetPos(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x34c);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x354);
  *param_1 = uVar1;
  return;
}



// void Mantis__set_DiveTargetPos (Mantis_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x124c58

void Mantis::set_DiveTargetPos(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x34c) = param_2;
  *(undefined4 *)(param_1 + 0x350) = param_3;
  *(undefined4 *)(param_1 + 0x354) = param_4;
  return;
}



// bool Mantis__get_NeedLandToRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c64

undefined1 Mantis::get_NeedLandToRage(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2b0);
}



// void Mantis__set_NeedLandToRage (Mantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x124c6c

void Mantis::set_NeedLandToRage(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2b0) = param_2;
  return;
}



// float Mantis__get_StartDiveDistance (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c74

undefined4 Mantis::get_StartDiveDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2b8);
}



// float Mantis__get_FlyAttackRange (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c7c

undefined4 Mantis::get_FlyAttackRange(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2b4);
}



// float Mantis__get_MaxFlyTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c84

undefined4 Mantis::get_MaxFlyTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2c0);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128cad;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x2c4);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128cd5;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x2c8);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128cfd;
  pppiStack_48 = (int ***)&pppiStack_38;
  iStack_50 = *(int *)(iVar3 + 0x2cc);
  if (iStack_50 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_50 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_50 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128d25;
  ppppuStack_58 = &pppiStack_48;
  iStack_60 = *(int *)(iVar3 + 0x334);
  if (iStack_60 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_60 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_60 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x128d4d;
  ppppuStack_68 = &ppppuStack_58;
  iStack_70 = *(int *)(iVar3 + 0x338);
  if (iStack_70 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_70 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_70 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x128d75;
  ppppuStack_78 = &ppppuStack_68;
  iStack_80 = *(int *)(iVar3 + 0x33c);
  if (iStack_80 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_80 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_80 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_74 = 0x128d9d;
  ppppuStack_88 = &ppppuStack_78;
  iStack_90 = *(int *)(iVar3 + 0x340);
  if (iStack_90 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_90 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_90 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_84 = 0x128dc5;
  ppppuStack_98 = &ppppuStack_88;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_94 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_98,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// float Mantis__get_MaxGroundTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cac

undefined4 Mantis::get_MaxGroundTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2c4);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128cd5;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x2c8);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128cfd;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x2cc);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128d25;
  pppiStack_48 = (int ***)&pppiStack_38;
  iStack_50 = *(int *)(iVar3 + 0x334);
  if (iStack_50 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_50 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_50 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128d4d;
  ppppuStack_58 = &pppiStack_48;
  iStack_60 = *(int *)(iVar3 + 0x338);
  if (iStack_60 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_60 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_60 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x128d75;
  ppppuStack_68 = &ppppuStack_58;
  iStack_70 = *(int *)(iVar3 + 0x33c);
  if (iStack_70 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_70 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_70 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x128d9d;
  ppppuStack_78 = &ppppuStack_68;
  iStack_80 = *(int *)(iVar3 + 0x340);
  if (iStack_80 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_80 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_80 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_74 = 0x128dc5;
  ppppuStack_88 = &ppppuStack_78;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_84 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_88,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// float Mantis__get_MaxFlyIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cd4

undefined4 Mantis::get_MaxFlyIdleTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2c8);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128cfd;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x2cc);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128d25;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x334);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128d4d;
  pppiStack_48 = (int ***)&pppiStack_38;
  iStack_50 = *(int *)(iVar3 + 0x338);
  if (iStack_50 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_50 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_50 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128d75;
  ppppuStack_58 = &pppiStack_48;
  iStack_60 = *(int *)(iVar3 + 0x33c);
  if (iStack_60 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_60 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_60 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x128d9d;
  ppppuStack_68 = &ppppuStack_58;
  iStack_70 = *(int *)(iVar3 + 0x340);
  if (iStack_70 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_70 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_70 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x128dc5;
  ppppuStack_78 = &ppppuStack_68;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_74 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_78,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// float Mantis__get_MaxGroundIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cfc

undefined4 Mantis::get_MaxGroundIdleTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2cc);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128d25;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x334);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128d4d;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x338);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128d75;
  pppiStack_48 = (int ***)&pppiStack_38;
  iStack_50 = *(int *)(iVar3 + 0x33c);
  if (iStack_50 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_50 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_50 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128d9d;
  ppppuStack_58 = &pppiStack_48;
  iStack_60 = *(int *)(iVar3 + 0x340);
  if (iStack_60 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_60 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_60 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x128dc5;
  ppppuStack_68 = &ppppuStack_58;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_68,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_MaxShotTimes (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d24

undefined4 Mantis::get_MaxShotTimes(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x334);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128d4d;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x338);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128d75;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x33c);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128d9d;
  pppiStack_48 = (int ***)&pppiStack_38;
  iStack_50 = *(int *)(iVar3 + 0x340);
  if (iStack_50 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_50 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_50 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128dc5;
  ppppuStack_58 = &pppiStack_48;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_58,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability1 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d4c

undefined4 Mantis::get_Probability1(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x338);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128d75;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x33c);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128d9d;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x340);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128dc5;
  pppiStack_48 = (int ***)&pppiStack_38;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&pppiStack_48,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability2 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d74

undefined4 Mantis::get_Probability2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint uVar4;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x33c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128d9d;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x340);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iStack_30 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iStack_30 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_30 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128dc5;
  pppiStack_38 = &ppiStack_28;
  iVar1 = *(int *)(iVar3 + 0x344);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&pppiStack_38,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability3 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d9c

undefined4 Mantis::get_Probability3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  int iVar4;
  uint uVar5;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x340);
  if (iVar3 != 0) {
    uVar5 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x128dc5;
  ppiStack_28 = &piStack_18;
  iVar4 = *(int *)(iVar1 + 0x344);
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x128ded;
  iVar1 = *(int *)(iVar3 + 0x348);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppiStack_28,0x128e15);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x29c) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a0) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a4) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2a8) = uVar2;
    return uVar2;
  }
  uVar5 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
}



// int32_t Mantis__get_Probability4 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124dc4

undefined4 Mantis::get_Probability4(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x344);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar2 + uVar4 * 4 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x128ded;
  iVar3 = *(int *)(iVar2 + 0x348);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar3 == 0) {
    iVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&piStack_18,0x128e15);
    *(undefined4 *)(iVar2 + 0x260) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x29c) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a0) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a4) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a8) = uVar1;
    return uVar1;
  }
  uVar4 = *(uint *)(iVar2 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability5 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124dec

undefined4 Mantis::get_Probability5(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  uint uVar3;
  undefined1 auStackY_9c [128];
  
  iVar2 = *(int *)(param_1 + 0x348);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,auStackY_9c + 0x94,0x128e15);
    *(undefined4 *)(iVar2 + 0x260) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x29c) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a0) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a4) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2a8) = uVar1;
    return uVar1;
  }
  uVar3 = *(uint *)(param_1 + 600);
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar2 + uVar3 * 4 + 0x10);
}



// void Mantis__InitBossLevelTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e14

void Mantis::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x29c) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a0) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a4) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a8) = uVar1;
  return;
}



// void Mantis__SetFlyIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e58

void Mantis::SetFlyIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a0) = uVar1;
  return;
}



// float Mantis__GetFlyIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e6c

undefined4 Mantis::GetFlyIdleDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2a0)),2,0x20);
  return (int)uVar2;
}



// void Mantis__SetGroundIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e8c

void Mantis::SetGroundIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a4) = uVar1;
  return;
}



// float Mantis__GetGroundIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ea0

undefined4 Mantis::GetGroundIdleDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2a4)),2,0x20);
  return (int)uVar2;
}



// void Mantis__SetFlyTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ec0

void Mantis::SetFlyTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x29c) = uVar1;
  return;
}



// float Mantis__GetFlyTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ed4

undefined4 Mantis::GetFlyTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x29c)),2,0x20);
  return (int)uVar2;
}



// void Mantis__SetLandingTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ef4

void Mantis::SetLandingTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2a8) = uVar1;
  return;
}



// float Mantis__GetLandingTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124f08

undefined4 Mantis::GetLandingTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2a8)),2,0x20);
  return (int)uVar2;
}



// void Mantis__OnDead (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124f28

void Mantis::OnDead(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d228 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x237);
    *(undefined4 *)PTR_DAT_0127dce4 = uVar2;
    cRam0141d228 = '\x01';
  }
  puVar1 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)(param_1 + 8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar5 == 0) goto LAB_00129258;
  UnityEngine.GameObject::set_layer(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),0)
  ;
  unaff_r4 = (undefined4 *)PTR_DAT_0127ccb4;
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(iVar5,0);
  *(int *)(param_1 + 100) = iVar5;
  if (iVar5 == 0) goto LAB_00129258;
  Timer::SetTimer(iVar5,0x453b8000,0,0);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
  piVar6 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar3;
  }
  if (*(int *)(param_1 + 0x204) == 0) goto LAB_00129258;
  puStack_48 = unaff_r4;
  iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0);
  if (iVar5 == 0) goto LAB_00129258;
  UnityEngine.Transform::get_position(&uStack_34,iVar5,0);
  UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
  puStack_60 = (undefined4 *)uStack_2c;
  uStack_5c = uStack_44;
  uStack_58 = uStack_40;
  uStack_54 = uStack_3c;
  uStack_50 = uStack_38;
  uStack_4c = 0;
  UnityEngine.Object::Instantiate(0,piVar6,uStack_34,uStack_30);
  func_0x00e97d5c(&uStack_28,0x32,param_1);
  (*(code *)*uStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127dce4);
  func_0x00e97d5c(&uStack_28,0x2d,param_1);
  iVar5 = (*(code *)*uStack_24)(uStack_28);
  unaff_r4 = puStack_48;
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (iVar5 == 1) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xfc);
    func_0x00e97d5c(&uStack_28,7,param_1);
    puStack_60 = uStack_24;
    (*(code *)*uStack_24)(uStack_28,uVar2,8,0x3f000000);
    iVar5 = Enemy::AnimationPlayed
                      (param_1,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xfc),0x3f800000,0)
    ;
    unaff_r4 = puStack_48;
    if (iVar5 == 1) goto LAB_001291a8;
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
    func_0x00e97d5c(&uStack_28,7,param_1);
    puStack_60 = uStack_24;
    (*(code *)*uStack_24)(uStack_28,uVar2,8,0x3f000000);
LAB_001291a8:
    func_0x00e97d5c(&uStack_28,0x33,param_1);
    (*(code *)*uStack_24)(uStack_28,1);
  }
  DisableAllEffect(param_1);
  iVar5 = func_0x00e919f4(*unaff_r4);
  Timer::_ctor(iVar5,0);
  *(int *)(param_1 + 100) = iVar5;
  if (iVar5 != 0) {
    Timer::SetTimer(iVar5,0x40a00000,0,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
       (iVar5 = UserState::get_Achievement(iVar5,0), iVar5 != 0)) {
      AchievementState::KillBoss(iVar5,0,0);
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
        iVar5 = GameMode::IsSingle(iVar5,0);
        if (iVar5 == 1) {
          Enemy::AddCashAndExpToPlayer(param_1,0);
        }
        return;
      }
    }
  }
LAB_00129258:
  uVar2 = func_0x00e899f0();
  uStack_64 = 0x12925d;
  puStack_6c = unaff_r4;
  iStack_68 = (int)register0x00000054 + -8;
  FlyLaserStop();
  LaserFireStop(uVar2);
  EnemyBoss::EnableLeftArmTrail(uVar2,0);
  EnemyBoss::EnableRightArmTrail(uVar2,0);
  func_0x00e97d5c(&uStack_74,0x31,uVar2);
  (*(code *)*puStack_70)(uStack_74,0);
  return;
}



// void Mantis__DisableAllEffect (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12525c

void Mantis::DisableAllEffect(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  FlyLaserStop();
  LaserFireStop(param_1);
  EnemyBoss::EnableLeftArmTrail(param_1,0);
  EnemyBoss::EnableRightArmTrail(param_1,0);
  func_0x00e97d5c(&uStack_14,0x31,param_1);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}



// bool Mantis__RemoveDeadBodyTimer (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125298

float Mantis::RemoveDeadBodyTimer(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar4 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar4 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar4 = *(undefined4 *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar3 != 0) {
        fVar6 = *(float *)(iVar3 + 0xc);
        if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
          fVar6 = (float)uVar7;
        }
        return fVar6;
      }
      iVar3 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void Mantis__loadParameters (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1252b0

void Mantis::loadParameters(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  undefined4 unaff_r11;
  undefined8 uVar12;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined1 auStack_ac [8];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [3];
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_2c = 0;
  iStack_24 = 0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(&iStack_2c,0x418c0000,0,0x40000000);
  *(int *)(param_1 + 0x238) = iStack_24;
  *(ulonglong *)(param_1 + 0x230) = CONCAT44(uStack_28,iStack_2c);
  *(undefined4 *)(param_1 + 0x23c) = 0x41980000;
  *(undefined4 *)(param_1 + 0x240) = 0x41200000;
  *(undefined **)(param_1 + 0x6c) = &UNK_00008ca0;
  *(undefined4 *)(param_1 + 0x264) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x268) = 4;
  *(undefined4 *)(param_1 + 700) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x98) = 0x41000000;
  *(undefined4 *)(param_1 + 0x2b4) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x2b8) = 0x41d00000;
  *(undefined4 *)(param_1 + 0x280) = 0x41400000;
  iVar10 = *(int *)(param_1 + 0x2c8);
  iVar11 = 0;
  if (iVar10 != 0) {
    if (*(int *)(iVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar10 + 0x10) = 0x3f800000;
    iVar10 = *(int *)(param_1 + 0x2cc);
    iVar11 = 0;
    if (iVar10 != 0) {
      if (*(int *)(iVar10 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar10 + 0x10) = 0x3f800000;
      iVar10 = *(int *)(param_1 + 0x2c0);
      iVar11 = 0;
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar10 + 0x10) = 0x41900000;
        iVar11 = *(int *)(param_1 + 0x2c4);
        if (iVar11 != 0) {
          if (*(int *)(iVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar11 + 0x10) = 0x41000000;
          unaff_r6 = *(int *)(param_1 + 0x25c);
          if (unaff_r6 != 0) {
            if (*(int *)(unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r11 = 0x40a00000;
            *(undefined4 *)(unaff_r6 + 0x10) = 0x40a00000;
            iVar10 = *(int *)(param_1 + 0x2c8);
            iVar11 = 0;
            if (iVar10 != 0) {
              if (*(uint *)(iVar10 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = 0x3ecccccd;
              *(undefined4 *)(iVar10 + 0x14) = 0x3ecccccd;
              iVar10 = *(int *)(param_1 + 0x2cc);
              iVar11 = 0;
              if (iVar10 != 0) {
                if (*(uint *)(iVar10 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(iVar10 + 0x14) = 0x3ecccccd;
                iVar10 = *(int *)(param_1 + 0x2c0);
                iVar11 = 0;
                if (iVar10 != 0) {
                  if (*(uint *)(iVar10 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = 0x41c80000;
                  *(undefined4 *)(iVar10 + 0x14) = 0x41c80000;
                  iVar10 = *(int *)(param_1 + 0x2c4);
                  iVar11 = 0;
                  if (iVar10 != 0) {
                    if (*(uint *)(iVar10 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar10 + 0x14) = 0x41200000;
                    iVar10 = *(int *)(param_1 + 0x25c);
                    iVar11 = 0;
                    if (iVar10 != 0) {
                      if (*(uint *)(iVar10 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)(iVar10 + 0x14) = 0x40a00000;
                      *(undefined4 *)(param_1 + 0x74) = 0x41400000;
                      *(undefined4 *)(param_1 + 0x2d0) = 0x41600000;
                      *(undefined4 *)(param_1 + 0x2d4) = 0x41e00000;
                      *(undefined4 *)(param_1 + 0x2d8) = 0x41b00000;
                      *(undefined4 *)(param_1 + 0x274) = 0x3d75c28f;
                      *(undefined4 *)(param_1 + 0x27c) = 0x3f800000;
                      *(undefined4 *)(param_1 + 0x2dc) = 0x41b00000;
                      *(undefined4 *)(param_1 + 0x2e0) = 0x41c00000;
                      *(undefined4 *)(param_1 + 0xb4) = 200;
                      *(undefined4 *)(param_1 + 0xa8) = 1000;
                      *(undefined4 *)(param_1 + 0xac) = 0x578;
                      *(undefined4 *)(param_1 + 0xb0) = 800;
                      *(undefined4 *)(param_1 + 0x2e4) = 800;
                      *(undefined4 *)(param_1 + 0x2e8) = 0x457;
                      iVar11 = 0x41f00000;
                      *(undefined4 *)(param_1 + 0x2ec) = 0x40900000;
                      *(undefined4 *)(param_1 + 0x2f0) = 0x41380000;
                      *(undefined4 *)(param_1 + 0x2f4) = 0x41280000;
                      *(undefined4 *)(param_1 + 0x2f8) = 0x41180000;
                      *(undefined4 *)(param_1 + 0x284) = 0x3da3d70a;
                      *(undefined4 *)(param_1 + 0x2fc) = 0x3e23d70a;
                      *(undefined4 *)(param_1 + 0x300) = 0x3e6147ae;
                      *(undefined4 *)(param_1 + 0x304) = 0x425c0000;
                      *(undefined4 *)(param_1 + 0x308) = 0x41c80000;
                      *(undefined4 *)(param_1 + 0x30c) = 0x41100000;
                      *(undefined4 *)(param_1 + 0x330) = 0x40e00000;
                      *(undefined4 *)(param_1 + 0x310) = 0x3f99999a;
                      *(undefined4 *)(param_1 + 0x314) = 0x41c00000;
                      *(undefined4 *)(param_1 + 0x318) = 0x40e00000;
                      *(undefined4 *)(param_1 + 0x31c) = 0x42200000;
                      *(undefined4 *)(param_1 + 800) = 0x41f00000;
                      *(undefined4 *)(param_1 + 0x324) = 0x41300000;
                      *(undefined4 *)(param_1 + 0x328) = 0x3f800000;
                      *(undefined4 *)(param_1 + 0x32c) = 0x41f00000;
                      unaff_r6 = *(int *)(param_1 + 0x334);
                      if (unaff_r6 != 0) {
                        if (*(int *)(unaff_r6 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar10 = *(int *)(param_1 + 0x334);
                          *(undefined4 *)(unaff_r6 + 0x10) = 1;
                          iVar11 = 0;
                          if (iVar10 == 0) goto LAB_001296ce;
                        }
                        else {
                          *(undefined4 *)(unaff_r6 + 0x10) = 1;
                          iVar10 = unaff_r6;
                        }
                        if (*(uint *)(iVar10 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)(iVar10 + 0x14) = 3;
                        iVar10 = *(int *)(param_1 + 0x338);
                        iVar11 = 0;
                        if (iVar10 != 0) {
                          if (*(int *)(iVar10 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)(iVar10 + 0x10) = 0x1e;
                          iVar10 = *(int *)(param_1 + 0x33c);
                          iVar11 = 0;
                          if (iVar10 != 0) {
                            if (*(int *)(iVar10 + 0xc) == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)(iVar10 + 0x10) = 0x46;
                            iVar10 = *(int *)(param_1 + 0x340);
                            iVar11 = 0;
                            if (iVar10 != 0) {
                              if (*(int *)(iVar10 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)(iVar10 + 0x10) = 0x50;
                              iVar10 = *(int *)(param_1 + 0x338);
                              iVar11 = 0;
                              if (iVar10 != 0) {
                                if (*(uint *)(iVar10 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)(iVar10 + 0x14) = 0x14;
                                iVar10 = *(int *)(param_1 + 0x33c);
                                iVar11 = 0;
                                if (iVar10 != 0) {
                                  if (*(uint *)(iVar10 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  *(undefined4 *)(iVar10 + 0x14) = 0x3c;
                                  iVar11 = *(int *)(param_1 + 0x340);
                                  if (iVar11 != 0) {
                                    if (*(uint *)(iVar11 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)(iVar11 + 0x14) = 0x46;
                                    unaff_r6 = *(int *)(param_1 + 0x344);
                                    if (unaff_r6 != 0) {
                                      if (*(int *)(unaff_r6 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        iVar10 = *(int *)(param_1 + 0x344);
                                        *(undefined4 *)(unaff_r6 + 0x10) = 0x46;
                                        iVar11 = 0;
                                        if (iVar10 == 0) goto LAB_001296ce;
                                      }
                                      else {
                                        *(undefined4 *)(unaff_r6 + 0x10) = 0x46;
                                        iVar10 = unaff_r6;
                                      }
                                      if (*(uint *)(iVar10 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined4 *)(iVar10 + 0x14) = 0x32;
                                      iVar11 = *(int *)(param_1 + 0x348);
                                      if (iVar11 != 0) {
                                        if (*(int *)(iVar11 + 0xc) != 0) {
                                          *(undefined4 *)(iVar11 + 0x10) = 0x50;
                                          iVar10 = iVar11;
LAB_001296b4:
                                          if (*(uint *)(iVar10 + 0xc) < 2) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          *(undefined4 *)(iVar10 + 0x14) = 0x4b;
                                          return;
                                        }
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        iVar10 = *(int *)(param_1 + 0x348);
                                        *(undefined4 *)(iVar11 + 0x10) = 0x50;
                                        param_1 = 0;
                                        if (iVar10 != 0) goto LAB_001296b4;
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
LAB_001296ce:
  uVar12 = func_0x00e899f0();
  iVar10 = (int)uVar12;
  uStack_34 = 0x1296d3;
  uStack_4c = 0x41200000;
  uStack_50 = 0x41400000;
  uStack_48 = unaff_r11;
  iStack_44 = param_1;
  iStack_40 = iVar11;
  iStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d22c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    uVar2 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar2;
    cRam0141d22c = '\x01';
  }
  uStack_58 = 0;
  piStack_5c = (int *)0x0;
  piStack_54 = (int *)0x0;
  EnemyBoss::Init(iVar10,(int)((ulonglong)uVar12 >> 0x20));
  piVar9 = (int *)PTR_DAT_0127ca34;
  iVar11 = *(int *)(iVar10 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar7 = (int *)0x0;
  piVar3 = (int *)0x141d22c;
  if (iVar11 == 0) goto LAB_00129c6a;
  piStack_c8 = piVar9;
  uStack_c4 = UnityEngine.Transform::FindChild
                        (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x44),0);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dce8,0);
  piVar9 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != *(int *)PTR_DAT_0127c750) {
      piVar3 = (int *)0x0;
    }
    piVar9 = piVar3;
  }
  UnityEngine.Vector3::get_zero(&uStack_68,0,0);
  UnityEngine.Quaternion::get_identity(&uStack_78,0,0);
  piStack_e0 = piStack_60;
  uStack_dc = uStack_78;
  uStack_d8 = uStack_74;
  piStack_d4 = piStack_70;
  piStack_d0 = piStack_6c;
  uStack_cc = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_68,uStack_64);
  piVar9 = piStack_6c;
  piVar7 = piStack_70;
  piVar3 = piStack_60;
  if ((piVar4 == (int *)0x0) ||
     (piStack_c0 = (int *)PTR_DAT_0127c750, *piVar4 != *(int *)PTR_DAT_0127c750)) {
LAB_00129c72:
    *(undefined4 *)(iVar10 + 0x28c) = 0;
LAB_00129c78:
    func_0x00e899f0();
    piStack_8c = piVar9;
LAB_00129c7c:
    piVar9 = piStack_8c;
    *(undefined4 *)(iVar10 + 0x290) = 0;
  }
  else {
    *(int **)(iVar10 + 0x28c) = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_00129c78;
    iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (piVar4,*(undefined4 *)PTR_DAT_0127d798);
    if (iVar11 == 0) goto LAB_00129c6a;
    *(undefined4 *)(iVar11 + 0x10) = uStack_c4;
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcec,0);
    piVar9 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != *piStack_c0) {
        piVar3 = (int *)0x0;
      }
      piVar9 = piVar3;
    }
    UnityEngine.Vector3::get_zero(&uStack_84,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_94,0,0);
    piStack_e0 = piStack_7c;
    uStack_dc = uStack_94;
    uStack_d8 = uStack_90;
    piStack_d4 = piStack_8c;
    piStack_d0 = piStack_88;
    uStack_cc = 0;
    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_84,uStack_80);
    piVar9 = piStack_c8;
    piVar7 = piStack_88;
    piVar3 = piStack_7c;
    if ((piVar4 == (int *)0x0) || (*piVar4 != *piStack_c0)) goto LAB_00129c7c;
    *(int **)(iVar10 + 0x290) = piVar4;
    if (piVar4 != (int *)0x0) {
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar4,*(undefined4 *)PTR_DAT_0127db74);
      iVar11 = 0;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = uStack_c4;
        iVar11 = *(int *)(iVar10 + 8);
      }
      if (((iVar5 == 0 || iVar11 == 0) ||
          (iVar11 = UnityEngine.GameObject::get_transform(iVar11,0), iVar11 == 0)) ||
         (iVar11 = UnityEngine.Transform::FindChild
                             (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x50),0),
         iVar11 == 0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        iVar11 = UnityEngine.Component::get_gameObject(iVar11,0);
        *(int *)(iVar10 + 0x204) = iVar11;
        if (iVar11 == 0) goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar11,0);
        *(undefined4 *)(iVar10 + 500) = uVar2;
        if (((*(int *)(iVar10 + 8) == 0) ||
            (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0), iVar11 == 0))
           || ((iVar11 = UnityEngine.Transform::FindChild
                                   (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x58),0),
               iVar11 == 0 ||
               (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 == 0))))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar11,0);
        *(undefined4 *)(iVar10 + 0x1f8) = uVar2;
        if (((*(int *)(iVar10 + 8) == 0) ||
            (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0), iVar11 == 0))
           || ((iVar11 = UnityEngine.Transform::FindChild
                                   (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x48),0),
               iVar11 == 0 ||
               (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 == 0))))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar11,0);
        *(undefined4 *)(iVar10 + 0x294) = uVar2;
        if ((((*(int *)(iVar10 + 8) == 0) ||
             (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0), iVar11 == 0))
            || (iVar11 = UnityEngine.Transform::FindChild
                                   (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x4c),0),
               iVar11 == 0)) ||
           (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 == 0))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar11,0);
        *(undefined4 *)(iVar10 + 0x298) = uVar2;
        piVar3 = *(int **)PTR_DAT_0127c6d4;
        func_0x00e87108(piVar3);
        uVar2 = func_0x00e860a0(piVar3,1);
        *(undefined4 *)(iVar10 + 0x200) = uVar2;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da4c,0);
        piVar4 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *piStack_c0)) {
          piVar4 = piVar6;
        }
        if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00129c6a;
        piVar9 = (int *)0x0;
        UnityEngine.Transform::get_position(auStack_a0,*(int *)(iVar10 + 0xc),0);
        if (*(int *)(iVar10 + 0xc) == 0) goto LAB_00129c6a;
        UnityEngine.Transform::get_position(auStack_ac,*(int *)(iVar10 + 0xc),0);
        piStack_e0 = (int *)0x0;
        UnityEngine.Vector3::_ctor(&piStack_5c,auStack_a0[0],0x3f000000,uStack_a4);
        piVar9 = piStack_54;
        uVar2 = uStack_58;
        piVar3 = piStack_5c;
        piVar6 = *(int **)(iVar10 + 0x200);
        UnityEngine.Quaternion::get_identity(&uStack_bc,0,0);
        piStack_e0 = piVar9;
        uStack_dc = uStack_bc;
        uStack_d8 = uStack_b8;
        piStack_d4 = piStack_b4;
        piStack_d0 = piStack_b0;
        uStack_cc = 0;
        piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar4,piVar3,uVar2);
        if (piVar6 == (int *)0x0) goto LAB_00129c6a;
        if (piVar6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          if (((*piVar7 == *piStack_c0) && (piVar7 != (int *)0x0)) &&
             (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*piVar7), iVar11 == 0))
          goto LAB_00129c86;
          if (*piVar7 != *piStack_c0) {
            piVar7 = (int *)0x0;
          }
        }
        piVar6[4] = (int)piVar7;
        if ((((*(int *)(iVar10 + 8) != 0) &&
             (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0),
             piVar9 = piStack_c8, iVar11 != 0)) &&
            (iVar11 = UnityEngine.Transform::FindChild
                                (iVar11,*(undefined4 *)(*(int *)(*piStack_c8 + 0x50) + 0x48),0),
            puVar1 = PTR_DAT_0127da50, iVar11 != 0)) &&
           (iVar11 = UnityEngine.Transform::FindChild(iVar11,*(undefined4 *)PTR_DAT_0127da50,0),
           piVar7 = (int *)puVar1, iVar11 != 0)) {
          uVar2 = UnityEngine.Component::get_gameObject(iVar11,0);
          *(undefined4 *)(iVar10 + 0x1ec) = uVar2;
          if (((*(int *)(iVar10 + 8) != 0) &&
              (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 8),0), iVar11 != 0))
             && ((iVar11 = UnityEngine.Transform::FindChild
                                     (iVar11,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x4c),0),
                 iVar11 != 0 &&
                 (iVar11 = UnityEngine.Transform::FindChild(iVar11,*(undefined4 *)puVar1,0),
                 iVar11 != 0)))) {
            uVar2 = UnityEngine.Component::get_gameObject(iVar11,0);
            *(undefined4 *)(iVar10 + 0x1f0) = uVar2;
            if (*(int *)(iVar10 + 0x2ac) != 0) {
              Timer::SetTimer(*(int *)(iVar10 + 0x2ac),0x3e99999a,0,0);
              if (*(int *)(iVar10 + 0x244) != 0) {
                Timer::SetTimer(*(int *)(iVar10 + 0x244),0x3ecccccd,0,0);
                if (*(int *)(iVar10 + 0x248) != 0) {
                  Timer::SetTimer(*(int *)(iVar10 + 0x248),0x40000000,0,0);
                  if (*(int *)(iVar10 + 0x24c) != 0) {
                    Timer::SetTimer(*(int *)(iVar10 + 0x24c),0x40000000,0,0);
                    if (*(int *)(iVar10 + 0x250) != 0) {
                      Timer::SetTimer(*(int *)(iVar10 + 0x250),0x40000000,0,0);
                      *(undefined4 *)(iVar10 + 0x254) = *(undefined4 *)PTR_DAT_0127dcf0;
                      DisableAllEffect(iVar10);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar12 = func_0x001220cc();
  iVar11 = (int)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uStack_e4 = 0x129c8f;
  piStack_f4 = piVar9;
  piStack_f0 = piVar7;
  piStack_ec = piVar3;
  ppiStack_e8 = &piStack_38;
  if (cRam0141d230 == '\0') {
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState(uVar2,iVar11,0);
  puVar1 = PTR_DAT_0127cac4;
  iVar10 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(int *)(*(int *)(iVar10 + 0x50) + 4) != iVar11) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar10 + 0x50) + 4) != iVar11) {
      return;
    }
  }
  piStack_ec = piStack_f4;
  FlyLaserStop();
  LaserFireStop(uVar2);
  EnemyBoss::EnableLeftArmTrail(uVar2,0);
  EnemyBoss::EnableRightArmTrail(uVar2,0);
  func_0x00e97d5c(&piStack_f4,0x31,uVar2);
  (*(code *)*piStack_f0)(piStack_f4,0);
  return;
}



// void Mantis__Init (Mantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1256d4

void Mantis::Init(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined4 auStack_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  
  if (cRam0141d22c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    uVar2 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar2;
    cRam0141d22c = '\x01';
  }
  uStack_28 = 0;
  piStack_2c = (int *)0x0;
  piStack_24 = (int *)0x0;
  EnemyBoss::Init(param_1,param_2);
  piVar9 = (int *)PTR_DAT_0127ca34;
  iVar10 = *(int *)(param_1 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar7 = (int *)0x0;
  piVar3 = (int *)0x141d22c;
  if (iVar10 == 0) goto LAB_00129c6a;
  piStack_98 = piVar9;
  uStack_94 = UnityEngine.Transform::FindChild
                        (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x44),0);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dce8,0);
  piVar9 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != *(int *)PTR_DAT_0127c750) {
      piVar3 = (int *)0x0;
    }
    piVar9 = piVar3;
  }
  UnityEngine.Vector3::get_zero(&uStack_38,0,0);
  UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
  piStack_b0 = piStack_30;
  uStack_ac = uStack_48;
  uStack_a8 = uStack_44;
  piStack_a4 = piStack_40;
  piStack_a0 = piStack_3c;
  uStack_9c = 0;
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_38,uStack_34);
  piVar9 = piStack_3c;
  piVar7 = piStack_40;
  piVar3 = piStack_30;
  if ((piVar4 == (int *)0x0) ||
     (piStack_90 = (int *)PTR_DAT_0127c750, *piVar4 != *(int *)PTR_DAT_0127c750)) {
LAB_00129c72:
    *(undefined4 *)(param_1 + 0x28c) = 0;
LAB_00129c78:
    func_0x00e899f0();
    piStack_5c = piVar9;
LAB_00129c7c:
    piVar9 = piStack_5c;
    *(undefined4 *)(param_1 + 0x290) = 0;
  }
  else {
    *(int **)(param_1 + 0x28c) = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_00129c78;
    iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       (piVar4,*(undefined4 *)PTR_DAT_0127d798);
    if (iVar10 == 0) goto LAB_00129c6a;
    *(undefined4 *)(iVar10 + 0x10) = uStack_94;
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcec,0);
    piVar9 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != *piStack_90) {
        piVar3 = (int *)0x0;
      }
      piVar9 = piVar3;
    }
    UnityEngine.Vector3::get_zero(&uStack_54,0,0);
    UnityEngine.Quaternion::get_identity(&uStack_64,0,0);
    piStack_b0 = piStack_4c;
    uStack_ac = uStack_64;
    uStack_a8 = uStack_60;
    piStack_a4 = piStack_5c;
    piStack_a0 = piStack_58;
    uStack_9c = 0;
    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_54,uStack_50);
    piVar9 = piStack_98;
    piVar7 = piStack_58;
    piVar3 = piStack_4c;
    if ((piVar4 == (int *)0x0) || (*piVar4 != *piStack_90)) goto LAB_00129c7c;
    *(int **)(param_1 + 0x290) = piVar4;
    if (piVar4 != (int *)0x0) {
      iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar4,*(undefined4 *)PTR_DAT_0127db74);
      iVar10 = 0;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = uStack_94;
        iVar10 = *(int *)(param_1 + 8);
      }
      if (((iVar5 == 0 || iVar10 == 0) ||
          (iVar10 = UnityEngine.GameObject::get_transform(iVar10,0), iVar10 == 0)) ||
         (iVar10 = UnityEngine.Transform::FindChild
                             (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x50),0),
         iVar10 == 0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        iVar10 = UnityEngine.Component::get_gameObject(iVar10,0);
        *(int *)(param_1 + 0x204) = iVar10;
        if (iVar10 == 0) goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar10,0);
        *(undefined4 *)(param_1 + 500) = uVar2;
        if (((*(int *)(param_1 + 8) == 0) ||
            (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar10 == 0))
           || ((iVar10 = UnityEngine.Transform::FindChild
                                   (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x58),0),
               iVar10 == 0 ||
               (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar10,0);
        *(undefined4 *)(param_1 + 0x1f8) = uVar2;
        if (((*(int *)(param_1 + 8) == 0) ||
            (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar10 == 0))
           || ((iVar10 = UnityEngine.Transform::FindChild
                                   (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x48),0),
               iVar10 == 0 ||
               (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar10,0);
        *(undefined4 *)(param_1 + 0x294) = uVar2;
        if ((((*(int *)(param_1 + 8) == 0) ||
             (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar10 == 0))
            || (iVar10 = UnityEngine.Transform::FindChild
                                   (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x4c),0),
               iVar10 == 0)) ||
           (iVar10 = UnityEngine.Component::get_gameObject(iVar10,0), iVar10 == 0))
        goto LAB_00129c6a;
        uVar2 = UnityEngine.GameObject::get_collider(iVar10,0);
        *(undefined4 *)(param_1 + 0x298) = uVar2;
        piVar3 = *(int **)PTR_DAT_0127c6d4;
        func_0x00e87108(piVar3);
        uVar2 = func_0x00e860a0(piVar3,1);
        *(undefined4 *)(param_1 + 0x200) = uVar2;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da4c,0);
        piVar4 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *piStack_90)) {
          piVar4 = piVar6;
        }
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00129c6a;
        piVar9 = (int *)0x0;
        UnityEngine.Transform::get_position(auStack_70,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00129c6a;
        UnityEngine.Transform::get_position(auStack_7c,*(int *)(param_1 + 0xc),0);
        piStack_b0 = (int *)0x0;
        UnityEngine.Vector3::_ctor(&piStack_2c,auStack_70[0],0x3f000000,uStack_74);
        piVar9 = piStack_24;
        uVar2 = uStack_28;
        piVar3 = piStack_2c;
        piVar6 = *(int **)(param_1 + 0x200);
        UnityEngine.Quaternion::get_identity(&uStack_8c,0,0);
        piStack_b0 = piVar9;
        uStack_ac = uStack_8c;
        uStack_a8 = uStack_88;
        piStack_a4 = piStack_84;
        piStack_a0 = piStack_80;
        uStack_9c = 0;
        piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar4,piVar3,uVar2);
        if (piVar6 == (int *)0x0) goto LAB_00129c6a;
        if (piVar6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          if (((*piVar7 == *piStack_90) && (piVar7 != (int *)0x0)) &&
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*piVar7), iVar10 == 0))
          goto LAB_00129c86;
          if (*piVar7 != *piStack_90) {
            piVar7 = (int *)0x0;
          }
        }
        piVar6[4] = (int)piVar7;
        if ((((*(int *)(param_1 + 8) != 0) &&
             (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0),
             piVar9 = piStack_98, iVar10 != 0)) &&
            (iVar10 = UnityEngine.Transform::FindChild
                                (iVar10,*(undefined4 *)(*(int *)(*piStack_98 + 0x50) + 0x48),0),
            puVar1 = PTR_DAT_0127da50, iVar10 != 0)) &&
           (iVar10 = UnityEngine.Transform::FindChild(iVar10,*(undefined4 *)PTR_DAT_0127da50,0),
           piVar7 = (int *)puVar1, iVar10 != 0)) {
          uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
          *(undefined4 *)(param_1 + 0x1ec) = uVar2;
          if (((*(int *)(param_1 + 8) != 0) &&
              (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar10 != 0)
              ) && ((iVar10 = UnityEngine.Transform::FindChild
                                        (iVar10,*(undefined4 *)(*(int *)(*piVar9 + 0x50) + 0x4c),0),
                    iVar10 != 0 &&
                    (iVar10 = UnityEngine.Transform::FindChild(iVar10,*(undefined4 *)puVar1,0),
                    iVar10 != 0)))) {
            uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
            *(undefined4 *)(param_1 + 0x1f0) = uVar2;
            if (*(int *)(param_1 + 0x2ac) != 0) {
              Timer::SetTimer(*(int *)(param_1 + 0x2ac),0x3e99999a,0,0);
              if (*(int *)(param_1 + 0x244) != 0) {
                Timer::SetTimer(*(int *)(param_1 + 0x244),0x3ecccccd,0,0);
                if (*(int *)(param_1 + 0x248) != 0) {
                  Timer::SetTimer(*(int *)(param_1 + 0x248),0x40000000,0,0);
                  if (*(int *)(param_1 + 0x24c) != 0) {
                    Timer::SetTimer(*(int *)(param_1 + 0x24c),0x40000000,0,0);
                    if (*(int *)(param_1 + 0x250) != 0) {
                      Timer::SetTimer(*(int *)(param_1 + 0x250),0x40000000,0,0);
                      *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)PTR_DAT_0127dcf0;
                      DisableAllEffect(param_1);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar11 = func_0x001220cc();
  iVar10 = (int)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  uStack_b4 = 0x129c8f;
  piStack_c4 = piVar9;
  piStack_c0 = piVar7;
  piStack_bc = piVar3;
  puStack_b8 = auStack_70 + 0x1a;
  if (cRam0141d230 == '\0') {
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState(uVar2,iVar10,0);
  puVar1 = PTR_DAT_0127cac4;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(int *)(*(int *)(iVar5 + 0x50) + 4) != iVar10) {
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 4) != iVar10) {
      return;
    }
  }
  piStack_bc = piStack_c4;
  FlyLaserStop();
  LaserFireStop(uVar2);
  EnemyBoss::EnableLeftArmTrail(uVar2,0);
  EnemyBoss::EnableRightArmTrail(uVar2,0);
  func_0x00e97d5c(&piStack_c4,0x31,uVar2);
  (*(code *)*piStack_c0)(piStack_c4,0);
  return;
}



// void Mantis__SetState (Mantis_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x125c90

void Mantis::SetState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_94 [128];
  
  if (cRam0141d230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState(param_1,param_2,0);
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(int *)(*(int *)(iVar3 + 0x50) + 4) != param_2) {
    iVar3 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 4) != param_2) {
      return;
    }
  }
  FlyLaserStop();
  LaserFireStop(param_1);
  EnemyBoss::EnableLeftArmTrail(param_1,0);
  EnemyBoss::EnableRightArmTrail(param_1,0);
  func_0x00e97d5c(auStack_94 + 0x80,0x31,param_1);
  (*(code *)*unaff_r5)(unaff_r4,0);
  return;
}



// bool Mantis__NearGround (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125d40

bool Mantis::NearGround(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar8;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 auStack_48 [3];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (cRam0141d234 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d234 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
    puVar1 = PTR_DAT_0127cb44;
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar5,uStack_38);
    iVar3 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar8 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar8 = FloatVectorSub(unaff_d8,uVar8,2,0x20);
    if (-1.5 <= (float)uVar8) {
      return false;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(auStack_48,iVar3,0);
      unaff_d8 = CONCAT44(uVar5,auStack_48[0]);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_54,*(int *)(param_1 + 0xc),0);
        uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar2),0,0,0,0x20);
        uStack_5c = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        UnityEngine.Vector3::_ctor(&uStack_60,auStack_48[0],(int)uVar8,uStack_4c);
        UnityEngine.Transform::set_position(iVar3,uStack_60,uStack_5c,uStack_58);
        return true;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_98 = 0;
  uStack_90 = 0;
  if (*(int *)(iVar3 + 0xc) == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar6 = *(undefined4 *)(iVar3 + 0x2a8);
    uVar5 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),
                           2,0x20);
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar3 + 0x29c)),2,0x20);
    return (float)uVar8 < (float)uVar7;
  }
  uVar6 = *(undefined4 *)(iVar3 + 0x34c);
  uVar5 = *(undefined4 *)(iVar3 + 0x350);
  uVar2 = *(undefined4 *)(iVar3 + 0x354);
  UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar3 + 0xc),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_b0,0,uVar6,uVar5,uVar2,uStack_a4,uStack_a0,uStack_9c,0);
  uStack_90 = uStack_a8;
  uStack_98 = uStack_b0 & 0xffffffff;
  fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_98,0);
  uVar8 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 700));
  uVar8 = FloatVectorMult(uVar8,uVar8,2,0x20);
  return fVar4 < (float)uVar8;
}



// bool Mantis__CloseToDiveTarget (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125e4c

bool Mantis::CloseToDiveTarget(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined8 unaff_d8;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = func_0x00e899f0();
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar5 = *(undefined4 *)(iVar2 + 0x2a8);
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),
                           2,0x20);
    uVar6 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                           CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x29c)),2,0x20);
    return (float)uVar6 < (float)uVar7;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x34c);
  uVar4 = *(undefined4 *)(param_1 + 0x350);
  uVar3 = *(undefined4 *)(param_1 + 0x354);
  UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_40,0,uVar5,uVar4,uVar3,uStack_34,uStack_30,uStack_2c,0);
  uStack_20 = uStack_38;
  uStack_28 = uStack_40 & 0xffffffff;
  fVar1 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_28,0);
  uVar6 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 700));
  uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
  return fVar1 < (float)uVar6;
}



// bool Mantis__isFlying (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125ecc

bool Mantis::isFlying(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d8;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar5 = *(undefined4 *)(param_1 + 0x2a8);
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),2,
                         0x20);
  uVar3 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x29c)),2,0x20);
  return (float)uVar3 < (float)uVar4;
}



// void Mantis__FlySound (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125f1c

float Mantis::FlySound(int param_1)

{
  undefined *puVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined *unaff_r6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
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
  undefined1 auStack_20 [4];
  float fStack_1c;
  undefined1 auStack_18 [8];
  
  if (cRam0141d238 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127dcf4;
  }
  else {
    uVar9 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar9;
    cRam0141d238 = '\x01';
  }
  EnemyBoss::PlaySoundSingle(param_1,uVar9);
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position(auStack_20,*(int *)(param_1 + 0xc),0);
    iVar10 = *(int *)(param_1 + 0xc);
    if (0.5 <= fStack_1c) {
      if (iVar10 != 0) {
        unaff_r6 = (undefined *)0x0;
        UnityEngine.Transform::get_position(auStack_5c,iVar10,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_68,*(int *)(param_1 + 0xc),0);
          uStack_70 = 0;
          iStack_74 = 0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(&iStack_74,auStack_5c[0],0x3f000000,uStack_60);
          uStack_80 = 0;
          fVar3 = (float)UnityEngine.Transform::set_position(iVar10,iStack_74,uStack_70,uStack_6c);
          return fVar3;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(&uStack_2c,0,0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
      uStack_80 = uStack_30;
      uStack_7c = 0x3f000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_38,uStack_34);
      uStack_7c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
      if (iVar10 != 0) {
        uStack_80 = 0;
        fVar3 = (float)UnityEngine.Transform::Translate(iVar10,uStack_50,uStack_4c,uStack_48);
        return fVar3;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_84 = 0x12a047;
  uVar9 = 0x141d23c;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141d23c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d23c = '\x01';
  }
  FlySound(iVar10);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0012a400;
      fVar3 = (float)GameMode::IsSingle(iVar5,0);
      if (fVar3 != 1.4013e-45) {
        return fVar3;
      }
    }
    fVar3 = (float)Enemy::isAllPlayerDead(iVar10,0);
    if (fVar3 != 0.0) {
      return fVar3;
    }
    iVar5 = Enemy::GetTargetPlayer(iVar10,0);
    if (iVar5 != 0) {
      Player::GetUserID(iVar5,0);
      uVar4 = UnityEngine.Time::get_time(0,0);
      uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                              CONCAT44(extraout_s1,*(undefined4 *)(iVar10 + 0x29c)),2,0x20);
      fVar3 = (float)get_MaxFlyTime(iVar10);
      puVar1 = PTR_DAT_0127d7ec;
      if (fVar3 <= (float)uVar11) {
        iVar5 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_b0,0xd,iVar10);
        (*(code *)*puStack_ac)(uStack_b0,uVar9);
        fVar3 = (float)Enemy::GetNearestPlayer(iVar10,0);
        iVar5 = 0x12;
      }
      else {
        uVar4 = UnityEngine.Time::get_time(0,0);
        uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                CONCAT44(extraout_s1_00,*(undefined4 *)(iVar10 + 0x2a0)),2,0x20);
        fVar3 = (float)get_MaxFlyIdleTime(iVar10);
        if ((float)uVar11 <= fVar3) {
          return fVar3;
        }
        func_0x00e97d5c(&uStack_b0,0x1b,iVar10);
        fVar3 = (float)(*(code *)*puStack_ac)(uStack_b0);
        if (*(float *)(iVar10 + 0x2b4) <= fVar3) {
          if (*(float *)(iVar10 + 0x2b8) <= fVar3) {
            iVar5 = UnityEngine.Random::Range(0,0,100,0);
            iVar6 = get_Probability3(iVar10);
            puVar1 = PTR_DAT_0127d7ec;
            iVar8 = *(int *)PTR_DAT_0127d7ec;
            if (iVar5 < iVar6) {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c);
              func_0x00e97d5c(&uStack_b0,0xd,iVar10);
              (*(code *)*puStack_ac)(uStack_b0,uVar9);
              fVar3 = (float)Enemy::GetRandomPlayer(iVar10,0);
              StartFlyBoomerang(iVar10);
              iVar5 = 0x13;
            }
            else {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
              func_0x00e97d5c(&uStack_b0,0xd,iVar10);
              (*(code *)*puStack_ac)(uStack_b0,uVar9);
              fVar3 = (float)Enemy::GetFarthestPlayer(iVar10,0);
              iVar5 = 0x15;
            }
          }
          else {
            iVar5 = ChangeStateInFlyFar(iVar10);
            if (iVar5 != 0xf) {
              fVar3 = (float)Enemy::GetRandomPlayer(iVar10,0);
              goto LAB_0012a3ba;
            }
            fVar3 = (float)Enemy::GetNearestPlayer();
            iVar5 = 0xf;
          }
        }
        else {
          iVar5 = ChangeStateInFlyNear(iVar10);
          fVar3 = (float)Enemy::GetNearestPlayer(iVar10,0);
LAB_0012a3ba:
          if (iVar5 == 0) {
            return fVar3;
          }
        }
      }
      Enemy::ChangeTargetPlayer(iVar10,fVar3,0);
      unaff_r6 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
        if (fVar7 != 1.4013e-45) {
          return fVar7;
        }
        uVar9 = Enemy::get_EnemyID(iVar10,0);
        iVar6 = Enemy::GetTransform(iVar10,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_bc,iVar6,0);
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_cc = uStack_b8;
          uStack_c8 = uStack_b4;
          uStack_c0 = 0;
          fStack_c4 = fVar3;
          EnemyStateRequest::_ctor(iVar10,uVar9,iVar5,uStack_bc);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
            fVar3 = (float)NetworkManager::SendRequest(iVar5,iVar10,0);
            return fVar3;
          }
        }
      }
    }
  }
LAB_0012a400:
  iVar5 = func_0x00e899f0();
  uStack_d0 = 0x12a405;
  iStack_e0 = iVar10;
  uStack_dc = uVar9;
  puStack_d8 = unaff_r6;
  ppuStack_d4 = &puStack_88;
  if (cRam0141d280 == '\0') {
    uVar9 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar9;
    cRam0141d280 = '\x01';
  }
  uVar9 = Enemy::GetNearestPlayer(iVar5,0);
  Enemy::ChangeTargetPlayer(iVar5,uVar9,0);
  func_0x00e97d5c(&uStack_e8,0x1c,iVar5);
  fVar3 = (float)(*(code *)*puStack_e4)(uStack_e8);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(iVar5 + 0x280) <= fVar3) {
    iVar10 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability5(iVar5);
    puVar1 = PTR_DAT_0127d7ec;
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar6) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_e8,0xd,iVar5);
      (*(code *)*puStack_e4)(uStack_e8,uVar9);
      bVar2 = 0x11;
      goto LAB_0012a520;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  else {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_e8,0xd,iVar5);
  (*(code *)*puStack_e4)(uStack_e8,uVar9);
  LaserFireStart(iVar5);
  bVar2 = 0x14;
LAB_0012a520:
  return (float)(uint)bVar2;
}



// void Mantis__FlyUp (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125f70

float Mantis::FlyUp(int param_1)

{
  undefined *puVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *unaff_r6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 auStack_5c [3];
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
  undefined1 auStack_20 [4];
  float fStack_1c;
  undefined1 auStack_18 [4];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position(auStack_20,*(int *)(param_1 + 0xc),0);
    iVar9 = *(int *)(param_1 + 0xc);
    if (0.5 <= fStack_1c) {
      if (iVar9 != 0) {
        unaff_r6 = (undefined *)0x0;
        UnityEngine.Transform::get_position(auStack_5c,iVar9,0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_68,*(int *)(param_1 + 0xc),0);
          uStack_70 = 0;
          iStack_74 = 0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(&iStack_74,auStack_5c[0],0x3f000000,uStack_60);
          uStack_80 = 0;
          fVar3 = (float)UnityEngine.Transform::set_position(iVar9,iStack_74,uStack_70,uStack_6c);
          return fVar3;
        }
      }
    }
    else {
      UnityEngine.Vector3::get_up(&uStack_2c,0,0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_38,0,uStack_2c,uStack_28);
      uStack_80 = uStack_30;
      uStack_7c = 0x3f000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_44,0,uStack_38,uStack_34);
      uStack_7c = UnityEngine.Time::get_deltaTime(0,0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
      if (iVar9 != 0) {
        uStack_80 = 0;
        fVar3 = (float)UnityEngine.Transform::Translate(iVar9,uStack_50,uStack_4c,uStack_48);
        return fVar3;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_84 = 0x12a047;
  uVar10 = 0x141d23c;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141d23c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d23c = '\x01';
  }
  FlySound(iVar9);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0012a400;
      fVar3 = (float)GameMode::IsSingle(iVar5,0);
      if (fVar3 != 1.4013e-45) {
        return fVar3;
      }
    }
    fVar3 = (float)Enemy::isAllPlayerDead(iVar9,0);
    if (fVar3 != 0.0) {
      return fVar3;
    }
    iVar5 = Enemy::GetTargetPlayer(iVar9,0);
    if (iVar5 != 0) {
      Player::GetUserID(iVar5,0);
      uVar4 = UnityEngine.Time::get_time(0,0);
      uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                              CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x29c)),2,0x20);
      fVar3 = (float)get_MaxFlyTime(iVar9);
      puVar1 = PTR_DAT_0127d7ec;
      if (fVar3 <= (float)uVar11) {
        iVar5 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_b0,0xd,iVar9);
        (*(code *)*puStack_ac)(uStack_b0,uVar10);
        fVar3 = (float)Enemy::GetNearestPlayer(iVar9,0);
        iVar5 = 0x12;
      }
      else {
        uVar4 = UnityEngine.Time::get_time(0,0);
        uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x2a0)),2,0x20);
        fVar3 = (float)get_MaxFlyIdleTime(iVar9);
        if ((float)uVar11 <= fVar3) {
          return fVar3;
        }
        func_0x00e97d5c(&uStack_b0,0x1b,iVar9);
        fVar3 = (float)(*(code *)*puStack_ac)(uStack_b0);
        if (*(float *)(iVar9 + 0x2b4) <= fVar3) {
          if (*(float *)(iVar9 + 0x2b8) <= fVar3) {
            iVar5 = UnityEngine.Random::Range(0,0,100,0);
            iVar6 = get_Probability3(iVar9);
            puVar1 = PTR_DAT_0127d7ec;
            iVar8 = *(int *)PTR_DAT_0127d7ec;
            if (iVar5 < iVar6) {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c);
              func_0x00e97d5c(&uStack_b0,0xd,iVar9);
              (*(code *)*puStack_ac)(uStack_b0,uVar10);
              fVar3 = (float)Enemy::GetRandomPlayer(iVar9,0);
              StartFlyBoomerang(iVar9);
              iVar5 = 0x13;
            }
            else {
              if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
              func_0x00e97d5c(&uStack_b0,0xd,iVar9);
              (*(code *)*puStack_ac)(uStack_b0,uVar10);
              fVar3 = (float)Enemy::GetFarthestPlayer(iVar9,0);
              iVar5 = 0x15;
            }
          }
          else {
            iVar5 = ChangeStateInFlyFar(iVar9);
            if (iVar5 != 0xf) {
              fVar3 = (float)Enemy::GetRandomPlayer(iVar9,0);
              goto LAB_0012a3ba;
            }
            fVar3 = (float)Enemy::GetNearestPlayer();
            iVar5 = 0xf;
          }
        }
        else {
          iVar5 = ChangeStateInFlyNear(iVar9);
          fVar3 = (float)Enemy::GetNearestPlayer(iVar9,0);
LAB_0012a3ba:
          if (iVar5 == 0) {
            return fVar3;
          }
        }
      }
      Enemy::ChangeTargetPlayer(iVar9,fVar3,0);
      unaff_r6 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
        if (fVar7 != 1.4013e-45) {
          return fVar7;
        }
        uVar10 = Enemy::get_EnemyID(iVar9,0);
        iVar6 = Enemy::GetTransform(iVar9,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_bc,iVar6,0);
          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_cc = uStack_b8;
          uStack_c8 = uStack_b4;
          uStack_c0 = 0;
          fStack_c4 = fVar3;
          EnemyStateRequest::_ctor(iVar9,uVar10,iVar5,uStack_bc);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
            fVar3 = (float)NetworkManager::SendRequest(iVar5,iVar9,0);
            return fVar3;
          }
        }
      }
    }
  }
LAB_0012a400:
  iVar5 = func_0x00e899f0();
  uStack_d0 = 0x12a405;
  iStack_e0 = iVar9;
  uStack_dc = uVar10;
  puStack_d8 = unaff_r6;
  ppuStack_d4 = &puStack_88;
  if (cRam0141d280 == '\0') {
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    cRam0141d280 = '\x01';
  }
  uVar10 = Enemy::GetNearestPlayer(iVar5,0);
  Enemy::ChangeTargetPlayer(iVar5,uVar10,0);
  func_0x00e97d5c(&uStack_e8,0x1c,iVar5);
  fVar3 = (float)(*(code *)*puStack_e4)(uStack_e8);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(iVar5 + 0x280) <= fVar3) {
    iVar9 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability5(iVar5);
    puVar1 = PTR_DAT_0127d7ec;
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (iVar9 < iVar6) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_e8,0xd,iVar5);
      (*(code *)*puStack_e4)(uStack_e8,uVar10);
      bVar2 = 0x11;
      goto LAB_0012a520;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  else {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_e8,0xd,iVar5);
  (*(code *)*puStack_e4)(uStack_e8,uVar10);
  LaserFireStart(iVar5);
  bVar2 = 0x14;
LAB_0012a520:
  return (float)(uint)bVar2;
}



// void Mantis__FlyIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126048

float Mantis::FlyIdle(int param_1)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *unaff_r6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar11;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar10 = 0x141d23c;
  if (cRam0141d23c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d23c = '\x01';
  }
  FlySound(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0012a400;
      fVar5 = (float)GameMode::IsSingle(iVar4,0);
      if (fVar5 != 1.4013e-45) {
        return fVar5;
      }
    }
    fVar5 = (float)Enemy::isAllPlayerDead(param_1,0);
    if (fVar5 != 0.0) {
      return fVar5;
    }
    iVar4 = Enemy::GetTargetPlayer(param_1,0);
    if (iVar4 != 0) {
      Player::GetUserID(iVar4,0);
      uVar3 = UnityEngine.Time::get_time(0,0);
      uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x29c)),2,0x20);
      fVar5 = (float)get_MaxFlyTime(param_1);
      puVar1 = PTR_DAT_0127d7ec;
      if (fVar5 <= (float)uVar11) {
        iVar4 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_30,0xd,param_1);
        (*(code *)*uStack_2c)(uStack_30,uVar10);
        fVar5 = (float)Enemy::GetNearestPlayer(param_1,0);
        iVar4 = 0x12;
      }
      else {
        uVar3 = UnityEngine.Time::get_time(0,0);
        uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x2a0)),2,0x20);
        fVar5 = (float)get_MaxFlyIdleTime(param_1);
        if ((float)uVar11 <= fVar5) {
          return fVar5;
        }
        func_0x00e97d5c(&uStack_30,0x1b,param_1);
        fVar5 = (float)(*(code *)*uStack_2c)(uStack_30);
        if (*(float *)(param_1 + 0x2b4) <= fVar5) {
          if (*(float *)(param_1 + 0x2b8) <= fVar5) {
            iVar4 = UnityEngine.Random::Range(0,0,100,0);
            iVar6 = get_Probability3(param_1);
            puVar1 = PTR_DAT_0127d7ec;
            iVar9 = *(int *)PTR_DAT_0127d7ec;
            if (iVar4 < iVar6) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x1c);
              func_0x00e97d5c(&uStack_30,0xd,param_1);
              (*(code *)*uStack_2c)(uStack_30,uVar10);
              fVar5 = (float)Enemy::GetRandomPlayer(param_1,0);
              StartFlyBoomerang(param_1);
              iVar4 = 0x13;
            }
            else {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
              func_0x00e97d5c(&uStack_30,0xd,param_1);
              (*(code *)*uStack_2c)(uStack_30,uVar10);
              fVar5 = (float)Enemy::GetFarthestPlayer(param_1,0);
              iVar4 = 0x15;
            }
          }
          else {
            iVar4 = ChangeStateInFlyFar(param_1);
            if (iVar4 != 0xf) {
              fVar5 = (float)Enemy::GetRandomPlayer(param_1,0);
              goto LAB_0012a3ba;
            }
            fVar5 = (float)Enemy::GetNearestPlayer();
            iVar4 = 0xf;
          }
        }
        else {
          iVar4 = ChangeStateInFlyNear(param_1);
          fVar5 = (float)Enemy::GetNearestPlayer(param_1,0);
LAB_0012a3ba:
          if (iVar4 == 0) {
            return fVar5;
          }
        }
      }
      Enemy::ChangeTargetPlayer(param_1,fVar5,0);
      unaff_r6 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
        if (fVar7 != 1.4013e-45) {
          return fVar7;
        }
        uVar10 = Enemy::get_EnemyID(param_1,0);
        iVar6 = Enemy::GetTransform(param_1,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_3c,iVar6,0);
          param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_40 = 0;
          fStack_44 = fVar5;
          EnemyStateRequest::_ctor(param_1,uVar10,iVar4,uStack_3c);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            fVar5 = (float)NetworkManager::SendRequest(iVar4,param_1,0);
            return fVar5;
          }
        }
      }
    }
  }
LAB_0012a400:
  iVar4 = func_0x00e899f0();
  uStack_50 = 0x12a405;
  iStack_60 = param_1;
  uStack_5c = uVar10;
  puStack_58 = unaff_r6;
  iStack_54 = (int)register0x00000054 + -8;
  if (cRam0141d280 == '\0') {
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    cRam0141d280 = '\x01';
  }
  uVar10 = Enemy::GetNearestPlayer(iVar4,0);
  Enemy::ChangeTargetPlayer(iVar4,uVar10,0);
  func_0x00e97d5c(&uStack_68,0x1c,iVar4);
  fVar5 = (float)(*(code *)*puStack_64)(uStack_68);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(iVar4 + 0x280) <= fVar5) {
    iVar6 = UnityEngine.Random::Range(0,0,100,0);
    iVar9 = get_Probability5(iVar4);
    puVar1 = PTR_DAT_0127d7ec;
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (iVar6 < iVar9) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_68,0xd,iVar4);
      (*(code *)*puStack_64)(uStack_68,uVar10);
      bVar2 = 0x11;
      goto LAB_0012a520;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  else {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_68,0xd,iVar4);
  (*(code *)*puStack_64)(uStack_68,uVar10);
  LaserFireStart(iVar4);
  bVar2 = 0x14;
LAB_0012a520:
  return (float)(uint)bVar2;
}



// uint8_t Mantis__ChangeStateInFlyNear (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126404

undefined1 Mantis::ChangeStateInFlyNear(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d280 == '\0') {
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d280 = '\x01';
  }
  uVar2 = Enemy::GetNearestPlayer(param_1,0);
  Enemy::ChangeTargetPlayer(param_1,uVar2,0);
  func_0x00e97d5c(&uStack_1c,0x1c,param_1);
  fVar3 = (float)(*(code *)*puStack_18)(uStack_1c);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(param_1 + 0x280) <= fVar3) {
    iVar5 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability5(param_1);
    puVar1 = PTR_DAT_0127d7ec;
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (iVar5 < iVar6) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return 0x11;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_1c,0xd,param_1);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  LaserFireStart(param_1);
  return 0x14;
}



// uint8_t Mantis__ChangeStateInFlyFar (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126528

undefined1 Mantis::ChangeStateInFlyFar(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d27c == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d27c = '\x01';
  }
  iVar4 = UnityEngine.Random::Range(0,0,100,0);
  iVar5 = get_Probability1(param_1);
  puVar1 = PTR_DAT_0127d7ec;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,param_1);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x260) = uVar3;
    uVar2 = 0xf;
  }
  else {
    iVar5 = get_Probability2(param_1);
    puVar1 = PTR_DAT_0127d7ec;
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (iVar4 < iVar5) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      LaserFireStart(param_1);
      uVar2 = 0x14;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      StartFlyShot(param_1);
      uVar2 = 0x10;
    }
  }
  return uVar2;
}



// void Mantis__StartFlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126648

void Mantis::StartFlyBoomerang(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  undefined4 unaff_r11;
  uint uVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined1 auStack_364 [12];
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 auStack_340 [3];
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined *puStack_318;
  undefined *puStack_314;
  int *piStack_310;
  int *piStack_30c;
  undefined4 ***pppuStack_308;
  undefined4 uStack_304;
  undefined *puStack_300;
  undefined *puStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined8 uStack_2d8;
  int iStack_2d0;
  undefined8 uStack_2cc;
  undefined *puStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined *puStack_2a8;
  undefined *puStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined *puStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int *piStack_270;
  undefined *puStack_26c;
  undefined8 uStack_268;
  int iStack_260;
  undefined8 uStack_25c;
  undefined *puStack_254;
  undefined *puStack_250;
  undefined *puStack_24c;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined *puStack_238;
  undefined *puStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined *puStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined *puStack_208;
  undefined8 uStack_204;
  undefined *puStack_1fc;
  undefined8 uStack_1f8;
  undefined *puStack_1f0;
  int iStack_1ec;
  undefined *puStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int iStack_1dc;
  int *piStack_1d8;
  undefined4 ***pppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined1 auStack_188 [8];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 **ppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  ulonglong uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  ulonglong uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_18;
  
  if (cRam0141d244 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar3;
    cRam0141d244 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x22c) = 1;
  iVar9 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 != 0) &&
     (iVar3 = UnityEngine.Animation::get_Item
                        (iVar9,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf8),0),
     iVar3 != 0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(iVar3,0);
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uVar18 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x228)),0x40a0000040a00000,2
                           ,0x20);
  uVar5 = (undefined4)uVar18;
  *(undefined4 *)(iVar3 + 0x228) = uVar5;
  puVar15 = *(undefined8 **)(iVar3 + 0x208);
  uVar14 = *(undefined4 *)(iVar3 + 0x20c);
  uVar13 = *(undefined4 *)(iVar3 + 0x210);
  *(undefined8 **)(iVar3 + 0x34c) = puVar15;
  *(undefined4 *)(iVar3 + 0x350) = uVar14;
  *(undefined4 *)(iVar3 + 0x354) = uVar13;
  uStack_18 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_5c,*(int *)(iVar3 + 0xc),0);
    uStack_d8 = uStack_5c;
    uStack_d4 = uStack_58;
    uStack_d0 = uStack_54;
    uStack_cc = 0;
    uStack_dc = uVar13;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,0,puVar15,uVar14);
    puVar15 = (undefined8 *)(iVar3 + 0x54);
    *(undefined4 *)(iVar3 + 0x5c) = uStack_60;
    *(undefined8 *)(iVar3 + 0x54) = uStack_68;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(puVar15,0);
    uStack_d4 = *(undefined4 *)(iVar3 + 0x234);
    uStack_d0 = *(undefined4 *)(iVar3 + 0x238);
    uVar14 = *(undefined4 *)(iVar3 + 0x230);
    uVar13 = *(undefined4 *)(iVar3 + 0x354);
    uStack_cc = 0;
    uStack_dc = uVar13;
    uStack_d8 = uVar14;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_74,0,*(undefined4 *)(iVar3 + 0x34c),*(undefined4 *)(iVar3 + 0x350));
    uStack_3c = uStack_6c;
    uStack_44 = uStack_74 & 0xffffffff;
    fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_44,0);
    uVar19 = CONCAT44(fVar4,fVar4);
    if (fVar4 < *(float *)(iVar3 + 0x23c)) {
      uVar18 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(iVar3 + 0x23c)),uVar19,2,0x20);
      uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      uVar5 = UnityEngine.Mathf::Min(0,(int)uVar18,*(undefined4 *)(iVar3 + 0x240),0);
      uStack_dc = *(undefined4 *)(iVar3 + 0x58);
      uStack_d8 = *(undefined4 *)(iVar3 + 0x5c);
      unaff_r11 = *(undefined4 *)(iVar3 + 0x34c);
      uVar14 = *(undefined4 *)(iVar3 + 0x350);
      uVar13 = *(undefined4 *)(iVar3 + 0x354);
      uStack_d4 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_80,0,uVar5,*(undefined4 *)(iVar3 + 0x54));
      uStack_d8 = uStack_80;
      uStack_d4 = uStack_7c;
      uStack_d0 = uStack_78;
      uStack_cc = 0;
      uStack_dc = uVar13;
      uVar17 = UnityEngine.Vector3::op_Addition(&uStack_8c,0,unaff_r11,uVar14);
      uVar19 = (ulonglong)uVar17;
      *(undefined8 *)(iVar3 + 0x34c) = uStack_8c;
      *(undefined4 *)(iVar3 + 0x354) = uStack_84;
    }
    uVar5 = (undefined4)uVar19;
    if (*(int *)(iVar3 + 0x1c) != 0) {
      uVar13 = *(undefined4 *)(iVar3 + 0x34c);
      UnityEngine.Transform::get_position(auStack_98,*(int *)(iVar3 + 0x1c),0);
      uStack_a0 = 0;
      uStack_a4 = 0;
      uStack_9c = 0;
      uStack_dc = 0;
      uVar5 = UnityEngine.Vector3::_ctor(&uStack_a4,uVar13,uStack_94,*(undefined4 *)(iVar3 + 0x354))
      ;
      uVar13 = uStack_9c;
      uVar2 = uStack_a0;
      uVar14 = uStack_a4;
      *(undefined4 *)(iVar3 + 0x34c) = uStack_a4;
      *(undefined4 *)(iVar3 + 0x350) = uStack_a0;
      *(undefined4 *)(iVar3 + 0x354) = uStack_9c;
      unaff_r11 = uStack_a0;
      if (*(int *)(iVar3 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_b0,*(int *)(iVar3 + 0xc),0);
        uStack_dc = uVar13;
        uStack_d8 = uStack_b0;
        uStack_d4 = uStack_ac;
        uStack_d0 = uStack_a8;
        uStack_cc = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_bc,0,uVar14,uVar2);
        uStack_48 = uStack_b4;
        uStack_50 = uStack_bc;
        UnityEngine.Vector3::get_normalized(&uStack_c8,&uStack_50,0);
        *(undefined4 *)(iVar3 + 0x5c) = uStack_c0;
        *puVar15 = uStack_c8;
        func_0x00e97d5c(&uStack_38,0x31,iVar3);
        (*(code *)*puStack_34)(uStack_38,1);
        return;
      }
    }
  }
  puVar16 = (undefined *)0x0;
  iVar9 = func_0x00e899f0(uVar5);
  uStack_e0 = 0x12a8d5;
  uStack_10c = *(undefined4 *)(iVar9 + 0x2d4);
  iVar10 = *(int *)(iVar9 + 0xc);
  uStack_110 = *(undefined4 *)(iVar9 + 0x5c);
  uStack_108 = 0;
  iStack_ec = iVar3;
  uStack_e8 = uVar13;
  puStack_e4 = &uStack_18;
  UnityEngine.Vector3::op_Multiply
            (uStack_10c,&uStack_f8,0,*(undefined4 *)(iVar9 + 0x54),*(undefined4 *)(iVar9 + 0x58));
  uStack_10c = UnityEngine.Time::get_deltaTime(0,0);
  uStack_110 = uStack_f0;
  uStack_108 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_104,0,uStack_f8,uStack_f4);
  if (iVar10 != 0) {
    uStack_110 = 0;
    uStack_10c = 0;
    UnityEngine.Transform::Translate(iVar10,uStack_104,uStack_100,uStack_fc);
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_114 = 0x12a931;
  uStack_120 = 0;
  uStack_124 = 0;
  uStack_12c = 0;
  piVar11 = (int *)0x141d248;
  puStack_130 = puVar15;
  uStack_128 = unaff_r11;
  uStack_11c = uVar14;
  ppuStack_118 = &puStack_e4;
  if (cRam0141d248 == '\0') {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar13;
    uVar13 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar13;
    cRam0141d248 = '\x01';
  }
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar7 = (int *)PTR_DAT_0127ca34;
  piVar8 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar6;
  }
  iVar9 = *(int *)(iVar3 + 0xc);
  piStack_1b4 = piVar8;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 != 0) &&
     (iVar10 = UnityEngine.Transform::FindChild
                         (iVar9,*(undefined4 *)(*(int *)(*piVar7 + 0x50) + 0x48),0), iVar10 != 0)) {
    UnityEngine.Transform::get_position(&uStack_148,iVar10,0);
    uStack_1a4 = uStack_148;
    uStack_1a8 = uStack_140;
    uVar13 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar13);
    piVar11 = (int *)func_0x00e860a0(uVar13,3);
    if (piVar11 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
    }
    else {
      puVar16 = (undefined *)0x0;
      uVar18 = FloatVectorAdd(CONCAT44(uStack_144,uStack_144),0xbf800000bf800000,2);
      uStack_1ac = (undefined4)uVar18;
      piStack_198 = piVar11 + 4;
      iStack_19c = 1;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d794;
      piStack_1a0 = (int *)PTR_DAT_0127c750;
      for (; iVar9 = 0, (int)puVar16 < piVar11[3]; puVar16 = puVar16 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_158,0,0);
        uStack_1cc = uStack_1a8;
        uStack_1c8 = uStack_158;
        uStack_1c4 = uStack_154;
        uStack_1c0 = uStack_150;
        uStack_1bc = uStack_14c;
        uStack_1b8 = 0;
        piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_1a4,uStack_1ac);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          if (((*piVar7 == *piStack_1a0) && (piVar7 != (int *)0x0)) &&
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*piVar7), iVar10 == 0)) {
            func_0x00e89c8c();
            func_0x001220cc();
            goto LAB_0012ad14;
          }
          if (*piVar7 != *piStack_1a0) {
            piVar7 = (int *)0x0;
          }
        }
        piStack_198[(int)puVar16] = (int)piVar7;
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar7 = (int *)piStack_198[(int)puVar16];
        }
        if (piVar7 == (int *)0x0) goto LAB_0012acec;
        iVar9 = UnityEngine.GameObject::get_transform(piVar7,0);
        uStack_160 = 0;
        uStack_164 = 0;
        uStack_15c = 0;
        uStack_1cc = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_164,*(undefined4 *)(iVar3 + 0x208),0,*(undefined4 *)(iVar3 + 0x210));
        if (iVar9 == 0) goto LAB_0012acec;
        uStack_1cc = 0;
        UnityEngine.Transform::LookAt(iVar9,uStack_164,uStack_160,uStack_15c);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_198[(int)puVar16] == 0) goto LAB_0012acec;
        iVar9 = UnityEngine.GameObject::get_transform(piStack_198[(int)puVar16],0);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_198[(int)puVar16] == 0) ||
           (iVar10 = UnityEngine.GameObject::get_transform(piStack_198[(int)puVar16],0), iVar10 == 0
           )) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&uStack_170,iVar10,0);
        UnityEngine.Vector3::get_up(&uStack_17c,0,0);
        if (iVar9 == 0) goto LAB_0012acec;
        uVar18 = FixedToFP(CONCAT44(iStack_19c,iStack_19c),0,0,0,0x20);
        uStack_1bc = 0;
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar3 + 0x2dc)),2,
                                 0x20);
        uStack_1c0 = (undefined4)uVar18;
        uStack_1c4 = uStack_174;
        uStack_1c8 = uStack_178;
        uStack_1cc = uStack_17c;
        UnityEngine.Transform::RotateAround(uStack_1c0,iVar9,uStack_170,uStack_16c,uStack_168);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_198[(int)puVar16] == 0) goto LAB_0012acec;
        iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piStack_198[(int)puVar16],*puStack_1b0);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_198[(int)puVar16] == 0) ||
           (iVar10 = UnityEngine.GameObject::get_transform(piStack_198[(int)puVar16],0), iVar10 == 0
           )) goto LAB_0012acec;
        UnityEngine.Transform::get_forward(auStack_188,iVar10,0);
        uStack_134 = uStack_180;
        uStack_138 = auStack_188._4_4_;
        uVar18 = FloatVectorAdd(CONCAT44(extraout_s1_01,uStack_138),
                                CONCAT44(extraout_s1_01,uStack_138),2);
        uStack_138 = (undefined4)uVar18;
        uStack_13c = auStack_188._0_4_;
        UnityEngine.Vector3::Normalize(uStack_138,&uStack_13c,0);
        uStack_1c8 = *(undefined4 *)(iVar3 + 0x2d8);
        uStack_1c4 = 0;
        uStack_1cc = uStack_134;
        UnityEngine.Vector3::op_Multiply(uStack_1c8,&uStack_194,0,uStack_13c,uStack_138);
        if (iVar9 == 0) goto LAB_0012acec;
        *(undefined4 *)(iVar9 + 0x18) = uStack_18c;
        *(undefined8 *)(iVar9 + 0x10) = uStack_194;
        *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar3 + 0xb0);
        iStack_19c = iStack_19c + -1;
        piVar8 = piStack_1b4;
      }
    }
    EnemyBoss::PlaySoundSingle(iVar3,*(undefined4 *)PTR_DAT_0127da28);
    return;
  }
LAB_0012ad14:
  iVar10 = func_0x00e899f0();
  uStack_1d0 = 0x12ad19;
  iStack_1ec = iVar3;
  puStack_1e8 = puVar16;
  piStack_1e4 = piVar8;
  piStack_1e0 = piVar11;
  iStack_1dc = iVar9;
  piStack_1d8 = piVar7;
  pppuStack_1d4 = &ppuStack_118;
  if (cRam0141d24c == '\0') {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar13;
    uVar13 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar13;
    uVar13 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar13;
    cRam0141d24c = '\x01';
  }
  uStack_1f8 = 0;
  uStack_204 = 0;
  puStack_1f0 = (undefined *)0x0;
  puStack_1fc = (undefined *)0x0;
  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcf8,0);
  puVar12 = PTR_DAT_0127ca34;
  piVar11 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar8;
  }
  piVar8 = *(int **)(iVar10 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (piVar8 != (int *)0x0) {
    piStack_2dc = (int *)puVar12;
    iVar3 = UnityEngine.Transform::FindChild
                      (piVar8,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48),0);
    puVar12 = (undefined *)0x0;
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&piStack_210,iVar3,0);
      UnityEngine.Quaternion::get_identity(&puStack_220,0,0);
      puStack_300 = puStack_208;
      puStack_2fc = puStack_220;
      piStack_2f8 = piStack_21c;
      uStack_2f4 = uStack_218;
      uStack_2f0 = uStack_214;
      uStack_2ec = 0;
      piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar11,piStack_210,uStack_20c);
      puVar1 = PTR_DAT_0127c750;
      piVar8 = piStack_210;
      puVar16 = puStack_208;
      if (((piVar7 != (int *)0x0) && (puVar12 = puVar1, *piVar7 == *(int *)PTR_DAT_0127c750)) &&
         (piVar7 != (int *)0x0)) {
        piVar8 = (int *)0x0;
        iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
        if (iVar3 != 0) {
          puStack_300 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    (iVar3,*(undefined4 *)(iVar10 + 0x208),*(undefined4 *)(iVar10 + 0x20c),
                     *(undefined4 *)(iVar10 + 0x210));
          puVar16 = (undefined *)UnityEngine.GameObject::get_transform(piVar7,0);
          iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
          if (iVar3 != 0) {
            UnityEngine.Transform::get_position(&uStack_22c,iVar3,0);
            iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
            if (iVar3 != 0) {
              piStack_2e0 = (int *)puVar1;
              UnityEngine.Transform::get_right(&puStack_238,iVar3,0);
              if (puVar16 != (undefined *)0x0) {
                uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar10 + 0x308)),2,2
                                       );
                uStack_2f0 = 0;
                uStack_2f4 = (undefined4)uVar18;
                piStack_2f8 = piStack_230;
                puStack_2fc = puStack_234;
                puStack_300 = puStack_238;
                UnityEngine.Transform::RotateAround
                          (uStack_2f4,puVar16,uStack_22c,uStack_228,uStack_224);
                puVar16 = (undefined *)UnityEngine.GameObject::get_transform(piVar7,0);
                iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
                puVar12 = puStack_234;
                piVar8 = piStack_230;
                if (iVar3 != 0) {
                  UnityEngine.Transform::get_position(&uStack_244,iVar3,0);
                  UnityEngine.Vector3::get_up(&puStack_250,0,0);
                  if (puVar16 != (undefined *)0x0) {
                    uStack_2f4 = *(undefined4 *)(iVar10 + 0x304);
                    uStack_2f0 = 0;
                    piStack_2f8 = piStack_248;
                    puStack_2fc = puStack_24c;
                    puStack_300 = puStack_250;
                    UnityEngine.Transform::RotateAround
                              (uStack_2f4,puVar16,uStack_244,uStack_240,uStack_23c);
                    puVar12 = PTR_DAT_0127db7c;
                    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar7,*(undefined4 *)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    piVar8 = piStack_248;
                    if (iVar3 != 0) {
                      puStack_2e4 = (undefined4 *)PTR_DAT_0127db70;
                      *(undefined4 *)(iVar3 + 0x14) = 0xc57a0000;
                      piVar8 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (piVar7,*(undefined4 *)puVar1);
                      puVar16 = (undefined *)0x0;
                      iVar3 = UnityEngine.GameObject::get_transform(piVar7,0);
                      if (iVar3 != 0) {
                        UnityEngine.Transform::get_forward(&uStack_25c,iVar3,0);
                        puStack_1f0 = puStack_254;
                        uStack_1f8 = uStack_25c;
                        UnityEngine.Vector3::Normalize(&uStack_1f8,0);
                        puStack_2fc = *(undefined **)(iVar10 + 0x30c);
                        piStack_2f8 = (int *)0x0;
                        puStack_300 = puStack_1f0;
                        UnityEngine.Vector3::op_Multiply
                                  (puStack_2fc,&uStack_268,0,(undefined4)uStack_1f8,uStack_1f8._4_4_
                                  );
                        if (piVar8 != (int *)0x0) {
                          piVar8[8] = iStack_260;
                          *(undefined8 *)(piVar8 + 6) = uStack_268;
                          piVar8[4] = *(int *)(iVar10 + 0x2e4);
                          piVar8[5] = *(int *)(iVar10 + 0x1c);
                          piVar8[9] = *(int *)(iVar10 + 0x314);
                          piVar8[10] = *(int *)(iVar10 + 0x318);
                          piVar8[0xb] = *(int *)(iVar10 + 0x310);
                          puStack_2e8 = (undefined4 *)puVar12;
                          if (*(int *)(iVar10 + 0xc) != 0) {
                            puVar16 = (undefined *)0x0;
                            iVar3 = UnityEngine.Transform::FindChild
                                              (*(int *)(iVar10 + 0xc),
                                               *(undefined4 *)(*(int *)(*piStack_2dc + 0x50) + 0x4c)
                                               ,0);
                            if (iVar3 != 0) {
                              UnityEngine.Transform::get_position(&uStack_274,iVar3,0);
                              UnityEngine.Quaternion::get_identity(&puStack_284,0,0);
                              puStack_300 = puStack_26c;
                              puStack_2fc = puStack_284;
                              piStack_2f8 = piStack_280;
                              uStack_2f4 = uStack_27c;
                              uStack_2f0 = uStack_278;
                              uStack_2ec = 0;
                              piVar8 = (int *)UnityEngine.Object::Instantiate
                                                        (0,piVar11,uStack_274,piStack_270);
                              puVar12 = puStack_26c;
                              piVar7 = piStack_270;
                              if (((piVar8 != (int *)0x0) && (*piVar8 == *piStack_2e0)) &&
                                 (piVar8 != (int *)0x0)) {
                                piVar7 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
                                if (*(int *)(iVar10 + 0x1c) != 0) {
                                  piVar11 = (int *)0x0;
                                  UnityEngine.Transform::get_position
                                            (&uStack_290,*(int *)(iVar10 + 0x1c),0);
                                  if (piVar7 != (int *)0x0) {
                                    puStack_300 = (undefined *)0x0;
                                    UnityEngine.Transform::LookAt
                                              (piVar7,uStack_290,uStack_28c,uStack_288);
                                    puVar16 = (undefined *)
                                              UnityEngine.GameObject::get_transform(piVar8,0);
                                    iVar3 = UnityEngine.GameObject::get_transform(piVar8,0);
                                    if (iVar3 != 0) {
                                      UnityEngine.Transform::get_position(&uStack_29c,iVar3,0);
                                      iVar3 = UnityEngine.GameObject::get_transform(piVar8,0);
                                      if (iVar3 != 0) {
                                        piVar11 = (int *)0x0;
                                        UnityEngine.Transform::get_right(&puStack_2a8,iVar3,0);
                                        if (puVar16 != (undefined *)0x0) {
                                          uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_03,
                                                                           *(undefined4 *)
                                                                            (iVar10 + 800)),2,2);
                                          uStack_2f0 = 0;
                                          uStack_2f4 = (undefined4)uVar18;
                                          puStack_300 = puStack_2a8;
                                          puStack_2fc = puStack_2a4;
                                          piStack_2f8 = piStack_2a0;
                                          UnityEngine.Transform::RotateAround
                                                    (uStack_2f4,puVar16,uStack_29c,uStack_298,
                                                     uStack_294);
                                          puVar16 = (undefined *)
                                                    UnityEngine.GameObject::get_transform(piVar8,0);
                                          iVar3 = UnityEngine.GameObject::get_transform(piVar8,0);
                                          puVar12 = puStack_2a4;
                                          piVar7 = piStack_2a0;
                                          if (iVar3 != 0) {
                                            piVar11 = (int *)0x0;
                                            UnityEngine.Transform::get_position(&uStack_2b4,iVar3,0)
                                            ;
                                            UnityEngine.Vector3::get_up(&puStack_2c0,0,0);
                                            if (puVar16 != (undefined *)0x0) {
                                              uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_04,
                                                                               *(undefined4 *)
                                                                                (iVar10 + 0x31c)),2,
                                                                      2);
                                              uStack_2f0 = 0;
                                              uStack_2f4 = (undefined4)uVar18;
                                              puStack_300 = puStack_2c0;
                                              puStack_2fc = puStack_2bc;
                                              piStack_2f8 = piStack_2b8;
                                              UnityEngine.Transform::RotateAround
                                                        (uStack_2f4,puVar16,uStack_2b4,uStack_2b0,
                                                         uStack_2ac);
                                              iVar3 = UnityEngine.GameObject::
                                                      GetComponent<SpriteRenderer>
                                                                (piVar8,*puStack_2e8);
                                              puVar12 = puStack_2bc;
                                              piVar7 = piStack_2b8;
                                              if (iVar3 != 0) {
                                                *(undefined4 *)(iVar3 + 0x14) = 0x457a0000;
                                                piVar7 = (int *)UnityEngine.GameObject::
                                                                GetComponent<SpriteRenderer>
                                                                          (piVar8,*puStack_2e4);
                                                piVar11 = (int *)0x0;
                                                iVar3 = UnityEngine.GameObject::get_transform
                                                                  (piVar8,0);
                                                if (iVar3 != 0) {
                                                  UnityEngine.Transform::get_forward
                                                            (&uStack_2cc,iVar3,0);
                                                  puStack_1fc = puStack_2c4;
                                                  uStack_204 = uStack_2cc;
                                                  UnityEngine.Vector3::Normalize(&uStack_204,0);
                                                  puStack_2fc = *(undefined **)(iVar10 + 0x324);
                                                  piStack_2f8 = (int *)0x0;
                                                  puStack_300 = puStack_1fc;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (puStack_2fc,&uStack_2d8,0,
                                                             (undefined4)uStack_204,uStack_204._4_4_
                                                            );
                                                  if (piVar7 != (int *)0x0) {
                                                    piVar7[8] = iStack_2d0;
                                                    *(undefined8 *)(piVar7 + 6) = uStack_2d8;
                                                    piVar7[4] = *(int *)(iVar10 + 0x2e4);
                                                    piVar7[5] = *(int *)(iVar10 + 0x1c);
                                                    piVar7[9] = *(int *)(iVar10 + 0x32c);
                                                    piVar7[10] = *(int *)(iVar10 + 0x330);
                                                    puVar16 = PTR_DAT_0127dcfc;
                                                    piVar7[0xb] = *(int *)(iVar10 + 0x328);
                                                    EnemyBoss::PlaySoundSingle
                                                              (iVar10,*(undefined4 *)puVar16);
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
  iVar3 = func_0x00e899f0();
  uStack_304 = 0x12b27b;
  piStack_31c = piVar11;
  puStack_318 = puVar16;
  puStack_314 = puVar12;
  piStack_310 = piVar8;
  piStack_30c = piVar7;
  pppuStack_308 = &pppuStack_1d4;
  if (cRam0141d250 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar13;
    cRam0141d250 = '\x01';
  }
  puVar16 = PTR_DAT_0127ca34;
  uStack_324 = 0;
  uStack_328 = 0;
  uStack_320 = 0;
  iVar9 = *(int *)(iVar3 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar9 != 0) {
    iVar9 = UnityEngine.Transform::FindChild
                      (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_328,*(undefined4 *)(iVar3 + 0x208),0x3f000000,*(undefined4 *)(iVar3 + 0x210))
    ;
    if (((*(int *)(iVar3 + 0x28c) != 0) &&
        (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28c),0), iVar9 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_334,iVar9,0), iVar10 != 0)) {
      UnityEngine.Transform::set_position(iVar10,uStack_334,uStack_330,uStack_32c);
      if (*(int *)(iVar3 + 0x28c) != 0) {
        iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28c),0);
        UnityEngine.Vector3::get_down(auStack_340,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_34c,0,0x3dcccccd,auStack_340[0]);
        if (iVar10 != 0) {
          UnityEngine.Transform::Translate(iVar10,uStack_34c,uStack_348,uStack_344);
          if ((*(int *)(iVar3 + 0x28c) != 0) &&
             (iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28c),0), iVar10 != 0
             )) {
            UnityEngine.Transform::LookAt(iVar10,uStack_328,uStack_324,uStack_320);
            if (*(int *)(iVar3 + 0x28c) != 0) {
              iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iVar3 + 0x28c),0);
              iVar9 = UnityEngine.Component::get_transform(iVar9,0);
              if (iVar9 != 0) {
                UnityEngine.Transform::get_position(&uStack_358,iVar9,0);
                UnityEngine.Vector3::get_up(auStack_364,0,0);
                if (iVar10 != 0) {
                  UnityEngine.Transform::RotateAround(iVar10,uStack_358,uStack_354,uStack_350);
                  if (*(int *)(iVar3 + 0x28c) != 0) {
                    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar3 + 0x28c),1,0);
                    if ((*(int *)(iVar3 + 0x28c) != 0) &&
                       (iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                          (*(int *)(iVar3 + 0x28c),*(undefined4 *)PTR_DAT_0127d798),
                       iVar9 != 0)) {
                      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar3 + 0x2e8);
                      *(undefined4 *)(iVar9 + 0x18) = 0xc2700000;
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
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x28c);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar3,0);
  return;
}



// void Mantis__OnDive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1266d4

void Mantis::OnDive(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  undefined4 unaff_r11;
  uint uVar17;
  undefined8 in_d0;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined1 auStack_354 [12];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 auStack_330 [3];
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined *puStack_308;
  undefined *puStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int ***pppiStack_2f8;
  undefined4 uStack_2f4;
  undefined *puStack_2f0;
  undefined *puStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  undefined8 uStack_2c8;
  int iStack_2c0;
  undefined8 uStack_2bc;
  undefined *puStack_2b4;
  undefined *puStack_2b0;
  undefined *puStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined *puStack_298;
  undefined *puStack_294;
  int *piStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined *puStack_274;
  int *piStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  int *piStack_260;
  undefined *puStack_25c;
  undefined8 uStack_258;
  int iStack_250;
  undefined8 uStack_24c;
  undefined *puStack_244;
  undefined *puStack_240;
  undefined *puStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined *puStack_228;
  undefined *puStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined *puStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  undefined *puStack_1f8;
  undefined8 uStack_1f4;
  undefined *puStack_1ec;
  undefined8 uStack_1e8;
  undefined *puStack_1e0;
  int iStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  undefined1 ***pppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 **ppuStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  ulonglong uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  ulonglong uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x228)
                                   ),0x40a0000040a00000,2,0x20);
  uVar4 = (undefined4)uVar18;
  *(undefined4 *)(param_1 + 0x228) = uVar4;
  puVar15 = *(undefined8 **)(param_1 + 0x208);
  uVar14 = *(undefined4 *)(param_1 + 0x20c);
  uVar13 = *(undefined4 *)(param_1 + 0x210);
  *(undefined8 **)(param_1 + 0x34c) = puVar15;
  *(undefined4 *)(param_1 + 0x350) = uVar14;
  *(undefined4 *)(param_1 + 0x354) = uVar13;
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_4c,*(int *)(param_1 + 0xc),0);
    uStack_c8 = uStack_4c;
    uStack_c4 = uStack_48;
    uStack_c0 = uStack_44;
    uStack_bc = 0;
    uStack_cc = uVar13;
    UnityEngine.Vector3::op_Subtraction(&uStack_58,0,puVar15,uVar14);
    puVar15 = (undefined8 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x5c) = uStack_50;
    *(undefined8 *)(param_1 + 0x54) = uStack_58;
    *(undefined4 *)(param_1 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(puVar15,0);
    uStack_c4 = *(undefined4 *)(param_1 + 0x234);
    uStack_c0 = *(undefined4 *)(param_1 + 0x238);
    uVar14 = *(undefined4 *)(param_1 + 0x230);
    uVar13 = *(undefined4 *)(param_1 + 0x354);
    uStack_bc = 0;
    uStack_cc = uVar13;
    uStack_c8 = uVar14;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_64,0,*(undefined4 *)(param_1 + 0x34c),*(undefined4 *)(param_1 + 0x350));
    uStack_2c = uStack_5c;
    uStack_34 = uStack_64 & 0xffffffff;
    fVar3 = (float)UnityEngine.Vector3::get_magnitude(&uStack_34,0);
    uVar19 = CONCAT44(fVar3,fVar3);
    if (fVar3 < *(float *)(param_1 + 0x23c)) {
      uVar18 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(param_1 + 0x23c)),uVar19,2,0x20);
      uVar18 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
      uVar4 = UnityEngine.Mathf::Min(0,(int)uVar18,*(undefined4 *)(param_1 + 0x240),0);
      uStack_cc = *(undefined4 *)(param_1 + 0x58);
      uStack_c8 = *(undefined4 *)(param_1 + 0x5c);
      unaff_r11 = *(undefined4 *)(param_1 + 0x34c);
      uVar14 = *(undefined4 *)(param_1 + 0x350);
      uVar13 = *(undefined4 *)(param_1 + 0x354);
      uStack_c4 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_70,0,uVar4,*(undefined4 *)(param_1 + 0x54));
      uStack_c8 = uStack_70;
      uStack_c4 = uStack_6c;
      uStack_c0 = uStack_68;
      uStack_bc = 0;
      uStack_cc = uVar13;
      uVar17 = UnityEngine.Vector3::op_Addition(&uStack_7c,0,unaff_r11,uVar14);
      uVar19 = (ulonglong)uVar17;
      *(undefined8 *)(param_1 + 0x34c) = uStack_7c;
      *(undefined4 *)(param_1 + 0x354) = uStack_74;
    }
    uVar4 = (undefined4)uVar19;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar13 = *(undefined4 *)(param_1 + 0x34c);
      UnityEngine.Transform::get_position(auStack_88,*(int *)(param_1 + 0x1c),0);
      uStack_90 = 0;
      uStack_94 = 0;
      uStack_8c = 0;
      uStack_cc = 0;
      uVar4 = UnityEngine.Vector3::_ctor
                        (&uStack_94,uVar13,uStack_84,*(undefined4 *)(param_1 + 0x354));
      uVar13 = uStack_8c;
      uVar2 = uStack_90;
      uVar14 = uStack_94;
      *(undefined4 *)(param_1 + 0x34c) = uStack_94;
      *(undefined4 *)(param_1 + 0x350) = uStack_90;
      *(undefined4 *)(param_1 + 0x354) = uStack_8c;
      unaff_r11 = uStack_90;
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(&uStack_a0,*(int *)(param_1 + 0xc),0);
        uStack_cc = uVar13;
        uStack_c8 = uStack_a0;
        uStack_c4 = uStack_9c;
        uStack_c0 = uStack_98;
        uStack_bc = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_ac,0,uVar14,uVar2);
        uStack_38 = uStack_a4;
        uStack_40 = uStack_ac;
        UnityEngine.Vector3::get_normalized(&uStack_b8,&uStack_40,0);
        *(undefined4 *)(param_1 + 0x5c) = uStack_b0;
        *puVar15 = uStack_b8;
        func_0x00e97d5c(&uStack_28,0x31,param_1);
        (*(code *)*uStack_24)(uStack_28,1);
        return;
      }
    }
  }
  puVar16 = (undefined *)0x0;
  iVar5 = func_0x00e899f0(uVar4);
  uStack_d0 = 0x12a8d5;
  uStack_fc = *(undefined4 *)(iVar5 + 0x2d4);
  iVar10 = *(int *)(iVar5 + 0xc);
  uStack_100 = *(undefined4 *)(iVar5 + 0x5c);
  uStack_f8 = 0;
  iStack_dc = param_1;
  uStack_d8 = uVar13;
  puStack_d4 = auStack_88 + 0x80;
  UnityEngine.Vector3::op_Multiply
            (uStack_fc,&uStack_e8,0,*(undefined4 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58));
  uStack_fc = UnityEngine.Time::get_deltaTime(0,0);
  uStack_100 = uStack_e0;
  uStack_f8 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_f4,0,uStack_e8,uStack_e4);
  if (iVar10 != 0) {
    uStack_100 = 0;
    uStack_fc = 0;
    UnityEngine.Transform::Translate(iVar10,uStack_f4,uStack_f0,uStack_ec);
    return;
  }
  iVar5 = func_0x00e899f0();
  uStack_104 = 0x12a931;
  uStack_110 = 0;
  uStack_11c = 0;
  piVar11 = (int *)0x141d248;
  puStack_120 = puVar15;
  uStack_118 = unaff_r11;
  iStack_114 = iVar10;
  uStack_10c = uVar14;
  ppuStack_108 = &puStack_d4;
  if (cRam0141d248 == '\0') {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar13;
    uVar13 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar13;
    cRam0141d248 = '\x01';
  }
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar8 = (int *)PTR_DAT_0127ca34;
  piVar9 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar6;
  }
  iVar10 = *(int *)(iVar5 + 0xc);
  piStack_1a4 = piVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar10 != 0) &&
     (iVar7 = UnityEngine.Transform::FindChild
                        (iVar10,*(undefined4 *)(*(int *)(*piVar8 + 0x50) + 0x48),0), iVar7 != 0)) {
    UnityEngine.Transform::get_position(&uStack_138,iVar7,0);
    uStack_194 = uStack_138;
    uStack_198 = uStack_130;
    uVar13 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar13);
    piVar11 = (int *)func_0x00e860a0(uVar13,3);
    if (piVar11 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
    }
    else {
      puVar16 = (undefined *)0x0;
      uVar18 = FloatVectorAdd(CONCAT44(uStack_134,uStack_134),0xbf800000bf800000,2);
      uStack_19c = (undefined4)uVar18;
      piStack_188 = piVar11 + 4;
      iStack_18c = 1;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d794;
      piStack_190 = (int *)PTR_DAT_0127c750;
      for (; iVar10 = 0, (int)puVar16 < piVar11[3]; puVar16 = puVar16 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_148,0,0);
        uStack_1bc = uStack_198;
        uStack_1b8 = uStack_148;
        uStack_1b4 = uStack_144;
        uStack_1b0 = uStack_140;
        uStack_1ac = uStack_13c;
        uStack_1a8 = 0;
        piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar9,uStack_194,uStack_19c);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          if (((*piVar8 == *piStack_190) && (piVar8 != (int *)0x0)) &&
             (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*piVar8), iVar7 == 0)) {
            func_0x00e89c8c();
            func_0x001220cc();
            goto LAB_0012ad14;
          }
          if (*piVar8 != *piStack_190) {
            piVar8 = (int *)0x0;
          }
        }
        piStack_188[(int)puVar16] = (int)piVar8;
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar8 = (int *)piStack_188[(int)puVar16];
        }
        if (piVar8 == (int *)0x0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piVar8,0);
        uStack_150 = 0;
        uStack_154 = 0;
        uStack_14c = 0;
        uStack_1bc = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_154,*(undefined4 *)(iVar5 + 0x208),0,*(undefined4 *)(iVar5 + 0x210));
        if (iVar10 == 0) goto LAB_0012acec;
        uStack_1bc = 0;
        UnityEngine.Transform::LookAt(iVar10,uStack_154,uStack_150,uStack_14c);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_188[(int)puVar16] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piStack_188[(int)puVar16],0);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_188[(int)puVar16] == 0) ||
           (iVar7 = UnityEngine.GameObject::get_transform(piStack_188[(int)puVar16],0), iVar7 == 0))
        goto LAB_0012acec;
        UnityEngine.Transform::get_position(&uStack_160,iVar7,0);
        UnityEngine.Vector3::get_up(&uStack_16c,0,0);
        if (iVar10 == 0) goto LAB_0012acec;
        uVar18 = FixedToFP(CONCAT44(iStack_18c,iStack_18c),0,0,0,0x20);
        uStack_1ac = 0;
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x2dc)),2,0x20)
        ;
        uStack_1b0 = (undefined4)uVar18;
        uStack_1b4 = uStack_164;
        uStack_1b8 = uStack_168;
        uStack_1bc = uStack_16c;
        UnityEngine.Transform::RotateAround(uStack_1b0,iVar10,uStack_160,uStack_15c,uStack_158);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_188[(int)puVar16] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piStack_188[(int)puVar16],*puStack_1a0);
        if ((undefined *)piVar11[3] <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_188[(int)puVar16] == 0) ||
           (iVar7 = UnityEngine.GameObject::get_transform(piStack_188[(int)puVar16],0), iVar7 == 0))
        goto LAB_0012acec;
        UnityEngine.Transform::get_forward(auStack_178,iVar7,0);
        uStack_124 = uStack_170;
        uStack_128 = auStack_178._4_4_;
        uVar18 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_128),
                                CONCAT44(extraout_s1_00,uStack_128),2);
        uStack_128 = (undefined4)uVar18;
        uStack_12c = auStack_178._0_4_;
        UnityEngine.Vector3::Normalize(uStack_128,&uStack_12c,0);
        uStack_1b8 = *(undefined4 *)(iVar5 + 0x2d8);
        uStack_1b4 = 0;
        uStack_1bc = uStack_124;
        UnityEngine.Vector3::op_Multiply(uStack_1b8,&uStack_184,0,uStack_12c,uStack_128);
        if (iVar10 == 0) goto LAB_0012acec;
        *(undefined4 *)(iVar10 + 0x18) = uStack_17c;
        *(undefined8 *)(iVar10 + 0x10) = uStack_184;
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar5 + 0xb0);
        iStack_18c = iStack_18c + -1;
        piVar9 = piStack_1a4;
      }
    }
    EnemyBoss::PlaySoundSingle(iVar5,*(undefined4 *)PTR_DAT_0127da28);
    return;
  }
LAB_0012ad14:
  iVar7 = func_0x00e899f0();
  uStack_1c0 = 0x12ad19;
  iStack_1dc = iVar5;
  puStack_1d8 = puVar16;
  piStack_1d4 = piVar9;
  piStack_1d0 = piVar11;
  iStack_1cc = iVar10;
  piStack_1c8 = piVar8;
  pppuStack_1c4 = &ppuStack_108;
  if (cRam0141d24c == '\0') {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar13;
    uVar13 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar13;
    uVar13 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar13;
    cRam0141d24c = '\x01';
  }
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  puStack_1e0 = (undefined *)0x0;
  puStack_1ec = (undefined *)0x0;
  piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcf8,0);
  puVar12 = PTR_DAT_0127ca34;
  piVar11 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar9;
  }
  piVar9 = *(int **)(iVar7 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (piVar9 != (int *)0x0) {
    piStack_2cc = (int *)puVar12;
    iVar5 = UnityEngine.Transform::FindChild
                      (piVar9,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x48),0);
    puVar12 = (undefined *)0x0;
    if (iVar5 != 0) {
      UnityEngine.Transform::get_position(&piStack_200,iVar5,0);
      UnityEngine.Quaternion::get_identity(&puStack_210,0,0);
      puStack_2f0 = puStack_1f8;
      puStack_2ec = puStack_210;
      piStack_2e8 = piStack_20c;
      uStack_2e4 = uStack_208;
      uStack_2e0 = uStack_204;
      uStack_2dc = 0;
      piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar11,piStack_200,uStack_1fc);
      puVar1 = PTR_DAT_0127c750;
      piVar9 = piStack_200;
      puVar16 = puStack_1f8;
      if (((piVar8 != (int *)0x0) && (puVar12 = puVar1, *piVar8 == *(int *)PTR_DAT_0127c750)) &&
         (piVar8 != (int *)0x0)) {
        piVar9 = (int *)0x0;
        iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
        if (iVar5 != 0) {
          puStack_2f0 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    (iVar5,*(undefined4 *)(iVar7 + 0x208),*(undefined4 *)(iVar7 + 0x20c),
                     *(undefined4 *)(iVar7 + 0x210));
          puVar16 = (undefined *)UnityEngine.GameObject::get_transform(piVar8,0);
          iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
          if (iVar5 != 0) {
            UnityEngine.Transform::get_position(&uStack_21c,iVar5,0);
            iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
            if (iVar5 != 0) {
              piStack_2d0 = (int *)puVar1;
              UnityEngine.Transform::get_right(&puStack_228,iVar5,0);
              if (puVar16 != (undefined *)0x0) {
                uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 0x308)),2,2)
                ;
                uStack_2e0 = 0;
                uStack_2e4 = (undefined4)uVar18;
                piStack_2e8 = piStack_220;
                puStack_2ec = puStack_224;
                puStack_2f0 = puStack_228;
                UnityEngine.Transform::RotateAround
                          (uStack_2e4,puVar16,uStack_21c,uStack_218,uStack_214);
                puVar16 = (undefined *)UnityEngine.GameObject::get_transform(piVar8,0);
                iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
                puVar12 = puStack_224;
                piVar9 = piStack_220;
                if (iVar5 != 0) {
                  UnityEngine.Transform::get_position(&uStack_234,iVar5,0);
                  UnityEngine.Vector3::get_up(&puStack_240,0,0);
                  if (puVar16 != (undefined *)0x0) {
                    uStack_2e4 = *(undefined4 *)(iVar7 + 0x304);
                    uStack_2e0 = 0;
                    piStack_2e8 = piStack_238;
                    puStack_2ec = puStack_23c;
                    puStack_2f0 = puStack_240;
                    UnityEngine.Transform::RotateAround
                              (uStack_2e4,puVar16,uStack_234,uStack_230,uStack_22c);
                    puVar12 = PTR_DAT_0127db7c;
                    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar8,*(undefined4 *)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    piVar9 = piStack_238;
                    if (iVar5 != 0) {
                      puStack_2d4 = (undefined4 *)PTR_DAT_0127db70;
                      *(undefined4 *)(iVar5 + 0x14) = 0xc57a0000;
                      piVar9 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (piVar8,*(undefined4 *)puVar1);
                      puVar16 = (undefined *)0x0;
                      iVar5 = UnityEngine.GameObject::get_transform(piVar8,0);
                      if (iVar5 != 0) {
                        UnityEngine.Transform::get_forward(&uStack_24c,iVar5,0);
                        puStack_1e0 = puStack_244;
                        uStack_1e8 = uStack_24c;
                        UnityEngine.Vector3::Normalize(&uStack_1e8,0);
                        puStack_2ec = *(undefined **)(iVar7 + 0x30c);
                        piStack_2e8 = (int *)0x0;
                        puStack_2f0 = puStack_1e0;
                        UnityEngine.Vector3::op_Multiply
                                  (puStack_2ec,&uStack_258,0,(undefined4)uStack_1e8,uStack_1e8._4_4_
                                  );
                        if (piVar9 != (int *)0x0) {
                          piVar9[8] = iStack_250;
                          *(undefined8 *)(piVar9 + 6) = uStack_258;
                          piVar9[4] = *(int *)(iVar7 + 0x2e4);
                          piVar9[5] = *(int *)(iVar7 + 0x1c);
                          piVar9[9] = *(int *)(iVar7 + 0x314);
                          piVar9[10] = *(int *)(iVar7 + 0x318);
                          piVar9[0xb] = *(int *)(iVar7 + 0x310);
                          puStack_2d8 = (undefined4 *)puVar12;
                          if (*(int *)(iVar7 + 0xc) != 0) {
                            puVar16 = (undefined *)0x0;
                            iVar5 = UnityEngine.Transform::FindChild
                                              (*(int *)(iVar7 + 0xc),
                                               *(undefined4 *)(*(int *)(*piStack_2cc + 0x50) + 0x4c)
                                               ,0);
                            if (iVar5 != 0) {
                              UnityEngine.Transform::get_position(&uStack_264,iVar5,0);
                              UnityEngine.Quaternion::get_identity(&puStack_274,0,0);
                              puStack_2f0 = puStack_25c;
                              puStack_2ec = puStack_274;
                              piStack_2e8 = piStack_270;
                              uStack_2e4 = uStack_26c;
                              uStack_2e0 = uStack_268;
                              uStack_2dc = 0;
                              piVar9 = (int *)UnityEngine.Object::Instantiate
                                                        (0,piVar11,uStack_264,piStack_260);
                              puVar12 = puStack_25c;
                              piVar8 = piStack_260;
                              if (((piVar9 != (int *)0x0) && (*piVar9 == *piStack_2d0)) &&
                                 (piVar9 != (int *)0x0)) {
                                piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
                                if (*(int *)(iVar7 + 0x1c) != 0) {
                                  piVar11 = (int *)0x0;
                                  UnityEngine.Transform::get_position
                                            (&uStack_280,*(int *)(iVar7 + 0x1c),0);
                                  if (piVar8 != (int *)0x0) {
                                    puStack_2f0 = (undefined *)0x0;
                                    UnityEngine.Transform::LookAt
                                              (piVar8,uStack_280,uStack_27c,uStack_278);
                                    puVar16 = (undefined *)
                                              UnityEngine.GameObject::get_transform(piVar9,0);
                                    iVar5 = UnityEngine.GameObject::get_transform(piVar9,0);
                                    if (iVar5 != 0) {
                                      UnityEngine.Transform::get_position(&uStack_28c,iVar5,0);
                                      iVar5 = UnityEngine.GameObject::get_transform(piVar9,0);
                                      if (iVar5 != 0) {
                                        piVar11 = (int *)0x0;
                                        UnityEngine.Transform::get_right(&puStack_298,iVar5,0);
                                        if (puVar16 != (undefined *)0x0) {
                                          uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_02,
                                                                           *(undefined4 *)
                                                                            (iVar7 + 800)),2,2);
                                          uStack_2e0 = 0;
                                          uStack_2e4 = (undefined4)uVar18;
                                          puStack_2f0 = puStack_298;
                                          puStack_2ec = puStack_294;
                                          piStack_2e8 = piStack_290;
                                          UnityEngine.Transform::RotateAround
                                                    (uStack_2e4,puVar16,uStack_28c,uStack_288,
                                                     uStack_284);
                                          puVar16 = (undefined *)
                                                    UnityEngine.GameObject::get_transform(piVar9,0);
                                          iVar5 = UnityEngine.GameObject::get_transform(piVar9,0);
                                          puVar12 = puStack_294;
                                          piVar8 = piStack_290;
                                          if (iVar5 != 0) {
                                            piVar11 = (int *)0x0;
                                            UnityEngine.Transform::get_position(&uStack_2a4,iVar5,0)
                                            ;
                                            UnityEngine.Vector3::get_up(&puStack_2b0,0,0);
                                            if (puVar16 != (undefined *)0x0) {
                                              uVar18 = FloatVectorNeg(CONCAT44(extraout_s1_03,
                                                                               *(undefined4 *)
                                                                                (iVar7 + 0x31c)),2,2
                                                                     );
                                              uStack_2e0 = 0;
                                              uStack_2e4 = (undefined4)uVar18;
                                              puStack_2f0 = puStack_2b0;
                                              puStack_2ec = puStack_2ac;
                                              piStack_2e8 = piStack_2a8;
                                              UnityEngine.Transform::RotateAround
                                                        (uStack_2e4,puVar16,uStack_2a4,uStack_2a0,
                                                         uStack_29c);
                                              iVar5 = UnityEngine.GameObject::
                                                      GetComponent<SpriteRenderer>
                                                                (piVar9,*puStack_2d8);
                                              puVar12 = puStack_2ac;
                                              piVar8 = piStack_2a8;
                                              if (iVar5 != 0) {
                                                *(undefined4 *)(iVar5 + 0x14) = 0x457a0000;
                                                piVar8 = (int *)UnityEngine.GameObject::
                                                                GetComponent<SpriteRenderer>
                                                                          (piVar9,*puStack_2d4);
                                                piVar11 = (int *)0x0;
                                                iVar5 = UnityEngine.GameObject::get_transform
                                                                  (piVar9,0);
                                                if (iVar5 != 0) {
                                                  UnityEngine.Transform::get_forward
                                                            (&uStack_2bc,iVar5,0);
                                                  puStack_1ec = puStack_2b4;
                                                  uStack_1f4 = uStack_2bc;
                                                  UnityEngine.Vector3::Normalize(&uStack_1f4,0);
                                                  puStack_2ec = *(undefined **)(iVar7 + 0x324);
                                                  piStack_2e8 = (int *)0x0;
                                                  puStack_2f0 = puStack_1ec;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (puStack_2ec,&uStack_2c8,0,
                                                             (undefined4)uStack_1f4,uStack_1f4._4_4_
                                                            );
                                                  if (piVar8 != (int *)0x0) {
                                                    piVar8[8] = iStack_2c0;
                                                    *(undefined8 *)(piVar8 + 6) = uStack_2c8;
                                                    piVar8[4] = *(int *)(iVar7 + 0x2e4);
                                                    piVar8[5] = *(int *)(iVar7 + 0x1c);
                                                    piVar8[9] = *(int *)(iVar7 + 0x32c);
                                                    piVar8[10] = *(int *)(iVar7 + 0x330);
                                                    puVar16 = PTR_DAT_0127dcfc;
                                                    piVar8[0xb] = *(int *)(iVar7 + 0x328);
                                                    EnemyBoss::PlaySoundSingle
                                                              (iVar7,*(undefined4 *)puVar16);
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
  iVar5 = func_0x00e899f0();
  uStack_2f4 = 0x12b27b;
  piStack_30c = piVar11;
  puStack_308 = puVar16;
  puStack_304 = puVar12;
  piStack_300 = piVar9;
  piStack_2fc = piVar8;
  pppiStack_2f8 = (int ***)&pppuStack_1c4;
  if (cRam0141d250 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar13;
    cRam0141d250 = '\x01';
  }
  puVar16 = PTR_DAT_0127ca34;
  uStack_314 = 0;
  uStack_318 = 0;
  uStack_310 = 0;
  iVar10 = *(int *)(iVar5 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar10 != 0) {
    iVar10 = UnityEngine.Transform::FindChild
                       (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar16 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_318,*(undefined4 *)(iVar5 + 0x208),0x3f000000,*(undefined4 *)(iVar5 + 0x210))
    ;
    if (((*(int *)(iVar5 + 0x28c) != 0) &&
        (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0), iVar10 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_324,iVar10,0), iVar7 != 0)) {
      UnityEngine.Transform::set_position(iVar7,uStack_324,uStack_320,uStack_31c);
      if (*(int *)(iVar5 + 0x28c) != 0) {
        iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0);
        UnityEngine.Vector3::get_down(auStack_330,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_33c,0,0x3dcccccd,auStack_330[0]);
        if (iVar7 != 0) {
          UnityEngine.Transform::Translate(iVar7,uStack_33c,uStack_338,uStack_334);
          if ((*(int *)(iVar5 + 0x28c) != 0) &&
             (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0), iVar7 != 0))
          {
            UnityEngine.Transform::LookAt(iVar7,uStack_318,uStack_314,uStack_310);
            if (*(int *)(iVar5 + 0x28c) != 0) {
              iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar5 + 0x28c),0);
              iVar10 = UnityEngine.Component::get_transform(iVar10,0);
              if (iVar10 != 0) {
                UnityEngine.Transform::get_position(&uStack_348,iVar10,0);
                UnityEngine.Vector3::get_up(auStack_354,0,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::RotateAround(iVar7,uStack_348,uStack_344,uStack_340);
                  if (*(int *)(iVar5 + 0x28c) != 0) {
                    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar5 + 0x28c),1,0);
                    if ((*(int *)(iVar5 + 0x28c) != 0) &&
                       (iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(int *)(iVar5 + 0x28c),*(undefined4 *)PTR_DAT_0127d798)
                       , iVar10 != 0)) {
                      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar5 + 0x2e8);
                      *(undefined4 *)(iVar10 + 0x18) = 0xc2700000;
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
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x28c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar5,0);
  return;
}



// void Mantis__Dive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1268d4

void Mantis::Dive(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  undefined *unaff_r10;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 auStack_264 [3];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined *puStack_23c;
  undefined *puStack_238;
  int *piStack_234;
  int *piStack_230;
  int ***pppiStack_22c;
  undefined4 uStack_228;
  undefined *puStack_224;
  undefined *puStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  int *piStack_200;
  undefined8 uStack_1fc;
  int iStack_1f4;
  undefined8 uStack_1f0;
  undefined *puStack_1e8;
  undefined *puStack_1e4;
  undefined *puStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined *puStack_190;
  undefined8 uStack_18c;
  int iStack_184;
  undefined8 uStack_180;
  undefined *puStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined *puStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined8 uStack_128;
  undefined *puStack_120;
  undefined8 uStack_11c;
  undefined *puStack_114;
  int iStack_110;
  undefined *puStack_10c;
  int *piStack_108;
  int *piStack_104;
  int iStack_100;
  int *piStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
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
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_30 = *(undefined4 *)(param_1 + 0x2d4);
  iVar7 = *(int *)(param_1 + 0xc);
  uStack_34 = *(undefined4 *)(param_1 + 0x5c);
  uStack_2c = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_30,&uStack_1c,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58))
  ;
  uStack_30 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_34 = iStack_14;
  uStack_2c = 0;
  UnityEngine.Vector3::op_Multiply(&iStack_28,0,uStack_1c,uStack_18);
  if (iVar7 != 0) {
    uStack_34 = 0;
    uStack_30 = 0;
    UnityEngine.Transform::Translate(iVar7,iStack_28,uStack_24,uStack_20);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_38 = 0x12a931;
  piVar8 = (int *)0x141d248;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d248 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar2;
    cRam0141d248 = '\x01';
  }
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar5 = (int *)PTR_DAT_0127ca34;
  piVar6 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar3;
  }
  iVar10 = *(int *)(iVar7 + 0xc);
  piStack_d8 = piVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar10 != 0) &&
     (iVar4 = UnityEngine.Transform::FindChild
                        (iVar10,*(undefined4 *)(*(int *)(*piVar5 + 0x50) + 0x48),0), iVar4 != 0)) {
    UnityEngine.Transform::get_position(&uStack_6c,iVar4,0);
    uStack_c8 = uStack_6c;
    uStack_cc = uStack_64;
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar2);
    piVar8 = (int *)func_0x00e860a0(uVar2,3);
    if (piVar8 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (undefined *)0x0;
      uVar11 = FloatVectorAdd(CONCAT44(uStack_68,uStack_68),0xbf800000bf800000,2);
      uStack_d0 = (undefined4)uVar11;
      piStack_bc = piVar8 + 4;
      iStack_c0 = 1;
      puStack_d4 = (undefined4 *)PTR_DAT_0127d794;
      piStack_c4 = (int *)PTR_DAT_0127c750;
      for (; iVar10 = 0, (int)unaff_r10 < piVar8[3]; unaff_r10 = unaff_r10 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_7c,0,0);
        uStack_f0 = uStack_cc;
        uStack_ec = uStack_7c;
        uStack_e8 = uStack_78;
        uStack_e4 = uStack_74;
        uStack_e0 = uStack_70;
        uStack_dc = 0;
        piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_c8,uStack_d0);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          if (((*piVar5 == *piStack_c4) && (piVar5 != (int *)0x0)) &&
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*piVar5), iVar4 == 0)) {
            func_0x00e89c8c();
            func_0x001220cc();
            goto LAB_0012ad14;
          }
          if (*piVar5 != *piStack_c4) {
            piVar5 = (int *)0x0;
          }
        }
        piStack_bc[(int)unaff_r10] = (int)piVar5;
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar5 = (int *)piStack_bc[(int)unaff_r10];
        }
        if (piVar5 == (int *)0x0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
        uStack_84 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_f0 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_88,*(undefined4 *)(iVar7 + 0x208),0,*(undefined4 *)(iVar7 + 0x210));
        if (iVar10 == 0) goto LAB_0012acec;
        uStack_f0 = 0;
        UnityEngine.Transform::LookAt(iVar10,uStack_88,uStack_84,uStack_80);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_bc[(int)unaff_r10] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piStack_bc[(int)unaff_r10],0);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_bc[(int)unaff_r10] == 0) ||
           (iVar4 = UnityEngine.GameObject::get_transform(piStack_bc[(int)unaff_r10],0), iVar4 == 0)
           ) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&uStack_94,iVar4,0);
        UnityEngine.Vector3::get_up(&uStack_a0,0,0);
        if (iVar10 == 0) goto LAB_0012acec;
        uVar11 = FixedToFP(CONCAT44(iStack_c0,iStack_c0),0,0,0,0x20);
        uStack_e0 = 0;
        uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x2dc)),2,0x20)
        ;
        uStack_e4 = (undefined4)uVar11;
        uStack_e8 = uStack_98;
        uStack_ec = uStack_9c;
        uStack_f0 = uStack_a0;
        UnityEngine.Transform::RotateAround(uStack_e4,iVar10,uStack_94,uStack_90,uStack_8c);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_bc[(int)unaff_r10] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piStack_bc[(int)unaff_r10],*puStack_d4);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_bc[(int)unaff_r10] == 0) ||
           (iVar4 = UnityEngine.GameObject::get_transform(piStack_bc[(int)unaff_r10],0), iVar4 == 0)
           ) goto LAB_0012acec;
        UnityEngine.Transform::get_forward(auStack_ac,iVar4,0);
        uStack_58 = uStack_a4;
        uStack_5c = auStack_ac._4_4_;
        uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_5c),
                                CONCAT44(extraout_s1_00,uStack_5c),2);
        uStack_5c = (undefined4)uVar11;
        uStack_60 = auStack_ac._0_4_;
        UnityEngine.Vector3::Normalize(uStack_5c,&uStack_60,0);
        uStack_ec = *(undefined4 *)(iVar7 + 0x2d8);
        uStack_e8 = 0;
        uStack_f0 = uStack_58;
        UnityEngine.Vector3::op_Multiply(uStack_ec,&uStack_b8,0,uStack_60,uStack_5c);
        if (iVar10 == 0) goto LAB_0012acec;
        *(undefined4 *)(iVar10 + 0x18) = uStack_b0;
        *(undefined8 *)(iVar10 + 0x10) = uStack_b8;
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar7 + 0xb0);
        iStack_c0 = iStack_c0 + -1;
        piVar6 = piStack_d8;
      }
    }
    EnemyBoss::PlaySoundSingle(iVar7,*(undefined4 *)PTR_DAT_0127da28);
    return;
  }
LAB_0012ad14:
  iVar4 = func_0x00e899f0();
  uStack_f4 = 0x12ad19;
  iStack_110 = iVar7;
  puStack_10c = unaff_r10;
  piStack_108 = piVar6;
  piStack_104 = piVar8;
  iStack_100 = iVar10;
  piStack_fc = piVar5;
  ppiStack_f8 = &piStack_3c;
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  uStack_11c = 0;
  uStack_128 = 0;
  puStack_114 = (undefined *)0x0;
  puStack_120 = (undefined *)0x0;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcf8,0);
  puVar9 = PTR_DAT_0127ca34;
  piVar8 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar6;
  }
  piVar6 = *(int **)(iVar4 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (piVar6 != (int *)0x0) {
    piStack_200 = (int *)puVar9;
    iVar7 = UnityEngine.Transform::FindChild
                      (piVar6,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x48),0);
    puVar9 = (undefined *)0x0;
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(&piStack_134,iVar7,0);
      UnityEngine.Quaternion::get_identity(&puStack_144,0,0);
      puStack_224 = puStack_12c;
      puStack_220 = puStack_144;
      piStack_21c = piStack_140;
      uStack_218 = uStack_13c;
      uStack_214 = uStack_138;
      uStack_210 = 0;
      piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar8,piStack_134,uStack_130);
      puVar1 = PTR_DAT_0127c750;
      piVar6 = piStack_134;
      unaff_r10 = puStack_12c;
      if (((piVar5 != (int *)0x0) && (puVar9 = puVar1, *piVar5 == *(int *)PTR_DAT_0127c750)) &&
         (piVar5 != (int *)0x0)) {
        piVar6 = (int *)0x0;
        iVar7 = UnityEngine.GameObject::get_transform(piVar5,0);
        if (iVar7 != 0) {
          puStack_224 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    (iVar7,*(undefined4 *)(iVar4 + 0x208),*(undefined4 *)(iVar4 + 0x20c),
                     *(undefined4 *)(iVar4 + 0x210));
          unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(piVar5,0);
          iVar7 = UnityEngine.GameObject::get_transform(piVar5,0);
          if (iVar7 != 0) {
            UnityEngine.Transform::get_position(&uStack_150,iVar7,0);
            iVar7 = UnityEngine.GameObject::get_transform(piVar5,0);
            if (iVar7 != 0) {
              piStack_204 = (int *)puVar1;
              UnityEngine.Transform::get_right(&puStack_15c,iVar7,0);
              if (unaff_r10 != (undefined *)0x0) {
                uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x308)),2,2)
                ;
                uStack_214 = 0;
                uStack_218 = (undefined4)uVar11;
                piStack_21c = piStack_154;
                puStack_220 = puStack_158;
                puStack_224 = puStack_15c;
                UnityEngine.Transform::RotateAround
                          (uStack_218,unaff_r10,uStack_150,uStack_14c,uStack_148);
                unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(piVar5,0);
                iVar7 = UnityEngine.GameObject::get_transform(piVar5,0);
                puVar9 = puStack_158;
                piVar6 = piStack_154;
                if (iVar7 != 0) {
                  UnityEngine.Transform::get_position(&uStack_168,iVar7,0);
                  UnityEngine.Vector3::get_up(&puStack_174,0,0);
                  if (unaff_r10 != (undefined *)0x0) {
                    uStack_218 = *(undefined4 *)(iVar4 + 0x304);
                    uStack_214 = 0;
                    piStack_21c = piStack_16c;
                    puStack_220 = puStack_170;
                    puStack_224 = puStack_174;
                    UnityEngine.Transform::RotateAround
                              (uStack_218,unaff_r10,uStack_168,uStack_164,uStack_160);
                    puVar9 = PTR_DAT_0127db7c;
                    iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar5,*(undefined4 *)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    piVar6 = piStack_16c;
                    if (iVar7 != 0) {
                      puStack_208 = (undefined4 *)PTR_DAT_0127db70;
                      *(undefined4 *)(iVar7 + 0x14) = 0xc57a0000;
                      piVar6 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (piVar5,*(undefined4 *)puVar1);
                      unaff_r10 = (undefined *)0x0;
                      iVar7 = UnityEngine.GameObject::get_transform(piVar5,0);
                      if (iVar7 != 0) {
                        UnityEngine.Transform::get_forward(&uStack_180,iVar7,0);
                        puStack_114 = puStack_178;
                        uStack_11c = uStack_180;
                        UnityEngine.Vector3::Normalize(&uStack_11c,0);
                        puStack_220 = *(undefined **)(iVar4 + 0x30c);
                        piStack_21c = (int *)0x0;
                        puStack_224 = puStack_114;
                        UnityEngine.Vector3::op_Multiply
                                  (puStack_220,&uStack_18c,0,(undefined4)uStack_11c,uStack_11c._4_4_
                                  );
                        if (piVar6 != (int *)0x0) {
                          piVar6[8] = iStack_184;
                          *(undefined8 *)(piVar6 + 6) = uStack_18c;
                          piVar6[4] = *(int *)(iVar4 + 0x2e4);
                          piVar6[5] = *(int *)(iVar4 + 0x1c);
                          piVar6[9] = *(int *)(iVar4 + 0x314);
                          piVar6[10] = *(int *)(iVar4 + 0x318);
                          piVar6[0xb] = *(int *)(iVar4 + 0x310);
                          puStack_20c = (undefined4 *)puVar9;
                          if (*(int *)(iVar4 + 0xc) != 0) {
                            unaff_r10 = (undefined *)0x0;
                            iVar7 = UnityEngine.Transform::FindChild
                                              (*(int *)(iVar4 + 0xc),
                                               *(undefined4 *)(*(int *)(*piStack_200 + 0x50) + 0x4c)
                                               ,0);
                            if (iVar7 != 0) {
                              UnityEngine.Transform::get_position(&uStack_198,iVar7,0);
                              UnityEngine.Quaternion::get_identity(&puStack_1a8,0,0);
                              puStack_224 = puStack_190;
                              puStack_220 = puStack_1a8;
                              piStack_21c = piStack_1a4;
                              uStack_218 = uStack_1a0;
                              uStack_214 = uStack_19c;
                              uStack_210 = 0;
                              piVar6 = (int *)UnityEngine.Object::Instantiate
                                                        (0,piVar8,uStack_198,piStack_194);
                              puVar9 = puStack_190;
                              piVar5 = piStack_194;
                              if (((piVar6 != (int *)0x0) && (*piVar6 == *piStack_204)) &&
                                 (piVar6 != (int *)0x0)) {
                                piVar5 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
                                if (*(int *)(iVar4 + 0x1c) != 0) {
                                  piVar8 = (int *)0x0;
                                  UnityEngine.Transform::get_position
                                            (&uStack_1b4,*(int *)(iVar4 + 0x1c),0);
                                  if (piVar5 != (int *)0x0) {
                                    puStack_224 = (undefined *)0x0;
                                    UnityEngine.Transform::LookAt
                                              (piVar5,uStack_1b4,uStack_1b0,uStack_1ac);
                                    unaff_r10 = (undefined *)
                                                UnityEngine.GameObject::get_transform(piVar6,0);
                                    iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
                                    if (iVar7 != 0) {
                                      UnityEngine.Transform::get_position(&uStack_1c0,iVar7,0);
                                      iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
                                      if (iVar7 != 0) {
                                        piVar8 = (int *)0x0;
                                        UnityEngine.Transform::get_right(&puStack_1cc,iVar7,0);
                                        if (unaff_r10 != (undefined *)0x0) {
                                          uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_02,
                                                                           *(undefined4 *)
                                                                            (iVar4 + 800)),2,2);
                                          uStack_214 = 0;
                                          uStack_218 = (undefined4)uVar11;
                                          puStack_224 = puStack_1cc;
                                          puStack_220 = puStack_1c8;
                                          piStack_21c = piStack_1c4;
                                          UnityEngine.Transform::RotateAround
                                                    (uStack_218,unaff_r10,uStack_1c0,uStack_1bc,
                                                     uStack_1b8);
                                          unaff_r10 = (undefined *)
                                                      UnityEngine.GameObject::get_transform
                                                                (piVar6,0);
                                          iVar7 = UnityEngine.GameObject::get_transform(piVar6,0);
                                          puVar9 = puStack_1c8;
                                          piVar5 = piStack_1c4;
                                          if (iVar7 != 0) {
                                            piVar8 = (int *)0x0;
                                            UnityEngine.Transform::get_position(&uStack_1d8,iVar7,0)
                                            ;
                                            UnityEngine.Vector3::get_up(&puStack_1e4,0,0);
                                            if (unaff_r10 != (undefined *)0x0) {
                                              uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_03,
                                                                               *(undefined4 *)
                                                                                (iVar4 + 0x31c)),2,2
                                                                     );
                                              uStack_214 = 0;
                                              uStack_218 = (undefined4)uVar11;
                                              puStack_224 = puStack_1e4;
                                              puStack_220 = puStack_1e0;
                                              piStack_21c = piStack_1dc;
                                              UnityEngine.Transform::RotateAround
                                                        (uStack_218,unaff_r10,uStack_1d8,uStack_1d4,
                                                         uStack_1d0);
                                              iVar7 = UnityEngine.GameObject::
                                                      GetComponent<SpriteRenderer>
                                                                (piVar6,*puStack_20c);
                                              puVar9 = puStack_1e0;
                                              piVar5 = piStack_1dc;
                                              if (iVar7 != 0) {
                                                *(undefined4 *)(iVar7 + 0x14) = 0x457a0000;
                                                piVar5 = (int *)UnityEngine.GameObject::
                                                                GetComponent<SpriteRenderer>
                                                                          (piVar6,*puStack_208);
                                                piVar8 = (int *)0x0;
                                                iVar7 = UnityEngine.GameObject::get_transform
                                                                  (piVar6,0);
                                                if (iVar7 != 0) {
                                                  UnityEngine.Transform::get_forward
                                                            (&uStack_1f0,iVar7,0);
                                                  puStack_120 = puStack_1e8;
                                                  uStack_128 = uStack_1f0;
                                                  UnityEngine.Vector3::Normalize(&uStack_128,0);
                                                  puStack_220 = *(undefined **)(iVar4 + 0x324);
                                                  piStack_21c = (int *)0x0;
                                                  puStack_224 = puStack_120;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (puStack_220,&uStack_1fc,0,
                                                             (undefined4)uStack_128,uStack_128._4_4_
                                                            );
                                                  if (piVar5 != (int *)0x0) {
                                                    piVar5[8] = iStack_1f4;
                                                    *(undefined8 *)(piVar5 + 6) = uStack_1fc;
                                                    piVar5[4] = *(int *)(iVar4 + 0x2e4);
                                                    piVar5[5] = *(int *)(iVar4 + 0x1c);
                                                    piVar5[9] = *(int *)(iVar4 + 0x32c);
                                                    piVar5[10] = *(int *)(iVar4 + 0x330);
                                                    puVar9 = PTR_DAT_0127dcfc;
                                                    piVar5[0xb] = *(int *)(iVar4 + 0x328);
                                                    EnemyBoss::PlaySoundSingle
                                                              (iVar4,*(undefined4 *)puVar9);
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
  iVar7 = func_0x00e899f0();
  uStack_228 = 0x12b27b;
  piStack_240 = piVar8;
  puStack_23c = unaff_r10;
  puStack_238 = puVar9;
  piStack_234 = piVar6;
  piStack_230 = piVar5;
  pppiStack_22c = &ppiStack_f8;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar9 = PTR_DAT_0127ca34;
  uStack_248 = 0;
  uStack_24c = 0;
  uStack_244 = 0;
  iVar10 = *(int *)(iVar7 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar10 != 0) {
    iVar10 = UnityEngine.Transform::FindChild
                       (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_24c,*(undefined4 *)(iVar7 + 0x208),0x3f000000,*(undefined4 *)(iVar7 + 0x210))
    ;
    if (((*(int *)(iVar7 + 0x28c) != 0) &&
        (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28c),0), iVar10 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_258,iVar10,0), iVar4 != 0)) {
      UnityEngine.Transform::set_position(iVar4,uStack_258,uStack_254,uStack_250);
      if (*(int *)(iVar7 + 0x28c) != 0) {
        iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28c),0);
        UnityEngine.Vector3::get_down(auStack_264,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_270,0,0x3dcccccd,auStack_264[0]);
        if (iVar4 != 0) {
          UnityEngine.Transform::Translate(iVar4,uStack_270,uStack_26c,uStack_268);
          if ((*(int *)(iVar7 + 0x28c) != 0) &&
             (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28c),0), iVar4 != 0))
          {
            UnityEngine.Transform::LookAt(iVar4,uStack_24c,uStack_248,uStack_244);
            if (*(int *)(iVar7 + 0x28c) != 0) {
              iVar4 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x28c),0);
              iVar10 = UnityEngine.Component::get_transform(iVar10,0);
              if (iVar10 != 0) {
                UnityEngine.Transform::get_position(&uStack_27c,iVar10,0);
                UnityEngine.Vector3::get_up(auStack_288,0,0);
                if (iVar4 != 0) {
                  UnityEngine.Transform::RotateAround(iVar4,uStack_27c,uStack_278,uStack_274);
                  if (*(int *)(iVar7 + 0x28c) != 0) {
                    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x28c),1,0);
                    if ((*(int *)(iVar7 + 0x28c) != 0) &&
                       (iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(int *)(iVar7 + 0x28c),*(undefined4 *)PTR_DAT_0127d798)
                       , iVar10 != 0)) {
                      *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar7 + 0x2e8);
                      *(undefined4 *)(iVar10 + 0x18) = 0xc2700000;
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
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x28c);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar7,0);
  return;
}



// void Mantis__FlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126930

void Mantis::FlyShot(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  undefined *unaff_r10;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined1 auStack_254 [12];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 auStack_230 [3];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined *puStack_208;
  undefined *puStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined *puStack_1f0;
  undefined *puStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined8 uStack_1bc;
  undefined *puStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined *puStack_198;
  undefined *puStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined *puStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  undefined *puStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined8 uStack_14c;
  undefined *puStack_144;
  undefined *puStack_140;
  undefined *puStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  undefined8 uStack_f4;
  undefined *puStack_ec;
  undefined8 uStack_e8;
  undefined *puStack_e0;
  int iStack_dc;
  undefined *puStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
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
  
  piVar8 = (int *)0x141d248;
  if (cRam0141d248 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar2;
    cRam0141d248 = '\x01';
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da24,0);
  piVar5 = (int *)PTR_DAT_0127ca34;
  piVar6 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar3;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  piStack_a4 = piVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar10 != 0) &&
     (iVar4 = UnityEngine.Transform::FindChild
                        (iVar10,*(undefined4 *)(*(int *)(*piVar5 + 0x50) + 0x48),0), iVar4 != 0)) {
    UnityEngine.Transform::get_position(&uStack_38,iVar4,0);
    uStack_94 = uStack_38;
    uStack_98 = uStack_30;
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar2);
    piVar8 = (int *)func_0x00e860a0(uVar2,3);
    if (piVar8 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = (undefined *)0x0;
      uVar11 = FloatVectorAdd(CONCAT44(uStack_34,uStack_34),0xbf800000bf800000,2);
      uStack_9c = (undefined4)uVar11;
      piStack_88 = piVar8 + 4;
      iStack_8c = 1;
      puStack_a0 = (undefined4 *)PTR_DAT_0127d794;
      piStack_90 = (int *)PTR_DAT_0127c750;
      for (; iVar10 = 0, (int)unaff_r10 < piVar8[3]; unaff_r10 = unaff_r10 + 1) {
        UnityEngine.Quaternion::get_identity(&uStack_48,0,0);
        uStack_bc = uStack_98;
        uStack_b8 = uStack_48;
        uStack_b4 = uStack_44;
        uStack_b0 = uStack_40;
        uStack_ac = uStack_3c;
        uStack_a8 = 0;
        piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar6,uStack_94,uStack_9c);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          if (((*piVar5 == *piStack_90) && (piVar5 != (int *)0x0)) &&
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*piVar5), iVar4 == 0)) {
            func_0x00e89c8c();
            func_0x001220cc();
            goto LAB_0012ad14;
          }
          if (*piVar5 != *piStack_90) {
            piVar5 = (int *)0x0;
          }
        }
        piStack_88[(int)unaff_r10] = (int)piVar5;
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
          piVar5 = (int *)piStack_88[(int)unaff_r10];
        }
        if (piVar5 == (int *)0x0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
        uStack_50 = 0;
        uStack_54 = 0;
        uStack_4c = 0;
        uStack_bc = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_54,*(undefined4 *)(param_1 + 0x208),0,*(undefined4 *)(param_1 + 0x210));
        if (iVar10 == 0) goto LAB_0012acec;
        uStack_bc = 0;
        UnityEngine.Transform::LookAt(iVar10,uStack_54,uStack_50,uStack_4c);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_88[(int)unaff_r10] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::get_transform(piStack_88[(int)unaff_r10],0);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_88[(int)unaff_r10] == 0) ||
           (iVar4 = UnityEngine.GameObject::get_transform(piStack_88[(int)unaff_r10],0), iVar4 == 0)
           ) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&uStack_60,iVar4,0);
        UnityEngine.Vector3::get_up(&uStack_6c,0,0);
        if (iVar10 == 0) goto LAB_0012acec;
        uVar11 = FixedToFP(CONCAT44(iStack_8c,iStack_8c),0,0,0,0x20);
        uStack_ac = 0;
        uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2dc)),2,
                                 0x20);
        uStack_b0 = (undefined4)uVar11;
        uStack_b4 = uStack_64;
        uStack_b8 = uStack_68;
        uStack_bc = uStack_6c;
        UnityEngine.Transform::RotateAround(uStack_b0,iVar10,uStack_60,uStack_5c,uStack_58);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piStack_88[(int)unaff_r10] == 0) goto LAB_0012acec;
        iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piStack_88[(int)unaff_r10],*puStack_a0);
        if ((undefined *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((piStack_88[(int)unaff_r10] == 0) ||
           (iVar4 = UnityEngine.GameObject::get_transform(piStack_88[(int)unaff_r10],0), iVar4 == 0)
           ) goto LAB_0012acec;
        UnityEngine.Transform::get_forward(auStack_78,iVar4,0);
        uStack_24 = uStack_70;
        uStack_28 = auStack_78._4_4_;
        uVar11 = FloatVectorAdd(CONCAT44(extraout_s1_00,uStack_28),
                                CONCAT44(extraout_s1_00,uStack_28),2);
        uStack_28 = (undefined4)uVar11;
        uStack_2c = auStack_78._0_4_;
        UnityEngine.Vector3::Normalize(uStack_28,&uStack_2c,0);
        uStack_b8 = *(undefined4 *)(param_1 + 0x2d8);
        uStack_b4 = 0;
        uStack_bc = uStack_24;
        UnityEngine.Vector3::op_Multiply(uStack_b8,&uStack_84,0,uStack_2c,uStack_28);
        if (iVar10 == 0) goto LAB_0012acec;
        *(undefined4 *)(iVar10 + 0x18) = uStack_7c;
        *(undefined8 *)(iVar10 + 0x10) = uStack_84;
        *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 0xb0);
        iStack_8c = iStack_8c + -1;
        piVar6 = piStack_a4;
      }
    }
    EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da28);
    return;
  }
LAB_0012ad14:
  iVar4 = func_0x00e899f0();
  uStack_c0 = 0x12ad19;
  iStack_dc = param_1;
  puStack_d8 = unaff_r10;
  piStack_d4 = piVar6;
  piStack_d0 = piVar8;
  iStack_cc = iVar10;
  piStack_c8 = piVar5;
  puStack_c4 = auStack_78 + 0x70;
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  uStack_e8 = 0;
  uStack_f4 = 0;
  puStack_e0 = (undefined *)0x0;
  puStack_ec = (undefined *)0x0;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcf8,0);
  puVar9 = PTR_DAT_0127ca34;
  piVar8 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar6;
  }
  piVar6 = *(int **)(iVar4 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (piVar6 != (int *)0x0) {
    piStack_1cc = (int *)puVar9;
    iVar10 = UnityEngine.Transform::FindChild
                       (piVar6,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x48),0);
    puVar9 = (undefined *)0x0;
    if (iVar10 != 0) {
      UnityEngine.Transform::get_position(&piStack_100,iVar10,0);
      UnityEngine.Quaternion::get_identity(&puStack_110,0,0);
      puStack_1f0 = puStack_f8;
      puStack_1ec = puStack_110;
      piStack_1e8 = piStack_10c;
      uStack_1e4 = uStack_108;
      uStack_1e0 = uStack_104;
      uStack_1dc = 0;
      piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar8,piStack_100,uStack_fc);
      puVar1 = PTR_DAT_0127c750;
      piVar6 = piStack_100;
      unaff_r10 = puStack_f8;
      if (((piVar5 != (int *)0x0) && (puVar9 = puVar1, *piVar5 == *(int *)PTR_DAT_0127c750)) &&
         (piVar5 != (int *)0x0)) {
        piVar6 = (int *)0x0;
        iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
        if (iVar10 != 0) {
          puStack_1f0 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    (iVar10,*(undefined4 *)(iVar4 + 0x208),*(undefined4 *)(iVar4 + 0x20c),
                     *(undefined4 *)(iVar4 + 0x210));
          unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(piVar5,0);
          iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
          if (iVar10 != 0) {
            UnityEngine.Transform::get_position(&uStack_11c,iVar10,0);
            iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
            if (iVar10 != 0) {
              piStack_1d0 = (int *)puVar1;
              UnityEngine.Transform::get_right(&puStack_128,iVar10,0);
              if (unaff_r10 != (undefined *)0x0) {
                uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x308)),2,2)
                ;
                uStack_1e0 = 0;
                uStack_1e4 = (undefined4)uVar11;
                piStack_1e8 = piStack_120;
                puStack_1ec = puStack_124;
                puStack_1f0 = puStack_128;
                UnityEngine.Transform::RotateAround
                          (uStack_1e4,unaff_r10,uStack_11c,uStack_118,uStack_114);
                unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(piVar5,0);
                iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
                puVar9 = puStack_124;
                piVar6 = piStack_120;
                if (iVar10 != 0) {
                  UnityEngine.Transform::get_position(&uStack_134,iVar10,0);
                  UnityEngine.Vector3::get_up(&puStack_140,0,0);
                  if (unaff_r10 != (undefined *)0x0) {
                    uStack_1e4 = *(undefined4 *)(iVar4 + 0x304);
                    uStack_1e0 = 0;
                    piStack_1e8 = piStack_138;
                    puStack_1ec = puStack_13c;
                    puStack_1f0 = puStack_140;
                    UnityEngine.Transform::RotateAround
                              (uStack_1e4,unaff_r10,uStack_134,uStack_130,uStack_12c);
                    puVar9 = PTR_DAT_0127db7c;
                    iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (piVar5,*(undefined4 *)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    piVar6 = piStack_138;
                    if (iVar10 != 0) {
                      puStack_1d4 = (undefined4 *)PTR_DAT_0127db70;
                      *(undefined4 *)(iVar10 + 0x14) = 0xc57a0000;
                      piVar6 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (piVar5,*(undefined4 *)puVar1);
                      unaff_r10 = (undefined *)0x0;
                      iVar10 = UnityEngine.GameObject::get_transform(piVar5,0);
                      if (iVar10 != 0) {
                        UnityEngine.Transform::get_forward(&uStack_14c,iVar10,0);
                        puStack_e0 = puStack_144;
                        uStack_e8 = uStack_14c;
                        UnityEngine.Vector3::Normalize(&uStack_e8,0);
                        puStack_1ec = *(undefined **)(iVar4 + 0x30c);
                        piStack_1e8 = (int *)0x0;
                        puStack_1f0 = puStack_e0;
                        UnityEngine.Vector3::op_Multiply
                                  (puStack_1ec,&uStack_158,0,(undefined4)uStack_e8,uStack_e8._4_4_);
                        if (piVar6 != (int *)0x0) {
                          piVar6[8] = iStack_150;
                          *(undefined8 *)(piVar6 + 6) = uStack_158;
                          piVar6[4] = *(int *)(iVar4 + 0x2e4);
                          piVar6[5] = *(int *)(iVar4 + 0x1c);
                          piVar6[9] = *(int *)(iVar4 + 0x314);
                          piVar6[10] = *(int *)(iVar4 + 0x318);
                          piVar6[0xb] = *(int *)(iVar4 + 0x310);
                          puStack_1d8 = (undefined4 *)puVar9;
                          if (*(int *)(iVar4 + 0xc) != 0) {
                            unaff_r10 = (undefined *)0x0;
                            iVar10 = UnityEngine.Transform::FindChild
                                               (*(int *)(iVar4 + 0xc),
                                                *(undefined4 *)
                                                 (*(int *)(*piStack_1cc + 0x50) + 0x4c),0);
                            if (iVar10 != 0) {
                              UnityEngine.Transform::get_position(&uStack_164,iVar10,0);
                              UnityEngine.Quaternion::get_identity(&puStack_174,0,0);
                              puStack_1f0 = puStack_15c;
                              puStack_1ec = puStack_174;
                              piStack_1e8 = piStack_170;
                              uStack_1e4 = uStack_16c;
                              uStack_1e0 = uStack_168;
                              uStack_1dc = 0;
                              piVar6 = (int *)UnityEngine.Object::Instantiate
                                                        (0,piVar8,uStack_164,piStack_160);
                              puVar9 = puStack_15c;
                              piVar5 = piStack_160;
                              if (((piVar6 != (int *)0x0) && (*piVar6 == *piStack_1d0)) &&
                                 (piVar6 != (int *)0x0)) {
                                piVar5 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
                                if (*(int *)(iVar4 + 0x1c) != 0) {
                                  piVar8 = (int *)0x0;
                                  UnityEngine.Transform::get_position
                                            (&uStack_180,*(int *)(iVar4 + 0x1c),0);
                                  if (piVar5 != (int *)0x0) {
                                    puStack_1f0 = (undefined *)0x0;
                                    UnityEngine.Transform::LookAt
                                              (piVar5,uStack_180,uStack_17c,uStack_178);
                                    unaff_r10 = (undefined *)
                                                UnityEngine.GameObject::get_transform(piVar6,0);
                                    iVar10 = UnityEngine.GameObject::get_transform(piVar6,0);
                                    if (iVar10 != 0) {
                                      UnityEngine.Transform::get_position(&uStack_18c,iVar10,0);
                                      iVar10 = UnityEngine.GameObject::get_transform(piVar6,0);
                                      if (iVar10 != 0) {
                                        piVar8 = (int *)0x0;
                                        UnityEngine.Transform::get_right(&puStack_198,iVar10,0);
                                        if (unaff_r10 != (undefined *)0x0) {
                                          uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_02,
                                                                           *(undefined4 *)
                                                                            (iVar4 + 800)),2,2);
                                          uStack_1e0 = 0;
                                          uStack_1e4 = (undefined4)uVar11;
                                          puStack_1f0 = puStack_198;
                                          puStack_1ec = puStack_194;
                                          piStack_1e8 = piStack_190;
                                          UnityEngine.Transform::RotateAround
                                                    (uStack_1e4,unaff_r10,uStack_18c,uStack_188,
                                                     uStack_184);
                                          unaff_r10 = (undefined *)
                                                      UnityEngine.GameObject::get_transform
                                                                (piVar6,0);
                                          iVar10 = UnityEngine.GameObject::get_transform(piVar6,0);
                                          puVar9 = puStack_194;
                                          piVar5 = piStack_190;
                                          if (iVar10 != 0) {
                                            piVar8 = (int *)0x0;
                                            UnityEngine.Transform::get_position
                                                      (&uStack_1a4,iVar10,0);
                                            UnityEngine.Vector3::get_up(&puStack_1b0,0,0);
                                            if (unaff_r10 != (undefined *)0x0) {
                                              uVar11 = FloatVectorNeg(CONCAT44(extraout_s1_03,
                                                                               *(undefined4 *)
                                                                                (iVar4 + 0x31c)),2,2
                                                                     );
                                              uStack_1e0 = 0;
                                              uStack_1e4 = (undefined4)uVar11;
                                              puStack_1f0 = puStack_1b0;
                                              puStack_1ec = puStack_1ac;
                                              piStack_1e8 = piStack_1a8;
                                              UnityEngine.Transform::RotateAround
                                                        (uStack_1e4,unaff_r10,uStack_1a4,uStack_1a0,
                                                         uStack_19c);
                                              iVar10 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 (piVar6,*puStack_1d8);
                                              puVar9 = puStack_1ac;
                                              piVar5 = piStack_1a8;
                                              if (iVar10 != 0) {
                                                *(undefined4 *)(iVar10 + 0x14) = 0x457a0000;
                                                piVar5 = (int *)UnityEngine.GameObject::
                                                                GetComponent<SpriteRenderer>
                                                                          (piVar6,*puStack_1d4);
                                                piVar8 = (int *)0x0;
                                                iVar10 = UnityEngine.GameObject::get_transform
                                                                   (piVar6,0);
                                                if (iVar10 != 0) {
                                                  UnityEngine.Transform::get_forward
                                                            (&uStack_1bc,iVar10,0);
                                                  puStack_ec = puStack_1b4;
                                                  uStack_f4 = uStack_1bc;
                                                  UnityEngine.Vector3::Normalize(&uStack_f4,0);
                                                  puStack_1ec = *(undefined **)(iVar4 + 0x324);
                                                  piStack_1e8 = (int *)0x0;
                                                  puStack_1f0 = puStack_ec;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (puStack_1ec,&uStack_1c8,0,
                                                             (undefined4)uStack_f4,uStack_f4._4_4_);
                                                  if (piVar5 != (int *)0x0) {
                                                    piVar5[8] = iStack_1c0;
                                                    *(undefined8 *)(piVar5 + 6) = uStack_1c8;
                                                    piVar5[4] = *(int *)(iVar4 + 0x2e4);
                                                    piVar5[5] = *(int *)(iVar4 + 0x1c);
                                                    piVar5[9] = *(int *)(iVar4 + 0x32c);
                                                    piVar5[10] = *(int *)(iVar4 + 0x330);
                                                    puVar9 = PTR_DAT_0127dcfc;
                                                    piVar5[0xb] = *(int *)(iVar4 + 0x328);
                                                    EnemyBoss::PlaySoundSingle
                                                              (iVar4,*(undefined4 *)puVar9);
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
  iVar10 = func_0x00e899f0();
  uStack_1f4 = 0x12b27b;
  piStack_20c = piVar8;
  puStack_208 = unaff_r10;
  puStack_204 = puVar9;
  piStack_200 = piVar6;
  piStack_1fc = piVar5;
  ppuStack_1f8 = &puStack_c4;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar9 = PTR_DAT_0127ca34;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_210 = 0;
  iVar4 = *(int *)(iVar10 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar4 != 0) {
    iVar4 = UnityEngine.Transform::FindChild
                      (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_218,*(undefined4 *)(iVar10 + 0x208),0x3f000000,
               *(undefined4 *)(iVar10 + 0x210));
    if (((*(int *)(iVar10 + 0x28c) != 0) &&
        (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0), iVar4 != 0)) &&
       (UnityEngine.Transform::get_position(&uStack_224,iVar4,0), iVar7 != 0)) {
      UnityEngine.Transform::set_position(iVar7,uStack_224,uStack_220,uStack_21c);
      if (*(int *)(iVar10 + 0x28c) != 0) {
        iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0);
        UnityEngine.Vector3::get_down(auStack_230,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_23c,0,0x3dcccccd,auStack_230[0]);
        if (iVar7 != 0) {
          UnityEngine.Transform::Translate(iVar7,uStack_23c,uStack_238,uStack_234);
          if ((*(int *)(iVar10 + 0x28c) != 0) &&
             (iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0), iVar7 != 0)
             ) {
            UnityEngine.Transform::LookAt(iVar7,uStack_218,uStack_214,uStack_210);
            if (*(int *)(iVar10 + 0x28c) != 0) {
              iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar10 + 0x28c),0);
              iVar4 = UnityEngine.Component::get_transform(iVar4,0);
              if (iVar4 != 0) {
                UnityEngine.Transform::get_position(&uStack_248,iVar4,0);
                UnityEngine.Vector3::get_up(auStack_254,0,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::RotateAround(iVar7,uStack_248,uStack_244,uStack_240);
                  if (*(int *)(iVar10 + 0x28c) != 0) {
                    UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar10 + 0x28c),1,0);
                    if ((*(int *)(iVar10 + 0x28c) != 0) &&
                       (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                          (*(int *)(iVar10 + 0x28c),*(undefined4 *)PTR_DAT_0127d798)
                       , iVar4 != 0)) {
                      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar10 + 0x2e8);
                      *(undefined4 *)(iVar4 + 0x18) = 0xc2700000;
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
  iVar10 = func_0x00e899f0();
  iVar10 = *(int *)(iVar10 + 0x28c);
  if (iVar10 == 0) {
    iVar10 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar10,0);
  return;
}



// void Mantis__FlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126d18

void Mantis::FlyBoomerang(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int *unaff_r6;
  int *piVar8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 auStack_198 [12];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 auStack_174 [3];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined *puStack_134;
  undefined *puStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  int *piStack_114;
  int *piStack_110;
  undefined8 uStack_10c;
  int iStack_104;
  undefined8 uStack_100;
  undefined *puStack_f8;
  undefined *puStack_f4;
  undefined *puStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  undefined8 uStack_90;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined8 uStack_38;
  undefined *puStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = (undefined *)0x0;
  puStack_30 = (undefined *)0x0;
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcf8,0);
  puVar6 = PTR_DAT_0127ca34;
  piVar8 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar3;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (piVar3 != (int *)0x0) {
    piStack_110 = (int *)puVar6;
    iVar4 = UnityEngine.Transform::FindChild
                      (piVar3,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x48),0);
    puVar6 = (undefined *)0x0;
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&piStack_44,iVar4,0);
      UnityEngine.Quaternion::get_identity(&puStack_54,0,0);
      puStack_134 = puStack_3c;
      puStack_130 = puStack_54;
      piStack_12c = piStack_50;
      uStack_128 = uStack_4c;
      uStack_124 = uStack_48;
      uStack_120 = 0;
      unaff_r6 = (int *)UnityEngine.Object::Instantiate(0,piVar8,piStack_44,uStack_40);
      puVar1 = PTR_DAT_0127c750;
      piVar3 = piStack_44;
      unaff_r10 = puStack_3c;
      if (((unaff_r6 != (int *)0x0) && (puVar6 = puVar1, *unaff_r6 == *(int *)PTR_DAT_0127c750)) &&
         (unaff_r6 != (int *)0x0)) {
        piVar3 = (int *)0x0;
        iVar4 = UnityEngine.GameObject::get_transform(unaff_r6,0);
        if (iVar4 != 0) {
          puStack_134 = (undefined *)0x0;
          UnityEngine.Transform::LookAt
                    (iVar4,*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x20c),
                     *(undefined4 *)(param_1 + 0x210));
          unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(unaff_r6,0);
          iVar4 = UnityEngine.GameObject::get_transform(unaff_r6,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_position(&uStack_60,iVar4,0);
            iVar4 = UnityEngine.GameObject::get_transform(unaff_r6,0);
            if (iVar4 != 0) {
              piStack_114 = (int *)puVar1;
              UnityEngine.Transform::get_right(&puStack_6c,iVar4,0);
              if (unaff_r10 != (undefined *)0x0) {
                uVar9 = FloatVectorNeg(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x308)),2,2);
                uStack_124 = 0;
                uStack_128 = (undefined4)uVar9;
                piStack_12c = piStack_64;
                puStack_130 = puStack_68;
                puStack_134 = puStack_6c;
                UnityEngine.Transform::RotateAround
                          (uStack_128,unaff_r10,uStack_60,uStack_5c,uStack_58);
                unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(unaff_r6,0);
                iVar4 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                puVar6 = puStack_68;
                piVar3 = piStack_64;
                if (iVar4 != 0) {
                  UnityEngine.Transform::get_position(&uStack_78,iVar4,0);
                  UnityEngine.Vector3::get_up(&puStack_84,0,0);
                  if (unaff_r10 != (undefined *)0x0) {
                    uStack_128 = *(undefined4 *)(param_1 + 0x304);
                    uStack_124 = 0;
                    piStack_12c = piStack_7c;
                    puStack_130 = puStack_80;
                    puStack_134 = puStack_84;
                    UnityEngine.Transform::RotateAround
                              (uStack_128,unaff_r10,uStack_78,uStack_74,uStack_70);
                    puVar6 = PTR_DAT_0127db7c;
                    iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (unaff_r6,*(undefined4 *)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    piVar3 = piStack_7c;
                    if (iVar4 != 0) {
                      puStack_118 = (undefined4 *)PTR_DAT_0127db70;
                      *(undefined4 *)(iVar4 + 0x14) = 0xc57a0000;
                      piVar3 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (unaff_r6,*(undefined4 *)puVar1);
                      unaff_r10 = (undefined *)0x0;
                      iVar4 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                      if (iVar4 != 0) {
                        UnityEngine.Transform::get_forward(&uStack_90,iVar4,0);
                        uStack_24 = puStack_88;
                        uStack_2c = uStack_90;
                        UnityEngine.Vector3::Normalize(&uStack_2c,0);
                        puStack_130 = *(undefined **)(param_1 + 0x30c);
                        piStack_12c = (int *)0x0;
                        puStack_134 = uStack_24;
                        UnityEngine.Vector3::op_Multiply
                                  (puStack_130,&uStack_9c,0,(undefined4)uStack_2c,uStack_2c._4_4_);
                        if (piVar3 != (int *)0x0) {
                          piVar3[8] = iStack_94;
                          *(undefined8 *)(piVar3 + 6) = uStack_9c;
                          piVar3[4] = *(int *)(param_1 + 0x2e4);
                          piVar3[5] = *(int *)(param_1 + 0x1c);
                          piVar3[9] = *(int *)(param_1 + 0x314);
                          piVar3[10] = *(int *)(param_1 + 0x318);
                          piVar3[0xb] = *(int *)(param_1 + 0x310);
                          puStack_11c = (undefined4 *)puVar6;
                          if (*(int *)(param_1 + 0xc) != 0) {
                            unaff_r10 = (undefined *)0x0;
                            iVar4 = UnityEngine.Transform::FindChild
                                              (*(int *)(param_1 + 0xc),
                                               *(undefined4 *)(*(int *)(*piStack_110 + 0x50) + 0x4c)
                                               ,0);
                            if (iVar4 != 0) {
                              UnityEngine.Transform::get_position(&uStack_a8,iVar4,0);
                              UnityEngine.Quaternion::get_identity(&puStack_b8,0,0);
                              puStack_134 = puStack_a0;
                              puStack_130 = puStack_b8;
                              piStack_12c = piStack_b4;
                              uStack_128 = uStack_b0;
                              uStack_124 = uStack_ac;
                              uStack_120 = 0;
                              piVar3 = (int *)UnityEngine.Object::Instantiate
                                                        (0,piVar8,uStack_a8,piStack_a4);
                              puVar6 = puStack_a0;
                              unaff_r6 = piStack_a4;
                              if (((piVar3 != (int *)0x0) && (*piVar3 == *piStack_114)) &&
                                 (piVar3 != (int *)0x0)) {
                                unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar3,0);
                                if (*(int *)(param_1 + 0x1c) != 0) {
                                  piVar8 = (int *)0x0;
                                  UnityEngine.Transform::get_position
                                            (&uStack_c4,*(int *)(param_1 + 0x1c),0);
                                  if (unaff_r6 != (int *)0x0) {
                                    puStack_134 = (undefined *)0x0;
                                    UnityEngine.Transform::LookAt
                                              (unaff_r6,uStack_c4,uStack_c0,uStack_bc);
                                    unaff_r10 = (undefined *)
                                                UnityEngine.GameObject::get_transform(piVar3,0);
                                    iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
                                    if (iVar4 != 0) {
                                      UnityEngine.Transform::get_position(&uStack_d0,iVar4,0);
                                      iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
                                      if (iVar4 != 0) {
                                        piVar8 = (int *)0x0;
                                        UnityEngine.Transform::get_right(&puStack_dc,iVar4,0);
                                        if (unaff_r10 != (undefined *)0x0) {
                                          uVar9 = FloatVectorNeg(CONCAT44(extraout_s1_00,
                                                                          *(undefined4 *)
                                                                           (param_1 + 800)),2,2);
                                          uStack_124 = 0;
                                          uStack_128 = (undefined4)uVar9;
                                          puStack_134 = puStack_dc;
                                          puStack_130 = puStack_d8;
                                          piStack_12c = piStack_d4;
                                          UnityEngine.Transform::RotateAround
                                                    (uStack_128,unaff_r10,uStack_d0,uStack_cc,
                                                     uStack_c8);
                                          unaff_r10 = (undefined *)
                                                      UnityEngine.GameObject::get_transform
                                                                (piVar3,0);
                                          iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
                                          puVar6 = puStack_d8;
                                          unaff_r6 = piStack_d4;
                                          if (iVar4 != 0) {
                                            piVar8 = (int *)0x0;
                                            UnityEngine.Transform::get_position(&uStack_e8,iVar4,0);
                                            UnityEngine.Vector3::get_up(&puStack_f4,0,0);
                                            if (unaff_r10 != (undefined *)0x0) {
                                              uVar9 = FloatVectorNeg(CONCAT44(extraout_s1_01,
                                                                              *(undefined4 *)
                                                                               (param_1 + 0x31c)),2,
                                                                     2);
                                              uStack_124 = 0;
                                              uStack_128 = (undefined4)uVar9;
                                              puStack_134 = puStack_f4;
                                              puStack_130 = puStack_f0;
                                              piStack_12c = piStack_ec;
                                              UnityEngine.Transform::RotateAround
                                                        (uStack_128,unaff_r10,uStack_e8,uStack_e4,
                                                         uStack_e0);
                                              iVar4 = UnityEngine.GameObject::
                                                      GetComponent<SpriteRenderer>
                                                                (piVar3,*puStack_11c);
                                              puVar6 = puStack_f0;
                                              unaff_r6 = piStack_ec;
                                              if (iVar4 != 0) {
                                                *(undefined4 *)(iVar4 + 0x14) = 0x457a0000;
                                                unaff_r6 = (int *)UnityEngine.GameObject::
                                                                  GetComponent<SpriteRenderer>
                                                                            (piVar3,*puStack_118);
                                                piVar8 = (int *)0x0;
                                                iVar4 = UnityEngine.GameObject::get_transform
                                                                  (piVar3,0);
                                                if (iVar4 != 0) {
                                                  UnityEngine.Transform::get_forward
                                                            (&uStack_100,iVar4,0);
                                                  puStack_30 = puStack_f8;
                                                  uStack_38 = uStack_100;
                                                  UnityEngine.Vector3::Normalize(&uStack_38,0);
                                                  puStack_130 = *(undefined **)(param_1 + 0x324);
                                                  piStack_12c = (int *)0x0;
                                                  puStack_134 = puStack_30;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (puStack_130,&uStack_10c,0,
                                                             (undefined4)uStack_38,uStack_38._4_4_);
                                                  if (unaff_r6 != (int *)0x0) {
                                                    unaff_r6[8] = iStack_104;
                                                    *(undefined8 *)(unaff_r6 + 6) = uStack_10c;
                                                    unaff_r6[4] = *(int *)(param_1 + 0x2e4);
                                                    unaff_r6[5] = *(int *)(param_1 + 0x1c);
                                                    unaff_r6[9] = *(int *)(param_1 + 0x32c);
                                                    unaff_r6[10] = *(int *)(param_1 + 0x330);
                                                    puVar6 = PTR_DAT_0127dcfc;
                                                    unaff_r6[0xb] = *(int *)(param_1 + 0x328);
                                                    EnemyBoss::PlaySoundSingle
                                                              (param_1,*(undefined4 *)puVar6);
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
  iVar4 = func_0x00e899f0();
  uStack_138 = 0x12b27b;
  piStack_150 = piVar8;
  puStack_14c = unaff_r10;
  puStack_148 = puVar6;
  piStack_144 = piVar3;
  piStack_140 = unaff_r6;
  iStack_13c = (int)register0x00000054 + -8;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar6 = PTR_DAT_0127ca34;
  uStack_158 = 0;
  uStack_15c = 0;
  uStack_154 = 0;
  iVar7 = *(int *)(iVar4 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar7 != 0) {
    iVar7 = UnityEngine.Transform::FindChild
                      (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_15c,*(undefined4 *)(iVar4 + 0x208),0x3f000000,*(undefined4 *)(iVar4 + 0x210))
    ;
    if ((*(int *)(iVar4 + 0x28c) != 0) &&
       (iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28c),0), iVar7 != 0)) {
      UnityEngine.Transform::get_position(&uStack_168,iVar7,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::set_position(iVar5,uStack_168,uStack_164,uStack_160);
        if (*(int *)(iVar4 + 0x28c) != 0) {
          iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28c),0);
          UnityEngine.Vector3::get_down(auStack_174,0,0);
          UnityEngine.Vector3::op_Multiply(&uStack_180,0,0x3dcccccd,auStack_174[0]);
          if (iVar5 != 0) {
            UnityEngine.Transform::Translate(iVar5,uStack_180,uStack_17c,uStack_178);
            if (*(int *)(iVar4 + 0x28c) != 0) {
              iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28c),0);
              if (iVar5 != 0) {
                UnityEngine.Transform::LookAt(iVar5,uStack_15c,uStack_158,uStack_154);
                if (*(int *)(iVar4 + 0x28c) != 0) {
                  iVar5 = UnityEngine.GameObject::get_transform(*(int *)(iVar4 + 0x28c),0);
                  iVar7 = UnityEngine.Component::get_transform(iVar7,0);
                  if (iVar7 != 0) {
                    UnityEngine.Transform::get_position(&uStack_18c,iVar7,0);
                    UnityEngine.Vector3::get_up(auStack_198,0,0);
                    if (iVar5 != 0) {
                      UnityEngine.Transform::RotateAround(iVar5,uStack_18c,uStack_188,uStack_184);
                      if (*(int *)(iVar4 + 0x28c) != 0) {
                        UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar4 + 0x28c),1,0);
                        if ((*(int *)(iVar4 + 0x28c) != 0) &&
                           (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (*(int *)(iVar4 + 0x28c),
                                               *(undefined4 *)PTR_DAT_0127d798), iVar7 != 0)) {
                          *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar4 + 0x2e8);
                          *(undefined4 *)(iVar7 + 0x18) = 0xc2700000;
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
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0x28c);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar4,0);
  return;
}



// void Mantis__FlyLaserStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12727c

void Mantis::FlyLaserStart(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar4 != 0) {
    iVar4 = UnityEngine.Transform::FindChild
                      (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),0);
    UnityEngine.Vector3::_ctor
              (&uStack_28,*(undefined4 *)(param_1 + 0x208),0x3f000000,
               *(undefined4 *)(param_1 + 0x210));
    if ((*(int *)(param_1 + 0x28c) != 0) &&
       (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0), iVar4 != 0)) {
      UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::set_position(iVar3,uStack_34,uStack_30,uStack_2c);
        if (*(int *)(param_1 + 0x28c) != 0) {
          iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
          UnityEngine.Vector3::get_down(auStack_40,0,0);
          UnityEngine.Vector3::op_Multiply(&uStack_4c,0,0x3dcccccd,auStack_40[0]);
          if (iVar3 != 0) {
            UnityEngine.Transform::Translate(iVar3,uStack_4c,uStack_48,uStack_44);
            if (*(int *)(param_1 + 0x28c) != 0) {
              iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
              if (iVar3 != 0) {
                UnityEngine.Transform::LookAt(iVar3,uStack_28,uStack_24,uStack_20);
                if (*(int *)(param_1 + 0x28c) != 0) {
                  iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x28c),0);
                  iVar4 = UnityEngine.Component::get_transform(iVar4,0);
                  if (iVar4 != 0) {
                    UnityEngine.Transform::get_position(&uStack_58,iVar4,0);
                    UnityEngine.Vector3::get_up(auStack_64,0,0);
                    if (iVar3 != 0) {
                      UnityEngine.Transform::RotateAround(iVar3,uStack_58,uStack_54,uStack_50);
                      if (*(int *)(param_1 + 0x28c) != 0) {
                        UnityEngine.GameObject::SetActiveRecursively(*(int *)(param_1 + 0x28c),1,0);
                        if ((*(int *)(param_1 + 0x28c) != 0) &&
                           (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (*(int *)(param_1 + 0x28c),
                                               *(undefined4 *)PTR_DAT_0127d798), iVar4 != 0)) {
                          *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x2e8);
                          *(undefined4 *)(iVar4 + 0x18) = 0xc2700000;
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
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0x28c);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar4,0);
  return;
}



// void Mantis__FlyLaserStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127464

void Mantis::FlyLaserStop(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar1,0);
  return;
}



// void Mantis__LaserFireStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127480

void Mantis::LaserFireStop(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x290);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar1,0);
  return;
}



// void Mantis__Fly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12749c

void Mantis::Fly(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  int *piVar7;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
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
  
  piVar7 = (int *)0x141d258;
  if (cRam0141d258 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar2;
    cRam0141d258 = '\x01';
  }
  func_0x00e97d5c(&uStack_28,0x18,param_1);
  (*(code *)*uStack_24)(uStack_28);
  if (*(int *)(param_1 + 8) != 0) {
    piVar3 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
    piVar7 = (int *)0x0;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127ca48)) {
      piVar7 = piVar3;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,piVar7,0,0);
    if (iVar4 != 1) {
LAB_0012b594:
      EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da20);
      return;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_forward(&uStack_34,*(int *)(param_1 + 0xc),0);
      uStack_54 = *(undefined4 *)(param_1 + 0x2d0);
      uStack_50 = 0;
      uStack_58 = uStack_2c;
      UnityEngine.Vector3::op_Multiply(uStack_54,&uStack_40,0,uStack_34,uStack_30);
      uStack_54 = UnityEngine.Time::get_deltaTime(0,0);
      uStack_58 = uStack_38;
      uStack_50 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_4c,0,uStack_40,uStack_3c);
      if (piVar7 != (int *)0x0) {
        uStack_58 = 0;
        UnityEngine.CharacterController::Move(piVar7,uStack_4c,uStack_48,uStack_44);
        goto LAB_0012b594;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uStack_5c = 0x12b5b5;
  iStack_68 = param_1;
  piStack_64 = piVar7;
  iStack_60 = (int)register0x00000054 + -8;
  if (cRam0141d25c == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar5;
    uVar5 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar5;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_70,0x33,uVar2);
  (*(code *)*puStack_6c)(uStack_70,1);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar4 = Enemy::AnimationPlayed(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xa8),0x3ecccccd,0);
  if (iVar4 == 1) {
    ppuVar6 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar6 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle(uVar2,*(undefined4 *)*ppuVar6);
  return;
}



// void Mantis__Land (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1275b4

void Mantis::Land(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d25c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar2;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x33,param_1);
  (*(code *)*puStack_14)(uStack_18,1);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = Enemy::AnimationPlayed
                    (param_1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xa8),0x3ecccccd,0);
  if (iVar3 == 1) {
    ppuVar4 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar4 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)*ppuVar4);
  return;
}



// void Mantis__NormalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x001223e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mantis::NormalAttack(float param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  undefined *extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  code *pcVar9;
  int extraout_r2;
  undefined *extraout_r2_00;
  int extraout_r2_01;
  uint extraout_r2_02;
  undefined8 *extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined8 *puVar10;
  float unaff_r4;
  int iVar11;
  float unaff_r5;
  float fVar12;
  uint uVar13;
  uint uVar14;
  undefined *unaff_r6;
  undefined4 ****unaff_r7;
  undefined4 ****ppppuVar15;
  undefined *unaff_r8;
  undefined *puVar16;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  float unaff_lr;
  bool bVar17;
  float *pfVar18;
  int *piVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  undefined4 ***pppuStack_3d;
  float fStack_30;
  float fStack_2c;
  undefined *puStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d260 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar4;
    cRam0141d260 = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  fVar12 = *(float *)((int)param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((fVar12 == 0.0) ||
     (iVar5 = UnityEngine.Animation::get_Item
                        (fVar12,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x58),0),
     iVar5 == 0)) {
LAB_0012b78a:
    uVar20 = func_0x00e899f0();
    fVar6 = (float)uVar20;
    puStack_28 = puVar3 + -0xdc;
    *extraout_r2_03 = uVar20;
    *(undefined8 **)(extraout_r2_03 + 1) = extraout_r2_03;
    *(undefined4 *)((int)extraout_r2_03 + 0xc) = extraout_r3_04;
    *(int *)(extraout_r2_03 + 2) = (int)register0x00000054 + -8;
    ppppuStack_24 = &pppuStack_3d;
    uStack_20 = 1.718887e-39;
    pfVar18 = &fStack_30;
    fStack_30 = param_1;
    fStack_2c = fVar12;
    if (cRam0141d264 == '\0') {
      uVar4 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar4;
      uVar4 = func_0x00e8f1d0(0x240);
      *(undefined4 *)PTR_DAT_0127dd08 = uVar4;
      cRam0141d264 = '\x01';
    }
    puVar3 = PTR_DAT_0127c980;
    iVar5 = *(int *)((int)fVar6 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar5 == 0) ||
       (iVar5 = UnityEngine.Animation::get_Item
                          (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xec),0),
       iVar5 == 0)) {
LAB_0012b8e8:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    fVar12 = (float)UnityEngine.AnimationState::get_time(iVar5,0);
    if ((*(int *)((int)fVar6 + 0x10) == 0) ||
       ((iVar5 = UnityEngine.Animation::get_Item
                           (*(int *)((int)fVar6 + 0x10),
                            *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xec),0), iVar5 == 0
        || (iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0), iVar5 == 0)))) goto LAB_0012b8e8;
    fVar7 = (float)UnityEngine.AnimationClip::get_length(iVar5,0);
    fVar12 = fVar12 / fVar7;
    if ((fVar12 <= 0.25) || (fRam0012b8ec <= fVar12)) {
      EnemyBoss::EnableRightArmTrail(fVar6,0);
    }
    else {
      EnemyBoss::EnableRightArmTrail(fVar6,1);
      EnemyBoss::PlaySoundSingle(fVar6,*(undefined4 *)PTR_DAT_0127dd08);
    }
    if ((fVar12 <= _UNK_0012b8f0) || (_UNK_0012b8f4 <= fVar12)) {
      unaff_r4 = 0.0;
      unaff_r7 = &ppppuStack_24;
      unaff_r6 = (undefined *)0x141d194;
      if (cRam0141d194 == '\0') {
        uVar4 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar4;
        cRam0141d194 = '\x01';
      }
      if ((*(int *)((int)fVar6 + 0x1ec) != 0) &&
         (iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (*(int *)((int)fVar6 + 0x1ec),*(undefined4 *)PTR_DAT_0127db90),
         iVar5 != 0)) {
        bVar17 = false;
        pfVar18 = (float *)((int)register0x00000054 + -0x1c);
        fVar12 = fStack_30;
        fVar6 = fStack_2c;
        puVar3 = puStack_28;
        ppppuVar15 = ppppuStack_24;
        fVar7 = uStack_20;
        goto UnityEngine_Renderer_set_enabled;
      }
      unaff_lr = 1.665938e-39;
      uVar20 = func_0x00e899f0();
      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
      param_1 = (float)uVar20;
      goto code_r0x001223f4;
    }
    EnemyBoss::EnableLeftArmTrail(fVar6,1);
    uVar4 = *(undefined4 *)PTR_DAT_0127dd08;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    unaff_r4 = fStack_30;
    unaff_r5 = fStack_2c;
    unaff_r6 = puStack_28;
    unaff_r7 = ppppuStack_24;
    unaff_lr = uStack_20;
  }
  else {
    fVar12 = (float)UnityEngine.AnimationState::get_time(iVar5,0);
    if ((*(int *)((int)param_1 + 0x10) == 0) ||
       ((iVar5 = UnityEngine.Animation::get_Item
                           (*(int *)((int)param_1 + 0x10),
                            *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x58),0), iVar5 == 0
        || (iVar5 = UnityEngine.AnimationState::get_clip(iVar5,0), iVar5 == 0)))) goto LAB_0012b78a;
    fVar6 = (float)UnityEngine.AnimationClip::get_length(iVar5,0);
    if ((fVar12 / fVar6 <= fRam0012b790) || (fRam0012b794 <= fVar12 / fVar6)) {
      iVar1 = 0;
      fVar6 = unaff_r5;
      pfVar18 = (float *)register0x00000054;
code_r0x001223f4:
      pfVar18[-1] = unaff_lr;
      pfVar18[-2] = (float)unaff_r7;
      pfVar18[-3] = (float)unaff_r6;
      pfVar18[-4] = fVar6;
      pfVar18[-5] = unaff_r4;
      if (cRam0141d198 == '\0') {
        uVar4 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar4;
        cRam0141d198 = '\x01';
      }
      if ((*(int *)((int)param_1 + 0x1f0) == 0) ||
         (iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (*(int *)((int)param_1 + 0x1f0),*(undefined4 *)PTR_DAT_0127db90),
         iVar5 == 0)) {
        iVar5 = func_0x00e899f0();
        return iVar5;
      }
      bVar17 = iVar1 == 1;
      fVar12 = pfVar18[-5];
      fVar6 = pfVar18[-4];
      puVar3 = (undefined *)pfVar18[-3];
      ppppuVar15 = (undefined4 ****)pfVar18[-2];
      fVar7 = pfVar18[-1];
UnityEngine_Renderer_set_enabled:
      *(float *)((int)pfVar18 + -4) = fVar7;
      *(undefined4 *****)((int)pfVar18 + -8) = ppppuVar15;
      *(undefined **)((int)pfVar18 + -0xc) = puVar3;
      *(float *)((int)pfVar18 + -0x10) = fVar6;
      *(float *)((int)pfVar18 + -0x14) = fVar12;
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar5 = (*pcRam0142435c)(iVar5,bVar17);
      return iVar5;
    }
    EnemyBoss::EnableRightArmTrail(param_1,1);
    uVar4 = *(undefined4 *)PTR_DAT_0127dd08;
    fVar6 = param_1;
  }
  *(float *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(float *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  iVar5 = AudioManager::GetInstance(0,0);
  if (*(int *)((int)fVar6 + 0xc) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position
              ((undefined1 *)((int)register0x00000054 + -0x28),*(int *)((int)fVar6 + 0xc),0);
    if (iVar5 != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      iVar5 = AudioManager::PlaySoundSingleAt
                        (iVar5,uVar4,*(undefined4 *)((int)register0x00000054 + -0x28),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
      return iVar5;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar19 = (int *)((int)register0x00000054 + -0x38);
  *piVar19 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar4;
  puVar3 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = (undefined *)func_0x00e899f0();
  }
  uVar4 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar19 = *piVar19;
  *(float *)((int)register0x00000054 + -0x3c) = fVar6;
  *(int *)((int)register0x00000054 + -0x40) = iVar5;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(undefined **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar5 = iRam00066794 + 0x663c0;
  uVar13 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar5;
  uVar14 = uRam00066798;
  *(int **)((int)puVar10 - 0x14) = piVar19;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  iVar5 = (uVar14 | 1) + 0x663da;
  *(int *)(puVar10 + -2) = iVar5;
  func_0x00e0bfbc((int)puVar10 - 0x34,iVar5,0);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x3c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar3,0);
  if (iVar5 == 0) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar10 - 0x44,4);
    uVar4 = *(undefined4 *)((int)puVar10 - 0x44);
    pcVar9 = (code *)**(undefined4 **)(puVar10 + -8);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = (*pcVar9)(uVar4);
    *(undefined4 *)(puVar10 + -7) = uVar4;
    if (*(int *)(puVar10 + -7) == 0) {
      *(undefined4 *)(puVar10 + -6) = 0x11;
      uVar20 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar10 + -0xe) = extraout_r1_10;
      uVar13 = 0x12;
      uVar20 = CONCAT44(PTR_DAT_0127c754,(int)puVar10 - 0x4c);
      *(undefined **)(puVar10 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar10 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar10 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
      *(uint *)(puVar10 + -6) = uVar13;
      func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -7));
      uVar4 = *(undefined4 *)((int)puVar10 - 0x4c);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -9);
      *(undefined4 *)(puVar10 + -6) = 0x13;
      iVar5 = (*pcVar9)(uVar4);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar4 = **(undefined4 **)(puVar10 + -0xc);
      *(undefined4 *)(puVar10 + -6) = 1;
      func_0x00e97d9c((int)puVar10 - 0x5c,0,uVar4,*(undefined4 *)(puVar10 + -7));
      uVar4 = *(undefined4 *)((int)puVar10 - 0x5c);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -0xb);
      *(undefined4 *)(puVar10 + -6) = 2;
      uVar4 = (*pcVar9)(uVar4);
      uVar8 = **(undefined4 **)(puVar10 + -0xd);
      *(undefined4 *)(puVar10 + -6) = 3;
      iVar5 = func_0x00055ca4(uVar4,uVar8);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -6) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      *(undefined4 *)(puVar10 + -6) = 5;
      *(int *)((int)puVar10 - 0x74) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -6) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar4 = **(undefined4 **)((int)puVar10 - 100);
      *(undefined4 *)(puVar10 + -6) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar4,0);
      uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0xc),(int)puVar10 - 0x4c);
      uVar13 = 0x12;
      if (iVar5 != 0) {
        *(undefined4 *)(puVar10 + -6) = 8;
        uVar4 = UnityEngine.Object::get_name(*(undefined4 *)((int)puVar10 - 0x74),0);
        *(undefined4 *)(puVar10 + -0xf) = uVar4;
        if (((*(byte *)(**(int **)((int)puVar10 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar10 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 9;
          func_0x00e97f1c();
        }
        uVar4 = **(undefined4 **)((int)puVar10 - 100);
        *(undefined4 *)(puVar10 + -6) = 10;
        uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)(puVar10 + -0xe),0);
        iVar5 = *(int *)(puVar10 + -0xf);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar10 + -6) = 0xb;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_01;
          iVar5 = extraout_r2;
        }
        *(undefined4 *)(puVar10 + -6) = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar4,0);
        uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0xc),(int)puVar10 - 0x4c);
        uVar13 = 0x12;
        if (iVar5 == 1) {
          *(undefined4 *)(puVar10 + -6) = 0xd;
          uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)((int)puVar10 - 0x74),0);
          *(undefined4 *)((int)puVar10 - 0x74) = uVar4;
          if (*(int *)((int)puVar10 - 0x3c) == 0) {
            *(undefined4 *)(puVar10 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
          *(undefined4 *)(puVar10 + -6) = 0xf;
          func_0x00e97d5c((int)puVar10 - 0x54,0x1e,uVar4);
          uVar8 = *(undefined4 *)((int)puVar10 - 0x74);
          uVar4 = *(undefined4 *)((int)puVar10 - 0x54);
          pcVar9 = (code *)**(undefined4 **)(puVar10 + -10);
          *(undefined4 *)(puVar10 + -6) = 0x10;
          (*pcVar9)(uVar4,uVar8);
          uVar13 = 0x12;
          uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0xc),(int)puVar10 - 0x4c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar1 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -7),uVar4);
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar10 - 0x44,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar10 - 0x44);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -8);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar9)(uVar4);
    }
    if (*(int *)((int)puVar10 - 0x3c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar10 - 0x44,0x17,uVar4);
      uVar4 = *(undefined4 *)((int)puVar10 - 0x44);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -8);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      iVar5 = (*pcVar9)(uVar4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar1 = 0;
        do {
          uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar10 - 0x44,0x15,uVar4);
          uVar4 = *(undefined4 *)((int)puVar10 - 0x44);
          pcVar9 = (code *)**(undefined4 **)(puVar10 + -8);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          uVar4 = (*pcVar9)(uVar4,iVar1);
          uVar8 = *(undefined4 *)puVar3;
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          uVar4 = func_0x00065ed8(uVar4,uVar8);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar5);
      }
      iVar5 = func_0x00e0bfa4((int)puVar10 - 0x34);
      return iVar5;
    }
  }
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  puVar2 = extraout_r2_00 + iVar5;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x66795;
  *(int *)(puVar10 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar10 - 0x8c) = (int)puVar2 * 0x400;
  *(int *)(puVar10 + -0x12) = iVar5;
  *(undefined **)((int)puVar10 - 0x94) = puVar3;
  *(undefined4 *)(puVar10 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar10 - 0x9c) = extraout_r1_10;
  *(undefined **)(puVar10 + -0x14) = unaff_r8;
  puVar10[-0x1c] = unaff_d8;
  puVar10[-0x1b] = unaff_d9;
  puVar10[-0x1a] = unaff_d10;
  puVar10[-0x19] = unaff_d11;
  puVar10[-0x18] = unaff_d12;
  puVar10[-0x17] = unaff_d13;
  puVar10[-0x16] = unaff_d14;
  puVar10[-0x15] = unaff_d15;
  iVar5 = iRam00066bb8 + 0x667da;
  uVar13 = (uint)bRam0141c440;
  *(undefined **)((int)puVar10 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -0x1f) = iVar5;
  uVar14 = uRam00066bbc;
  *(undefined8 **)((int)puVar10 - 0xf4) = puVar10 + -0x11;
  *(undefined8 **)((int)puVar10 - 0xec) = puVar10 + -0x2c;
  *(uint *)(puVar10 + -0x1e) = (uVar14 | 1) + 0x667f4;
  func_0x00e0bfbc((int)puVar10 - 0x114);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x11c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x11c);
  *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar2,0);
  if (iVar5 == 0) {
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar4 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar10 - 0x124,4);
    uVar4 = *(undefined4 *)((int)puVar10 - 0x124);
    pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x24);
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    uVar4 = (*pcVar9)(uVar4);
    *(undefined4 *)(puVar10 + -0x23) = uVar4;
    if (*(int *)(puVar10 + -0x23) == 0) {
      *(undefined4 *)(puVar10 + -0x22) = 0x11;
      uVar20 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar10 - 0x154) = extraout_r1_02;
      uVar13 = 0x12;
      *(undefined **)(puVar10 + -0x2a) = extraout_r2_00;
      uVar20 = CONCAT44(PTR_DAT_0127c754,(int)puVar10 - 300);
      *(undefined **)(puVar10 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar10 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar10 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar10 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
      *(uint *)(puVar10 + -0x22) = uVar13;
      func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -0x23));
      uVar4 = *(undefined4 *)((int)puVar10 - 300);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x25);
      *(undefined4 *)(puVar10 + -0x22) = 0x13;
      iVar5 = (*pcVar9)(uVar4);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar4 = **(undefined4 **)(puVar10 + -0x28);
      *(undefined4 *)(puVar10 + -0x22) = 1;
      func_0x00e97d9c((int)puVar10 - 0x13c,0,uVar4,*(undefined4 *)(puVar10 + -0x23));
      uVar4 = *(undefined4 *)((int)puVar10 - 0x13c);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x27);
      *(undefined4 *)(puVar10 + -0x22) = 2;
      uVar4 = (*pcVar9)(uVar4);
      uVar8 = **(undefined4 **)(puVar10 + -0x29);
      *(undefined4 *)(puVar10 + -0x22) = 3;
      iVar5 = func_0x00055ca4(uVar4,uVar8);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x22) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_03;
      }
      *(undefined4 *)(puVar10 + -0x22) = 5;
      *(int *)(puVar10 + -0x2b) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x22) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar4 = **(undefined4 **)((int)puVar10 - 0x144);
      *(undefined4 *)(puVar10 + -0x22) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar4,0);
      uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0x28),(int)puVar10 - 300);
      uVar13 = 0x12;
      if (iVar5 != 0) {
        *(undefined4 *)(puVar10 + -0x22) = 8;
        uVar4 = UnityEngine.Object::get_name(*(undefined4 *)(puVar10 + -0x2b),0);
        *(undefined4 *)((int)puVar10 - 0x15c) = uVar4;
        if (((*(byte *)(**(int **)((int)puVar10 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar10 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -0x22) = 9;
          func_0x00e97f1c();
        }
        uVar4 = **(undefined4 **)((int)puVar10 - 0x144);
        *(undefined4 *)(puVar10 + -0x22) = 10;
        uVar8 = *(undefined4 *)((int)puVar10 - 0x154);
        *(undefined4 *)(puVar10 + -0x2c) = 0;
        uVar4 = System.String::Concat(0,uVar4,uVar8,*(undefined4 *)(puVar10 + -0x2a));
        iVar5 = *(int *)((int)puVar10 - 0x15c);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar10 + -0x22) = 0xb;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_04;
          iVar5 = extraout_r2_01;
        }
        *(undefined4 *)(puVar10 + -0x22) = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar4,0);
        uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0x28),(int)puVar10 - 300);
        uVar13 = 0x12;
        if (iVar5 == 1) {
          *(undefined4 *)(puVar10 + -0x22) = 0xd;
          uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0x2b),0);
          *(undefined4 *)(puVar10 + -0x2b) = uVar4;
          if (*(int *)((int)puVar10 - 0x11c) == 0) {
            *(undefined4 *)(puVar10 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar4 = *(undefined4 *)((int)puVar10 - 0x11c);
          *(undefined4 *)(puVar10 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar10 - 0x134,0x1e,uVar4);
          uVar4 = *(undefined4 *)((int)puVar10 - 0x134);
          pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x26);
          *(undefined4 *)(puVar10 + -0x22) = 0x10;
          (*pcVar9)(uVar4,*(undefined4 *)(puVar10 + -0x2b));
          uVar13 = 0x12;
          uVar20 = CONCAT44(*(undefined4 *)(puVar10 + -0x28),(int)puVar10 - 300);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar4 = 0x86;
    uVar8 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -0x23),uVar8);
    if (iVar5 != 0) {
      uVar8 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar10 - 0x124,0,uVar8);
      uVar8 = *(undefined4 *)((int)puVar10 - 0x124);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x24);
      *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
      (*pcVar9)(uVar8);
    }
    if (*(int *)((int)puVar10 - 0x11c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar10 - 0x11c);
      *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar10 - 0x124,0x17,uVar4);
      uVar4 = *(undefined4 *)((int)puVar10 - 0x124);
      pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x24);
      *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
      iVar5 = (*pcVar9)(uVar4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar1 = 0;
        do {
          uVar4 = *(undefined4 *)((int)puVar10 - 0x11c);
          *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar10 - 0x124,0x15,uVar4);
          uVar4 = *(undefined4 *)((int)puVar10 - 0x124);
          pcVar9 = (code *)**(undefined4 **)(puVar10 + -0x24);
          *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
          uVar4 = (*pcVar9)(uVar4,iVar1);
          uVar8 = *(undefined4 *)puVar3;
          *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
          uVar4 = func_0x00065ed8(uVar4,uVar8);
          *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar5);
      }
      iVar5 = func_0x00e0bfa4((int)puVar10 - 0x114);
      return iVar5;
    }
  }
  *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x22) = 0xffffffff;
  uVar20 = func_0x00e0bfa0();
  puVar3 = (undefined *)uVar20;
  *(undefined4 *)((int)puVar10 - 0x164) = 0x66bb7;
  *(int *)(puVar10 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar10 - 0x16c) = (int)((ulonglong)uVar20 >> 0x20) << 10;
  *(undefined4 *)(puVar10 + -0x2e) = uVar4;
  *(undefined **)((int)puVar10 - 0x174) = puVar2;
  *(undefined **)(puVar10 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar10 - 0x17c) = extraout_r2_00;
  *(undefined **)(puVar10 + -0x30) = unaff_r8;
  puVar10[-0x38] = unaff_d8;
  puVar10[-0x37] = unaff_d9;
  puVar10[-0x36] = unaff_d10;
  puVar10[-0x35] = unaff_d11;
  puVar10[-0x34] = unaff_d12;
  puVar10[-0x33] = unaff_d13;
  puVar10[-0x32] = unaff_d14;
  puVar10[-0x31] = unaff_d15;
  *(char *)(puVar10 + -0x40) = (char)((ulonglong)uVar20 >> 0x20);
  iVar5 = iRam00066ff4;
  uVar13 = uRam00066ff8 | 1;
  uVar14 = (uint)bRam0141c444;
  *(undefined **)((int)puVar10 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -0x3b) = iVar5 + 0x66c10;
  *(undefined8 **)((int)puVar10 - 0x1d4) = puVar10 + -0x2d;
  *(undefined8 **)((int)puVar10 - 0x1cc) = puVar10 + -0x46;
  *(uint *)(puVar10 + -0x3a) = uVar13 + 0x66c0a;
  func_0x00e0bfbc((int)puVar10 - 500);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar1 = -1;
  puVar3[0x10] = *(undefined1 *)(puVar10 + -0x40);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x1fc) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x1fc);
  *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar3,0);
  puVar16 = extraout_r2_00;
  puVar2 = extraout_r1_02;
  if (iVar5 != 0) {
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar10 + -0x41,4);
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x204);
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x41));
    *(undefined4 *)(puVar10 + -0x3f) = uVar4;
    if (*(int *)(puVar10 + -0x3f) == 0) {
      *(undefined4 *)(puVar10 + -0x3e) = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,puVar10 + -0x42);
      *(undefined **)((int)puVar10 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar10 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar10 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
      *(uint *)(puVar10 + -0x3e) = uVar14;
      func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -0x3f));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x20c);
      *(undefined4 *)(puVar10 + -0x3e) = 0xe;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x42));
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar4 = **(undefined4 **)((int)puVar10 - 0x224);
      *(undefined4 *)(puVar10 + -0x3e) = 1;
      func_0x00e97d9c(puVar10 + -0x44,0,uVar4,*(undefined4 *)(puVar10 + -0x3f));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x21c);
      *(undefined4 *)(puVar10 + -0x3e) = 2;
      uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x44));
      uVar8 = **(undefined4 **)(puVar10 + -0x45);
      *(undefined4 *)(puVar10 + -0x3e) = 3;
      iVar5 = func_0x00055ca4(uVar4,uVar8);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x3e) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_05;
      }
      *(undefined4 *)(puVar10 + -0x3e) = 5;
      *(int *)(puVar10 + -0x46) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x3e) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar4 = **(undefined4 **)((int)puVar10 - 0x22c);
      *(undefined4 *)(puVar10 + -0x3e) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar4,0);
      uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x224),puVar10 + -0x42);
      uVar14 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)(puVar10 + -0x3e) = 8;
        uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0x46),0);
        *(undefined4 *)(puVar10 + -0x46) = uVar4;
        if (*(int *)((int)puVar10 - 0x1fc) == 0) {
          *(undefined4 *)(puVar10 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar4 = *(undefined4 *)((int)puVar10 - 0x1fc);
        *(undefined4 *)(puVar10 + -0x3e) = 10;
        func_0x00e97d5c(puVar10 + -0x43,0x1e,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x214);
        *(undefined4 *)(puVar10 + -0x3e) = 0xb;
        (*pcVar9)(*(undefined4 *)(puVar10 + -0x43),*(undefined4 *)(puVar10 + -0x46));
        uVar14 = 0xd;
        uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x224),puVar10 + -0x42);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar1 = 0x71;
    uVar14 = 0xffffffff;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -0x3f),uVar4);
    if (iVar5 != 0) {
      uVar4 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -0x41,0,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x204);
      *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)(puVar10 + -0x41));
    }
    if (*(int *)((int)puVar10 - 0x1fc) != 0) {
      uVar4 = *(undefined4 *)((int)puVar10 - 0x1fc);
      puVar3 = (undefined *)0xffffffff;
      *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar10 + -0x41,0x17,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x204);
      *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x41));
      *(int *)((int)puVar10 - 0x224) = iVar5;
      if (0 < iVar5) {
        iVar1 = 0;
        *(undefined **)(puVar10 + -0x45) = PTR_DAT_0127c750;
        puVar16 = PTR_DAT_0127c9a8;
        puVar2 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar4 = *(undefined4 *)((int)puVar10 - 0x1fc);
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar10 + -0x41,0x15,uVar4);
          pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x204);
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x41),iVar1);
          uVar8 = **(undefined4 **)(puVar10 + -0x45);
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          uVar14 = func_0x00065ed8(uVar4,uVar8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)puVar2;
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
          if (uVar14 == 0) goto LAB_00066fce;
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          piVar19 = (int *)UnityEngine.GameObject::GetComponent(uVar14,uVar4,0);
          if (((piVar19 == (int *)0x0) || (*piVar19 != *(int *)puVar16)) || (piVar19 == (int *)0x0))
          goto LAB_00066fce;
          *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar19,*(undefined1 *)(puVar10 + -0x40),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar10 - 0x224));
      }
      iVar5 = func_0x00e0bfa4((int)puVar10 - 500);
      return iVar5;
    }
LAB_00066fce:
    *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar10 + -0x3e) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar10 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar10 - 0x234) = 0x66ff5;
  *(int *)(puVar10 + -0x47) = extraout_r3_01 << 4;
  *(uint *)((int)puVar10 - 0x23c) = uVar14;
  *(int *)(puVar10 + -0x48) = iVar1;
  *(undefined **)((int)puVar10 - 0x244) = puVar3;
  *(undefined **)(puVar10 + -0x49) = puVar2;
  *(undefined **)((int)puVar10 - 0x24c) = puVar16;
  *(undefined **)(puVar10 + -0x4a) = unaff_r8;
  puVar10[-0x52] = unaff_d8;
  puVar10[-0x51] = unaff_d9;
  puVar10[-0x50] = unaff_d10;
  puVar10[-0x4f] = unaff_d11;
  puVar10[-0x4e] = unaff_d12;
  puVar10[-0x4d] = unaff_d13;
  puVar10[-0x4c] = unaff_d14;
  puVar10[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar10 + -0x5a) = extraout_r1;
  iVar5 = iRam00067500;
  uVar13 = uRam00067504 | 1;
  uVar14 = (uint)bRam0141c448;
  *(undefined **)((int)puVar10 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -0x55) = iVar5 + 0x6704c;
  *(undefined8 **)((int)puVar10 - 0x2a4) = puVar10 + -0x47;
  *(undefined8 **)((int)puVar10 - 0x29c) = puVar10 + -0x60;
  *(uint *)(puVar10 + -0x54) = uVar13 + 0x67046;
  func_0x00e0bfbc((int)puVar10 - 0x2c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar11 = -1;
  *(undefined1 *)((iVar1 >> 5) + 0x11) = *(undefined1 *)(puVar10 + -0x5a);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x2cc) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x2cc);
  *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar1 >> 5,0);
  if (iVar5 != 0) {
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar10 + -0x5b,4);
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2d4);
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x5b));
    *(undefined4 *)(puVar10 + -0x59) = uVar4;
    if (*(int *)(puVar10 + -0x59) == 0) {
      *(undefined4 *)(puVar10 + -0x58) = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,puVar10 + -0x5c);
      *(undefined **)((int)puVar10 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar10 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar10 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
      *(uint *)(puVar10 + -0x58) = uVar14;
      func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -0x59));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2dc);
      *(undefined4 *)(puVar10 + -0x58) = 0xe;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x5c));
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar4 = **(undefined4 **)((int)puVar10 - 0x2f4);
      *(undefined4 *)(puVar10 + -0x58) = 1;
      func_0x00e97d9c(puVar10 + -0x5e,0,uVar4,*(undefined4 *)(puVar10 + -0x59));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2ec);
      *(undefined4 *)(puVar10 + -0x58) = 2;
      uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x5e));
      uVar8 = **(undefined4 **)(puVar10 + -0x5f);
      *(undefined4 *)(puVar10 + -0x58) = 3;
      iVar5 = func_0x00055ca4(uVar4,uVar8);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x58) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      *(undefined4 *)(puVar10 + -0x58) = 5;
      *(int *)(puVar10 + -0x60) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x58) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar4 = **(undefined4 **)((int)puVar10 - 0x2fc);
      *(undefined4 *)(puVar10 + -0x58) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar4,0);
      uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x2f4),puVar10 + -0x5c);
      uVar14 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)(puVar10 + -0x58) = 8;
        uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0x60),0);
        *(undefined4 *)(puVar10 + -0x60) = uVar4;
        if (*(int *)((int)puVar10 - 0x2cc) == 0) {
          *(undefined4 *)(puVar10 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar4 = *(undefined4 *)((int)puVar10 - 0x2cc);
        *(undefined4 *)(puVar10 + -0x58) = 10;
        func_0x00e97d5c(puVar10 + -0x5d,0x1e,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2e4);
        *(undefined4 *)(puVar10 + -0x58) = 0xb;
        (*pcVar9)(*(undefined4 *)(puVar10 + -0x5d),*(undefined4 *)(puVar10 + -0x60));
        uVar14 = 0xd;
        uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x2f4),puVar10 + -0x5c);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar14 = 0xffffffff;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -0x59),uVar4);
    if (iVar5 != 0) {
      uVar4 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -0x5b,0,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2d4);
      *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)(puVar10 + -0x5b));
    }
    uVar4 = *(undefined4 *)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,uVar4,0);
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    iVar1 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar1 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar11 = -1;
      uVar4 = *(undefined4 *)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
      uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
      piVar19 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
      if (((piVar19 != (int *)0x0) && (*piVar19 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar19 != (int *)0x0)) {
        *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar19,*(undefined1 *)(puVar10 + -0x5a),0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar11 = -1;
      if (*(int *)((int)puVar10 - 0x2cc) != 0) {
        uVar4 = *(undefined4 *)((int)puVar10 - 0x2cc);
        *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar10 + -0x5b,0x17,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2d4);
        *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
        iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x5b));
        *(int *)((int)puVar10 - 0x2f4) = iVar5;
        if (0 < iVar5) {
          iVar11 = 0;
          *(undefined **)(puVar10 + -0x5f) = PTR_DAT_0127c750;
          puVar16 = PTR_DAT_0127c9a8;
          puVar2 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar4 = *(undefined4 *)((int)puVar10 - 0x2cc);
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar10 + -0x5b,0x15,uVar4);
            pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x2d4);
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x5b),iVar11);
            uVar8 = **(undefined4 **)(puVar10 + -0x5f);
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            uVar14 = func_0x00065ed8(uVar4,uVar8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)puVar2;
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
            if (uVar14 == 0) goto LAB_000674d8;
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            piVar19 = (int *)UnityEngine.GameObject::GetComponent(uVar14,uVar4,0);
            if (((piVar19 == (int *)0x0) || (*piVar19 != *(int *)puVar16)) ||
               (piVar19 == (int *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar19,*(undefined1 *)(puVar10 + -0x5a),0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)((int)puVar10 - 0x2f4));
        }
        iVar5 = func_0x00e0bfa4((int)puVar10 - 0x2c4);
        return iVar5;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar10 + -0x58) = iVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar10 + -0x58) = 0xffffffff;
  uVar20 = func_0x00e0bfa0();
  puVar3 = (undefined *)uVar20;
  *(undefined4 *)((int)puVar10 - 0x304) = 0x674ff;
  *(int *)(puVar10 + -0x61) = extraout_r3_02 << 4;
  *(uint *)((int)puVar10 - 0x30c) = uVar14;
  *(int *)(puVar10 + -0x62) = iVar11;
  *(uint *)((int)puVar10 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar10 + -99) = puVar2;
  *(undefined **)((int)puVar10 - 0x31c) = puVar16;
  *(undefined **)(puVar10 + -100) = unaff_r8;
  puVar10[-0x6c] = unaff_d8;
  puVar10[-0x6b] = unaff_d9;
  puVar10[-0x6a] = unaff_d10;
  puVar10[-0x69] = unaff_d11;
  puVar10[-0x68] = unaff_d12;
  puVar10[-0x67] = unaff_d13;
  puVar10[-0x66] = unaff_d14;
  puVar10[-0x65] = unaff_d15;
  *(int *)(puVar10 + -0x74) = (int)((ulonglong)uVar20 >> 0x20);
  iVar5 = iRam0006793c;
  uVar13 = uRam00067940 | 1;
  uVar14 = (uint)bRam0141c44c;
  *(undefined **)((int)puVar10 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -0x6f) = iVar5 + 0x67556;
  *(undefined8 **)((int)puVar10 - 0x374) = puVar10 + -0x61;
  *(undefined8 **)((int)puVar10 - 0x36c) = puVar10 + -0x7a;
  *(uint *)(puVar10 + -0x6e) = uVar13 + 0x67550;
  func_0x00e0bfbc((int)puVar10 - 0x394);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar1 = -1;
  *(undefined4 *)(puVar3 + 0x14) = *(undefined4 *)(puVar10 + -0x74);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x39c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x39c);
  *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar3,0);
  if (iVar5 != 0) {
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar10 + -0x75,4);
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3a4);
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x75));
    *(undefined4 *)(puVar10 + -0x73) = uVar4;
    if (*(int *)(puVar10 + -0x73) == 0) {
      *(undefined4 *)(puVar10 + -0x72) = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,puVar10 + -0x76);
      *(undefined **)((int)puVar10 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar10 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar10 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
      *(uint *)(puVar10 + -0x72) = uVar14;
      func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -0x73));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3ac);
      *(undefined4 *)(puVar10 + -0x72) = 0xe;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x76));
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar4 = **(undefined4 **)((int)puVar10 - 0x3c4);
      *(undefined4 *)(puVar10 + -0x72) = 1;
      func_0x00e97d9c(puVar10 + -0x78,0,uVar4,*(undefined4 *)(puVar10 + -0x73));
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3bc);
      *(undefined4 *)(puVar10 + -0x72) = 2;
      uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x78));
      uVar8 = **(undefined4 **)(puVar10 + -0x79);
      *(undefined4 *)(puVar10 + -0x72) = 3;
      iVar5 = func_0x00055ca4(uVar4,uVar8);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x72) = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      *(undefined4 *)(puVar10 + -0x72) = 5;
      *(int *)(puVar10 + -0x7a) = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar10 + -0x72) = 6;
        iVar5 = func_0x00e899f0();
      }
      uVar4 = **(undefined4 **)((int)puVar10 - 0x3cc);
      *(undefined4 *)(puVar10 + -0x72) = 7;
      iVar5 = System.String::StartsWith(iVar5,uVar4,0);
      uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x3c4),puVar10 + -0x76);
      uVar14 = 0xd;
      if (iVar5 != 0) {
        *(undefined4 *)(puVar10 + -0x72) = 8;
        uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0x7a),0);
        *(undefined4 *)(puVar10 + -0x7a) = uVar4;
        if (*(int *)((int)puVar10 - 0x39c) == 0) {
          *(undefined4 *)(puVar10 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar4 = *(undefined4 *)((int)puVar10 - 0x39c);
        *(undefined4 *)(puVar10 + -0x72) = 10;
        func_0x00e97d5c(puVar10 + -0x77,0x1e,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3b4);
        *(undefined4 *)(puVar10 + -0x72) = 0xb;
        (*pcVar9)(*(undefined4 *)(puVar10 + -0x77),*(undefined4 *)(puVar10 + -0x7a));
        uVar14 = 0xd;
        uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x3c4),puVar10 + -0x76);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar1 = 0x71;
    uVar14 = 0xffffffff;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -0x73),uVar4);
    if (iVar5 != 0) {
      uVar4 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -0x75,0,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3a4);
      *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
      (*pcVar9)(*(undefined4 *)(puVar10 + -0x75));
    }
    if (*(int *)((int)puVar10 - 0x39c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar10 - 0x39c);
      puVar3 = (undefined *)0xffffffff;
      *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar10 + -0x75,0x17,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3a4);
      *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x75));
      *(int *)((int)puVar10 - 0x3c4) = iVar5;
      if (0 < iVar5) {
        iVar1 = 0;
        *(undefined **)(puVar10 + -0x79) = PTR_DAT_0127c750;
        puVar16 = PTR_DAT_0127c9a8;
        puVar2 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar4 = *(undefined4 *)((int)puVar10 - 0x39c);
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar10 + -0x75,0x15,uVar4);
          pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x3a4);
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x75),iVar1);
          uVar8 = **(undefined4 **)(puVar10 + -0x79);
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          uVar14 = func_0x00065ed8(uVar4,uVar8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)puVar2;
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
          if (uVar14 == 0) goto LAB_00067916;
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          piVar19 = (int *)UnityEngine.GameObject::GetComponent(uVar14,uVar4,0);
          if (((piVar19 == (int *)0x0) || (*piVar19 != *(int *)puVar16)) || (piVar19 == (int *)0x0))
          goto LAB_00067916;
          *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar19,*(undefined4 *)(puVar10 + -0x74),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar10 - 0x3c4));
      }
      iVar5 = func_0x00e0bfa4((int)puVar10 - 0x394);
      return iVar5;
    }
LAB_00067916:
    *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar10 + -0x72) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar10 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  iVar11 = extraout_r1_08 * 0x200;
  *(undefined4 *)((int)puVar10 - 0x3d4) = 0x6793d;
  *(int *)(puVar10 + -0x7b) = extraout_r3_03 << 4;
  *(uint *)((int)puVar10 - 0x3dc) = uVar14;
  *(int *)(puVar10 + -0x7c) = iVar1;
  *(undefined **)((int)puVar10 - 0x3e4) = puVar3;
  *(undefined **)(puVar10 + -0x7d) = puVar2;
  *(undefined **)((int)puVar10 - 0x3ec) = puVar16;
  *(undefined **)(puVar10 + -0x7e) = unaff_r8;
  puVar10[-0x86] = unaff_d8;
  puVar10[-0x85] = unaff_d9;
  puVar10[-0x84] = unaff_d10;
  puVar10[-0x83] = unaff_d11;
  puVar10[-0x82] = unaff_d12;
  puVar10[-0x81] = unaff_d13;
  puVar10[-0x80] = unaff_d14;
  puVar10[-0x7f] = unaff_d15;
  *(int *)(puVar10 + -0x8e) = extraout_r1_08;
  iVar5 = iRam00067e4c;
  uVar14 = uRam00067e50 | 1;
  uVar13 = (uint)bRam0141c450;
  *(undefined **)((int)puVar10 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -0x89) = iVar5 + 0x67992;
  *(undefined8 **)((int)puVar10 - 0x444) = puVar10 + -0x7b;
  *(undefined8 **)((int)puVar10 - 0x43c) = puVar10 + -0x94;
  *(uint *)(puVar10 + -0x88) = uVar14 + 0x6798c;
  func_0x00e0bfbc((int)puVar10 - 0x464);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar1 = -1;
  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(puVar10 + -0x8e);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar10 - 0x46c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar10 - 0x46c);
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar10 + -0x8f,4);
  pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x474);
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x8f));
  *(undefined4 *)(puVar10 + -0x8d) = uVar4;
  if (*(int *)(puVar10 + -0x8d) == 0) {
    *(undefined4 *)(puVar10 + -0x8c) = 0xc;
    uVar20 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar20 = CONCAT44(PTR_DAT_0127c754,puVar10 + -0x90);
    *(undefined **)((int)puVar10 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar10 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar10 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
    *(uint *)(puVar10 + -0x8c) = uVar13;
    func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -0x8d));
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x47c);
    *(undefined4 *)(puVar10 + -0x8c) = 0xe;
    iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x90));
    puVar3 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar4 = **(undefined4 **)((int)puVar10 - 0x494);
    *(undefined4 *)(puVar10 + -0x8c) = 1;
    func_0x00e97d9c(puVar10 + -0x92,0,uVar4,*(undefined4 *)(puVar10 + -0x8d));
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x48c);
    *(undefined4 *)(puVar10 + -0x8c) = 2;
    uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x92));
    uVar8 = **(undefined4 **)(puVar10 + -0x93);
    *(undefined4 *)(puVar10 + -0x8c) = 3;
    iVar5 = func_0x00055ca4(uVar4,uVar8);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar10 + -0x8c) = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_09;
    }
    *(undefined4 *)(puVar10 + -0x8c) = 5;
    *(int *)(puVar10 + -0x94) = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar10 + -0x8c) = 6;
      iVar5 = func_0x00e899f0();
    }
    uVar4 = **(undefined4 **)((int)puVar10 - 0x49c);
    *(undefined4 *)(puVar10 + -0x8c) = 7;
    iVar5 = System.String::StartsWith(iVar5,uVar4,0);
    uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x494),puVar10 + -0x90);
    uVar13 = 0xd;
    if (iVar5 != 0) {
      *(undefined4 *)(puVar10 + -0x8c) = 8;
      uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0x94),0);
      *(undefined4 *)(puVar10 + -0x94) = uVar4;
      if (*(int *)((int)puVar10 - 0x46c) == 0) {
        *(undefined4 *)(puVar10 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar4 = *(undefined4 *)((int)puVar10 - 0x46c);
      *(undefined4 *)(puVar10 + -0x8c) = 10;
      func_0x00e97d5c(puVar10 + -0x91,0x1e,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x484);
      *(undefined4 *)(puVar10 + -0x8c) = 0xb;
      (*pcVar9)(*(undefined4 *)(puVar10 + -0x91),*(undefined4 *)(puVar10 + -0x94));
      uVar13 = 0xd;
      uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 0x494),puVar10 + -0x90);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar4 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -0x8d),uVar4);
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar10 + -0x8f,0,uVar4);
    pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x474);
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    (*pcVar9)(*(undefined4 *)(puVar10 + -0x8f));
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  iVar11 = UnityEngine.GameObject::Find(0,uVar4,0);
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar1 = -1;
    uVar4 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
    if (iVar11 == 0) goto LAB_00067e2e;
    *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
    piVar19 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar4,0);
    if (((piVar19 != (int *)0x0) && (*piVar19 == *(int *)PTR_DAT_0127c9a8)) &&
       (piVar19 != (int *)0x0)) {
      *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar19,*(undefined4 *)(puVar10 + -0x8e),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar1 = -1;
    if (*(int *)((int)puVar10 - 0x46c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar10 - 0x46c);
      iVar11 = -1;
      *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar10 + -0x8f,0x17,uVar4);
      pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x474);
      *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
      iVar5 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x8f));
      *(int *)((int)puVar10 - 0x494) = iVar5;
      if (0 < iVar5) {
        iVar1 = 0;
        *(undefined **)(puVar10 + -0x93) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar3 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar4 = *(undefined4 *)((int)puVar10 - 0x46c);
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar10 + -0x8f,0x15,uVar4);
          pcVar9 = (code *)**(undefined4 **)((int)puVar10 - 0x474);
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          uVar4 = (*pcVar9)(*(undefined4 *)(puVar10 + -0x8f),iVar1);
          uVar8 = **(undefined4 **)(puVar10 + -0x93);
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,uVar8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)puVar3;
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
          if (iVar5 == 0) goto LAB_00067e24;
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          piVar19 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar19 == (int *)0x0) || (*piVar19 != *(int *)puVar2)) || (piVar19 == (int *)0x0))
          goto LAB_00067e24;
          *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar19,*(undefined4 *)(puVar10 + -0x8e),0);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)((int)puVar10 - 0x494));
      }
      iVar5 = func_0x00e0bfa4((int)puVar10 - 0x464);
      return iVar5;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar10 + -0x8c) = iVar1;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar10 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return iVar11 << 9;
}



// void Mantis__CriticalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x001223e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Mantis::CriticalAttack(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined *unaff_r8;
  undefined1 *puVar11;
  undefined4 unaff_lr;
  bool bVar12;
  undefined8 uVar13;
  int iStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  undefined4 uStack_520;
  undefined4 *puStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined1 auStack_4f4 [4];
  uint uStack_4f0;
  undefined *puStack_4dc;
  int iStack_4d8;
  int *piStack_4d4;
  int iStack_4d0;
  undefined1 *puStack_4cc;
  int aiStack_468 [3];
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  int iStack_428;
  undefined1 auStack_424 [4];
  uint uStack_420;
  undefined *puStack_40c;
  int iStack_408;
  int *piStack_404;
  int iStack_400;
  undefined1 *puStack_3fc;
  int aiStack_398 [3];
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined1 uStack_360;
  int iStack_35c;
  int iStack_358;
  undefined1 auStack_354 [4];
  uint uStack_350;
  undefined *puStack_33c;
  int iStack_338;
  int *piStack_334;
  int iStack_330;
  undefined1 *puStack_32c;
  int aiStack_2c8 [3];
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined1 uStack_290;
  int iStack_28c;
  int iStack_288;
  undefined1 auStack_284 [4];
  uint uStack_280;
  undefined *puStack_26c;
  int iStack_268;
  int *piStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  int aiStack_1f8 [4];
  int iStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [8];
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  puVar11 = (undefined1 *)((int)register0x00000054 + -0x14);
  if (cRam0141d264 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar5;
    cRam0141d264 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  iVar9 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 == 0) ||
     (iVar9 = UnityEngine.Animation::get_Item
                        (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xec),0),
     iVar9 == 0)) {
LAB_0012b8e8:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  fVar6 = (float)UnityEngine.AnimationState::get_time(iVar9,0);
  if ((*(int *)(param_1 + 0x10) == 0) ||
     ((iVar9 = UnityEngine.Animation::get_Item
                         (*(int *)(param_1 + 0x10),
                          *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xec),0), iVar9 == 0 ||
      (iVar9 = UnityEngine.AnimationState::get_clip(iVar9,0), iVar9 == 0)))) goto LAB_0012b8e8;
  fVar7 = (float)UnityEngine.AnimationClip::get_length(iVar9,0);
  fVar6 = fVar6 / fVar7;
  if ((fVar6 <= 0.25) || (fRam0012b8ec <= fVar6)) {
    EnemyBoss::EnableRightArmTrail(param_1,0);
  }
  else {
    EnemyBoss::EnableRightArmTrail(param_1,1);
    EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127dd08);
  }
  if ((fVar6 <= _UNK_0012b8f0) || (_UNK_0012b8f4 <= fVar6)) {
    iVar9 = (int)register0x00000054 + -8;
    if (cRam0141d194 == '\0') {
      uVar5 = func_0x00e8e864(0x80000140);
      *(undefined4 *)PTR_DAT_0127db90 = uVar5;
      cRam0141d194 = '\x01';
    }
    if ((*(int *)(param_1 + 0x1ec) == 0) ||
       (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (*(int *)(param_1 + 0x1ec),*(undefined4 *)PTR_DAT_0127db90), iVar3 == 0))
    {
      uVar13 = func_0x00e899f0();
      uStack_20 = 0x141d194;
      iStack_28 = 0;
      iStack_24 = param_1;
      if (cRam0141d198 == '\0') {
        uVar5 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar5;
        cRam0141d198 = '\x01';
      }
      iVar3 = *(int *)((int)uVar13 + 0x1f0);
      if ((iVar3 == 0) ||
         (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar3,*(undefined4 *)PTR_DAT_0127db90), iVar3 == 0)) {
        iVar9 = func_0x00e899f0();
        return iVar9;
      }
      bVar12 = (int)((ulonglong)uVar13 >> 0x20) == 1;
      unaff_lr = 0x1223f5;
      unaff_r4 = iStack_28;
      unaff_r5 = iStack_24;
      unaff_r6 = uStack_20;
    }
    else {
      bVar12 = false;
      iVar9 = unaff_r7;
      puVar11 = (undefined1 *)register0x00000054;
    }
    *(undefined4 *)(puVar11 + -4) = unaff_lr;
    *(int *)(puVar11 + -8) = iVar9;
    *(undefined4 *)(puVar11 + -0xc) = unaff_r6;
    *(int *)(puVar11 + -0x10) = unaff_r5;
    *(int *)(puVar11 + -0x14) = unaff_r4;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*pcRam0142435c)(iVar3,bVar12);
    return iVar9;
  }
  EnemyBoss::EnableLeftArmTrail(param_1,1);
  uVar5 = *(undefined4 *)PTR_DAT_0127dd08;
  iVar9 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&iStack_28,*(int *)(param_1 + 0xc),0), iVar9 != 0)) {
    uStack_30 = uStack_20;
    uStack_2c = 0;
    iVar9 = AudioManager::PlaySoundSingleAt(iVar9,uVar5,iStack_28,iStack_24);
    return iVar9;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar9 = AudioManager::GetInstance(0,0);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  iStack_a8 = iRam00066794 + 0x663c0;
  uVar10 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00066798 | 1) + 0x663da;
  ppiStack_a4 = &piStack_38;
  func_0x00e0bfbc(auStack_c4,iStack_a0,0);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_c0 = 0xffffffff;
  iStack_cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_cc,0);
  uStack_c0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar9 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar9 = -1;
    uStack_c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0x11;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar10 = 0x12;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      uStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar10;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar9 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar5 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      iVar9 = func_0x00055ca4(uVar5,*puStack_f8);
      if (iVar9 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_01;
      }
      uStack_c0 = 5;
      iStack_104 = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_c0 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_f4,0);
      uVar13 = CONCAT44(puStack_f0,&uStack_dc);
      uVar10 = 0x12;
      if (iVar9 != 0) {
        uStack_c0 = 8;
        iStack_108 = UnityEngine.Object::get_name(iStack_104,0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        uVar5 = System.String::Concat(0,*puStack_f4,uStack_100,0);
        iVar9 = iStack_108;
        if (iStack_108 == 0) {
          uStack_c0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar9 = extraout_r2;
        }
        uStack_c0 = 0xc;
        iVar9 = System.String::Equals(iVar9,uVar5,0);
        uVar13 = CONCAT44(puStack_f0,&uStack_dc);
        uVar10 = 0x12;
        if (iVar9 == 1) {
          uStack_c0 = 0xd;
          iStack_104 = UnityEngine.Component::get_gameObject(iStack_104,0);
          if (iStack_cc == 0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,iStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,iStack_104);
          uVar10 = 0x12;
          uVar13 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar9 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (iStack_cc != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,iStack_cc);
      uStack_c0 = 0xffffffff;
      iVar9 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar9) {
        iVar3 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,iStack_cc);
          uStack_c0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_d0)(uStack_d4,iVar3);
          uStack_c0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar9);
      }
      iVar9 = func_0x00e0bfa4(auStack_c4);
      return iVar9;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x66795;
  piStack_184 = aiStack_118;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iStack_188 = iRam00066bb8 + 0x667da;
  uVar10 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1a0 = 0xffffffff;
  iStack_1ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1ac,0);
  uStack_1a0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar9,0);
  if (iVar9 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 0x11;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar10 = 0x12;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      uStack_1e4 = extraout_r1_03;
      iStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar10;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar9 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar9 = func_0x00055ca4(uVar5,*puStack_1d8);
      if (iVar9 == 0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      iStack_1e8 = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_1a0 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_1a0 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_1d4,0);
      uVar13 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar10 = 0x12;
      if (iVar9 != 0) {
        uStack_1a0 = 8;
        aiStack_1f8[3] = UnityEngine.Object::get_name(iStack_1e8,0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        aiStack_1f8[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_1d4,uStack_1e4,iStack_1e0);
        iVar9 = aiStack_1f8[3];
        if (aiStack_1f8[3] == 0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar9 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        iVar9 = System.String::Equals(iVar9,uVar5,0);
        uVar13 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar10 = 0x12;
        if (iVar9 == 1) {
          uStack_1a0 = 0xd;
          iStack_1e8 = UnityEngine.Component::get_gameObject(iStack_1e8,0);
          if (iStack_1ac == 0) {
            uStack_1a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1a0 = 0xf;
          func_0x00e97d5c(&uStack_1c4,0x1e,iStack_1ac);
          uStack_1a0 = 0x10;
          (*(code *)*puStack_1c0)(uStack_1c4,iStack_1e8);
          uVar10 = 0x12;
          uVar13 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (iStack_1ac != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,iStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar9 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar9) {
        iVar3 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,iStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_1b0)(uStack_1b4,iVar3);
          uStack_1a0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar9);
      }
      iVar9 = func_0x00e0bfa4(auStack_1a4);
      return iVar9;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar9 = func_0x00e0bfa0();
  aiStack_1f8[0] = extraout_r3_00 << 4;
  aiStack_1f8[1] = 0x66bb7;
  piStack_264 = aiStack_1f8;
  puStack_25c = (undefined1 *)(aiStack_2c8 + 2);
  uVar10 = (uint)bRam0141c444;
  iStack_260 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_268 = iRam00066ff4 + 0x66c10;
  uStack_290 = extraout_r1;
  func_0x00e0bfbc(auStack_284);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_280 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c444 = 1;
  }
  iVar3 = -1;
  *(undefined1 *)(iVar9 + 0x10) = uStack_290;
  uStack_280 = 0xffffffff;
  iStack_28c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_28c,0);
  uStack_280 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar9 != 0) {
    uStack_280 = 0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    uStack_280 = 0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      uStack_280 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_280 = uVar10;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_288);
      uStack_280 = 0xe;
      iVar9 = (*(code *)*puStack_29c)(uStack_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_280 = 1;
      func_0x00e97d9c(&uStack_2b0,0,*puStack_2b4,iStack_288);
      uStack_280 = 2;
      uVar5 = (*(code *)*puStack_2ac)(uStack_2b0);
      uStack_280 = 3;
      iVar9 = func_0x00055ca4(uVar5,*puStack_2b8);
      if (iVar9 == 0) {
        uStack_280 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_06;
      }
      uStack_280 = 5;
      aiStack_2c8[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_280 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_280 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_2bc,0);
      uVar13 = CONCAT44(puStack_2b4,&uStack_2a0);
      uVar10 = 0xd;
      if (iVar9 != 0) {
        uStack_280 = 8;
        aiStack_2c8[2] = UnityEngine.Component::get_gameObject(aiStack_2c8[2],0);
        if (iStack_28c == 0) {
          uStack_280 = 9;
          func_0x00e899f0();
        }
        uStack_280 = 10;
        func_0x00e97d5c(&uStack_2a8,0x1e,iStack_28c);
        uStack_280 = 0xb;
        (*(code *)*puStack_2a4)(uStack_2a8,aiStack_2c8[2]);
        uVar10 = 0xd;
        uVar13 = CONCAT44(puStack_2b4,&uStack_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_280 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d9c(&uStack_298,0,*(undefined4 *)puVar1);
      uStack_280 = 0xffffffff;
      (*(code *)*puStack_294)(uStack_298);
    }
    if (iStack_28c != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d5c(&uStack_298,0x17,iStack_28c);
      uStack_280 = 0xffffffff;
      puStack_2b4 = (undefined4 *)(*(code *)*puStack_294)(uStack_298);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2b4) {
        iVar3 = 0;
        puStack_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_298,0x15,iStack_28c);
          uStack_280 = 0xffffffff;
          uVar5 = (*(code *)*puStack_294)(uStack_298,iVar3);
          uStack_280 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar5,*puStack_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_280 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar9 == 0) goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar4,uStack_290,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_2b4);
      }
      iVar9 = func_0x00e0bfa4(auStack_284);
      return iVar9;
    }
LAB_00066fce:
    uStack_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_280 = iVar3;
  func_0x00e899f0();
  uStack_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2c8[0] = extraout_r3_01 << 4;
  aiStack_2c8[1] = 0x66ff5;
  piStack_334 = aiStack_2c8;
  puStack_32c = (undefined1 *)(aiStack_398 + 2);
  uVar10 = (uint)bRam0141c448;
  iStack_330 = (uRam00067504 | 1) + 0x67046;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00067500 + 0x6704c;
  uStack_360 = extraout_r1_00;
  func_0x00e0bfbc(auStack_354);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_350 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)((iVar3 >> 5) + 0x11) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar3 >> 5,0);
  if (iVar9 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_350 = uVar10;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar9 = (*(code *)*puStack_36c)(uStack_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar5 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar9 = func_0x00055ca4(uVar5,*puStack_388);
      if (iVar9 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_07;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_350 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_38c,0);
      uVar13 = CONCAT44(puStack_384,&uStack_370);
      uVar10 = 0xd;
      if (iVar9 != 0) {
        uStack_350 = 8;
        aiStack_398[2] = UnityEngine.Component::get_gameObject(aiStack_398[2],0);
        if (iStack_35c == 0) {
          uStack_350 = 9;
          func_0x00e899f0();
        }
        uStack_350 = 10;
        func_0x00e97d5c(&uStack_378,0x1e,iStack_35c);
        uStack_350 = 0xb;
        (*(code *)*puStack_374)(uStack_378,aiStack_398[2]);
        uVar10 = 0xd;
        uVar13 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_350 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar1);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    uStack_350 = 0xffffffff;
    iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_350 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStack_350 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar9 == 0) goto LAB_000674e2;
      uStack_350 = 0xffffffff;
      piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar5,0);
      if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar4 != (int *)0x0)) {
        uStack_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (iStack_35c != 0) {
        uStack_350 = 0xffffffff;
        func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
        uStack_350 = 0xffffffff;
        puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_384) {
          iVar8 = 0;
          puStack_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_350 = 0xffffffff;
            func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
            uStack_350 = 0xffffffff;
            uVar5 = (*(code *)*puStack_364)(uStack_368,iVar8);
            uStack_350 = 0xffffffff;
            iVar9 = func_0x00065ed8(uVar5,*puStack_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_350 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar9 == 0) goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar5,0);
            if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
            goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStack_384);
        }
        iVar9 = func_0x00e0bfa4(auStack_354);
        return iVar9;
      }
    }
LAB_000674d8:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_350 = iVar8;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  uVar13 = func_0x00e0bfa0();
  uStack_430 = (undefined4)((ulonglong)uVar13 >> 0x20);
  aiStack_398[0] = extraout_r3_02 << 4;
  aiStack_398[1] = 0x674ff;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar10 = (uint)bRam0141c44c;
  iStack_400 = (uRam00067940 | 1) + 0x67550;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_424);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_420 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c44c = 1;
  }
  iVar3 = -1;
  *(undefined4 *)((int)uVar13 + 0x14) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((int)uVar13,0);
  if (iVar9 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_420 = uVar10;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar9 = (*(code *)*puStack_43c)(uStack_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar5 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar9 = func_0x00055ca4(uVar5,*puStack_458);
      if (iVar9 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_08;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_420 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_45c,0);
      uVar13 = CONCAT44(puStack_454,&uStack_440);
      uVar10 = 0xd;
      if (iVar9 != 0) {
        uStack_420 = 8;
        aiStack_468[2] = UnityEngine.Component::get_gameObject(aiStack_468[2],0);
        if (iStack_42c == 0) {
          uStack_420 = 9;
          func_0x00e899f0();
        }
        uStack_420 = 10;
        func_0x00e97d5c(&uStack_448,0x1e,iStack_42c);
        uStack_420 = 0xb;
        (*(code *)*puStack_444)(uStack_448,aiStack_468[2]);
        uVar10 = 0xd;
        uVar13 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_420 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d9c(&uStack_438,0,*(undefined4 *)puVar1);
      uStack_420 = 0xffffffff;
      (*(code *)*puStack_434)(uStack_438);
    }
    if (iStack_42c != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d5c(&uStack_438,0x17,iStack_42c);
      uStack_420 = 0xffffffff;
      puStack_454 = (undefined4 *)(*(code *)*puStack_434)(uStack_438);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_454) {
        iVar3 = 0;
        puStack_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_420 = 0xffffffff;
          func_0x00e97d5c(&uStack_438,0x15,iStack_42c);
          uStack_420 = 0xffffffff;
          uVar5 = (*(code *)*puStack_434)(uStack_438,iVar3);
          uStack_420 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar5,*puStack_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_420 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar9 == 0) goto LAB_00067916;
          uStack_420 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067916;
          uStack_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,uStack_430,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_454);
      }
      iVar9 = func_0x00e0bfa4(auStack_424);
      return iVar9;
    }
LAB_00067916:
    uStack_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_420 = iVar3;
  func_0x00e899f0();
  uStack_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_468[0] = extraout_r3_03 << 4;
  iVar9 = extraout_r1_09 * 0x200;
  aiStack_468[1] = 0x6793d;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)&iStack_530;
  uVar10 = (uint)bRam0141c450;
  iStack_4d0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam00067e4c + 0x67992;
  iStack_500 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_4f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar8 = -1;
  *(int *)(iVar9 + 0x18) = iStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar3 == 0) goto LAB_00067e2e;
  uStack_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStack_508,4);
  uStack_4f0 = 0xffffffff;
  iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
  if (iStack_4f8 == 0) {
    uStack_4f0 = 0xc;
    uVar13 = func_0x00e899f0();
  }
  else {
    uVar10 = 0xd;
    uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
    puStack_524 = (undefined4 *)PTR_DAT_0127c754;
    puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4f0 = uVar10;
    func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_4f8);
    uStack_4f0 = 0xe;
    iVar9 = (*(code *)*puStack_50c)(uStack_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar9 == 0) break;
    uStack_4f0 = 1;
    func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
    uStack_4f0 = 2;
    uVar5 = (*(code *)*puStack_51c)(uStack_520);
    uStack_4f0 = 3;
    iVar9 = func_0x00055ca4(uVar5,*puStack_528);
    if (iVar9 == 0) {
      uStack_4f0 = 4;
      func_0x00e899f0();
      iVar9 = extraout_r1_10;
    }
    uStack_4f0 = 5;
    iStack_530 = iVar9;
    iVar9 = UnityEngine.Object::get_name(iVar9,0);
    if (iVar9 == 0) {
      uStack_4f0 = 6;
      iVar9 = func_0x00e899f0();
    }
    uStack_4f0 = 7;
    iVar9 = System.String::StartsWith(iVar9,*puStack_52c,0);
    uVar13 = CONCAT44(puStack_524,&uStack_510);
    uVar10 = 0xd;
    if (iVar9 != 0) {
      uStack_4f0 = 8;
      iStack_530 = UnityEngine.Component::get_gameObject(iStack_530,0);
      if (iStack_4fc == 0) {
        uStack_4f0 = 9;
        func_0x00e899f0();
      }
      uStack_4f0 = 10;
      func_0x00e97d5c(&uStack_518,0x1e,iStack_4fc);
      uStack_4f0 = 0xb;
      (*(code *)*puStack_514)(uStack_518,iStack_530);
      uVar10 = 0xd;
      uVar13 = CONCAT44(puStack_524,&uStack_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4f0 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar1);
    uStack_4f0 = 0xffffffff;
    (*(code *)*puStack_504)(uStack_508);
  }
  uStack_4f0 = 0xffffffff;
  iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar8 = -1;
    uStack_4f0 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar9 == 0) goto LAB_00067e2e;
    uStack_4f0 = 0xffffffff;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar5,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) && (piVar4 != (int *)0x0))
    {
      uStack_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar4,iStack_500,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar8 = -1;
    if (iStack_4fc != 0) {
      iVar9 = -1;
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar8 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_504)(uStack_508,iVar8);
          uStack_4f0 = 0xffffffff;
          iVar3 = func_0x00065ed8(uVar5,*puStack_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4f0 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar3 == 0) goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,iStack_500,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_524);
      }
      iVar9 = func_0x00e0bfa4(auStack_4f4);
      return iVar9;
    }
  }
LAB_00067e24:
  uStack_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4f0 = iVar8;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar9 << 9;
}



// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1278f8

uint Mantis::FlyAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int extraout_r3;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 unaff_r10;
  undefined4 in_stack_0000024c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int aiStack_24 [2];
  
  if (cRam0141d268 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar2;
    cRam0141d268 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  iVar10 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar10 != 0) &&
     (iVar10 = UnityEngine.Animation::get_Item
                         (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),0),
     iVar10 != 0)) {
    fVar3 = (float)UnityEngine.AnimationState::get_time(iVar10,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       ((iVar10 = UnityEngine.Animation::get_Item
                            (*(int *)(param_1 + 0x10),
                             *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),0), iVar10 != 0
        && (iVar10 = UnityEngine.AnimationState::get_clip(iVar10,0), iVar10 != 0)))) {
      fVar4 = (float)UnityEngine.AnimationClip::get_length(iVar10,0);
      fVar3 = fVar3 / fVar4;
      if ((fRam0012ba2c < fVar3) && (fVar3 < fRam0012ba30)) {
        EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127dd08);
      }
      if ((fVar3 <= fRam0012ba34) || (fRam0012ba38 <= fVar3)) {
        EnemyBoss::EnableLeftArmTrail(param_1,0);
        uVar8 = 0;
      }
      else {
        EnemyBoss::EnableLeftArmTrail(param_1,1);
        uVar8 = 1;
      }
      if (cRam0141d198 == '\0') {
        uVar2 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar2;
        cRam0141d198 = '\x01';
      }
      if ((*(int *)(param_1 + 0x1f0) == 0) ||
         (iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (*(int *)(param_1 + 0x1f0),*(undefined4 *)PTR_DAT_0127db90),
         iVar10 == 0)) {
        uVar7 = func_0x00e899f0();
        return uVar7;
      }
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*pcRam0142435c)(iVar10,uVar8);
      return uVar7;
    }
  }
  iVar10 = func_0x00e899f0();
  *(short *)(extraout_r3 + 0x28) = (short)aiStack_24 + 3;
  aiStack_24[0] = (int)&uStack_58 + 4;
  aiStack_24[1] = 0x12ba2d;
  if (cRam0141d26c == '\0') {
    uVar2 = func_0x00e8e7f8(0x195,in_stack_0000024c);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d26c = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_68;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  puVar11 = (undefined4 *)0x141d26c;
  puVar13 = &uStack_50;
  uStack_4c = uStack_64;
  uStack_48 = uStack_60;
  uStack_44 = uStack_5c;
  if (*(int *)(iVar10 + 0x24c) != 0) {
    uVar7 = Timer::Ready(*(int *)(iVar10 + 0x24c),0);
    if (uVar7 != 1) {
      return uVar7;
    }
    if (*(int *)(iVar10 + 0x294) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_80,*(int *)(iVar10 + 0x294),0);
      uStack_50 = uStack_80;
      uStack_4c = uStack_7c;
      uStack_48 = uStack_78;
      uStack_44 = uStack_74;
      uStack_40 = uStack_70;
      puVar11 = &uStack_80;
      if (*(int *)(iVar10 + 0x50) != 0) {
        unaff_r10 = 0;
        iVar5 = Player::GetCollider(*(int *)(iVar10 + 0x50),0);
        if (iVar5 != 0) {
          UnityEngine.Collider::get_bounds(&uStack_98,iVar5,0);
          uStack_d8 = uStack_8c;
          puStack_d4 = puStack_88;
          puStack_d0 = puStack_84;
          uStack_cc = 0;
          iVar5 = UnityEngine.Bounds::Intersects(&uStack_50,uStack_98,uStack_94,uStack_90);
          puVar11 = puStack_84;
          puVar13 = puStack_88;
          if (iVar5 == 0) {
            if (*(int *)(iVar10 + 0x298) != 0) {
              puVar11 = &uStack_b0;
              UnityEngine.Collider::get_bounds(puVar11,*(int *)(iVar10 + 0x298),0);
              uStack_68 = uStack_b0;
              uStack_64 = uStack_ac;
              uStack_60 = uStack_a8;
              uStack_5c = uStack_a4;
              uStack_58 = uStack_a0;
              if (*(int *)(iVar10 + 0x50) != 0) {
                puVar14 = (undefined4 *)0x0;
                iVar5 = Player::GetCollider(*(int *)(iVar10 + 0x50),0);
                if (iVar5 != 0) {
                  UnityEngine.Collider::get_bounds(&uStack_c8,iVar5,0);
                  uStack_d8 = uStack_bc;
                  puStack_d4 = puStack_b8;
                  puStack_d0 = puStack_b4;
                  uStack_cc = 0;
                  uVar7 = UnityEngine.Bounds::Intersects(&uStack_68,uStack_c8,uStack_c4,uStack_c0);
                  puVar11 = puStack_b4;
                  puVar13 = puStack_b8;
                  if (uVar7 != 1) {
                    return uVar7;
                  }
                  goto LAB_0012bb60;
                }
              }
            }
          }
          else {
LAB_0012bb60:
            if (*(int *)(iVar10 + 0x50) != 0) {
              Player::OnHit(*(int *)(iVar10 + 0x50),*(undefined4 *)(iVar10 + 0xa8),0);
              if (*(int *)(iVar10 + 0x24c) != 0) {
                Timer::Do(*(int *)(iVar10 + 0x24c),0);
                puVar1 = PTR_DAT_0127d7ec;
                uVar7 = *(uint *)(iVar10 + 0x94);
                iVar5 = *(int *)PTR_DAT_0127d7ec;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                uVar6 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x18);
                if (uVar7 != uVar6) {
                  uVar6 = Enemy::CheckKnocked(iVar10,*(undefined4 *)(iVar10 + 0x2fc),0);
                }
                return uVar6;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_dc = 0x12bbc1;
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_10c = 0;
  uStack_124 = 0;
  uStack_fc = 0;
  uStack_114 = 0;
  uStack_108 = uStack_120;
  uStack_104 = uStack_11c;
  uStack_100 = uStack_118;
  puStack_f4 = puVar14;
  uStack_f0 = unaff_r10;
  iStack_ec = iVar10;
  puStack_e8 = puVar11;
  puStack_e4 = puVar13;
  piStack_e0 = aiStack_24;
  if (*(int *)(iVar5 + 0x24c) != 0) {
    uVar7 = Timer::Ready(*(int *)(iVar5 + 0x24c),0);
    if (uVar7 != 1) {
      return uVar7;
    }
    if (*(int *)(iVar5 + 0x294) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_13c,*(int *)(iVar5 + 0x294),0);
      uStack_10c = uStack_13c;
      uStack_108 = uStack_138;
      uStack_104 = uStack_134;
      uStack_100 = uStack_130;
      uStack_fc = uStack_12c;
      if ((*(int *)(iVar5 + 0x50) != 0) &&
         (iVar10 = Player::GetCollider(*(int *)(iVar5 + 0x50),0), iVar10 != 0)) {
        UnityEngine.Collider::get_bounds(&uStack_154,iVar10,0);
        iVar10 = UnityEngine.Bounds::Intersects
                           (&uStack_10c,uStack_154,uStack_150,uStack_14c,uStack_148,uStack_144,
                            uStack_140,0);
        if (iVar10 == 0) {
          if (*(int *)(iVar5 + 0x298) == 0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_16c,*(int *)(iVar5 + 0x298),0);
          uStack_124 = uStack_16c;
          uStack_120 = uStack_168;
          uStack_11c = uStack_164;
          uStack_118 = uStack_160;
          uStack_114 = uStack_15c;
          if ((*(int *)(iVar5 + 0x50) == 0) ||
             (iVar10 = Player::GetCollider(*(int *)(iVar5 + 0x50),0), iVar10 == 0))
          goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_184,iVar10,0);
          uVar7 = UnityEngine.Bounds::Intersects
                            (&uStack_124,uStack_184,uStack_180,uStack_17c,uStack_178,uStack_174,
                             uStack_170,0);
          if (uVar7 != 1) {
            return uVar7;
          }
        }
        if (*(int *)(iVar5 + 0x50) != 0) {
          Player::OnHit(*(int *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0xac),0);
          Enemy::CheckKnocked(iVar5,*(undefined4 *)(iVar5 + 0x300),0);
          if (*(int *)(iVar5 + 0x24c) != 0) {
            uVar7 = Timer::Do(*(int *)(iVar5 + 0x24c),0);
            return uVar7;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar10 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar5;
    cRam0141d270 = '\x01';
  }
  iVar12 = *(int *)(iVar10 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127cac4;
  }
  iVar9 = *(int *)(iVar5 + 0x50);
  if (iVar12 == *(int *)(iVar9 + 0x14)) {
    return 0;
  }
  iVar10 = *(int *)(iVar10 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return (uint)(iVar10 != *(int *)(iVar9 + 4));
}



// void Mantis__CheckHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127a3c

uint Mantis::CheckHit(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 unaff_r10;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  if (cRam0141d26c == '\0') {
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d26c = '\x01';
  }
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_4c;
  uStack_34 = 0;
  uStack_4c = 0;
  uStack_24 = 0;
  uStack_3c = 0;
  puVar8 = (undefined4 *)0x141d26c;
  puVar10 = &uStack_34;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uStack_28 = uStack_40;
  if (*(int *)(param_1 + 0x24c) != 0) {
    uVar3 = Timer::Ready(*(int *)(param_1 + 0x24c),0);
    if (uVar3 != 1) {
      return uVar3;
    }
    if (*(int *)(param_1 + 0x294) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_64,*(int *)(param_1 + 0x294),0);
      uStack_34 = uStack_64;
      uStack_30 = uStack_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      puVar8 = &uStack_64;
      if (*(int *)(param_1 + 0x50) != 0) {
        unaff_r10 = 0;
        iVar4 = Player::GetCollider(*(int *)(param_1 + 0x50),0);
        if (iVar4 != 0) {
          UnityEngine.Collider::get_bounds(&uStack_7c,iVar4,0);
          uStack_bc = uStack_70;
          puStack_b8 = puStack_6c;
          puStack_b4 = puStack_68;
          uStack_b0 = 0;
          iVar4 = UnityEngine.Bounds::Intersects(&uStack_34,uStack_7c,uStack_78,uStack_74);
          puVar8 = puStack_68;
          puVar10 = puStack_6c;
          if (iVar4 == 0) {
            if (*(int *)(param_1 + 0x298) != 0) {
              puVar8 = &uStack_94;
              UnityEngine.Collider::get_bounds(puVar8,*(int *)(param_1 + 0x298),0);
              uStack_4c = uStack_94;
              uStack_48 = uStack_90;
              uStack_44 = uStack_8c;
              uStack_40 = uStack_88;
              uStack_3c = uStack_84;
              if (*(int *)(param_1 + 0x50) != 0) {
                puVar11 = (undefined4 *)0x0;
                iVar4 = Player::GetCollider(*(int *)(param_1 + 0x50),0);
                if (iVar4 != 0) {
                  UnityEngine.Collider::get_bounds(&uStack_ac,iVar4,0);
                  uStack_bc = uStack_a0;
                  puStack_b8 = puStack_9c;
                  puStack_b4 = puStack_98;
                  uStack_b0 = 0;
                  uVar3 = UnityEngine.Bounds::Intersects(&uStack_4c,uStack_ac,uStack_a8,uStack_a4);
                  puVar8 = puStack_98;
                  puVar10 = puStack_9c;
                  if (uVar3 != 1) {
                    return uVar3;
                  }
                  goto LAB_0012bb60;
                }
              }
            }
          }
          else {
LAB_0012bb60:
            if (*(int *)(param_1 + 0x50) != 0) {
              Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
              if (*(int *)(param_1 + 0x24c) != 0) {
                Timer::Do(*(int *)(param_1 + 0x24c),0);
                puVar1 = PTR_DAT_0127d7ec;
                uVar3 = *(uint *)(param_1 + 0x94);
                iVar4 = *(int *)PTR_DAT_0127d7ec;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                }
                uVar5 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x18);
                if (uVar3 != uVar5) {
                  uVar5 = Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x2fc),0);
                }
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_c0 = 0x12bbc1;
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  uStack_108 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_ec = uStack_104;
  uStack_e8 = uStack_100;
  uStack_e4 = uStack_fc;
  puStack_d8 = puVar11;
  uStack_d4 = unaff_r10;
  iStack_d0 = param_1;
  puStack_cc = puVar8;
  puStack_c8 = puVar10;
  iStack_c4 = (int)register0x00000054 + -8;
  if (*(int *)(iVar4 + 0x24c) != 0) {
    uVar3 = Timer::Ready(*(int *)(iVar4 + 0x24c),0);
    if (uVar3 != 1) {
      return uVar3;
    }
    if (*(int *)(iVar4 + 0x294) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_120,*(int *)(iVar4 + 0x294),0);
      uStack_f0 = uStack_120;
      uStack_ec = uStack_11c;
      uStack_e8 = uStack_118;
      uStack_e4 = uStack_114;
      uStack_e0 = uStack_110;
      if ((*(int *)(iVar4 + 0x50) != 0) &&
         (iVar6 = Player::GetCollider(*(int *)(iVar4 + 0x50),0), iVar6 != 0)) {
        UnityEngine.Collider::get_bounds(&uStack_138,iVar6,0);
        iVar6 = UnityEngine.Bounds::Intersects
                          (&uStack_f0,uStack_138,uStack_134,uStack_130,uStack_12c,uStack_128,
                           uStack_124,0);
        if (iVar6 == 0) {
          if (*(int *)(iVar4 + 0x298) == 0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_150,*(int *)(iVar4 + 0x298),0);
          uStack_108 = uStack_150;
          uStack_104 = uStack_14c;
          uStack_100 = uStack_148;
          uStack_fc = uStack_144;
          uStack_f8 = uStack_140;
          if ((*(int *)(iVar4 + 0x50) == 0) ||
             (iVar6 = Player::GetCollider(*(int *)(iVar4 + 0x50),0), iVar6 == 0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_168,iVar6,0);
          uVar3 = UnityEngine.Bounds::Intersects
                            (&uStack_108,uStack_168,uStack_164,uStack_160,uStack_15c,uStack_158,
                             uStack_154,0);
          if (uVar3 != 1) {
            return uVar3;
          }
        }
        if (*(int *)(iVar4 + 0x50) != 0) {
          Player::OnHit(*(int *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0xac),0);
          Enemy::CheckKnocked(iVar4,*(undefined4 *)(iVar4 + 0x300),0);
          if (*(int *)(iVar4 + 0x24c) != 0) {
            uVar3 = Timer::Do(*(int *)(iVar4 + 0x24c),0);
            return uVar3;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar4 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar6;
    cRam0141d270 = '\x01';
  }
  iVar9 = *(int *)(iVar4 + 0x94);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127cac4;
  }
  iVar7 = *(int *)(iVar6 + 0x50);
  if (iVar9 == *(int *)(iVar7 + 0x14)) {
    return 0;
  }
  iVar4 = *(int *)(iVar4 + 0x94);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return (uint)(iVar4 != *(int *)(iVar7 + 4));
}



// void Mantis__CheckDiveHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127bc0

uint Mantis::CheckDiveHit(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  undefined8 uStack_84;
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
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_4c = 0;
  uStack_24 = 0;
  uStack_3c = 0;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uStack_28 = uStack_40;
  if (*(int *)(param_1 + 0x24c) != 0) {
    uVar1 = Timer::Ready(*(int *)(param_1 + 0x24c),0);
    if (uVar1 != 1) {
      return uVar1;
    }
    if (*(int *)(param_1 + 0x294) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_64,*(int *)(param_1 + 0x294),0);
      uStack_34 = uStack_64;
      uStack_30 = uStack_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      if ((*(int *)(param_1 + 0x50) != 0) &&
         (iVar2 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar2 != 0)) {
        UnityEngine.Collider::get_bounds(&uStack_7c,iVar2,0);
        iVar2 = UnityEngine.Bounds::Intersects
                          (&uStack_34,uStack_7c,uStack_78,uStack_74,uStack_70,uStack_6c,uStack_68,0)
        ;
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x298) == 0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_94,*(int *)(param_1 + 0x298),0);
          uStack_4c = uStack_94;
          uStack_48 = uStack_90;
          uStack_44 = uStack_8c;
          uStack_40 = uStack_88;
          uStack_3c = uStack_84;
          if ((*(int *)(param_1 + 0x50) == 0) ||
             (iVar2 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar2 == 0))
          goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&uStack_ac,iVar2,0);
          uVar1 = UnityEngine.Bounds::Intersects
                            (&uStack_4c,uStack_ac,uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98,
                             0);
          if (uVar1 != 1) {
            return uVar1;
          }
        }
        if (*(int *)(param_1 + 0x50) != 0) {
          Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xac),0);
          Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x300),0);
          if (*(int *)(param_1 + 0x24c) != 0) {
            uVar1 = Timer::Do(*(int *)(param_1 + 0x24c),0);
            return uVar1;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar2 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d270 = '\x01';
  }
  iVar5 = *(int *)(iVar2 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (iVar5 == *(int *)(iVar4 + 0x14)) {
    return 0;
  }
  iVar2 = *(int *)(iVar2 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return (uint)(iVar2 != *(int *)(iVar4 + 4));
}



// bool Mantis__CanTurn (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ce4

bool Mantis::CanTurn(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141d270 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d270 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if (iVar3 == *(int *)(iVar2 + 0x14)) {
    return false;
  }
  iVar3 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return iVar3 != *(int *)(iVar2 + 4);
}



// bool Mantis__NeedMoveDown (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127d84

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

float Mantis::NeedMoveDown(int *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined *puVar13;
  uint uVar14;
  undefined *puVar15;
  undefined *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 unaff_d8;
  undefined8 uVar16;
  int iStack_600;
  undefined4 *puStack_5fc;
  undefined4 *puStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 uStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 uStack_5d8;
  undefined4 *puStack_5d4;
  int iStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  uint uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int *piStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  undefined8 uStack_590;
  int aiStack_538 [3];
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  undefined4 uStack_520;
  undefined4 *puStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined1 auStack_4f4 [4];
  uint uStack_4f0;
  undefined *puStack_4dc;
  int iStack_4d8;
  int *piStack_4d4;
  int iStack_4d0;
  undefined1 *puStack_4cc;
  undefined8 uStack_4c0;
  int aiStack_468 [3];
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined1 uStack_430;
  int iStack_42c;
  int iStack_428;
  undefined1 auStack_424 [4];
  uint uStack_420;
  undefined *puStack_40c;
  int iStack_408;
  int *piStack_404;
  int iStack_400;
  undefined1 *puStack_3fc;
  undefined8 uStack_3f0;
  int aiStack_398 [3];
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined1 uStack_360;
  int iStack_35c;
  int iStack_358;
  undefined1 auStack_354 [4];
  uint uStack_350;
  undefined *puStack_33c;
  int iStack_338;
  int *piStack_334;
  int iStack_330;
  undefined1 *puStack_32c;
  undefined8 uStack_320;
  int aiStack_2c8 [4];
  int iStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  undefined4 uStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  int iStack_278;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined *puStack_25c;
  int iStack_258;
  int *piStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  int aiStack_1e8 [2];
  undefined1 auStack_1e0 [8];
  int iStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  uint uStack_190;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  int ***pppiStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined8 in_stack_fffffea8;
  undefined8 in_stack_fffffeb0;
  undefined4 *puVar17;
  undefined8 in_stack_fffffeb8;
  int **ppiStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 in_stack_ffffff30;
  undefined4 in_stack_ffffff3c;
  undefined4 in_stack_ffffff40;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  int **ppiStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined *apuStack_48 [3];
  int aiStack_2c [2];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  if (cRam0141d274 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141d274 = '\x01';
  }
  if (param_1[3] != 0) {
    UnityEngine.Transform::get_position(auStack_24,param_1[3],0);
    puVar15 = PTR_DAT_0127cb44;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1_01;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar15;
      uVar7 = extraout_s1_02;
    }
    uVar16 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_20),uVar16,2,0x20);
    return (float)(uint)(fRam0012be18 < (float)uVar16);
  }
  func_0x00e899f0();
  iVar9 = *param_1;
  puVar15 = (undefined *)param_1[3];
  aiStack_2c[0] = param_1[4];
  aiStack_2c[1] = 0x12be17;
  EnemyBoss::DoLogic(iVar9,extraout_r1_11,param_1[1],param_1[2]);
  iVar8 = *(int *)(iVar9 + 0x200);
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x10) != 0) {
      unaff_r8 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar8 + 0x10),0);
      if (*(int *)(iVar9 + 0xc) != 0) {
        UnityEngine.Transform::get_position(apuStack_48,*(int *)(iVar9 + 0xc),0);
        iVar8 = 0;
        if (*(int *)(iVar9 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_54,*(int *)(iVar9 + 0xc),0);
          uStack_5c = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_98 = 0;
          UnityEngine.Vector3::_ctor(&uStack_60,apuStack_48[0],0x3f000000,uStack_4c);
          piVar2 = (int *)(iVar9 + 0xc);
          puVar15 = apuStack_48[0];
          if (*piVar2 != 0) {
            iVar9 = 0;
            UnityEngine.Transform::get_forward(&uStack_6c,*piVar2,0);
            uStack_98 = uStack_64;
            uStack_94 = 0x41200000;
            puStack_90 = (undefined *)0x0;
            UnityEngine.Vector3::op_Multiply(&uStack_78,0,uStack_6c,uStack_68);
            uStack_98 = uStack_58;
            uStack_94 = uStack_78;
            puStack_90 = puStack_74;
            iStack_8c = iStack_70;
            uStack_88 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_84,0,uStack_60,uStack_5c);
            iVar8 = iStack_70;
            puVar15 = puStack_74;
            if (unaff_r8 != (undefined *)0x0) {
              uStack_98 = 0;
              fVar10 = (float)UnityEngine.Transform::set_position
                                        (unaff_r8,uStack_84,uStack_80,uStack_7c);
              return fVar10;
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_9c = 0x12bee5;
  iStack_a8 = iVar8;
  puStack_a4 = (undefined *)iVar9;
  piStack_a0 = aiStack_2c;
  if (cRam0141d278 == '\0') {
    uVar7 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar7;
    cRam0141d278 = '\x01';
  }
  if (*(int *)(iVar11 + 0x2ac) != 0) {
    iVar8 = Timer::Ready(*(int *)(iVar11 + 0x2ac),0);
    if (iVar8 == 1) {
      EnemyBoss::PlaySound(iVar11,*(undefined4 *)PTR_DAT_0127da1c);
      if (*(int *)(iVar11 + 0x2ac) == 0) goto LAB_0012bf4c;
      Timer::Do(*(int *)(iVar11 + 0x2ac),0);
    }
    iStack_ac = iStack_a8;
    iStack_a8 = (int)puStack_a4;
    puStack_a4 = puVar15;
    if (*(int *)(iVar11 + 0xc) != 0) {
      puVar15 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_b8,*(int *)(iVar11 + 0xc),0);
      iVar8 = *(int *)(iVar11 + 0xc);
      if (0.5 <= (float)puStack_b4) {
        if (iVar8 != 0) {
          puVar15 = (undefined *)0x0;
          UnityEngine.Transform::get_position(&uStack_f4,iVar8,0);
          if (*(int *)(iVar11 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&puStack_100,*(int *)(iVar11 + 0xc),0);
            puStack_108 = (undefined *)0x0;
            uStack_10c = 0;
            puStack_104 = (undefined *)0x0;
            puStack_118 = (undefined4 *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_10c,uStack_f4,0x3f000000,uStack_f8);
            puStack_118 = (undefined4 *)0x0;
            fVar10 = (float)UnityEngine.Transform::set_position
                                      (iVar8,uStack_10c,puStack_108,puStack_104);
            return fVar10;
          }
        }
      }
      else {
        UnityEngine.Vector3::get_up(auStack_54 + -0x70,0,0);
        puStack_114 = (undefined *)0x40000000;
        uStack_110 = 0;
        UnityEngine.Vector3::op_Multiply(auStack_54 + -0x7c,0,in_stack_ffffff3c,in_stack_ffffff40);
        puStack_114 = (undefined *)0x3f000000;
        uStack_110 = 0;
        UnityEngine.Vector3::op_Multiply
                  (&uStack_dc,0,(int)in_stack_ffffff30,(int)((ulonglong)in_stack_ffffff30 >> 0x20));
        puStack_114 = (undefined *)UnityEngine.Time::get_deltaTime(0,0);
        puStack_118 = uStack_d4;
        uStack_110 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_dc,uStack_d8);
        if (iVar8 != 0) {
          puStack_118 = (undefined4 *)0x0;
          fVar10 = (float)UnityEngine.Transform::Translate(iVar8,uStack_e8,uStack_e4,uStack_e0);
          return fVar10;
        }
      }
    }
    iVar8 = func_0x00e899f0();
    uStack_11c = 0x12a047;
    uVar7 = 0x141d23c;
    ppiStack_120 = &piStack_a0;
    if (cRam0141d23c == '\0') {
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
      uVar3 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
      cRam0141d23c = '\x01';
    }
    FlySound(iVar8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
      if (iVar9 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0012a400;
        fVar10 = (float)GameMode::IsSingle(iVar9,0);
        if (fVar10 != 1.4013e-45) {
          return fVar10;
        }
      }
      fVar10 = (float)Enemy::isAllPlayerDead(iVar8,0);
      if (fVar10 != 0.0) {
        return fVar10;
      }
      iVar9 = Enemy::GetTargetPlayer(iVar8,0);
      if (iVar9 != 0) {
        Player::GetUserID(iVar9,0);
        uVar3 = UnityEngine.Time::get_time(0,0);
        uVar16 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x29c)),2,0x20);
        fVar10 = (float)get_MaxFlyTime(iVar8);
        puVar15 = PTR_DAT_0127d7ec;
        uVar3 = (undefined4)in_stack_fffffeb8;
        puVar17 = (undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20);
        if (fVar10 <= (float)uVar16) {
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar15;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
          func_0x00e97d5c(auStack_194 + 0x4c,0xd,iVar8);
          (*(code *)*puVar17)(uVar3,uVar7);
          fVar10 = (float)Enemy::GetNearestPlayer(iVar8,0);
          iVar9 = 0x12;
        }
        else {
          uVar4 = UnityEngine.Time::get_time(0,0);
          uVar16 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x2a0)),2,0x20);
          fVar10 = (float)get_MaxFlyIdleTime(iVar8);
          if ((float)uVar16 <= fVar10) {
            return fVar10;
          }
          func_0x00e97d5c(auStack_194 + 0x4c,0x1b,iVar8);
          fVar10 = (float)(*(code *)*puVar17)(uVar3);
          if (*(float *)(iVar8 + 0x2b4) <= fVar10) {
            if (*(float *)(iVar8 + 0x2b8) <= fVar10) {
              iVar9 = UnityEngine.Random::Range(0,0,100,0);
              iVar11 = get_Probability3(iVar8);
              puVar15 = PTR_DAT_0127d7ec;
              iVar6 = *(int *)PTR_DAT_0127d7ec;
              if (iVar9 < iVar11) {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar15;
                }
                uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x1c);
                func_0x00e97d5c(auStack_194 + 0x4c,0xd,iVar8);
                (*(code *)*puVar17)(uVar3,uVar7);
                fVar10 = (float)Enemy::GetRandomPlayer(iVar8,0);
                StartFlyBoomerang(iVar8);
                iVar9 = 0x13;
              }
              else {
                if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar15;
                }
                uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
                func_0x00e97d5c(auStack_194 + 0x4c,0xd,iVar8);
                (*(code *)*puVar17)(uVar3,uVar7);
                fVar10 = (float)Enemy::GetFarthestPlayer(iVar8,0);
                iVar9 = 0x15;
              }
            }
            else {
              iVar9 = ChangeStateInFlyFar(iVar8);
              if (iVar9 != 0xf) {
                fVar10 = (float)Enemy::GetRandomPlayer(iVar8,0);
                goto LAB_0012a3ba;
              }
              fVar10 = (float)Enemy::GetNearestPlayer();
              iVar9 = 0xf;
            }
          }
          else {
            iVar9 = ChangeStateInFlyNear(iVar8);
            fVar10 = (float)Enemy::GetNearestPlayer(iVar8,0);
LAB_0012a3ba:
            if (iVar9 == 0) {
              return fVar10;
            }
          }
        }
        Enemy::ChangeTargetPlayer(iVar8,fVar10,0);
        puVar15 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
          fVar5 = (float)GameMode::IsMultiPlayer(iVar11,0);
          if (fVar5 != 1.4013e-45) {
            return fVar5;
          }
          uVar7 = Enemy::get_EnemyID(iVar8,0);
          iVar11 = Enemy::GetTransform(iVar8,0);
          if (iVar11 != 0) {
            UnityEngine.Transform::get_position(auStack_194 + 0x40,iVar11,0);
            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            uStack_164 = (undefined4)in_stack_fffffeb0;
            uStack_160 = CONCAT44(fVar10,(int)((ulonglong)in_stack_fffffeb0 >> 0x20));
            EnemyStateRequest::_ctor(iVar8,uVar7,iVar9,(int)((ulonglong)in_stack_fffffea8 >> 0x20));
            if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              fVar10 = (float)NetworkManager::SendRequest(iVar9,iVar8,0);
              return fVar10;
            }
          }
        }
      }
    }
LAB_0012a400:
    iVar9 = func_0x00e899f0();
    uStack_168 = 0x12a405;
    iStack_178 = iVar8;
    ppppiStack_174 = (int ****)uVar7;
    puStack_170 = puVar15;
    pppiStack_16c = &ppiStack_120;
    if (cRam0141d280 == '\0') {
      uVar7 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
      cRam0141d280 = '\x01';
    }
    uVar7 = Enemy::GetNearestPlayer(iVar9,0);
    Enemy::ChangeTargetPlayer(iVar9,uVar7,0);
    func_0x00e97d5c(&uStack_180,0x1c,iVar9);
    fVar10 = (float)(*(code *)*puStack_17c)(uStack_180);
    puVar15 = PTR_DAT_0127d7ec;
    if (*(float *)(iVar9 + 0x280) <= fVar10) {
      iVar8 = UnityEngine.Random::Range(0,0,100,0);
      iVar11 = get_Probability5(iVar9);
      puVar15 = PTR_DAT_0127d7ec;
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (iVar8 < iVar11) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar15;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_180,0xd,iVar9);
        (*(code *)*puStack_17c)(uStack_180,uVar7);
        bVar1 = 0x11;
        goto LAB_0012a520;
      }
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar15;
      }
    }
    else {
      iVar6 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar15;
      }
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_180,0xd,iVar9);
    (*(code *)*puStack_17c)(uStack_180,uVar7);
    LaserFireStart(iVar9);
    bVar1 = 0x14;
LAB_0012a520:
    return (float)(uint)bVar1;
  }
LAB_0012bf4c:
  puVar12 = (undefined *)func_0x00e899f0();
  iStack_ac = 0x12bf51;
  uStack_b8 = 0x141d278;
  puVar13 = (undefined *)0x141d284;
  puStack_b4 = puVar15;
  ppiStack_b0 = &piStack_a0;
  if (cRam0141d284 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0012c372;
      fVar10 = (float)GameMode::IsSingle(iVar8,0);
      if (fVar10 != 1.4013e-45) {
        return fVar10;
      }
    }
    iVar8 = Enemy::GetTargetPlayer(puVar12,0);
    if (iVar8 != 0) {
      Player::GetUserID(iVar8,0);
      uVar7 = UnityEngine.Time::get_time(0,0);
      unaff_d8 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                CONCAT44(extraout_s1_03,*(undefined4 *)(puVar12 + 0x2a8)),2,0x20);
      fVar10 = (float)get_MaxGroundTime(puVar12);
      if (fVar10 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar13 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar13;
        }
        unaff_r8 = (undefined *)0xd;
        uVar7 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(&uStack_d8,0xd,puVar12);
        (*(code *)*uStack_d4)(uStack_d8,uVar7);
        unaff_r10 = Enemy::GetFarthestPlayer(puVar12,0);
      }
      else {
        uVar7 = UnityEngine.Time::get_time(0,0);
        uVar16 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                                CONCAT44(extraout_s1_04,*(undefined4 *)(puVar12 + 0x2a4)),2,0x20);
        fVar10 = (float)get_MaxGroundIdleTime(puVar12);
        if ((float)uVar16 <= fVar10) {
          return fVar10;
        }
        func_0x00e97d5c(&uStack_d8,0x1b,puVar12);
        fVar10 = (float)(*(code *)*uStack_d4)(uStack_d8);
        unaff_d8 = CONCAT44(fVar10,fVar10);
        fVar5 = (float)Enemy::get_AttackRange(puVar12,0);
        puVar13 = PTR_DAT_0127cac4;
        if (fVar5 <= fVar10) {
          if (*(float *)(puVar12 + 0x2b8) <= fVar10) goto LAB_0012c1a8;
          iVar8 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar13;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(&uStack_d8,0xd,puVar12);
          (*(code *)*uStack_d4)(uStack_d8,uVar7);
          uVar7 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(puVar12 + 0x260) = uVar7;
          unaff_r10 = Enemy::GetNearestPlayer(puVar12,0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          unaff_r10 = Enemy::GetNearestPlayer(puVar12,0);
          Enemy::ChangeTargetPlayer(puVar12,unaff_r10,0);
          func_0x00e97d5c(&uStack_d8,0x1c,puVar12);
          fVar10 = (float)(*(code *)*uStack_d4)(uStack_d8);
          if (*(float *)(puVar12 + 0x280) <= fVar10) {
            iVar8 = UnityEngine.Random::Range(0,0,100,0);
            iVar9 = get_Probability4(puVar12);
            puVar15 = PTR_DAT_0127d7ec;
            iVar11 = *(int *)PTR_DAT_0127d7ec;
            if (iVar8 < iVar9) {
              if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar15;
              }
              puVar15 = *(undefined **)(*(int *)(iVar11 + 0x50) + 0x30);
              func_0x00e97d5c(&uStack_d8,0xd,puVar12);
              (*(code *)*uStack_d4)(uStack_d8,puVar15);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar11 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar15 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar11 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar15;
              }
            }
          }
          puVar15 = *(undefined **)(*(int *)(iVar11 + 0x50) + 0x2c);
          func_0x00e97d5c(&uStack_d8,0xd,puVar12);
          (*(code *)*uStack_d4)(uStack_d8,puVar15);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer(puVar12,unaff_r10,0);
      func_0x00e97d5c(&uStack_d8,0x18,puVar12);
      (*(code *)*uStack_d4)(uStack_d8);
      puVar13 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
        fVar10 = (float)GameMode::IsMultiPlayer(iVar8,0);
        if (fVar10 != 1.4013e-45) {
          return fVar10;
        }
        unaff_r11 = 0;
        puVar15 = (undefined *)Enemy::get_EnemyID(puVar12,0);
        iVar8 = Enemy::GetTransform(puVar12,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_e4,iVar8,0);
          puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_f4 = uStack_e0;
          uStack_f0 = uStack_dc;
          uStack_e8 = 0;
          uStack_ec = unaff_r10;
          EnemyStateRequest::_ctor(puVar12,puVar15,unaff_r8,uStack_e4);
          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
            fVar10 = (float)NetworkManager::SendRequest(iVar8,puVar12,0);
            return fVar10;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  uStack_f8 = 0x12c377;
  puStack_100 = puVar12;
  pppiStack_fc = &ppiStack_b0;
  if (cRam0141d288 == '\0') {
    uVar7 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar7;
    uVar7 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar7;
    uVar7 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar7;
    cRam0141d288 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127dd0c,*(undefined4 *)PTR_DAT_0127dd0c);
  EnemyBoss::StopSound(PTR_DAT_0127dd10,*(undefined4 *)PTR_DAT_0127dd10);
  uVar7 = *(undefined4 *)PTR_DAT_0127dd14;
  iVar8 = AudioManager::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  puStack_108 = puStack_100;
  pppiStack_16c = (int ***)auStack_1e0;
  iStack_178 = iRam00066794 + 0x663c0;
  uVar14 = (uint)bRam0141c43c;
  puStack_17c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
  puStack_170 = (undefined *)((uRam00066798 | 1) + 0x663da);
  ppppiStack_174 = &pppiStack_fc;
  uStack_160 = unaff_d8;
  puStack_114 = unaff_r8;
  uStack_110 = unaff_r10;
  uStack_10c = unaff_r11;
  puStack_104 = puVar13;
  puStack_100 = puVar15;
  func_0x00e0bfbc(auStack_194,puStack_170,0);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_190 = 0xffffffff;
  iStack_19c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_190 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_19c,0);
  uStack_190 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar8 == 0) {
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
    iVar8 = -1;
    uStack_190 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a4,4);
    uStack_190 = 0xffffffff;
    iStack_198 = (*(code *)*puStack_1a0)(uStack_1a4);
    if (iStack_198 == 0) {
      uStack_190 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1ac);
      puStack_1c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1cc = (int *)PTR_DAT_0127c380;
      uStack_1d0 = uVar7;
    }
    while( true ) {
      uStack_190 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_198);
      uStack_190 = 0x13;
      iVar8 = (*(code *)*puStack_1a8)(uStack_1ac);
      puVar15 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_190 = 1;
      func_0x00e97d9c(&uStack_1bc,0,*puStack_1c0,iStack_198);
      uStack_190 = 2;
      uVar7 = (*(code *)*puStack_1b8)(uStack_1bc);
      uStack_190 = 3;
      iVar8 = func_0x00055ca4(uVar7,*puStack_1c8);
      if (iVar8 == 0) {
        uStack_190 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_01;
      }
      uStack_190 = 5;
      iStack_1d4 = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_190 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_190 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_1c4,0);
      uVar16 = CONCAT44(puStack_1c0,&uStack_1ac);
      uVar14 = 0x12;
      if (iVar8 != 0) {
        uStack_190 = 8;
        iStack_1d8 = UnityEngine.Object::get_name(iStack_1d4,0);
        if (((*(byte *)(*piStack_1cc + 0xad) & 1) != 0) && (*(int *)(*piStack_1cc + 0x60) == 0)) {
          uStack_190 = 9;
          func_0x00e97f1c();
        }
        uStack_190 = 10;
        uVar7 = System.String::Concat(0,*puStack_1c4,uStack_1d0,0);
        iVar8 = iStack_1d8;
        if (iStack_1d8 == 0) {
          uStack_190 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_02;
          iVar8 = extraout_r2;
        }
        uStack_190 = 0xc;
        iVar8 = System.String::Equals(iVar8,uVar7,0);
        uVar16 = CONCAT44(puStack_1c0,&uStack_1ac);
        uVar14 = 0x12;
        if (iVar8 == 1) {
          uStack_190 = 0xd;
          iStack_1d4 = UnityEngine.Component::get_gameObject(iStack_1d4,0);
          if (iStack_19c == 0) {
            uStack_190 = 0xe;
            func_0x00e899f0();
          }
          uStack_190 = 0xf;
          func_0x00e97d5c(&uStack_1b4,0x1e,iStack_19c);
          uStack_190 = 0x10;
          (*(code *)*puStack_1b0)(uStack_1b4,iStack_1d4);
          uVar14 = 0x12;
          uVar16 = CONCAT44(puStack_1c0,&uStack_1ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar8 = 0x85;
    uStack_190 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_198,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)puVar15);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
    }
    if (iStack_19c != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17,iStack_19c);
      uStack_190 = 0xffffffff;
      iVar8 = (*(code *)*puStack_1a0)(uStack_1a4);
      puVar15 = PTR_DAT_0127c750;
      if (0 < iVar8) {
        iVar9 = 0;
        do {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a4,0x15,iStack_19c);
          uStack_190 = 0xffffffff;
          uVar7 = (*(code *)*puStack_1a0)(uStack_1a4,iVar9);
          uStack_190 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar15);
          uStack_190 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      fVar10 = (float)func_0x00e0bfa4(auStack_194);
      return fVar10;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1e8[0] = extraout_r3 << 4;
  aiStack_1e8[1] = 0x66795;
  piStack_254 = aiStack_1e8;
  puStack_24c = (undefined1 *)(aiStack_2c8 + 2);
  iStack_258 = iRam00066bb8 + 0x667da;
  uVar14 = (uint)bRam0141c440;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  iStack_250 = (uRam00066bbc | 1) + 0x667f4;
  uStack_240 = unaff_d8;
  func_0x00e0bfbc(auStack_274);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_270 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  uStack_270 = 0xffffffff;
  iStack_27c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_270 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_27c,0);
  uStack_270 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar8,0);
  if (iVar8 == 0) {
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
    uStack_270 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_270 = 0xffffffff;
    func_0x00e97d5c(&uStack_284,4);
    uStack_270 = 0xffffffff;
    iStack_278 = (*(code *)*puStack_280)(uStack_284);
    if (iStack_278 == 0) {
      uStack_270 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_28c);
      puStack_2a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2ac = (int *)PTR_DAT_0127c380;
      uStack_2b4 = extraout_r1_03;
      iStack_2b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_270 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_278);
      uStack_270 = 0x13;
      iVar8 = (*(code *)*puStack_288)(uStack_28c);
      puVar15 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_270 = 1;
      func_0x00e97d9c(&uStack_29c,0,*puStack_2a0,iStack_278);
      uStack_270 = 2;
      uVar7 = (*(code *)*puStack_298)(uStack_29c);
      uStack_270 = 3;
      iVar8 = func_0x00055ca4(uVar7,*puStack_2a8);
      if (iVar8 == 0) {
        uStack_270 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_04;
      }
      uStack_270 = 5;
      iStack_2b8 = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_270 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_270 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_2a4,0);
      uVar16 = CONCAT44(puStack_2a0,&uStack_28c);
      uVar14 = 0x12;
      if (iVar8 != 0) {
        uStack_270 = 8;
        aiStack_2c8[3] = UnityEngine.Object::get_name(iStack_2b8,0);
        if (((*(byte *)(*piStack_2ac + 0xad) & 1) != 0) && (*(int *)(*piStack_2ac + 0x60) == 0)) {
          uStack_270 = 9;
          func_0x00e97f1c();
        }
        uStack_270 = 10;
        aiStack_2c8[2] = 0;
        uVar7 = System.String::Concat(0,*puStack_2a4,uStack_2b4,iStack_2b0);
        iVar8 = aiStack_2c8[3];
        if (aiStack_2c8[3] == 0) {
          uStack_270 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_05;
          iVar8 = extraout_r2_01;
        }
        uStack_270 = 0xc;
        iVar8 = System.String::Equals(iVar8,uVar7,0);
        uVar16 = CONCAT44(puStack_2a0,&uStack_28c);
        uVar14 = 0x12;
        if (iVar8 == 1) {
          uStack_270 = 0xd;
          iStack_2b8 = UnityEngine.Component::get_gameObject(iStack_2b8,0);
          if (iStack_27c == 0) {
            uStack_270 = 0xe;
            func_0x00e899f0();
          }
          uStack_270 = 0xf;
          func_0x00e97d5c(&uStack_294,0x1e,iStack_27c);
          uStack_270 = 0x10;
          (*(code *)*puStack_290)(uStack_294,iStack_2b8);
          uVar14 = 0x12;
          uVar16 = CONCAT44(puStack_2a0,&uStack_28c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_270 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_278,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d9c(&uStack_284,0,*(undefined4 *)puVar15);
      uStack_270 = 0xffffffff;
      (*(code *)*puStack_280)(uStack_284);
    }
    if (iStack_27c != 0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d5c(&uStack_284,0x17,iStack_27c);
      uStack_270 = 0xffffffff;
      iVar8 = (*(code *)*puStack_280)(uStack_284);
      puVar15 = PTR_DAT_0127c750;
      if (0 < iVar8) {
        iVar9 = 0;
        do {
          uStack_270 = 0xffffffff;
          func_0x00e97d5c(&uStack_284,0x15,iStack_27c);
          uStack_270 = 0xffffffff;
          uVar7 = (*(code *)*puStack_280)(uStack_284,iVar9);
          uStack_270 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar15);
          uStack_270 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      fVar10 = (float)func_0x00e0bfa4(auStack_274);
      return fVar10;
    }
  }
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  uStack_270 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  aiStack_2c8[0] = extraout_r3_00 << 4;
  aiStack_2c8[1] = 0x66bb7;
  piStack_334 = aiStack_2c8;
  puStack_32c = (undefined1 *)(aiStack_398 + 2);
  uVar14 = (uint)bRam0141c444;
  iStack_330 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00066ff4 + 0x66c10;
  uStack_360 = extraout_r1;
  uStack_320 = unaff_d8;
  func_0x00e0bfbc(auStack_354);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_350 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c444 = 1;
  }
  iVar9 = -1;
  *(undefined1 *)(iVar8 + 0x10) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar8 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_350 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar8 = (*(code *)*puStack_36c)(uStack_370);
      puVar15 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar7 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar8 = func_0x00055ca4(uVar7,*puStack_388);
      if (iVar8 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_06;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_350 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_38c,0);
      uVar16 = CONCAT44(puStack_384,&uStack_370);
      uVar14 = 0xd;
      if (iVar8 != 0) {
        uStack_350 = 8;
        aiStack_398[2] = UnityEngine.Component::get_gameObject(aiStack_398[2],0);
        if (iStack_35c == 0) {
          uStack_350 = 9;
          func_0x00e899f0();
        }
        uStack_350 = 10;
        func_0x00e97d5c(&uStack_378,0x1e,iStack_35c);
        uStack_350 = 0xb;
        (*(code *)*puStack_374)(uStack_378,aiStack_398[2]);
        uVar14 = 0xd;
        uVar16 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar9 = 0x71;
    uStack_350 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar15);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    if (iStack_35c != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
      uStack_350 = 0xffffffff;
      puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
      puVar13 = PTR_DAT_0127c9a8;
      puVar15 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_384) {
        iVar9 = 0;
        puStack_388 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_350 = 0xffffffff;
          func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
          uStack_350 = 0xffffffff;
          uVar7 = (*(code *)*puStack_364)(uStack_368,iVar9);
          uStack_350 = 0xffffffff;
          iVar8 = func_0x00065ed8(uVar7,*puStack_388);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_350 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_350 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar15,0);
          if (iVar8 == 0) goto LAB_00066fce;
          uStack_350 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar13)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_350 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_360,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_384);
      }
      fVar10 = (float)func_0x00e0bfa4(auStack_354);
      return fVar10;
    }
LAB_00066fce:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_350 = iVar9;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_398[0] = extraout_r3_01 << 4;
  aiStack_398[1] = 0x66ff5;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar14 = (uint)bRam0141c448;
  iStack_400 = (uRam00067504 | 1) + 0x67046;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam00067500 + 0x6704c;
  uStack_430 = extraout_r1_00;
  uStack_3f0 = unaff_d8;
  func_0x00e0bfbc(auStack_424);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_420 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c448 = 1;
  }
  iVar11 = -1;
  *(undefined1 *)((iVar9 >> 5) + 0x11) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar9 >> 5,0);
  if (iVar8 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_420 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar8 = (*(code *)*puStack_43c)(uStack_440);
      puVar15 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar7 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar8 = func_0x00055ca4(uVar7,*puStack_458);
      if (iVar8 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_07;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_420 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_45c,0);
      uVar16 = CONCAT44(puStack_454,&uStack_440);
      uVar14 = 0xd;
      if (iVar8 != 0) {
        uStack_420 = 8;
        aiStack_468[2] = UnityEngine.Component::get_gameObject(aiStack_468[2],0);
        if (iStack_42c == 0) {
          uStack_420 = 9;
          func_0x00e899f0();
        }
        uStack_420 = 10;
        func_0x00e97d5c(&uStack_448,0x1e,iStack_42c);
        uStack_420 = 0xb;
        (*(code *)*puStack_444)(uStack_448,aiStack_468[2]);
        uVar14 = 0xd;
        uVar16 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_420 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d9c(&uStack_438,0,*(undefined4 *)puVar15);
      uStack_420 = 0xffffffff;
      (*(code *)*puStack_434)(uStack_438);
    }
    uStack_420 = 0xffffffff;
    iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_420 = 0xffffffff;
    iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_420 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar11 = -1;
      uStack_420 = 0xffffffff;
      uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar8 == 0) goto LAB_000674e2;
      uStack_420 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_420 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_430,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar11 = -1;
      if (iStack_42c != 0) {
        uStack_420 = 0xffffffff;
        func_0x00e97d5c(&uStack_438,0x17,iStack_42c);
        uStack_420 = 0xffffffff;
        puStack_454 = (undefined4 *)(*(code *)*puStack_434)(uStack_438);
        puVar13 = PTR_DAT_0127c9a8;
        puVar15 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_454) {
          iVar11 = 0;
          puStack_458 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_420 = 0xffffffff;
            func_0x00e97d5c(&uStack_438,0x15,iStack_42c);
            uStack_420 = 0xffffffff;
            uVar7 = (*(code *)*puStack_434)(uStack_438,iVar11);
            uStack_420 = 0xffffffff;
            iVar8 = func_0x00065ed8(uVar7,*puStack_458);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_420 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_420 = 0xffffffff;
            uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar15,0);
            if (iVar8 == 0) goto LAB_000674d8;
            uStack_420 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar13)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_420 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_430,0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)puStack_454);
        }
        fVar10 = (float)func_0x00e0bfa4(auStack_424);
        return fVar10;
      }
    }
LAB_000674d8:
    uStack_420 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_420 = iVar11;
  func_0x00e899f0();
  uStack_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_420 = 0xffffffff;
  uVar16 = func_0x00e0bfa0();
  uStack_500 = (undefined4)((ulonglong)uVar16 >> 0x20);
  aiStack_468[0] = extraout_r3_02 << 4;
  aiStack_468[1] = 0x674ff;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)(aiStack_538 + 2);
  uVar14 = (uint)bRam0141c44c;
  iStack_4d0 = (uRam00067940 | 1) + 0x67550;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam0006793c + 0x67556;
  uStack_4c0 = unaff_d8;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_4f0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c44c = 1;
  }
  iVar9 = -1;
  *(undefined4 *)((int)uVar16 + 0x14) = uStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar8 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_508,4);
    uStack_4f0 = 0xffffffff;
    iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
    if (iStack_4f8 == 0) {
      uStack_4f0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
      puStack_524 = (undefined4 *)PTR_DAT_0127c754;
      puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_52c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_4f0 = uVar14;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4f8);
      uStack_4f0 = 0xe;
      iVar8 = (*(code *)*puStack_50c)(uStack_510);
      puVar15 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_4f0 = 1;
      func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
      uStack_4f0 = 2;
      uVar7 = (*(code *)*puStack_51c)(uStack_520);
      uStack_4f0 = 3;
      iVar8 = func_0x00055ca4(uVar7,*puStack_528);
      if (iVar8 == 0) {
        uStack_4f0 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_08;
      }
      uStack_4f0 = 5;
      aiStack_538[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_4f0 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_4f0 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_52c,0);
      uVar16 = CONCAT44(puStack_524,&uStack_510);
      uVar14 = 0xd;
      if (iVar8 != 0) {
        uStack_4f0 = 8;
        aiStack_538[2] = UnityEngine.Component::get_gameObject(aiStack_538[2],0);
        if (iStack_4fc == 0) {
          uStack_4f0 = 9;
          func_0x00e899f0();
        }
        uStack_4f0 = 10;
        func_0x00e97d5c(&uStack_518,0x1e,iStack_4fc);
        uStack_4f0 = 0xb;
        (*(code *)*puStack_514)(uStack_518,aiStack_538[2]);
        uVar14 = 0xd;
        uVar16 = CONCAT44(puStack_524,&uStack_510);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar9 = 0x71;
    uStack_4f0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar15);
      uStack_4f0 = 0xffffffff;
      (*(code *)*puStack_504)(uStack_508);
    }
    if (iStack_4fc != 0) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar13 = PTR_DAT_0127c9a8;
      puVar15 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar9 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_504)(uStack_508,iVar9);
          uStack_4f0 = 0xffffffff;
          iVar8 = func_0x00065ed8(uVar7,*puStack_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4f0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar15,0);
          if (iVar8 == 0) goto LAB_00067916;
          uStack_4f0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar13)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_500,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_524);
      }
      fVar10 = (float)func_0x00e0bfa4(auStack_4f4);
      return fVar10;
    }
LAB_00067916:
    uStack_4f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_4f0 = iVar9;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_538[0] = extraout_r3_03 << 4;
  iVar8 = extraout_r1_09 * 0x200;
  aiStack_538[1] = 0x6793d;
  piStack_5a4 = aiStack_538;
  puStack_59c = (undefined1 *)&iStack_600;
  uVar14 = (uint)bRam0141c450;
  iStack_5a0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  iStack_5a8 = iRam00067e4c + 0x67992;
  iStack_5d0 = extraout_r1_09;
  uStack_590 = unaff_d8;
  func_0x00e0bfbc(auStack_5c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_5c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c450 = 1;
  }
  iVar11 = -1;
  *(int *)(iVar8 + 0x18) = iStack_5d0;
  uStack_5c0 = 0xffffffff;
  iStack_5cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5cc,0);
  uStack_5c0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar9 == 0) goto LAB_00067e2e;
  uStack_5c0 = 0xffffffff;
  func_0x00e97d5c(&uStack_5d8,4);
  uStack_5c0 = 0xffffffff;
  iStack_5c8 = (*(code *)*puStack_5d4)(uStack_5d8);
  if (iStack_5c8 == 0) {
    uStack_5c0 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_5e0);
    puStack_5f4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_5f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_5fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_5c0 = uVar14;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5c8);
    uStack_5c0 = 0xe;
    iVar8 = (*(code *)*puStack_5dc)(uStack_5e0);
    puVar15 = PTR_DAT_0127c314;
    if (iVar8 == 0) break;
    uStack_5c0 = 1;
    func_0x00e97d9c(&uStack_5f0,0,*puStack_5f4,iStack_5c8);
    uStack_5c0 = 2;
    uVar7 = (*(code *)*puStack_5ec)(uStack_5f0);
    uStack_5c0 = 3;
    iVar8 = func_0x00055ca4(uVar7,*puStack_5f8);
    if (iVar8 == 0) {
      uStack_5c0 = 4;
      func_0x00e899f0();
      iVar8 = extraout_r1_10;
    }
    uStack_5c0 = 5;
    iStack_600 = iVar8;
    iVar8 = UnityEngine.Object::get_name(iVar8,0);
    if (iVar8 == 0) {
      uStack_5c0 = 6;
      iVar8 = func_0x00e899f0();
    }
    uStack_5c0 = 7;
    iVar8 = System.String::StartsWith(iVar8,*puStack_5fc,0);
    uVar16 = CONCAT44(puStack_5f4,&uStack_5e0);
    uVar14 = 0xd;
    if (iVar8 != 0) {
      uStack_5c0 = 8;
      iStack_600 = UnityEngine.Component::get_gameObject(iStack_600,0);
      if (iStack_5cc == 0) {
        uStack_5c0 = 9;
        func_0x00e899f0();
      }
      uStack_5c0 = 10;
      func_0x00e97d5c(&uStack_5e8,0x1e,iStack_5cc);
      uStack_5c0 = 0xb;
      (*(code *)*puStack_5e4)(uStack_5e8,iStack_600);
      uVar14 = 0xd;
      uVar16 = CONCAT44(puStack_5f4,&uStack_5e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_5c0 = 0xffffffff;
  iVar8 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar8 != 0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_5d8,0,*(undefined4 *)puVar15);
    uStack_5c0 = 0xffffffff;
    (*(code *)*puStack_5d4)(uStack_5d8);
  }
  uStack_5c0 = 0xffffffff;
  iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_5c0 = 0xffffffff;
  iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_5c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar11 = -1;
    uStack_5c0 = 0xffffffff;
    uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar8 == 0) goto LAB_00067e2e;
    uStack_5c0 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_5c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_5d0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar11 = -1;
    if (iStack_5cc != 0) {
      iVar8 = -1;
      uStack_5c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_5d8,0x17,iStack_5cc);
      uStack_5c0 = 0xffffffff;
      puStack_5f4 = (undefined4 *)(*(code *)*puStack_5d4)(uStack_5d8);
      puVar13 = PTR_DAT_0127c9a8;
      puVar15 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5f4) {
        iVar11 = 0;
        puStack_5f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_5c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_5d8,0x15,iStack_5cc);
          uStack_5c0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_5d4)(uStack_5d8,iVar11);
          uStack_5c0 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar7,*puStack_5f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_5c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_5c0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar15,0);
          if (iVar9 == 0) goto LAB_00067e24;
          uStack_5c0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar7,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar13)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_5c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_5d0,0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStack_5f4);
      }
      fVar10 = (float)func_0x00e0bfa4(auStack_5c4);
      return fVar10;
    }
  }
LAB_00067e24:
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_5c0 = iVar11;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  return (float)(iVar8 << 9);
}



// void Mantis__DoLogic (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x127e1c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

float Mantis::DoLogic(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  undefined *unaff_r6;
  undefined *unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar15;
  undefined8 unaff_d8;
  int iStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 uStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 uStack_5b0;
  undefined4 *puStack_5ac;
  undefined4 uStack_5a8;
  undefined4 *puStack_5a4;
  int iStack_5a0;
  int iStack_59c;
  int iStack_598;
  undefined1 auStack_594 [4];
  uint uStack_590;
  undefined *puStack_57c;
  int iStack_578;
  int *piStack_574;
  int iStack_570;
  undefined1 *puStack_56c;
  undefined8 uStack_560;
  int aiStack_508 [3];
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  undefined8 uStack_490;
  int aiStack_438 [3];
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined1 uStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  undefined8 uStack_3c0;
  int aiStack_368 [3];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined1 uStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  int aiStack_298 [4];
  int iStack_288;
  undefined4 uStack_284;
  int iStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  undefined8 uStack_210;
  int aiStack_1b8 [2];
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined *puStack_14c;
  undefined1 *puStack_148;
  undefined *****pppppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 in_stack_fffffed8;
  undefined4 uStack_120;
  undefined1 auStack_ee [6];
  undefined4 uStack_e8;
  undefined *puStack_e4;
  undefined *puStack_e0;
  undefined *puStack_dc;
  undefined ****ppppuStack_d8;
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
  undefined8 in_stack_ffffff54;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 uStack_94;
  float fStack_90;
  undefined ***pppuStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined *apuStack_24 [3];
  
  EnemyBoss::DoLogic();
  iVar12 = *(int *)(param_1 + 0x200);
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0x10) != 0) {
      unaff_r8 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar12 + 0x10),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(apuStack_24,*(int *)(param_1 + 0xc),0);
        iVar12 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_30,*(int *)(param_1 + 0xc),0);
          uStack_38 = 0;
          uStack_3c = 0;
          uStack_34 = 0;
          uStack_74 = 0;
          UnityEngine.Vector3::_ctor(&uStack_3c,apuStack_24[0],0x3f000000,uStack_28);
          piVar2 = (int *)(param_1 + 0xc);
          unaff_r6 = apuStack_24[0];
          if (*piVar2 != 0) {
            param_1 = 0;
            UnityEngine.Transform::get_forward(&uStack_48,*piVar2,0);
            uStack_74 = uStack_40;
            uStack_70 = 0x41200000;
            puStack_6c = (undefined *)0x0;
            UnityEngine.Vector3::op_Multiply(&uStack_54,0,uStack_48,uStack_44);
            uStack_74 = uStack_34;
            uStack_70 = uStack_54;
            puStack_6c = puStack_50;
            iStack_68 = iStack_4c;
            uStack_64 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_60,0,uStack_3c,uStack_38);
            iVar12 = iStack_4c;
            unaff_r6 = puStack_50;
            if (unaff_r8 != (undefined *)0x0) {
              uStack_74 = 0;
              fVar8 = (float)UnityEngine.Transform::set_position
                                       (unaff_r8,uStack_60,uStack_5c,uStack_58);
              return fVar8;
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_78 = 0x12bee5;
  iStack_84 = iVar12;
  iStack_80 = param_1;
  ppuStack_7c = apuStack_24 + 7;
  if (cRam0141d278 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar10;
    cRam0141d278 = '\x01';
  }
  if (*(int *)(iVar9 + 0x2ac) != 0) {
    iVar12 = Timer::Ready(*(int *)(iVar9 + 0x2ac),0);
    if (iVar12 == 1) {
      EnemyBoss::PlaySound(iVar9,*(undefined4 *)PTR_DAT_0127da1c);
      if (*(int *)(iVar9 + 0x2ac) == 0) goto LAB_0012bf4c;
      Timer::Do(*(int *)(iVar9 + 0x2ac),0);
    }
    iStack_88 = iStack_84;
    iStack_84 = iStack_80;
    if (*(int *)(iVar9 + 0xc) != 0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_94,*(int *)(iVar9 + 0xc),0);
      iVar12 = *(int *)(iVar9 + 0xc);
      if (0.5 <= fStack_90) {
        if (iVar12 != 0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position(&uStack_d0,iVar12,0);
          if (*(int *)(iVar9 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&puStack_dc,*(int *)(iVar9 + 0xc),0);
            puStack_e4 = (undefined *)0x0;
            uStack_e8 = 0;
            puStack_e0 = (undefined *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_e8,uStack_d0,0x3f000000,uStack_d4);
            fVar8 = (float)UnityEngine.Transform::set_position
                                     (iVar12,uStack_e8,puStack_e4,puStack_e0);
            return fVar8;
          }
        }
      }
      else {
        UnityEngine.Vector3::get_up(auStack_ee + 0x4e,0,0);
        UnityEngine.Vector3::op_Multiply(auStack_ee + 0x42,0,in_stack_ffffff60,in_stack_ffffff64);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_b8,0,(int)in_stack_ffffff54,(int)((ulonglong)in_stack_ffffff54 >> 0x20));
        UnityEngine.Time::get_deltaTime(0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_c4,0,uStack_b8,uStack_b4);
        if (iVar12 != 0) {
          fVar8 = (float)UnityEngine.Transform::Translate(iVar12,uStack_c4,uStack_c0,uStack_bc);
          return fVar8;
        }
      }
    }
    iVar12 = func_0x00e899f0();
    uVar10 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
      uVar3 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
      cRam0141d23c = '\x01';
    }
    FlySound(iVar12);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
      if (iVar9 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0012a400;
        fVar8 = (float)GameMode::IsSingle(iVar9,0);
        if (fVar8 != 1.4013e-45) {
          return fVar8;
        }
      }
      fVar8 = (float)Enemy::isAllPlayerDead(iVar12,0);
      if (fVar8 != 0.0) {
        return fVar8;
      }
      iVar9 = Enemy::GetTargetPlayer(iVar12,0);
      if (iVar9 != 0) {
        Player::GetUserID(iVar9,0);
        uVar3 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar12 + 0x29c)),2,0x20);
        fVar8 = (float)get_MaxFlyTime(iVar12);
        puVar13 = PTR_DAT_0127d7ec;
        uVar3 = (undefined4)((ulonglong)in_stack_fffffed8 >> 0x20);
        if (fVar8 <= (float)uVar15) {
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar13;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
          func_0x00e97d5c(auStack_ee + -0x36,0xd,iVar12);
          (*(code *)*uStack_120)(uVar3,uVar10);
          fVar8 = (float)Enemy::GetNearestPlayer(iVar12,0);
          iVar9 = 0x12;
        }
        else {
          uVar4 = UnityEngine.Time::get_time(0,0);
          uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar12 + 0x2a0)),2,0x20);
          fVar8 = (float)get_MaxFlyIdleTime(iVar12);
          if ((float)uVar15 <= fVar8) {
            return fVar8;
          }
          func_0x00e97d5c(auStack_ee + -0x36,0x1b,iVar12);
          fVar8 = (float)(*(code *)*uStack_120)(uVar3);
          if (*(float *)(iVar12 + 0x2b4) <= fVar8) {
            if (*(float *)(iVar12 + 0x2b8) <= fVar8) {
              iVar9 = UnityEngine.Random::Range(0,0,100,0);
              iVar5 = get_Probability3(iVar12);
              puVar13 = PTR_DAT_0127d7ec;
              iVar7 = *(int *)PTR_DAT_0127d7ec;
              if (iVar9 < iVar5) {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar13;
                }
                uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
                func_0x00e97d5c(auStack_ee + -0x36,0xd,iVar12);
                (*(code *)*uStack_120)(uVar3,uVar10);
                fVar8 = (float)Enemy::GetRandomPlayer(iVar12,0);
                StartFlyBoomerang(iVar12);
                iVar9 = 0x13;
              }
              else {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar13;
                }
                uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
                func_0x00e97d5c(auStack_ee + -0x36,0xd,iVar12);
                (*(code *)*uStack_120)(uVar3,uVar10);
                fVar8 = (float)Enemy::GetFarthestPlayer(iVar12,0);
                iVar9 = 0x15;
              }
            }
            else {
              iVar9 = ChangeStateInFlyFar(iVar12);
              if (iVar9 != 0xf) {
                fVar8 = (float)Enemy::GetRandomPlayer(iVar12,0);
                goto LAB_0012a3ba;
              }
              fVar8 = (float)Enemy::GetNearestPlayer();
              iVar9 = 0xf;
            }
          }
          else {
            iVar9 = ChangeStateInFlyNear(iVar12);
            fVar8 = (float)Enemy::GetNearestPlayer(iVar12,0);
LAB_0012a3ba:
            if (iVar9 == 0) {
              return fVar8;
            }
          }
        }
        Enemy::ChangeTargetPlayer(iVar12,fVar8,0);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
          fVar6 = (float)GameMode::IsMultiPlayer(iVar5,0);
          if (fVar6 != 1.4013e-45) {
            return fVar6;
          }
          uVar10 = Enemy::get_EnemyID(iVar12,0);
          iVar5 = Enemy::GetTransform(iVar12,0);
          if (iVar5 != 0) {
            UnityEngine.Transform::get_position(&uStack_130,iVar5,0);
            iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            puStack_13c = (undefined1 *)in_stack_fffffed8;
            iStack_140 = uStack_130._4_4_;
            uStack_134 = 0;
            fStack_138 = fVar8;
            EnemyStateRequest::_ctor(iVar12,uVar10,iVar9,(undefined4)uStack_130);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              fVar8 = (float)NetworkManager::SendRequest(iVar9,iVar12,0);
              return fVar8;
            }
          }
        }
      }
    }
LAB_0012a400:
    iVar9 = func_0x00e899f0();
    pppppuStack_144 = (undefined *****)0x12a405;
    iStack_154 = iVar12;
    uStack_150 = uVar10;
    puStack_14c = unaff_r6;
    puStack_148 = auStack_ee + -0xe;
    if (cRam0141d280 == '\0') {
      uVar10 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
      cRam0141d280 = '\x01';
    }
    uVar10 = Enemy::GetNearestPlayer(iVar9,0);
    Enemy::ChangeTargetPlayer(iVar9,uVar10,0);
    func_0x00e97d5c(&uStack_15c,0x1c,iVar9);
    fVar8 = (float)(*(code *)*puStack_158)(uStack_15c);
    puVar13 = PTR_DAT_0127d7ec;
    if (*(float *)(iVar9 + 0x280) <= fVar8) {
      iVar12 = UnityEngine.Random::Range(0,0,100,0);
      iVar5 = get_Probability5(iVar9);
      puVar13 = PTR_DAT_0127d7ec;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (iVar12 < iVar5) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar13;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_15c,0xd,iVar9);
        (*(code *)*puStack_158)(uStack_15c,uVar10);
        bVar1 = 0x11;
        goto LAB_0012a520;
      }
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar13;
      }
    }
    else {
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar13;
      }
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_15c,0xd,iVar9);
    (*(code *)*puStack_158)(uStack_15c,uVar10);
    LaserFireStart(iVar9);
    bVar1 = 0x14;
LAB_0012a520:
    return (float)(uint)bVar1;
  }
LAB_0012bf4c:
  puVar11 = (undefined *)func_0x00e899f0();
  iStack_88 = 0x12bf51;
  uStack_94 = 0x141d278;
  puVar13 = (undefined *)0x141d284;
  pppuStack_8c = &ppuStack_7c;
  if (cRam0141d284 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = Lobby::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar12 = Lobby::get_IsMasterPlayer(iVar12,0);
    if (iVar12 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_0012c372;
      fVar8 = (float)GameMode::IsSingle(iVar12,0);
      if (fVar8 != 1.4013e-45) {
        return fVar8;
      }
    }
    iVar12 = Enemy::GetTargetPlayer(puVar11,0);
    if (iVar12 != 0) {
      Player::GetUserID(iVar12,0);
      uVar10 = UnityEngine.Time::get_time(0,0);
      unaff_d8 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                                CONCAT44(extraout_s1_01,*(undefined4 *)(puVar11 + 0x2a8)),2,0x20);
      fVar8 = (float)get_MaxGroundTime(puVar11);
      if (fVar8 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar13 = PTR_DAT_0127d7ec;
        iVar12 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar13;
        }
        unaff_r8 = (undefined *)0xd;
        uVar10 = **(undefined4 **)(iVar12 + 0x50);
        func_0x00e97d5c(&uStack_b4,0xd,puVar11);
        (*(code *)*uStack_b0)(uStack_b4,uVar10);
        uVar10 = Enemy::GetFarthestPlayer(puVar11,0);
      }
      else {
        uVar10 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                                CONCAT44(extraout_s1_02,*(undefined4 *)(puVar11 + 0x2a4)),2,0x20);
        fVar8 = (float)get_MaxGroundIdleTime(puVar11);
        if ((float)uVar15 <= fVar8) {
          return fVar8;
        }
        func_0x00e97d5c(&uStack_b4,0x1b,puVar11);
        fVar8 = (float)(*(code *)*uStack_b0)(uStack_b4);
        unaff_d8 = CONCAT44(fVar8,fVar8);
        fVar6 = (float)Enemy::get_AttackRange(puVar11,0);
        puVar13 = PTR_DAT_0127cac4;
        if (fVar6 <= fVar8) {
          if (*(float *)(puVar11 + 0x2b8) <= fVar8) goto LAB_0012c1a8;
          iVar12 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar13;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 8);
          func_0x00e97d5c(&uStack_b4,0xd,puVar11);
          (*(code *)*uStack_b0)(uStack_b4,uVar10);
          uVar10 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(puVar11 + 0x260) = uVar10;
          uVar10 = Enemy::GetNearestPlayer(puVar11,0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          uVar10 = Enemy::GetNearestPlayer(puVar11,0);
          Enemy::ChangeTargetPlayer(puVar11,uVar10,0);
          func_0x00e97d5c(&uStack_b4,0x1c,puVar11);
          fVar8 = (float)(*(code *)*uStack_b0)(uStack_b4);
          if (*(float *)(puVar11 + 0x280) <= fVar8) {
            iVar12 = UnityEngine.Random::Range(0,0,100,0);
            iVar9 = get_Probability4(puVar11);
            puVar13 = PTR_DAT_0127d7ec;
            iVar5 = *(int *)PTR_DAT_0127d7ec;
            if (iVar12 < iVar9) {
              if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar13;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x30);
              func_0x00e97d5c(&uStack_b4,0xd,puVar11);
              (*(code *)*uStack_b0)(uStack_b4,unaff_r6);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar5 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar13 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar5 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar13;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x2c);
          func_0x00e97d5c(&uStack_b4,0xd,puVar11);
          (*(code *)*uStack_b0)(uStack_b4,unaff_r6);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer(puVar11,uVar10,0);
      func_0x00e97d5c(&uStack_b4,0x18,puVar11);
      (*(code *)*uStack_b0)(uStack_b4);
      puVar13 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
        fVar8 = (float)GameMode::IsMultiPlayer(iVar12,0);
        if (fVar8 != 1.4013e-45) {
          return fVar8;
        }
        unaff_r11 = 0;
        unaff_r6 = (undefined *)Enemy::get_EnemyID(puVar11,0);
        iVar12 = Enemy::GetTransform(puVar11,0);
        if (iVar12 != 0) {
          UnityEngine.Transform::get_position(&uStack_c0,iVar12,0);
          puVar11 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_d0 = uStack_bc;
          uStack_cc = uStack_b8;
          uStack_c4 = 0;
          uStack_c8 = uVar10;
          EnemyStateRequest::_ctor(puVar11,unaff_r6,unaff_r8,uStack_c0);
          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
            fVar8 = (float)NetworkManager::SendRequest(iVar12,puVar11,0);
            return fVar8;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  uStack_d4 = 0x12c377;
  puStack_dc = puVar11;
  ppppuStack_d8 = &pppuStack_8c;
  if (cRam0141d288 == '\0') {
    uVar10 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar10;
    uVar10 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar10;
    uVar10 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar10;
    cRam0141d288 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127dd0c,*(undefined4 *)PTR_DAT_0127dd0c);
  EnemyBoss::StopSound(PTR_DAT_0127dd10,*(undefined4 *)PTR_DAT_0127dd10);
  uVar10 = *(undefined4 *)PTR_DAT_0127dd14;
  iVar12 = AudioManager::GetInstance(0,0);
  if (iVar12 == 0) {
    iVar12 = func_0x00e899f0();
  }
  puStack_e4 = puStack_dc;
  puStack_13c = auStack_1b0;
  puStack_148 = (undefined1 *)(iRam00066794 + 0x663c0);
  uVar14 = (uint)bRam0141c43c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00066798 | 1) + 0x663da;
  pppppuStack_144 = &ppppuStack_d8;
  uStack_130 = unaff_d8;
  uStack_e8 = unaff_r11;
  puStack_e0 = puVar13;
  puStack_dc = unaff_r6;
  func_0x00e0bfbc(auStack_164,iStack_140,0);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_160 = 0xffffffff;
  iStack_16c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_16c,0);
  uStack_160 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar12 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    iVar12 = -1;
    uStack_160 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_174,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_170)(uStack_174);
    if (iStack_168 == 0) {
      uStack_160 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_19c = (int *)PTR_DAT_0127c380;
      uStack_1a0 = uVar10;
    }
    while( true ) {
      uStack_160 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_168);
      uStack_160 = 0x13;
      iVar12 = (*(code *)*puStack_178)(uStack_17c);
      puVar13 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar10 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      iVar12 = func_0x00055ca4(uVar10,*puStack_198);
      if (iVar12 == 0) {
        uStack_160 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_01;
      }
      uStack_160 = 5;
      iStack_1a4 = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_160 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_160 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_194,0);
      uVar15 = CONCAT44(puStack_190,&uStack_17c);
      uVar14 = 0x12;
      if (iVar12 != 0) {
        uStack_160 = 8;
        iStack_1a8 = UnityEngine.Object::get_name(iStack_1a4,0);
        if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
          uStack_160 = 9;
          func_0x00e97f1c();
        }
        uStack_160 = 10;
        uVar10 = System.String::Concat(0,*puStack_194,uStack_1a0,0);
        iVar12 = iStack_1a8;
        if (iStack_1a8 == 0) {
          uStack_160 = 0xb;
          func_0x00e899f0(0xb,uVar10);
          uVar10 = extraout_r1_02;
          iVar12 = extraout_r2;
        }
        uStack_160 = 0xc;
        iVar12 = System.String::Equals(iVar12,uVar10,0);
        uVar15 = CONCAT44(puStack_190,&uStack_17c);
        uVar14 = 0x12;
        if (iVar12 == 1) {
          uStack_160 = 0xd;
          iStack_1a4 = UnityEngine.Component::get_gameObject(iStack_1a4,0);
          if (iStack_16c == 0) {
            uStack_160 = 0xe;
            func_0x00e899f0();
          }
          uStack_160 = 0xf;
          func_0x00e97d5c(&uStack_184,0x1e,iStack_16c);
          uStack_160 = 0x10;
          (*(code *)*puStack_180)(uStack_184,iStack_1a4);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_190,&uStack_17c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x85;
    uStack_160 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar13);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (iStack_16c != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x17,iStack_16c);
      uStack_160 = 0xffffffff;
      iVar12 = (*(code *)*puStack_170)(uStack_174);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar9 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_174,0x15,iStack_16c);
          uStack_160 = 0xffffffff;
          uVar10 = (*(code *)*puStack_170)(uStack_174,iVar9);
          uStack_160 = 0xffffffff;
          uVar10 = func_0x00065ed8(uVar10,*(undefined4 *)puVar13);
          uStack_160 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar10,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
      fVar8 = (float)func_0x00e0bfa4(auStack_164);
      return fVar8;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3 << 4;
  aiStack_1b8[1] = 0x66795;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStack_298 + 2);
  iStack_228 = iRam00066bb8 + 0x667da;
  uVar14 = (uint)bRam0141c440;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam00066bbc | 1) + 0x667f4;
  uStack_210 = unaff_d8;
  func_0x00e0bfbc(auStack_244);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_240 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uStack_240 = 0xffffffff;
  iStack_24c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_24c,0);
  uStack_240 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar12,0);
  if (iVar12 == 0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      uStack_284 = extraout_r1_03;
      iStack_280 = extraout_r2_00;
    }
    while( true ) {
      uStack_240 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar12 = (*(code *)*puStack_258)(uStack_25c);
      puVar13 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar10 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      iVar12 = func_0x00055ca4(uVar10,*puStack_278);
      if (iVar12 == 0) {
        uStack_240 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_04;
      }
      uStack_240 = 5;
      iStack_288 = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_240 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_240 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_274,0);
      uVar15 = CONCAT44(puStack_270,&uStack_25c);
      uVar14 = 0x12;
      if (iVar12 != 0) {
        uStack_240 = 8;
        aiStack_298[3] = UnityEngine.Object::get_name(iStack_288,0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        aiStack_298[2] = 0;
        uVar10 = System.String::Concat(0,*puStack_274,uStack_284,iStack_280);
        iVar12 = aiStack_298[3];
        if (aiStack_298[3] == 0) {
          uStack_240 = 0xb;
          func_0x00e899f0(0xb,uVar10);
          uVar10 = extraout_r1_05;
          iVar12 = extraout_r2_01;
        }
        uStack_240 = 0xc;
        iVar12 = System.String::Equals(iVar12,uVar10,0);
        uVar15 = CONCAT44(puStack_270,&uStack_25c);
        uVar14 = 0x12;
        if (iVar12 == 1) {
          uStack_240 = 0xd;
          iStack_288 = UnityEngine.Component::get_gameObject(iStack_288,0);
          if (iStack_24c == 0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,iStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,iStack_288);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_240 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar13);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (iStack_24c != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,iStack_24c);
      uStack_240 = 0xffffffff;
      iVar12 = (*(code *)*puStack_250)(uStack_254);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar9 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,iStack_24c);
          uStack_240 = 0xffffffff;
          uVar10 = (*(code *)*puStack_250)(uStack_254,iVar9);
          uStack_240 = 0xffffffff;
          uVar10 = func_0x00065ed8(uVar10,*(undefined4 *)puVar13);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar10,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
      fVar8 = (float)func_0x00e0bfa4(auStack_244);
      return fVar8;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  iVar12 = func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3_00 << 4;
  aiStack_298[1] = 0x66bb7;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar14 = (uint)bRam0141c444;
  iStack_300 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_308 = iRam00066ff4 + 0x66c10;
  uStack_330 = extraout_r1;
  uStack_2f0 = unaff_d8;
  func_0x00e0bfbc(auStack_324);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_320 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c444 = 1;
  }
  iVar9 = -1;
  *(undefined1 *)(iVar12 + 0x10) = uStack_330;
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar12 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      uStack_320 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_354 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_320 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_328);
      uStack_320 = 0xe;
      iVar12 = (*(code *)*puStack_33c)(uStack_340);
      puVar13 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_350,0,*puStack_354,iStack_328);
      uStack_320 = 2;
      uVar10 = (*(code *)*puStack_34c)(uStack_350);
      uStack_320 = 3;
      iVar12 = func_0x00055ca4(uVar10,*puStack_358);
      if (iVar12 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_06;
      }
      uStack_320 = 5;
      aiStack_368[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_320 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_35c,0);
      uVar15 = CONCAT44(puStack_354,&uStack_340);
      uVar14 = 0xd;
      if (iVar12 != 0) {
        uStack_320 = 8;
        aiStack_368[2] = UnityEngine.Component::get_gameObject(aiStack_368[2],0);
        if (iStack_32c == 0) {
          uStack_320 = 9;
          func_0x00e899f0();
        }
        uStack_320 = 10;
        func_0x00e97d5c(&uStack_348,0x1e,iStack_32c);
        uStack_320 = 0xb;
        (*(code *)*puStack_344)(uStack_348,aiStack_368[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_354,&uStack_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar9 = 0x71;
    uStack_320 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar13);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
    }
    if (iStack_32c != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d5c(&uStack_338,0x17,iStack_32c);
      uStack_320 = 0xffffffff;
      puStack_354 = (undefined4 *)(*(code *)*puStack_334)(uStack_338);
      puVar11 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_354) {
        iVar9 = 0;
        puStack_358 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_320 = 0xffffffff;
          func_0x00e97d5c(&uStack_338,0x15,iStack_32c);
          uStack_320 = 0xffffffff;
          uVar10 = (*(code *)*puStack_334)(uStack_338,iVar9);
          uStack_320 = 0xffffffff;
          iVar12 = func_0x00065ed8(uVar10,*puStack_358);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_320 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_320 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar12 == 0) goto LAB_00066fce;
          uStack_320 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar11)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_320 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_330,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_354);
      }
      fVar8 = (float)func_0x00e0bfa4(auStack_324);
      return fVar8;
    }
LAB_00066fce:
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_320 = iVar9;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_368[0] = extraout_r3_01 << 4;
  aiStack_368[1] = 0x66ff5;
  piStack_3d4 = aiStack_368;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar14 = (uint)bRam0141c448;
  iStack_3d0 = (uRam00067504 | 1) + 0x67046;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d8 = iRam00067500 + 0x6704c;
  uStack_400 = extraout_r1_00;
  uStack_3c0 = unaff_d8;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStack_3f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)((iVar9 >> 5) + 0x11) = uStack_400;
  uStack_3f0 = 0xffffffff;
  iStack_3fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3fc,0);
  uStack_3f0 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar9 >> 5,0);
  if (iVar12 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_408,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_404)(uStack_408);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_410);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_42c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_3f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xe;
      iVar12 = (*(code *)*puStack_40c)(uStack_410);
      puVar13 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
      uStack_3f0 = 2;
      uVar10 = (*(code *)*puStack_41c)(uStack_420);
      uStack_3f0 = 3;
      iVar12 = func_0x00055ca4(uVar10,*puStack_428);
      if (iVar12 == 0) {
        uStack_3f0 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_07;
      }
      uStack_3f0 = 5;
      aiStack_438[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_3f0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_3f0 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_42c,0);
      uVar15 = CONCAT44(puStack_424,&uStack_410);
      uVar14 = 0xd;
      if (iVar12 != 0) {
        uStack_3f0 = 8;
        aiStack_438[2] = UnityEngine.Component::get_gameObject(aiStack_438[2],0);
        if (iStack_3fc == 0) {
          uStack_3f0 = 9;
          func_0x00e899f0();
        }
        uStack_3f0 = 10;
        func_0x00e97d5c(&uStack_418,0x1e,iStack_3fc);
        uStack_3f0 = 0xb;
        (*(code *)*puStack_414)(uStack_418,aiStack_438[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_424,&uStack_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_3f0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_408,0,*(undefined4 *)puVar13);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_404)(uStack_408);
    }
    uStack_3f0 = 0xffffffff;
    iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_3f0 = 0xffffffff;
    iVar9 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
    if (iVar9 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_3f0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      uStack_3f0 = 0xffffffff;
      uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar12 == 0) goto LAB_000674e2;
      uStack_3f0 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar10,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_3f0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_400,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (iStack_3fc != 0) {
        uStack_3f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_408,0x17,iStack_3fc);
        uStack_3f0 = 0xffffffff;
        puStack_424 = (undefined4 *)(*(code *)*puStack_404)(uStack_408);
        puVar11 = PTR_DAT_0127c9a8;
        puVar13 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_424) {
          iVar5 = 0;
          puStack_428 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_3f0 = 0xffffffff;
            func_0x00e97d5c(&uStack_408,0x15,iStack_3fc);
            uStack_3f0 = 0xffffffff;
            uVar10 = (*(code *)*puStack_404)(uStack_408,iVar5);
            uStack_3f0 = 0xffffffff;
            iVar12 = func_0x00065ed8(uVar10,*puStack_428);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_3f0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_3f0 = 0xffffffff;
            uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
            if (iVar12 == 0) goto LAB_000674d8;
            uStack_3f0 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar10,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar11)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_3f0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_400,0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puStack_424);
        }
        fVar8 = (float)func_0x00e0bfa4(auStack_3f4);
        return fVar8;
      }
    }
LAB_000674d8:
    uStack_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_3f0 = iVar5;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3f0 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_4d0 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_438[0] = extraout_r3_02 << 4;
  aiStack_438[1] = 0x674ff;
  piStack_4a4 = aiStack_438;
  puStack_49c = (undefined1 *)(aiStack_508 + 2);
  uVar14 = (uint)bRam0141c44c;
  iStack_4a0 = (uRam00067940 | 1) + 0x67550;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a8 = iRam0006793c + 0x67556;
  uStack_490 = unaff_d8;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_4c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c44c = 1;
  }
  iVar9 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_4d0;
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar12 != 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    uStack_4c0 = 0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      uStack_4c0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_4c0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4c8);
      uStack_4c0 = 0xe;
      iVar12 = (*(code *)*puStack_4dc)(uStack_4e0);
      puVar13 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_4c0 = 1;
      func_0x00e97d9c(&uStack_4f0,0,*puStack_4f4,iStack_4c8);
      uStack_4c0 = 2;
      uVar10 = (*(code *)*puStack_4ec)(uStack_4f0);
      uStack_4c0 = 3;
      iVar12 = func_0x00055ca4(uVar10,*puStack_4f8);
      if (iVar12 == 0) {
        uStack_4c0 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_08;
      }
      uStack_4c0 = 5;
      aiStack_508[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_4c0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_4c0 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_4fc,0);
      uVar15 = CONCAT44(puStack_4f4,&uStack_4e0);
      uVar14 = 0xd;
      if (iVar12 != 0) {
        uStack_4c0 = 8;
        aiStack_508[2] = UnityEngine.Component::get_gameObject(aiStack_508[2],0);
        if (iStack_4cc == 0) {
          uStack_4c0 = 9;
          func_0x00e899f0();
        }
        uStack_4c0 = 10;
        func_0x00e97d5c(&uStack_4e8,0x1e,iStack_4cc);
        uStack_4c0 = 0xb;
        (*(code *)*puStack_4e4)(uStack_4e8,aiStack_508[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_4f4,&uStack_4e0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar9 = 0x71;
    uStack_4c0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar13);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4d4)(uStack_4d8);
    }
    if (iStack_4cc != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4d8,0x17,iStack_4cc);
      uStack_4c0 = 0xffffffff;
      puStack_4f4 = (undefined4 *)(*(code *)*puStack_4d4)(uStack_4d8);
      puVar11 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_4f4) {
        iVar9 = 0;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4d8,0x15,iStack_4cc);
          uStack_4c0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_4d4)(uStack_4d8,iVar9);
          uStack_4c0 = 0xffffffff;
          iVar12 = func_0x00065ed8(uVar10,*puStack_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4c0 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar12 == 0) goto LAB_00067916;
          uStack_4c0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar11)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_4d0,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_4f4);
      }
      fVar8 = (float)func_0x00e0bfa4(auStack_4c4);
      return fVar8;
    }
LAB_00067916:
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_4c0 = iVar9;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_508[0] = extraout_r3_03 << 4;
  iVar12 = extraout_r1_09 * 0x200;
  aiStack_508[1] = 0x6793d;
  piStack_574 = aiStack_508;
  puStack_56c = (undefined1 *)&iStack_5d0;
  uVar14 = (uint)bRam0141c450;
  iStack_570 = (uRam00067e50 | 1) + 0x6798c;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  iStack_578 = iRam00067e4c + 0x67992;
  iStack_5a0 = extraout_r1_09;
  uStack_560 = unaff_d8;
  func_0x00e0bfbc(auStack_594);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStack_590 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  *(int *)(iVar12 + 0x18) = iStack_5a0;
  uStack_590 = 0xffffffff;
  iStack_59c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_590 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_59c,0);
  uStack_590 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar9 == 0) goto LAB_00067e2e;
  uStack_590 = 0xffffffff;
  func_0x00e97d5c(&uStack_5a8,4);
  uStack_590 = 0xffffffff;
  iStack_598 = (*(code *)*puStack_5a4)(uStack_5a8);
  if (iStack_598 == 0) {
    uStack_590 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_5b0);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_5cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_590 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_598);
    uStack_590 = 0xe;
    iVar12 = (*(code *)*puStack_5ac)(uStack_5b0);
    puVar13 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_590 = 1;
    func_0x00e97d9c(&uStack_5c0,0,*puStack_5c4,iStack_598);
    uStack_590 = 2;
    uVar10 = (*(code *)*puStack_5bc)(uStack_5c0);
    uStack_590 = 3;
    iVar12 = func_0x00055ca4(uVar10,*puStack_5c8);
    if (iVar12 == 0) {
      uStack_590 = 4;
      func_0x00e899f0();
      iVar12 = extraout_r1_10;
    }
    uStack_590 = 5;
    iStack_5d0 = iVar12;
    iVar12 = UnityEngine.Object::get_name(iVar12,0);
    if (iVar12 == 0) {
      uStack_590 = 6;
      iVar12 = func_0x00e899f0();
    }
    uStack_590 = 7;
    iVar12 = System.String::StartsWith(iVar12,*puStack_5cc,0);
    uVar15 = CONCAT44(puStack_5c4,&uStack_5b0);
    uVar14 = 0xd;
    if (iVar12 != 0) {
      uStack_590 = 8;
      iStack_5d0 = UnityEngine.Component::get_gameObject(iStack_5d0,0);
      if (iStack_59c == 0) {
        uStack_590 = 9;
        func_0x00e899f0();
      }
      uStack_590 = 10;
      func_0x00e97d5c(&uStack_5b8,0x1e,iStack_59c);
      uStack_590 = 0xb;
      (*(code *)*puStack_5b4)(uStack_5b8,iStack_5d0);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStack_5c4,&uStack_5b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_590 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_598,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_590 = 0xffffffff;
    func_0x00e97d9c(&uStack_5a8,0,*(undefined4 *)puVar13);
    uStack_590 = 0xffffffff;
    (*(code *)*puStack_5a4)(uStack_5a8);
  }
  uStack_590 = 0xffffffff;
  iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_590 = 0xffffffff;
  iVar9 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_590 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    uStack_590 = 0xffffffff;
    uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar12 == 0) goto LAB_00067e2e;
    uStack_590 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar10,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_590 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_5a0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (iStack_59c != 0) {
      iVar12 = -1;
      uStack_590 = 0xffffffff;
      func_0x00e97d5c(&uStack_5a8,0x17,iStack_59c);
      uStack_590 = 0xffffffff;
      puStack_5c4 = (undefined4 *)(*(code *)*puStack_5a4)(uStack_5a8);
      puVar11 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5c4) {
        iVar5 = 0;
        puStack_5c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_590 = 0xffffffff;
          func_0x00e97d5c(&uStack_5a8,0x15,iStack_59c);
          uStack_590 = 0xffffffff;
          uVar10 = (*(code *)*puStack_5a4)(uStack_5a8,iVar5);
          uStack_590 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar10,*puStack_5c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_590 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_590 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar9 == 0) goto LAB_00067e24;
          uStack_590 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar11)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_590 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_5a0,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_5c4);
      }
      fVar8 = (float)func_0x00e0bfa4(auStack_594);
      return fVar8;
    }
  }
LAB_00067e24:
  uStack_590 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_590 = iVar5;
  func_0x00e899f0();
  uStack_590 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_590 = 0xffffffff;
  func_0x00e0bfa0();
  return (float)(iVar12 << 9);
}



// void Mantis__StartFly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ee4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

float Mantis::StartFly(int param_1)

{
  byte bVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined *puVar13;
  uint uVar14;
  undefined *unaff_r6;
  undefined *unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar15;
  undefined8 unaff_d8;
  int iStack_560;
  undefined4 *puStack_55c;
  undefined4 *puStack_558;
  undefined4 *puStack_554;
  undefined4 uStack_550;
  undefined4 *puStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  int iStack_508;
  int *piStack_504;
  int iStack_500;
  undefined1 *puStack_4fc;
  undefined8 uStack_4f0;
  int aiStack_498 [3];
  undefined4 *puStack_48c;
  undefined4 *puStack_488;
  undefined4 *puStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  int iStack_458;
  undefined1 auStack_454 [4];
  uint uStack_450;
  undefined *puStack_43c;
  int iStack_438;
  int *piStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined8 uStack_420;
  int aiStack_3c8 [3];
  undefined4 *puStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined1 uStack_390;
  int iStack_38c;
  int iStack_388;
  undefined1 auStack_384 [4];
  uint uStack_380;
  undefined *puStack_36c;
  int iStack_368;
  int *piStack_364;
  int iStack_360;
  undefined1 *puStack_35c;
  undefined8 uStack_350;
  int aiStack_2f8 [3];
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined1 uStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  undefined8 uStack_280;
  int aiStack_228 [4];
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int *piStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  int aiStack_148 [2];
  undefined1 auStack_140 [8];
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  undefined8 in_stack_ffffff48;
  undefined4 *puVar16;
  undefined8 in_stack_ffffff50;
  undefined1 auStack_7e [10];
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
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
  undefined8 in_stack_ffffffc8;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  float in_stack_ffffffe4;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141d278 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar10;
    cRam0141d278 = '\x01';
  }
  if (*(int *)(param_1 + 0x2ac) != 0) {
    iVar11 = Timer::Ready(*(int *)(param_1 + 0x2ac),0);
    if (iVar11 == 1) {
      EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127da1c);
      if (*(int *)(param_1 + 0x2ac) == 0) goto LAB_0012bf4c;
      Timer::Do(*(int *)(param_1 + 0x2ac),0);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&uStack_20,*(int *)(param_1 + 0xc),0);
      iVar11 = *(int *)(param_1 + 0xc);
      if (0.5 <= in_stack_ffffffe4) {
        if (iVar11 != 0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position(&uStack_5c,iVar11,0);
          if (*(int *)(param_1 + 0xc) != 0) {
            UnityEngine.Transform::get_position(&puStack_68,*(int *)(param_1 + 0xc),0);
            puStack_70 = (undefined *)0x0;
            uStack_74 = 0;
            puStack_6c = (undefined *)0x0;
            UnityEngine.Vector3::_ctor(&uStack_74,uStack_5c,0x3f000000,uStack_60);
            fVar3 = (float)UnityEngine.Transform::set_position
                                     (iVar11,uStack_74,puStack_70,puStack_6c);
            return fVar3;
          }
        }
      }
      else {
        UnityEngine.Vector3::get_up(auStack_22 + -10,0,0);
        UnityEngine.Vector3::op_Multiply(auStack_22 + -0x16,0,in_stack_ffffffd4,in_stack_ffffffd8);
        UnityEngine.Vector3::op_Multiply
                  (&uStack_44,0,(int)in_stack_ffffffc8,(int)((ulonglong)in_stack_ffffffc8 >> 0x20));
        UnityEngine.Time::get_deltaTime(0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
        if (iVar11 != 0) {
          fVar3 = (float)UnityEngine.Transform::Translate(iVar11,uStack_50,uStack_4c,uStack_48);
          return fVar3;
        }
      }
    }
    iVar11 = func_0x00e899f0();
    uVar10 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
      uVar4 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
      cRam0141d23c = '\x01';
    }
    FlySound(iVar11);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
      if (iVar5 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0012a400;
        fVar3 = (float)GameMode::IsSingle(iVar5,0);
        if (fVar3 != 1.4013e-45) {
          return fVar3;
        }
      }
      fVar3 = (float)Enemy::isAllPlayerDead(iVar11,0);
      if (fVar3 != 0.0) {
        return fVar3;
      }
      iVar5 = Enemy::GetTargetPlayer(iVar11,0);
      if (iVar5 != 0) {
        Player::GetUserID(iVar5,0);
        uVar4 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar11 + 0x29c)),2,0x20);
        fVar3 = (float)get_MaxFlyTime(iVar11);
        puVar13 = PTR_DAT_0127d7ec;
        uVar4 = (undefined4)in_stack_ffffff50;
        puVar16 = (undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20);
        if (fVar3 <= (float)uVar15) {
          iVar5 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar13;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
          func_0x00e97d5c(auStack_7e + -0x32,0xd,iVar11);
          (*(code *)*puVar16)(uVar4,uVar10);
          fVar3 = (float)Enemy::GetNearestPlayer(iVar11,0);
          iVar5 = 0x12;
        }
        else {
          uVar6 = UnityEngine.Time::get_time(0,0);
          uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar11 + 0x2a0)),2,0x20);
          fVar3 = (float)get_MaxFlyIdleTime(iVar11);
          if ((float)uVar15 <= fVar3) {
            return fVar3;
          }
          func_0x00e97d5c(auStack_7e + -0x32,0x1b,iVar11);
          fVar3 = (float)(*(code *)*puVar16)(uVar4);
          if (*(float *)(iVar11 + 0x2b4) <= fVar3) {
            if (*(float *)(iVar11 + 0x2b8) <= fVar3) {
              iVar5 = UnityEngine.Random::Range(0,0,100,0);
              iVar7 = get_Probability3(iVar11);
              puVar13 = PTR_DAT_0127d7ec;
              iVar9 = *(int *)PTR_DAT_0127d7ec;
              if (iVar5 < iVar7) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar13;
                }
                uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x1c);
                func_0x00e97d5c(auStack_7e + -0x32,0xd,iVar11);
                (*(code *)*puVar16)(uVar4,uVar10);
                fVar3 = (float)Enemy::GetRandomPlayer(iVar11,0);
                StartFlyBoomerang(iVar11);
                iVar5 = 0x13;
              }
              else {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar13;
                }
                uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
                func_0x00e97d5c(auStack_7e + -0x32,0xd,iVar11);
                (*(code *)*puVar16)(uVar4,uVar10);
                fVar3 = (float)Enemy::GetFarthestPlayer(iVar11,0);
                iVar5 = 0x15;
              }
            }
            else {
              iVar5 = ChangeStateInFlyFar(iVar11);
              if (iVar5 != 0xf) {
                fVar3 = (float)Enemy::GetRandomPlayer(iVar11,0);
                goto LAB_0012a3ba;
              }
              fVar3 = (float)Enemy::GetNearestPlayer();
              iVar5 = 0xf;
            }
          }
          else {
            iVar5 = ChangeStateInFlyNear(iVar11);
            fVar3 = (float)Enemy::GetNearestPlayer(iVar11,0);
LAB_0012a3ba:
            if (iVar5 == 0) {
              return fVar3;
            }
          }
        }
        Enemy::ChangeTargetPlayer(iVar11,fVar3,0);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
          fVar8 = (float)GameMode::IsMultiPlayer(iVar7,0);
          if (fVar8 != 1.4013e-45) {
            return fVar8;
          }
          uVar10 = Enemy::get_EnemyID(iVar11,0);
          iVar7 = Enemy::GetTransform(iVar11,0);
          if (iVar7 != 0) {
            UnityEngine.Transform::get_position((int)&uStack_c0 + 4,iVar7,0);
            iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            uVar14 = uStack_c0._4_4_;
            puStack_cc = (undefined1 *)in_stack_ffffff48;
            uStack_c8 = (undefined4)((ulonglong)in_stack_ffffff48 >> 0x20);
            uStack_c0 = (ulonglong)uStack_c0._4_4_ << 0x20;
            fStack_c4 = fVar3;
            EnemyStateRequest::_ctor(iVar11,uVar10,iVar5,uVar14);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
              fVar3 = (float)NetworkManager::SendRequest(iVar5,iVar11,0);
              return fVar3;
            }
          }
        }
      }
    }
LAB_0012a400:
    iVar5 = func_0x00e899f0();
    iStack_d0 = 0x12a405;
    iStack_e0 = iVar11;
    puStack_dc = (undefined *)uVar10;
    puStack_d8 = unaff_r6;
    pppiStack_d4 = (int ***)(auStack_7e + -10);
    if (cRam0141d280 == '\0') {
      uVar10 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
      cRam0141d280 = '\x01';
    }
    uVar10 = Enemy::GetNearestPlayer(iVar5,0);
    Enemy::ChangeTargetPlayer(iVar5,uVar10,0);
    func_0x00e97d5c(&uStack_e8,0x1c,iVar5);
    fVar3 = (float)(*(code *)*puStack_e4)(uStack_e8);
    puVar13 = PTR_DAT_0127d7ec;
    if (*(float *)(iVar5 + 0x280) <= fVar3) {
      iVar11 = UnityEngine.Random::Range(0,0,100,0);
      iVar7 = get_Probability5(iVar5);
      puVar13 = PTR_DAT_0127d7ec;
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      if (iVar11 < iVar7) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar13;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_e8,0xd,iVar5);
        (*(code *)*puStack_e4)(uStack_e8,uVar10);
        bVar1 = 0x11;
        goto LAB_0012a520;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar13;
      }
    }
    else {
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar13;
      }
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_e8,0xd,iVar5);
    (*(code *)*puStack_e4)(uStack_e8,uVar10);
    LaserFireStart(iVar5);
    bVar1 = 0x14;
LAB_0012a520:
    return (float)(uint)bVar1;
  }
LAB_0012bf4c:
  puVar12 = (undefined *)func_0x00e899f0();
  iStack_14 = 0x12bf51;
  uStack_20 = 0x141d278;
  puVar13 = (undefined *)0x141d284;
  piStack_18 = (int *)(auStack_22 + 0x1a);
  if (cRam0141d284 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = Lobby::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar11 = Lobby::get_IsMasterPlayer(iVar11,0);
    if (iVar11 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0))
      goto LAB_0012c372;
      fVar3 = (float)GameMode::IsSingle(iVar11,0);
      if (fVar3 != 1.4013e-45) {
        return fVar3;
      }
    }
    iVar11 = Enemy::GetTargetPlayer(puVar12,0);
    if (iVar11 != 0) {
      Player::GetUserID(iVar11,0);
      uVar10 = UnityEngine.Time::get_time(0,0);
      unaff_d8 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                                CONCAT44(extraout_s1_01,*(undefined4 *)(puVar12 + 0x2a8)),2,0x20);
      fVar3 = (float)get_MaxGroundTime(puVar12);
      if (fVar3 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar13 = PTR_DAT_0127d7ec;
        iVar11 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar13;
        }
        unaff_r8 = (undefined *)0xd;
        uVar10 = **(undefined4 **)(iVar11 + 0x50);
        func_0x00e97d5c(&uStack_40,0xd,puVar12);
        (*(code *)*uStack_3c)(uStack_40,uVar10);
        uVar10 = Enemy::GetFarthestPlayer(puVar12,0);
      }
      else {
        uVar10 = UnityEngine.Time::get_time(0,0);
        uVar15 = FloatVectorSub(CONCAT44(uVar10,uVar10),
                                CONCAT44(extraout_s1_02,*(undefined4 *)(puVar12 + 0x2a4)),2,0x20);
        fVar3 = (float)get_MaxGroundIdleTime(puVar12);
        if ((float)uVar15 <= fVar3) {
          return fVar3;
        }
        func_0x00e97d5c(&uStack_40,0x1b,puVar12);
        fVar3 = (float)(*(code *)*uStack_3c)(uStack_40);
        unaff_d8 = CONCAT44(fVar3,fVar3);
        fVar8 = (float)Enemy::get_AttackRange(puVar12,0);
        puVar13 = PTR_DAT_0127cac4;
        if (fVar8 <= fVar3) {
          if (*(float *)(puVar12 + 0x2b8) <= fVar3) goto LAB_0012c1a8;
          iVar11 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar13;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 8);
          func_0x00e97d5c(&uStack_40,0xd,puVar12);
          (*(code *)*uStack_3c)(uStack_40,uVar10);
          uVar10 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(puVar12 + 0x260) = uVar10;
          uVar10 = Enemy::GetNearestPlayer(puVar12,0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          uVar10 = Enemy::GetNearestPlayer(puVar12,0);
          Enemy::ChangeTargetPlayer(puVar12,uVar10,0);
          func_0x00e97d5c(&uStack_40,0x1c,puVar12);
          fVar3 = (float)(*(code *)*uStack_3c)(uStack_40);
          if (*(float *)(puVar12 + 0x280) <= fVar3) {
            iVar11 = UnityEngine.Random::Range(0,0,100,0);
            iVar5 = get_Probability4(puVar12);
            puVar13 = PTR_DAT_0127d7ec;
            iVar7 = *(int *)PTR_DAT_0127d7ec;
            if (iVar11 < iVar5) {
              if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar13;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar7 + 0x50) + 0x30);
              func_0x00e97d5c(&uStack_40,0xd,puVar12);
              (*(code *)*uStack_3c)(uStack_40,unaff_r6);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar7 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar13 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar7 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar13;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar7 + 0x50) + 0x2c);
          func_0x00e97d5c(&uStack_40,0xd,puVar12);
          (*(code *)*uStack_3c)(uStack_40,unaff_r6);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer(puVar12,uVar10,0);
      func_0x00e97d5c(&uStack_40,0x18,puVar12);
      (*(code *)*uStack_3c)(uStack_40);
      puVar13 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
        fVar3 = (float)GameMode::IsMultiPlayer(iVar11,0);
        if (fVar3 != 1.4013e-45) {
          return fVar3;
        }
        unaff_r11 = 0;
        unaff_r6 = (undefined *)Enemy::get_EnemyID(puVar12,0);
        iVar11 = Enemy::GetTransform(puVar12,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_4c,iVar11,0);
          puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_5c = uStack_48;
          uStack_58 = uStack_44;
          uStack_50 = 0;
          uStack_54 = uVar10;
          EnemyStateRequest::_ctor(puVar12,unaff_r6,unaff_r8,uStack_4c);
          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
            fVar3 = (float)NetworkManager::SendRequest(iVar11,puVar12,0);
            return fVar3;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  uStack_60 = 0x12c377;
  puStack_68 = puVar12;
  ppiStack_64 = &piStack_18;
  if (cRam0141d288 == '\0') {
    uVar10 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar10;
    uVar10 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar10;
    uVar10 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar10;
    cRam0141d288 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127dd0c,*(undefined4 *)PTR_DAT_0127dd0c);
  EnemyBoss::StopSound(PTR_DAT_0127dd10,*(undefined4 *)PTR_DAT_0127dd10);
  uVar10 = *(undefined4 *)PTR_DAT_0127dd14;
  iVar11 = AudioManager::GetInstance(0,0);
  if (iVar11 == 0) {
    iVar11 = func_0x00e899f0();
  }
  puStack_70 = puStack_68;
  puStack_cc = auStack_140;
  puStack_d8 = (undefined *)(iRam00066794 + 0x663c0);
  uVar14 = (uint)bRam0141c43c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam00066798 | 1) + 0x663da;
  pppiStack_d4 = &ppiStack_64;
  uStack_c0 = unaff_d8;
  uStack_74 = unaff_r11;
  puStack_6c = puVar13;
  puStack_68 = unaff_r6;
  func_0x00e0bfbc(auStack_f4,iStack_d0,0);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_f0 = 0xffffffff;
  iStack_fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_fc,0);
  uStack_f0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar11 == 0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
    iVar11 = -1;
    uStack_f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_104,4);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_100)(uStack_104);
    if (iStack_f8 == 0) {
      uStack_f0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_10c);
      puStack_120 = (undefined4 *)PTR_DAT_0127c754;
      puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_12c = (int *)PTR_DAT_0127c380;
      uStack_130 = uVar10;
    }
    while( true ) {
      uStack_f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_f8);
      uStack_f0 = 0x13;
      iVar11 = (*(code *)*puStack_108)(uStack_10c);
      puVar13 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_11c,0,*puStack_120,iStack_f8);
      uStack_f0 = 2;
      uVar10 = (*(code *)*puStack_118)(uStack_11c);
      uStack_f0 = 3;
      iVar11 = func_0x00055ca4(uVar10,*puStack_128);
      if (iVar11 == 0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_01;
      }
      uStack_f0 = 5;
      iStack_134 = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_f0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_f0 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_124,0);
      uVar15 = CONCAT44(puStack_120,&uStack_10c);
      uVar14 = 0x12;
      if (iVar11 != 0) {
        uStack_f0 = 8;
        iStack_138 = UnityEngine.Object::get_name(iStack_134,0);
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          uStack_f0 = 9;
          func_0x00e97f1c();
        }
        uStack_f0 = 10;
        uVar10 = System.String::Concat(0,*puStack_124,uStack_130,0);
        iVar11 = iStack_138;
        if (iStack_138 == 0) {
          uStack_f0 = 0xb;
          func_0x00e899f0(0xb,uVar10);
          uVar10 = extraout_r1_02;
          iVar11 = extraout_r2;
        }
        uStack_f0 = 0xc;
        iVar11 = System.String::Equals(iVar11,uVar10,0);
        uVar15 = CONCAT44(puStack_120,&uStack_10c);
        uVar14 = 0x12;
        if (iVar11 == 1) {
          uStack_f0 = 0xd;
          iStack_134 = UnityEngine.Component::get_gameObject(iStack_134,0);
          if (iStack_fc == 0) {
            uStack_f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_f0 = 0xf;
          func_0x00e97d5c(&uStack_114,0x1e,iStack_fc);
          uStack_f0 = 0x10;
          (*(code *)*puStack_110)(uStack_114,iStack_134);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_120,&uStack_10c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar11 = 0x85;
    uStack_f0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar13);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
    }
    if (iStack_fc != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_104,0x17,iStack_fc);
      uStack_f0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_100)(uStack_104);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar5 = 0;
        do {
          uStack_f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_104,0x15,iStack_fc);
          uStack_f0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_100)(uStack_104,iVar5);
          uStack_f0 = 0xffffffff;
          uVar10 = func_0x00065ed8(uVar10,*(undefined4 *)puVar13);
          uStack_f0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar10,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar11);
      }
      fVar3 = (float)func_0x00e0bfa4(auStack_f4);
      return fVar3;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_148[0] = extraout_r3 << 4;
  aiStack_148[1] = 0x66795;
  piStack_1b4 = aiStack_148;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  iStack_1b8 = iRam00066bb8 + 0x667da;
  uVar14 = (uint)bRam0141c440;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00066bbc | 1) + 0x667f4;
  uStack_1a0 = unaff_d8;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_1d0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uStack_1d0 = 0xffffffff;
  iStack_1dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1dc,0);
  uStack_1d0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar11,0);
  if (iVar11 == 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(uStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_20c = (int *)PTR_DAT_0127c380;
      uStack_214 = extraout_r1_03;
      iStack_210 = extraout_r2_00;
    }
    while( true ) {
      uStack_1d0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar11 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar13 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      uStack_1d0 = 2;
      uVar10 = (*(code *)*puStack_1f8)(uStack_1fc);
      uStack_1d0 = 3;
      iVar11 = func_0x00055ca4(uVar10,*puStack_208);
      if (iVar11 == 0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_04;
      }
      uStack_1d0 = 5;
      iStack_218 = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_1d0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_1d0 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_204,0);
      uVar15 = CONCAT44(puStack_200,&uStack_1ec);
      uVar14 = 0x12;
      if (iVar11 != 0) {
        uStack_1d0 = 8;
        aiStack_228[3] = UnityEngine.Object::get_name(iStack_218,0);
        if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        aiStack_228[2] = 0;
        uVar10 = System.String::Concat(0,*puStack_204,uStack_214,iStack_210);
        iVar11 = aiStack_228[3];
        if (aiStack_228[3] == 0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0(0xb,uVar10);
          uVar10 = extraout_r1_05;
          iVar11 = extraout_r2_01;
        }
        uStack_1d0 = 0xc;
        iVar11 = System.String::Equals(iVar11,uVar10,0);
        uVar15 = CONCAT44(puStack_200,&uStack_1ec);
        uVar14 = 0x12;
        if (iVar11 == 1) {
          uStack_1d0 = 0xd;
          iStack_218 = UnityEngine.Component::get_gameObject(iStack_218,0);
          if (iStack_1dc == 0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&uStack_1f4,0x1e,iStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*puStack_1f0)(uStack_1f4,iStack_218);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_200,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1d0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)puVar13);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
    }
    if (iStack_1dc != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e4,0x17,iStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_1e0)(uStack_1e4);
      puVar13 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar5 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1e4,0x15,iStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_1e0)(uStack_1e4,iVar5);
          uStack_1d0 = 0xffffffff;
          uVar10 = func_0x00065ed8(uVar10,*(undefined4 *)puVar13);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar10,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar11);
      }
      fVar3 = (float)func_0x00e0bfa4(auStack_1d4);
      return fVar3;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  iVar11 = func_0x00e0bfa0();
  aiStack_228[0] = extraout_r3_00 << 4;
  aiStack_228[1] = 0x66bb7;
  piStack_294 = aiStack_228;
  puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
  uVar14 = (uint)bRam0141c444;
  iStack_290 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_298 = iRam00066ff4 + 0x66c10;
  uStack_2c0 = extraout_r1;
  uStack_280 = unaff_d8;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_2b0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)(iVar11 + 0x10) = uStack_2c0;
  uStack_2b0 = 0xffffffff;
  iStack_2bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2bc,0);
  uStack_2b0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar11 != 0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_2b0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_2b8);
      uStack_2b0 = 0xe;
      iVar11 = (*(code *)*puStack_2cc)(uStack_2d0);
      puVar13 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2e0,0,*puStack_2e4,iStack_2b8);
      uStack_2b0 = 2;
      uVar10 = (*(code *)*puStack_2dc)(uStack_2e0);
      uStack_2b0 = 3;
      iVar11 = func_0x00055ca4(uVar10,*puStack_2e8);
      if (iVar11 == 0) {
        uStack_2b0 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_06;
      }
      uStack_2b0 = 5;
      aiStack_2f8[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_2b0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_2b0 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_2ec,0);
      uVar15 = CONCAT44(puStack_2e4,&uStack_2d0);
      uVar14 = 0xd;
      if (iVar11 != 0) {
        uStack_2b0 = 8;
        aiStack_2f8[2] = UnityEngine.Component::get_gameObject(aiStack_2f8[2],0);
        if (iStack_2bc == 0) {
          uStack_2b0 = 9;
          func_0x00e899f0();
        }
        uStack_2b0 = 10;
        func_0x00e97d5c(&uStack_2d8,0x1e,iStack_2bc);
        uStack_2b0 = 0xb;
        (*(code *)*puStack_2d4)(uStack_2d8,aiStack_2f8[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_2e4,&uStack_2d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_2b0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar13);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
    }
    if (iStack_2bc != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2c8,0x17,iStack_2bc);
      uStack_2b0 = 0xffffffff;
      puStack_2e4 = (undefined4 *)(*(code *)*puStack_2c4)(uStack_2c8);
      puVar12 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2e4) {
        iVar5 = 0;
        puStack_2e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2c8,0x15,iStack_2bc);
          uStack_2b0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar5);
          uStack_2b0 = 0xffffffff;
          iVar11 = func_0x00065ed8(uVar10,*puStack_2e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_2b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_2b0 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar11 == 0) goto LAB_00066fce;
          uStack_2b0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar12)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_2b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_2c0,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_2e4);
      }
      fVar3 = (float)func_0x00e0bfa4(auStack_2b4);
      return fVar3;
    }
LAB_00066fce:
    uStack_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2b0 = iVar5;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2f8[0] = extraout_r3_01 << 4;
  aiStack_2f8[1] = 0x66ff5;
  piStack_364 = aiStack_2f8;
  puStack_35c = (undefined1 *)(aiStack_3c8 + 2);
  uVar14 = (uint)bRam0141c448;
  iStack_360 = (uRam00067504 | 1) + 0x67046;
  puStack_36c = PTR____gxx_personality_sj0_0127c070;
  iStack_368 = iRam00067500 + 0x6704c;
  uStack_390 = extraout_r1_00;
  uStack_350 = unaff_d8;
  func_0x00e0bfbc(auStack_384);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStack_380 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar5 >> 5) + 0x11) = uStack_390;
  uStack_380 = 0xffffffff;
  iStack_38c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_380 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_38c,0);
  uStack_380 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iVar5 >> 5,0);
  if (iVar11 != 0) {
    uStack_380 = 0xffffffff;
    func_0x00e97d5c(&uStack_398,4);
    uStack_380 = 0xffffffff;
    iStack_388 = (*(code *)*puStack_394)(uStack_398);
    if (iStack_388 == 0) {
      uStack_380 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_3a0);
      puStack_3b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_380 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_388);
      uStack_380 = 0xe;
      iVar11 = (*(code *)*puStack_39c)(uStack_3a0);
      puVar13 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_380 = 1;
      func_0x00e97d9c(&uStack_3b0,0,*puStack_3b4,iStack_388);
      uStack_380 = 2;
      uVar10 = (*(code *)*puStack_3ac)(uStack_3b0);
      uStack_380 = 3;
      iVar11 = func_0x00055ca4(uVar10,*puStack_3b8);
      if (iVar11 == 0) {
        uStack_380 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_07;
      }
      uStack_380 = 5;
      aiStack_3c8[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_380 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_380 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_3bc,0);
      uVar15 = CONCAT44(puStack_3b4,&uStack_3a0);
      uVar14 = 0xd;
      if (iVar11 != 0) {
        uStack_380 = 8;
        aiStack_3c8[2] = UnityEngine.Component::get_gameObject(aiStack_3c8[2],0);
        if (iStack_38c == 0) {
          uStack_380 = 9;
          func_0x00e899f0();
        }
        uStack_380 = 10;
        func_0x00e97d5c(&uStack_3a8,0x1e,iStack_38c);
        uStack_380 = 0xb;
        (*(code *)*puStack_3a4)(uStack_3a8,aiStack_3c8[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_3b4,&uStack_3a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_380 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_388,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_380 = 0xffffffff;
      func_0x00e97d9c(&uStack_398,0,*(undefined4 *)puVar13);
      uStack_380 = 0xffffffff;
      (*(code *)*puStack_394)(uStack_398);
    }
    uStack_380 = 0xffffffff;
    iVar11 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_380 = 0xffffffff;
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_380 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_380 = 0xffffffff;
      uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar11 == 0) goto LAB_000674e2;
      uStack_380 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar10,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_380 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_390,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_38c != 0) {
        uStack_380 = 0xffffffff;
        func_0x00e97d5c(&uStack_398,0x17,iStack_38c);
        uStack_380 = 0xffffffff;
        puStack_3b4 = (undefined4 *)(*(code *)*puStack_394)(uStack_398);
        puVar12 = PTR_DAT_0127c9a8;
        puVar13 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_3b4) {
          iVar7 = 0;
          puStack_3b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_380 = 0xffffffff;
            func_0x00e97d5c(&uStack_398,0x15,iStack_38c);
            uStack_380 = 0xffffffff;
            uVar10 = (*(code *)*puStack_394)(uStack_398,iVar7);
            uStack_380 = 0xffffffff;
            iVar11 = func_0x00065ed8(uVar10,*puStack_3b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_380 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_380 = 0xffffffff;
            uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
            if (iVar11 == 0) goto LAB_000674d8;
            uStack_380 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar10,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar12)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_380 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_390,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_3b4);
        }
        fVar3 = (float)func_0x00e0bfa4(auStack_384);
        return fVar3;
      }
    }
LAB_000674d8:
    uStack_380 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_380 = iVar7;
  func_0x00e899f0();
  uStack_380 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_380 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_460 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_3c8[0] = extraout_r3_02 << 4;
  aiStack_3c8[1] = 0x674ff;
  piStack_434 = aiStack_3c8;
  puStack_42c = (undefined1 *)(aiStack_498 + 2);
  uVar14 = (uint)bRam0141c44c;
  iStack_430 = (uRam00067940 | 1) + 0x67550;
  puStack_43c = PTR____gxx_personality_sj0_0127c070;
  iStack_438 = iRam0006793c + 0x67556;
  uStack_420 = unaff_d8;
  func_0x00e0bfbc(auStack_454);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_450 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_460;
  uStack_450 = 0xffffffff;
  iStack_45c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_450 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_45c,0);
  uStack_450 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar11 != 0) {
    uStack_450 = 0xffffffff;
    func_0x00e97d5c(&uStack_468,4);
    uStack_450 = 0xffffffff;
    iStack_458 = (*(code *)*puStack_464)(uStack_468);
    if (iStack_458 == 0) {
      uStack_450 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_470);
      puStack_484 = (undefined4 *)PTR_DAT_0127c754;
      puStack_488 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_48c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_450 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_458);
      uStack_450 = 0xe;
      iVar11 = (*(code *)*puStack_46c)(uStack_470);
      puVar13 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_450 = 1;
      func_0x00e97d9c(&uStack_480,0,*puStack_484,iStack_458);
      uStack_450 = 2;
      uVar10 = (*(code *)*puStack_47c)(uStack_480);
      uStack_450 = 3;
      iVar11 = func_0x00055ca4(uVar10,*puStack_488);
      if (iVar11 == 0) {
        uStack_450 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_08;
      }
      uStack_450 = 5;
      aiStack_498[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_450 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_450 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_48c,0);
      uVar15 = CONCAT44(puStack_484,&uStack_470);
      uVar14 = 0xd;
      if (iVar11 != 0) {
        uStack_450 = 8;
        aiStack_498[2] = UnityEngine.Component::get_gameObject(aiStack_498[2],0);
        if (iStack_45c == 0) {
          uStack_450 = 9;
          func_0x00e899f0();
        }
        uStack_450 = 10;
        func_0x00e97d5c(&uStack_478,0x1e,iStack_45c);
        uStack_450 = 0xb;
        (*(code *)*puStack_474)(uStack_478,aiStack_498[2]);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_484,&uStack_470);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_450 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_458,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_450 = 0xffffffff;
      func_0x00e97d9c(&uStack_468,0,*(undefined4 *)puVar13);
      uStack_450 = 0xffffffff;
      (*(code *)*puStack_464)(uStack_468);
    }
    if (iStack_45c != 0) {
      uStack_450 = 0xffffffff;
      func_0x00e97d5c(&uStack_468,0x17,iStack_45c);
      uStack_450 = 0xffffffff;
      puStack_484 = (undefined4 *)(*(code *)*puStack_464)(uStack_468);
      puVar12 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_484) {
        iVar5 = 0;
        puStack_488 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_450 = 0xffffffff;
          func_0x00e97d5c(&uStack_468,0x15,iStack_45c);
          uStack_450 = 0xffffffff;
          uVar10 = (*(code *)*puStack_464)(uStack_468,iVar5);
          uStack_450 = 0xffffffff;
          iVar11 = func_0x00065ed8(uVar10,*puStack_488);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_450 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_450 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar11 == 0) goto LAB_00067916;
          uStack_450 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar12)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_450 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_460,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_484);
      }
      fVar3 = (float)func_0x00e0bfa4(auStack_454);
      return fVar3;
    }
LAB_00067916:
    uStack_450 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_450 = iVar5;
  func_0x00e899f0();
  uStack_450 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_450 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_498[0] = extraout_r3_03 << 4;
  iVar11 = extraout_r1_09 * 0x200;
  aiStack_498[1] = 0x6793d;
  piStack_504 = aiStack_498;
  puStack_4fc = (undefined1 *)&iStack_560;
  uVar14 = (uint)bRam0141c450;
  iStack_500 = (uRam00067e50 | 1) + 0x6798c;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  iStack_508 = iRam00067e4c + 0x67992;
  iStack_530 = extraout_r1_09;
  uStack_4f0 = unaff_d8;
  func_0x00e0bfbc(auStack_524);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar11 + 0x18) = iStack_530;
  uStack_520 = 0xffffffff;
  iStack_52c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_520 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_52c,0);
  uStack_520 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  uStack_520 = 0xffffffff;
  func_0x00e97d5c(&uStack_538,4);
  uStack_520 = 0xffffffff;
  iStack_528 = (*(code *)*puStack_534)(uStack_538);
  if (iStack_528 == 0) {
    uStack_520 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_540);
    puStack_554 = (undefined4 *)PTR_DAT_0127c754;
    puStack_558 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_55c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_520 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_528);
    uStack_520 = 0xe;
    iVar11 = (*(code *)*puStack_53c)(uStack_540);
    puVar13 = PTR_DAT_0127c314;
    if (iVar11 == 0) break;
    uStack_520 = 1;
    func_0x00e97d9c(&uStack_550,0,*puStack_554,iStack_528);
    uStack_520 = 2;
    uVar10 = (*(code *)*puStack_54c)(uStack_550);
    uStack_520 = 3;
    iVar11 = func_0x00055ca4(uVar10,*puStack_558);
    if (iVar11 == 0) {
      uStack_520 = 4;
      func_0x00e899f0();
      iVar11 = extraout_r1_10;
    }
    uStack_520 = 5;
    iStack_560 = iVar11;
    iVar11 = UnityEngine.Object::get_name(iVar11,0);
    if (iVar11 == 0) {
      uStack_520 = 6;
      iVar11 = func_0x00e899f0();
    }
    uStack_520 = 7;
    iVar11 = System.String::StartsWith(iVar11,*puStack_55c,0);
    uVar15 = CONCAT44(puStack_554,&uStack_540);
    uVar14 = 0xd;
    if (iVar11 != 0) {
      uStack_520 = 8;
      iStack_560 = UnityEngine.Component::get_gameObject(iStack_560,0);
      if (iStack_52c == 0) {
        uStack_520 = 9;
        func_0x00e899f0();
      }
      uStack_520 = 10;
      func_0x00e97d5c(&uStack_548,0x1e,iStack_52c);
      uStack_520 = 0xb;
      (*(code *)*puStack_544)(uStack_548,iStack_560);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStack_554,&uStack_540);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_520 = 0xffffffff;
  iVar11 = func_0x00e91ac4(iStack_528,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar11 != 0) {
    uStack_520 = 0xffffffff;
    func_0x00e97d9c(&uStack_538,0,*(undefined4 *)puVar13);
    uStack_520 = 0xffffffff;
    (*(code *)*puStack_534)(uStack_538);
  }
  uStack_520 = 0xffffffff;
  iVar11 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_520 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_520 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_520 = 0xffffffff;
    uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar11 == 0) goto LAB_00067e2e;
    uStack_520 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar10,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_520 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_530,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_52c != 0) {
      iVar11 = -1;
      uStack_520 = 0xffffffff;
      func_0x00e97d5c(&uStack_538,0x17,iStack_52c);
      uStack_520 = 0xffffffff;
      puStack_554 = (undefined4 *)(*(code *)*puStack_534)(uStack_538);
      puVar12 = PTR_DAT_0127c9a8;
      puVar13 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_554) {
        iVar7 = 0;
        puStack_558 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_520 = 0xffffffff;
          func_0x00e97d5c(&uStack_538,0x15,iStack_52c);
          uStack_520 = 0xffffffff;
          uVar10 = (*(code *)*puStack_534)(uStack_538,iVar7);
          uStack_520 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar10,*puStack_558);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_520 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_520 = 0xffffffff;
          uVar10 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar13,0);
          if (iVar5 == 0) goto LAB_00067e24;
          uStack_520 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar10,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar12)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_520 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_530,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_554);
      }
      fVar3 = (float)func_0x00e0bfa4(auStack_524);
      return fVar3;
    }
  }
LAB_00067e24:
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_520 = iVar7;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_520 = 0xffffffff;
  func_0x00e0bfa0();
  return (float)(iVar11 << 9);
}



// void Mantis__OnIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127f50

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

float Mantis::OnIdle(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar11;
  undefined4 uVar12;
  undefined *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar13;
  int iStack_550;
  undefined4 *puStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  undefined4 uStack_530;
  undefined4 *puStack_52c;
  undefined4 uStack_528;
  undefined4 *puStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  undefined1 auStack_514 [4];
  uint uStack_510;
  undefined *puStack_4fc;
  int iStack_4f8;
  int *piStack_4f4;
  int iStack_4f0;
  undefined1 *puStack_4ec;
  undefined8 uStack_4e0;
  int aiStack_488 [3];
  undefined4 *puStack_47c;
  undefined4 *puStack_478;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  undefined4 uStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  int iStack_448;
  undefined1 auStack_444 [4];
  uint uStack_440;
  undefined *puStack_42c;
  int iStack_428;
  int *piStack_424;
  int iStack_420;
  undefined1 *puStack_41c;
  undefined8 uStack_410;
  int aiStack_3b8 [3];
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined1 uStack_380;
  int iStack_37c;
  int iStack_378;
  undefined1 auStack_374 [4];
  uint uStack_370;
  undefined *puStack_35c;
  int iStack_358;
  int *piStack_354;
  int iStack_350;
  undefined1 *puStack_34c;
  undefined8 uStack_340;
  int aiStack_2e8 [3];
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  undefined1 uStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  int iStack_288;
  int *piStack_284;
  int iStack_280;
  undefined1 *puStack_27c;
  undefined8 uStack_270;
  int aiStack_218 [4];
  int iStack_208;
  undefined4 uStack_204;
  int iStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int *piStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  undefined8 uStack_190;
  int aiStack_138 [2];
  undefined1 auStack_130 [8];
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int **ppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d284 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    if (iVar6 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_0012c372;
      fVar7 = (float)GameMode::IsSingle(iVar6,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    iVar6 = Enemy::GetTargetPlayer(param_1,0);
    if (iVar6 != 0) {
      Player::GetUserID(iVar6,0);
      uVar5 = UnityEngine.Time::get_time(0,0);
      unaff_d8 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2a8)),2,0x20);
      fVar7 = (float)get_MaxGroundTime(param_1);
      if (fVar7 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar1 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        unaff_r8 = (undefined *)0xd;
        uVar5 = **(undefined4 **)(iVar6 + 0x50);
        func_0x00e97d5c(&uStack_30,0xd,param_1);
        (*(code *)*puStack_2c)(uStack_30,uVar5);
        uVar5 = Enemy::GetFarthestPlayer(param_1,0);
      }
      else {
        uVar5 = UnityEngine.Time::get_time(0,0);
        uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x2a4)),2,0x20);
        fVar7 = (float)get_MaxGroundIdleTime(param_1);
        if ((float)uVar13 <= fVar7) {
          return fVar7;
        }
        func_0x00e97d5c(&uStack_30,0x1b,param_1);
        fVar7 = (float)(*(code *)*puStack_2c)(uStack_30);
        unaff_d8 = CONCAT44(fVar7,fVar7);
        fVar8 = (float)Enemy::get_AttackRange(param_1,0);
        puVar1 = PTR_DAT_0127cac4;
        if (fVar8 <= fVar7) {
          if (*(float *)(param_1 + 0x2b8) <= fVar7) goto LAB_0012c1a8;
          iVar6 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar5);
          uVar5 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x260) = uVar5;
          uVar5 = Enemy::GetNearestPlayer(param_1,0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          uVar5 = Enemy::GetNearestPlayer(param_1,0);
          Enemy::ChangeTargetPlayer(param_1,uVar5,0);
          func_0x00e97d5c(&uStack_30,0x1c,param_1);
          fVar7 = (float)(*(code *)*puStack_2c)(uStack_30);
          if (*(float *)(param_1 + 0x280) <= fVar7) {
            iVar6 = UnityEngine.Random::Range(0,0,100,0);
            iVar3 = get_Probability4(param_1);
            puVar1 = PTR_DAT_0127d7ec;
            iVar9 = *(int *)PTR_DAT_0127d7ec;
            if (iVar6 < iVar3) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              uVar12 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
              func_0x00e97d5c(&uStack_30,0xd,param_1);
              (*(code *)*puStack_2c)(uStack_30,uVar12);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar9 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar1 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar9 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
            }
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar12);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer(param_1,uVar5,0);
      func_0x00e97d5c(&uStack_30,0x18,param_1);
      (*(code *)*puStack_2c)(uStack_30);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
        if (fVar7 != 1.4013e-45) {
          return fVar7;
        }
        uVar12 = Enemy::get_EnemyID(param_1,0);
        iVar6 = Enemy::GetTransform(param_1,0);
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&uStack_3c,iVar6,0);
          uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_40 = 0;
          uStack_44 = uVar5;
          EnemyStateRequest::_ctor(uVar10,uVar12,unaff_r8,uStack_3c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
            fVar7 = (float)NetworkManager::SendRequest(iVar6,uVar10,0);
            return fVar7;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  uStack_50 = 0x12c377;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d288 == '\0') {
    uVar5 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar5;
    uVar5 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar5;
    uVar5 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar5;
    cRam0141d288 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127dd0c,*(undefined4 *)PTR_DAT_0127dd0c);
  EnemyBoss::StopSound(PTR_DAT_0127dd10,*(undefined4 *)PTR_DAT_0127dd10);
  uVar5 = *(undefined4 *)PTR_DAT_0127dd14;
  iVar6 = AudioManager::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  puStack_bc = auStack_130;
  iStack_c8 = iRam00066794 + 0x663c0;
  uVar11 = (uint)bRam0141c43c;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (uRam00066798 | 1) + 0x663da;
  ppiStack_c4 = &piStack_54;
  uStack_b0 = unaff_d8;
  func_0x00e0bfbc(auStack_e4,iStack_c0,0);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_e0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_e0 = 0xffffffff;
  iStack_ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_ec,0);
  uStack_e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 == 0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_e0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,4);
    uStack_e0 = 0xffffffff;
    iStack_e8 = (*(code *)*puStack_f0)(uStack_f4);
    if (iStack_e8 == 0) {
      uStack_e0 = 0x11;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 0x12;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_fc);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_118 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_114 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_11c = (int *)PTR_DAT_0127c380;
      uStack_120 = uVar5;
    }
    while( true ) {
      uStack_e0 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_e8);
      uStack_e0 = 0x13;
      iVar6 = (*(code *)*puStack_f8)(uStack_fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_e0 = 1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      uStack_e0 = 2;
      uVar5 = (*(code *)*puStack_108)(uStack_10c);
      uStack_e0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_118);
      if (iVar6 == 0) {
        uStack_e0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_e0 = 5;
      iStack_124 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_e0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_e0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_114,0);
      uVar13 = CONCAT44(puStack_110,&uStack_fc);
      uVar11 = 0x12;
      if (iVar6 != 0) {
        uStack_e0 = 8;
        iStack_128 = UnityEngine.Object::get_name(iStack_124,0);
        if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
          uStack_e0 = 9;
          func_0x00e97f1c();
        }
        uStack_e0 = 10;
        uVar5 = System.String::Concat(0,*puStack_114,uStack_120,0);
        iVar6 = iStack_128;
        if (iStack_128 == 0) {
          uStack_e0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar6 = extraout_r2;
        }
        uStack_e0 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar5,0);
        uVar13 = CONCAT44(puStack_110,&uStack_fc);
        uVar11 = 0x12;
        if (iVar6 == 1) {
          uStack_e0 = 0xd;
          iStack_124 = UnityEngine.Component::get_gameObject(iStack_124,0);
          if (iStack_ec == 0) {
            uStack_e0 = 0xe;
            func_0x00e899f0();
          }
          uStack_e0 = 0xf;
          func_0x00e97d5c(&uStack_104,0x1e,iStack_ec);
          uStack_e0 = 0x10;
          (*(code *)*puStack_100)(uStack_104,iStack_124);
          uVar11 = 0x12;
          uVar13 = CONCAT44(puStack_110,&uStack_fc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_e0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)puVar1);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_f0)(uStack_f4);
    }
    if (iStack_ec != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_f4,0x17,iStack_ec);
      uStack_e0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_f0)(uStack_f4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar3 = 0;
        do {
          uStack_e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_f4,0x15,iStack_ec);
          uStack_e0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_f0)(uStack_f4,iVar3);
          uStack_e0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_e0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
      }
      fVar7 = (float)func_0x00e0bfa4(auStack_e4);
      return fVar7;
    }
  }
  uStack_e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_138[0] = extraout_r3 << 4;
  aiStack_138[1] = 0x66795;
  piStack_1a4 = aiStack_138;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  iStack_1a8 = iRam00066bb8 + 0x667da;
  uVar11 = (uint)bRam0141c440;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  iStack_1a0 = (uRam00066bbc | 1) + 0x667f4;
  uStack_190 = unaff_d8;
  func_0x00e0bfbc(auStack_1c4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_1c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1c0 = 0xffffffff;
  iStack_1cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1cc,0);
  uStack_1c0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar6,0);
  if (iVar6 == 0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d0)(uStack_1d4);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0x11;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 0x12;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_1dc);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      uStack_204 = extraout_r1_03;
      iStack_200 = extraout_r2_00;
    }
    while( true ) {
      uStack_1c0 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_1c8);
      uStack_1c0 = 0x13;
      iVar6 = (*(code *)*puStack_1d8)(uStack_1dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar5 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_1f8);
      if (iVar6 == 0) {
        uStack_1c0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_1c0 = 5;
      iStack_208 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_1c0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_1c0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_1f4,0);
      uVar13 = CONCAT44(puStack_1f0,&uStack_1dc);
      uVar11 = 0x12;
      if (iVar6 != 0) {
        uStack_1c0 = 8;
        aiStack_218[3] = UnityEngine.Object::get_name(iStack_208,0);
        if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
          uStack_1c0 = 9;
          func_0x00e97f1c();
        }
        uStack_1c0 = 10;
        aiStack_218[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_1f4,uStack_204,iStack_200);
        iVar6 = aiStack_218[3];
        if (aiStack_218[3] == 0) {
          uStack_1c0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar6 = extraout_r2_01;
        }
        uStack_1c0 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar5,0);
        uVar13 = CONCAT44(puStack_1f0,&uStack_1dc);
        uVar11 = 0x12;
        if (iVar6 == 1) {
          uStack_1c0 = 0xd;
          iStack_208 = UnityEngine.Component::get_gameObject(iStack_208,0);
          if (iStack_1cc == 0) {
            uStack_1c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1c0 = 0xf;
          func_0x00e97d5c(&uStack_1e4,0x1e,iStack_1cc);
          uStack_1c0 = 0x10;
          (*(code *)*puStack_1e0)(uStack_1e4,iStack_208);
          uVar11 = 0x12;
          uVar13 = CONCAT44(puStack_1f0,&uStack_1dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)puVar1);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d0)(uStack_1d4);
    }
    if (iStack_1cc != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1d4,0x17,iStack_1cc);
      uStack_1c0 = 0xffffffff;
      iVar6 = (*(code *)*puStack_1d0)(uStack_1d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar3 = 0;
        do {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d4,0x15,iStack_1cc);
          uStack_1c0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_1d0)(uStack_1d4,iVar3);
          uStack_1c0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_1c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
      }
      fVar7 = (float)func_0x00e0bfa4(auStack_1c4);
      return fVar7;
    }
  }
  uStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1c0 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  aiStack_218[0] = extraout_r3_00 << 4;
  aiStack_218[1] = 0x66bb7;
  piStack_284 = aiStack_218;
  puStack_27c = (undefined1 *)(aiStack_2e8 + 2);
  uVar11 = (uint)bRam0141c444;
  iStack_280 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_288 = iRam00066ff4 + 0x66c10;
  uStack_2b0 = extraout_r1;
  uStack_270 = unaff_d8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_2a0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c444 = 1;
  }
  iVar3 = -1;
  *(undefined1 *)(iVar6 + 0x10) = uStack_2b0;
  uStack_2a0 = 0xffffffff;
  iStack_2ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2ac,0);
  uStack_2a0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 != 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2b8,4);
    uStack_2a0 = 0xffffffff;
    iStack_2a8 = (*(code *)*puStack_2b4)(uStack_2b8);
    if (iStack_2a8 == 0) {
      uStack_2a0 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_2c0);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_2a0 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_2a8);
      uStack_2a0 = 0xe;
      iVar6 = (*(code *)*puStack_2bc)(uStack_2c0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_2a0 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_2a8);
      uStack_2a0 = 2;
      uVar5 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_2a0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_2d8);
      if (iVar6 == 0) {
        uStack_2a0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_2a0 = 5;
      aiStack_2e8[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_2a0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_2a0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_2dc,0);
      uVar13 = CONCAT44(puStack_2d4,&uStack_2c0);
      uVar11 = 0xd;
      if (iVar6 != 0) {
        uStack_2a0 = 8;
        aiStack_2e8[2] = UnityEngine.Component::get_gameObject(aiStack_2e8[2],0);
        if (iStack_2ac == 0) {
          uStack_2a0 = 9;
          func_0x00e899f0();
        }
        uStack_2a0 = 10;
        func_0x00e97d5c(&uStack_2c8,0x1e,iStack_2ac);
        uStack_2a0 = 0xb;
        (*(code *)*puStack_2c4)(uStack_2c8,aiStack_2e8[2]);
        uVar11 = 0xd;
        uVar13 = CONCAT44(puStack_2d4,&uStack_2c0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_2a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_2a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2b8,0,*(undefined4 *)puVar1);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2b4)(uStack_2b8);
    }
    if (iStack_2ac != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2b8,0x17,iStack_2ac);
      uStack_2a0 = 0xffffffff;
      puStack_2d4 = (undefined4 *)(*(code *)*puStack_2b4)(uStack_2b8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2d4) {
        iVar3 = 0;
        puStack_2d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_2a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2b8,0x15,iStack_2ac);
          uStack_2a0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_2b4)(uStack_2b8,iVar3);
          uStack_2a0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar5,*puStack_2d8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_2a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_2a0 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00066fce;
          uStack_2a0 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00066fce;
          uStack_2a0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar4,uStack_2b0,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_2d4);
      }
      fVar7 = (float)func_0x00e0bfa4(auStack_2a4);
      return fVar7;
    }
LAB_00066fce:
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2a0 = iVar3;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_2a0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2e8[0] = extraout_r3_01 << 4;
  aiStack_2e8[1] = 0x66ff5;
  piStack_354 = aiStack_2e8;
  puStack_34c = (undefined1 *)(aiStack_3b8 + 2);
  uVar11 = (uint)bRam0141c448;
  iStack_350 = (uRam00067504 | 1) + 0x67046;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_358 = iRam00067500 + 0x6704c;
  uStack_380 = extraout_r1_00;
  uStack_340 = unaff_d8;
  func_0x00e0bfbc(auStack_374);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_370 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c448 = 1;
  }
  iVar9 = -1;
  *(undefined1 *)((iVar3 >> 5) + 0x11) = uStack_380;
  uStack_370 = 0xffffffff;
  iStack_37c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_370 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_37c,0);
  uStack_370 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar3 >> 5,0);
  if (iVar6 != 0) {
    uStack_370 = 0xffffffff;
    func_0x00e97d5c(&uStack_388,4);
    uStack_370 = 0xffffffff;
    iStack_378 = (*(code *)*puStack_384)(uStack_388);
    if (iStack_378 == 0) {
      uStack_370 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_390);
      puStack_3a4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3ac = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_370 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_378);
      uStack_370 = 0xe;
      iVar6 = (*(code *)*puStack_38c)(uStack_390);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_370 = 1;
      func_0x00e97d9c(&uStack_3a0,0,*puStack_3a4,iStack_378);
      uStack_370 = 2;
      uVar5 = (*(code *)*puStack_39c)(uStack_3a0);
      uStack_370 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_3a8);
      if (iVar6 == 0) {
        uStack_370 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_370 = 5;
      aiStack_3b8[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_370 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_370 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_3ac,0);
      uVar13 = CONCAT44(puStack_3a4,&uStack_390);
      uVar11 = 0xd;
      if (iVar6 != 0) {
        uStack_370 = 8;
        aiStack_3b8[2] = UnityEngine.Component::get_gameObject(aiStack_3b8[2],0);
        if (iStack_37c == 0) {
          uStack_370 = 9;
          func_0x00e899f0();
        }
        uStack_370 = 10;
        func_0x00e97d5c(&uStack_398,0x1e,iStack_37c);
        uStack_370 = 0xb;
        (*(code *)*puStack_394)(uStack_398,aiStack_3b8[2]);
        uVar11 = 0xd;
        uVar13 = CONCAT44(puStack_3a4,&uStack_390);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_370 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_378,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_370 = 0xffffffff;
      func_0x00e97d9c(&uStack_388,0,*(undefined4 *)puVar1);
      uStack_370 = 0xffffffff;
      (*(code *)*puStack_384)(uStack_388);
    }
    uStack_370 = 0xffffffff;
    iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_370 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_370 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar9 = -1;
      uStack_370 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar6 == 0) goto LAB_000674e2;
      uStack_370 = 0xffffffff;
      piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
      if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar4 != (int *)0x0)) {
        uStack_370 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar4,uStack_380,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar9 = -1;
      if (iStack_37c != 0) {
        uStack_370 = 0xffffffff;
        func_0x00e97d5c(&uStack_388,0x17,iStack_37c);
        uStack_370 = 0xffffffff;
        puStack_3a4 = (undefined4 *)(*(code *)*puStack_384)(uStack_388);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_3a4) {
          iVar9 = 0;
          puStack_3a8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_370 = 0xffffffff;
            func_0x00e97d5c(&uStack_388,0x15,iStack_37c);
            uStack_370 = 0xffffffff;
            uVar5 = (*(code *)*puStack_384)(uStack_388,iVar9);
            uStack_370 = 0xffffffff;
            iVar6 = func_0x00065ed8(uVar5,*puStack_3a8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_370 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_370 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar6 == 0) goto LAB_000674d8;
            uStack_370 = 0xffffffff;
            piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
            if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
            goto LAB_000674d8;
            uStack_370 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar4,uStack_380,0);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)puStack_3a4);
        }
        fVar7 = (float)func_0x00e0bfa4(auStack_374);
        return fVar7;
      }
    }
LAB_000674d8:
    uStack_370 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_370 = iVar9;
  func_0x00e899f0();
  uStack_370 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_370 = 0xffffffff;
  uVar13 = func_0x00e0bfa0();
  uStack_450 = (undefined4)((ulonglong)uVar13 >> 0x20);
  aiStack_3b8[0] = extraout_r3_02 << 4;
  aiStack_3b8[1] = 0x674ff;
  piStack_424 = aiStack_3b8;
  puStack_41c = (undefined1 *)(aiStack_488 + 2);
  uVar11 = (uint)bRam0141c44c;
  iStack_420 = (uRam00067940 | 1) + 0x67550;
  puStack_42c = PTR____gxx_personality_sj0_0127c070;
  iStack_428 = iRam0006793c + 0x67556;
  uStack_410 = unaff_d8;
  func_0x00e0bfbc(auStack_444);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_440 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c44c = 1;
  }
  iVar3 = -1;
  *(undefined4 *)((int)uVar13 + 0x14) = uStack_450;
  uStack_440 = 0xffffffff;
  iStack_44c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_440 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_44c,0);
  uStack_440 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar13,0);
  if (iVar6 != 0) {
    uStack_440 = 0xffffffff;
    func_0x00e97d5c(&uStack_458,4);
    uStack_440 = 0xffffffff;
    iStack_448 = (*(code *)*puStack_454)(uStack_458);
    if (iStack_448 == 0) {
      uStack_440 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_460);
      puStack_474 = (undefined4 *)PTR_DAT_0127c754;
      puStack_478 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_47c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_440 = uVar11;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_448);
      uStack_440 = 0xe;
      iVar6 = (*(code *)*puStack_45c)(uStack_460);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_440 = 1;
      func_0x00e97d9c(&uStack_470,0,*puStack_474,iStack_448);
      uStack_440 = 2;
      uVar5 = (*(code *)*puStack_46c)(uStack_470);
      uStack_440 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_478);
      if (iVar6 == 0) {
        uStack_440 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_08;
      }
      uStack_440 = 5;
      aiStack_488[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_440 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_440 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_47c,0);
      uVar13 = CONCAT44(puStack_474,&uStack_460);
      uVar11 = 0xd;
      if (iVar6 != 0) {
        uStack_440 = 8;
        aiStack_488[2] = UnityEngine.Component::get_gameObject(aiStack_488[2],0);
        if (iStack_44c == 0) {
          uStack_440 = 9;
          func_0x00e899f0();
        }
        uStack_440 = 10;
        func_0x00e97d5c(&uStack_468,0x1e,iStack_44c);
        uStack_440 = 0xb;
        (*(code *)*puStack_464)(uStack_468,aiStack_488[2]);
        uVar11 = 0xd;
        uVar13 = CONCAT44(puStack_474,&uStack_460);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_440 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_448,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_440 = 0xffffffff;
      func_0x00e97d9c(&uStack_458,0,*(undefined4 *)puVar1);
      uStack_440 = 0xffffffff;
      (*(code *)*puStack_454)(uStack_458);
    }
    if (iStack_44c != 0) {
      uStack_440 = 0xffffffff;
      func_0x00e97d5c(&uStack_458,0x17,iStack_44c);
      uStack_440 = 0xffffffff;
      puStack_474 = (undefined4 *)(*(code *)*puStack_454)(uStack_458);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_474) {
        iVar3 = 0;
        puStack_478 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_440 = 0xffffffff;
          func_0x00e97d5c(&uStack_458,0x15,iStack_44c);
          uStack_440 = 0xffffffff;
          uVar5 = (*(code *)*puStack_454)(uStack_458,iVar3);
          uStack_440 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar5,*puStack_478);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_440 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_440 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067916;
          uStack_440 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067916;
          uStack_440 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,uStack_450,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_474);
      }
      fVar7 = (float)func_0x00e0bfa4(auStack_444);
      return fVar7;
    }
LAB_00067916:
    uStack_440 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_440 = iVar3;
  func_0x00e899f0();
  uStack_440 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_440 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_488[0] = extraout_r3_03 << 4;
  iVar6 = extraout_r1_09 * 0x200;
  aiStack_488[1] = 0x6793d;
  piStack_4f4 = aiStack_488;
  puStack_4ec = (undefined1 *)&iStack_550;
  uVar11 = (uint)bRam0141c450;
  iStack_4f0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4fc = PTR____gxx_personality_sj0_0127c070;
  iStack_4f8 = iRam00067e4c + 0x67992;
  iStack_520 = extraout_r1_09;
  uStack_4e0 = unaff_d8;
  func_0x00e0bfbc(auStack_514);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_510 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar9 = -1;
  *(int *)(iVar6 + 0x18) = iStack_520;
  uStack_510 = 0xffffffff;
  iStack_51c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_510 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_51c,0);
  uStack_510 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar3 == 0) goto LAB_00067e2e;
  uStack_510 = 0xffffffff;
  func_0x00e97d5c(&uStack_528,4);
  uStack_510 = 0xffffffff;
  iStack_518 = (*(code *)*puStack_524)(uStack_528);
  if (iStack_518 == 0) {
    uStack_510 = 0xc;
    uVar13 = func_0x00e899f0();
  }
  else {
    uVar11 = 0xd;
    uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_530);
    puStack_544 = (undefined4 *)PTR_DAT_0127c754;
    puStack_548 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_54c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_510 = uVar11;
    func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_518);
    uStack_510 = 0xe;
    iVar6 = (*(code *)*puStack_52c)(uStack_530);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStack_510 = 1;
    func_0x00e97d9c(&uStack_540,0,*puStack_544,iStack_518);
    uStack_510 = 2;
    uVar5 = (*(code *)*puStack_53c)(uStack_540);
    uStack_510 = 3;
    iVar6 = func_0x00055ca4(uVar5,*puStack_548);
    if (iVar6 == 0) {
      uStack_510 = 4;
      func_0x00e899f0();
      iVar6 = extraout_r1_10;
    }
    uStack_510 = 5;
    iStack_550 = iVar6;
    iVar6 = UnityEngine.Object::get_name(iVar6,0);
    if (iVar6 == 0) {
      uStack_510 = 6;
      iVar6 = func_0x00e899f0();
    }
    uStack_510 = 7;
    iVar6 = System.String::StartsWith(iVar6,*puStack_54c,0);
    uVar13 = CONCAT44(puStack_544,&uStack_530);
    uVar11 = 0xd;
    if (iVar6 != 0) {
      uStack_510 = 8;
      iStack_550 = UnityEngine.Component::get_gameObject(iStack_550,0);
      if (iStack_51c == 0) {
        uStack_510 = 9;
        func_0x00e899f0();
      }
      uStack_510 = 10;
      func_0x00e97d5c(&uStack_538,0x1e,iStack_51c);
      uStack_510 = 0xb;
      (*(code *)*puStack_534)(uStack_538,iStack_550);
      uVar11 = 0xd;
      uVar13 = CONCAT44(puStack_544,&uStack_530);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_510 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_518,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_510 = 0xffffffff;
    func_0x00e97d9c(&uStack_528,0,*(undefined4 *)puVar1);
    uStack_510 = 0xffffffff;
    (*(code *)*puStack_524)(uStack_528);
  }
  uStack_510 = 0xffffffff;
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_510 = 0xffffffff;
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_510 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar9 = -1;
    uStack_510 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar6 == 0) goto LAB_00067e2e;
    uStack_510 = 0xffffffff;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) && (piVar4 != (int *)0x0))
    {
      uStack_510 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar4,iStack_520,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar9 = -1;
    if (iStack_51c != 0) {
      iVar6 = -1;
      uStack_510 = 0xffffffff;
      func_0x00e97d5c(&uStack_528,0x17,iStack_51c);
      uStack_510 = 0xffffffff;
      puStack_544 = (undefined4 *)(*(code *)*puStack_524)(uStack_528);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_544) {
        iVar9 = 0;
        puStack_548 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_510 = 0xffffffff;
          func_0x00e97d5c(&uStack_528,0x15,iStack_51c);
          uStack_510 = 0xffffffff;
          uVar5 = (*(code *)*puStack_524)(uStack_528,iVar9);
          uStack_510 = 0xffffffff;
          iVar3 = func_0x00065ed8(uVar5,*puStack_548);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_510 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_510 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar3 == 0) goto LAB_00067e24;
          uStack_510 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067e24;
          uStack_510 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,iStack_520,0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_544);
      }
      fVar7 = (float)func_0x00e0bfa4(auStack_514);
      return fVar7;
    }
  }
LAB_00067e24:
  uStack_510 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_510 = iVar9;
  func_0x00e899f0();
  uStack_510 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_510 = 0xffffffff;
  func_0x00e0bfa0();
  return (float)(iVar6 << 9);
}



// void Mantis__StopSoundOnHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x128378

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int Mantis::StopSoundOnHit(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar8;
  uint uVar9;
  undefined *unaff_r8;
  undefined8 uVar10;
  int iStack_500;
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  int iStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int aiStack_438 [3];
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int aiStack_368 [3];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined1 uStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int aiStack_298 [3];
  undefined4 *puStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined1 uStack_260;
  int iStack_25c;
  int iStack_258;
  undefined1 auStack_254 [4];
  uint uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int *piStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [4];
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141d288 == '\0') {
    uVar7 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar7;
    uVar7 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar7;
    uVar7 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar7;
    cRam0141d288 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127dd0c,*(undefined4 *)PTR_DAT_0127dd0c);
  EnemyBoss::StopSound(PTR_DAT_0127dd10,*(undefined4 *)PTR_DAT_0127dd10);
  uVar7 = *(undefined4 *)PTR_DAT_0127dd14;
  iVar6 = AudioManager::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  puStack_6c = auStack_e0;
  iStack_78 = iRam00066794 + 0x663c0;
  uVar9 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00066798 | 1) + 0x663da;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94,iStack_70,0);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar10 = func_0x00e899f0();
    }
    else {
      uVar9 = 0x12;
      uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      uStack_d0 = uVar7;
    }
    while( true ) {
      uStack_90 = uVar9;
      func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar7 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar6 = func_0x00055ca4(uVar7,*puStack_c8);
      if (iVar6 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_90 = 5;
      iStack_d4 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_90 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_c4,0);
      uVar10 = CONCAT44(puStack_c0,&uStack_ac);
      uVar9 = 0x12;
      if (iVar6 != 0) {
        uStack_90 = 8;
        iStack_d8 = UnityEngine.Object::get_name(iStack_d4,0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        uVar7 = System.String::Concat(0,*puStack_c4,uStack_d0,0);
        iVar6 = iStack_d8;
        if (iStack_d8 == 0) {
          uStack_90 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_02;
          iVar6 = extraout_r2;
        }
        uStack_90 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar7,0);
        uVar10 = CONCAT44(puStack_c0,&uStack_ac);
        uVar9 = 0x12;
        if (iVar6 == 1) {
          uStack_90 = 0xd;
          iStack_d4 = UnityEngine.Component::get_gameObject(iStack_d4,0);
          if (iStack_9c == 0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,iStack_d4);
          uVar9 = 0x12;
          uVar10 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar7 = (*(code *)*puStack_a0)(uStack_a4,iVar4);
          uStack_90 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_94);
      return iVar6;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStack_1c8 + 2);
  iStack_158 = iRam00066bb8 + 0x667da;
  uVar9 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_174);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_170 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  uStack_170 = 0xffffffff;
  iStack_17c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_17c,0);
  uStack_170 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar6,0);
  if (iVar6 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_184,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_180)(uStack_184);
    if (iStack_178 == 0) {
      uStack_170 = 0x11;
      uVar10 = func_0x00e899f0();
    }
    else {
      uVar9 = 0x12;
      uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      uStack_1b4 = extraout_r1_03;
      iStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar9;
      func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar6 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar7 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      iVar6 = func_0x00055ca4(uVar7,*puStack_1a8);
      if (iVar6 == 0) {
        uStack_170 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_170 = 5;
      iStack_1b8 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_170 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_170 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_1a4,0);
      uVar10 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar9 = 0x12;
      if (iVar6 != 0) {
        uStack_170 = 8;
        aiStack_1c8[3] = UnityEngine.Object::get_name(iStack_1b8,0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        aiStack_1c8[2] = 0;
        uVar7 = System.String::Concat(0,*puStack_1a4,uStack_1b4,iStack_1b0);
        iVar6 = aiStack_1c8[3];
        if (aiStack_1c8[3] == 0) {
          uStack_170 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_05;
          iVar6 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar7,0);
        uVar10 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar9 = 0x12;
        if (iVar6 == 1) {
          uStack_170 = 0xd;
          iStack_1b8 = UnityEngine.Component::get_gameObject(iStack_1b8,0);
          if (iStack_17c == 0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,iStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,iStack_1b8);
          uVar9 = 0x12;
          uVar10 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (iStack_17c != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,iStack_17c);
      uStack_170 = 0xffffffff;
      iVar6 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,iStack_17c);
          uStack_170 = 0xffffffff;
          uVar7 = (*(code *)*puStack_180)(uStack_184,iVar4);
          uStack_170 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_174);
      return iVar6;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  aiStack_1c8[0] = extraout_r3_00 << 4;
  aiStack_1c8[1] = 0x66bb7;
  piStack_234 = aiStack_1c8;
  puStack_22c = (undefined1 *)(aiStack_298 + 2);
  uVar9 = (uint)bRam0141c444;
  iStack_230 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_238 = iRam00066ff4 + 0x66c10;
  uStack_260 = extraout_r1;
  func_0x00e0bfbc(auStack_254);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_250 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c444 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)(iVar6 + 0x10) = uStack_260;
  uStack_250 = 0xffffffff;
  iStack_25c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_25c,0);
  uStack_250 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 != 0) {
    uStack_250 = 0xffffffff;
    func_0x00e97d5c(&uStack_268,4);
    uStack_250 = 0xffffffff;
    iStack_258 = (*(code *)*puStack_264)(uStack_268);
    if (iStack_258 == 0) {
      uStack_250 = 0xc;
      uVar10 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_270);
      puStack_284 = (undefined4 *)PTR_DAT_0127c754;
      puStack_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_250 = uVar9;
      func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_258);
      uStack_250 = 0xe;
      iVar6 = (*(code *)*puStack_26c)(uStack_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_250 = 1;
      func_0x00e97d9c(&uStack_280,0,*puStack_284,iStack_258);
      uStack_250 = 2;
      uVar7 = (*(code *)*puStack_27c)(uStack_280);
      uStack_250 = 3;
      iVar6 = func_0x00055ca4(uVar7,*puStack_288);
      if (iVar6 == 0) {
        uStack_250 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_250 = 5;
      aiStack_298[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_250 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_250 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_28c,0);
      uVar10 = CONCAT44(puStack_284,&uStack_270);
      uVar9 = 0xd;
      if (iVar6 != 0) {
        uStack_250 = 8;
        aiStack_298[2] = UnityEngine.Component::get_gameObject(aiStack_298[2],0);
        if (iStack_25c == 0) {
          uStack_250 = 9;
          func_0x00e899f0();
        }
        uStack_250 = 10;
        func_0x00e97d5c(&uStack_278,0x1e,iStack_25c);
        uStack_250 = 0xb;
        (*(code *)*puStack_274)(uStack_278,aiStack_298[2]);
        uVar9 = 0xd;
        uVar10 = CONCAT44(puStack_284,&uStack_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_250 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d9c(&uStack_268,0,*(undefined4 *)puVar1);
      uStack_250 = 0xffffffff;
      (*(code *)*puStack_264)(uStack_268);
    }
    if (iStack_25c != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d5c(&uStack_268,0x17,iStack_25c);
      uStack_250 = 0xffffffff;
      puStack_284 = (undefined4 *)(*(code *)*puStack_264)(uStack_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_284) {
        iVar4 = 0;
        puStack_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_250 = 0xffffffff;
          func_0x00e97d5c(&uStack_268,0x15,iStack_25c);
          uStack_250 = 0xffffffff;
          uVar7 = (*(code *)*puStack_264)(uStack_268,iVar4);
          uStack_250 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar7,*puStack_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_250 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar7,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar5,uStack_260,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_284);
      }
      iVar6 = func_0x00e0bfa4(auStack_254);
      return iVar6;
    }
LAB_00066fce:
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_250 = iVar4;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3_01 << 4;
  aiStack_298[1] = 0x66ff5;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar9 = (uint)bRam0141c448;
  iStack_300 = (uRam00067504 | 1) + 0x67046;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_308 = iRam00067500 + 0x6704c;
  uStack_330 = extraout_r1_00;
  func_0x00e0bfbc(auStack_324);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_320 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)((iVar4 >> 5) + 0x11) = uStack_330;
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4 >> 5,0);
  if (iVar6 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      uStack_320 = 0xc;
      uVar10 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_354 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_320 = uVar9;
      func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_328);
      uStack_320 = 0xe;
      iVar6 = (*(code *)*puStack_33c)(uStack_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_350,0,*puStack_354,iStack_328);
      uStack_320 = 2;
      uVar7 = (*(code *)*puStack_34c)(uStack_350);
      uStack_320 = 3;
      iVar6 = func_0x00055ca4(uVar7,*puStack_358);
      if (iVar6 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_320 = 5;
      aiStack_368[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_320 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_35c,0);
      uVar10 = CONCAT44(puStack_354,&uStack_340);
      uVar9 = 0xd;
      if (iVar6 != 0) {
        uStack_320 = 8;
        aiStack_368[2] = UnityEngine.Component::get_gameObject(aiStack_368[2],0);
        if (iStack_32c == 0) {
          uStack_320 = 9;
          func_0x00e899f0();
        }
        uStack_320 = 10;
        func_0x00e97d5c(&uStack_348,0x1e,iStack_32c);
        uStack_320 = 0xb;
        (*(code *)*puStack_344)(uStack_348,aiStack_368[2]);
        uVar9 = 0xd;
        uVar10 = CONCAT44(puStack_354,&uStack_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_320 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
    }
    uStack_320 = 0xffffffff;
    iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_320 = 0xffffffff;
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStack_320 = 0xffffffff;
      uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar6 == 0) goto LAB_000674e2;
      uStack_320 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar7,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_330,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (iStack_32c != 0) {
        uStack_320 = 0xffffffff;
        func_0x00e97d5c(&uStack_338,0x17,iStack_32c);
        uStack_320 = 0xffffffff;
        puStack_354 = (undefined4 *)(*(code *)*puStack_334)(uStack_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_354) {
          iVar8 = 0;
          puStack_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_320 = 0xffffffff;
            func_0x00e97d5c(&uStack_338,0x15,iStack_32c);
            uStack_320 = 0xffffffff;
            uVar7 = (*(code *)*puStack_334)(uStack_338,iVar8);
            uStack_320 = 0xffffffff;
            iVar6 = func_0x00065ed8(uVar7,*puStack_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_320 = 0xffffffff;
            uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar6 == 0) goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar7,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_330,0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStack_354);
        }
        iVar6 = func_0x00e0bfa4(auStack_324);
        return iVar6;
      }
    }
LAB_000674d8:
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_320 = iVar8;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_320 = 0xffffffff;
  uVar10 = func_0x00e0bfa0();
  uStack_400 = (undefined4)((ulonglong)uVar10 >> 0x20);
  aiStack_368[0] = extraout_r3_02 << 4;
  aiStack_368[1] = 0x674ff;
  piStack_3d4 = aiStack_368;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar9 = (uint)bRam0141c44c;
  iStack_3d0 = (uRam00067940 | 1) + 0x67550;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_3f0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c44c = 1;
  }
  iVar4 = -1;
  *(undefined4 *)((int)uVar10 + 0x14) = uStack_400;
  uStack_3f0 = 0xffffffff;
  iStack_3fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3fc,0);
  uStack_3f0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar10,0);
  if (iVar6 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_408,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_404)(uStack_408);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 0xc;
      uVar10 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_410);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_3f0 = uVar9;
      func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xe;
      iVar6 = (*(code *)*puStack_40c)(uStack_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
      uStack_3f0 = 2;
      uVar7 = (*(code *)*puStack_41c)(uStack_420);
      uStack_3f0 = 3;
      iVar6 = func_0x00055ca4(uVar7,*puStack_428);
      if (iVar6 == 0) {
        uStack_3f0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_08;
      }
      uStack_3f0 = 5;
      aiStack_438[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_3f0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_3f0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_42c,0);
      uVar10 = CONCAT44(puStack_424,&uStack_410);
      uVar9 = 0xd;
      if (iVar6 != 0) {
        uStack_3f0 = 8;
        aiStack_438[2] = UnityEngine.Component::get_gameObject(aiStack_438[2],0);
        if (iStack_3fc == 0) {
          uStack_3f0 = 9;
          func_0x00e899f0();
        }
        uStack_3f0 = 10;
        func_0x00e97d5c(&uStack_418,0x1e,iStack_3fc);
        uStack_3f0 = 0xb;
        (*(code *)*puStack_414)(uStack_418,aiStack_438[2]);
        uVar9 = 0xd;
        uVar10 = CONCAT44(puStack_424,&uStack_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_408,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_404)(uStack_408);
    }
    if (iStack_3fc != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_408,0x17,iStack_3fc);
      uStack_3f0 = 0xffffffff;
      puStack_424 = (undefined4 *)(*(code *)*puStack_404)(uStack_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_424) {
        iVar4 = 0;
        puStack_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_408,0x15,iStack_3fc);
          uStack_3f0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_404)(uStack_408,iVar4);
          uStack_3f0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar7,*puStack_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3f0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar7,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_400,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_424);
      }
      iVar6 = func_0x00e0bfa4(auStack_3f4);
      return iVar6;
    }
LAB_00067916:
    uStack_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_3f0 = iVar4;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_438[0] = extraout_r3_03 << 4;
  iVar6 = extraout_r1_09 * 0x200;
  aiStack_438[1] = 0x6793d;
  piStack_4a4 = aiStack_438;
  puStack_49c = (undefined1 *)&iStack_500;
  uVar9 = (uint)bRam0141c450;
  iStack_4a0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a8 = iRam00067e4c + 0x67992;
  iStack_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_4c0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c450 = 1;
  }
  iVar8 = -1;
  *(int *)(iVar6 + 0x18) = iStack_4d0;
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  uStack_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStack_4d8,4);
  uStack_4c0 = 0xffffffff;
  iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
  if (iStack_4c8 == 0) {
    uStack_4c0 = 0xc;
    uVar10 = func_0x00e899f0();
  }
  else {
    uVar9 = 0xd;
    uVar10 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
    puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4c0 = uVar9;
    func_0x00e97d9c((int)uVar10,1,*(undefined4 *)((ulonglong)uVar10 >> 0x20),iStack_4c8);
    uStack_4c0 = 0xe;
    iVar6 = (*(code *)*puStack_4dc)(uStack_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStack_4c0 = 1;
    func_0x00e97d9c(&uStack_4f0,0,*puStack_4f4,iStack_4c8);
    uStack_4c0 = 2;
    uVar7 = (*(code *)*puStack_4ec)(uStack_4f0);
    uStack_4c0 = 3;
    iVar6 = func_0x00055ca4(uVar7,*puStack_4f8);
    if (iVar6 == 0) {
      uStack_4c0 = 4;
      func_0x00e899f0();
      iVar6 = extraout_r1_10;
    }
    uStack_4c0 = 5;
    iStack_500 = iVar6;
    iVar6 = UnityEngine.Object::get_name(iVar6,0);
    if (iVar6 == 0) {
      uStack_4c0 = 6;
      iVar6 = func_0x00e899f0();
    }
    uStack_4c0 = 7;
    iVar6 = System.String::StartsWith(iVar6,*puStack_4fc,0);
    uVar10 = CONCAT44(puStack_4f4,&uStack_4e0);
    uVar9 = 0xd;
    if (iVar6 != 0) {
      uStack_4c0 = 8;
      iStack_500 = UnityEngine.Component::get_gameObject(iStack_500,0);
      if (iStack_4cc == 0) {
        uStack_4c0 = 9;
        func_0x00e899f0();
      }
      uStack_4c0 = 10;
      func_0x00e97d5c(&uStack_4e8,0x1e,iStack_4cc);
      uStack_4c0 = 0xb;
      (*(code *)*puStack_4e4)(uStack_4e8,iStack_500);
      uVar9 = 0xd;
      uVar10 = CONCAT44(puStack_4f4,&uStack_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4c0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
    uStack_4c0 = 0xffffffff;
    (*(code *)*puStack_4d4)(uStack_4d8);
  }
  uStack_4c0 = 0xffffffff;
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar8 = -1;
    uStack_4c0 = 0xffffffff;
    uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar6 == 0) goto LAB_00067e2e;
    uStack_4c0 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar7,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_4d0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar8 = -1;
    if (iStack_4cc != 0) {
      iVar6 = -1;
      uStack_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4d8,0x17,iStack_4cc);
      uStack_4c0 = 0xffffffff;
      puStack_4f4 = (undefined4 *)(*(code *)*puStack_4d4)(uStack_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_4f4) {
        iVar8 = 0;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4d8,0x15,iStack_4cc);
          uStack_4c0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_4d4)(uStack_4d8,iVar8);
          uStack_4c0 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar7,*puStack_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4c0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar7,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_4d0,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_4f4);
      }
      iVar6 = func_0x00e0bfa4(auStack_4c4);
      return iVar6;
    }
  }
LAB_00067e24:
  uStack_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4c0 = iVar8;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar6 << 9;
}



// void Mantis__ChangeStateAfterHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12840c

void Mantis::ChangeStateAfterHit(void)

{
  return;
}



// void Mantis__OnRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x128410

void Mantis::OnRage(void)

{
  return;
}



// void Mantis__OnHit (Mantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x128414

int Mantis::OnHit(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  int *unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d4 [16];
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined *puStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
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
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d28c == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar1;
    cRam0141d28c = '\x01';
  }
  puVar10 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  iStack_2c = 0;
  iVar2 = *(int *)PTR_DAT_0127cac4;
  iVar11 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar10;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x14);
  if (iVar11 == iVar2) {
    return iVar2;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    iStack_2c = iStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,param_1);
    iVar2 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    uVar1 = extraout_s1;
    if (iVar2 == 1) {
      piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da2c,0);
      iVar11 = iStack_2c;
      piVar4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != *(int *)PTR_DAT_0127c750) {
          piVar3 = (int *)0x0;
        }
        piVar4 = piVar3;
      }
      unaff_r11 = (undefined4)uStack_34;
      param_2 = uStack_34._4_4_;
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      iStack_84 = iVar11;
      uStack_80 = uStack_50;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      UnityEngine.Object::Instantiate(0,piVar4,unaff_r11,param_2);
      uVar1 = extraout_s1_00;
    }
    iVar2 = *(int *)(param_1 + 0x26c);
    iVar9 = iVar2 * *(int *)(param_1 + 0x70);
    iVar8 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
    uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar13 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar13 = FloatVectorMult(CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x264)),uVar13,2,0x20);
    if ((float)uVar12 <= (float)uVar13) {
      return iVar2;
    }
    *(int *)(param_1 + 0x26c) = iVar2 + 1;
    *(undefined1 *)(param_1 + 0x22c) = 1;
    puVar10 = PTR_DAT_0127d7ec;
    iVar2 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar10;
    }
    puVar10 = *(undefined **)(*(int *)(iVar2 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*uStack_24)(uStack_28,puVar10);
    DisableAllEffect(param_1);
    func_0x00e97d5c(&uStack_28,0x32,param_1);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da30);
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
    unaff_r10 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar4;
    }
    if (*(int *)(param_1 + 0x204) != 0) {
      param_2 = 0;
      iVar2 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0);
      if (iVar2 != 0) {
        UnityEngine.Transform::get_position(&uStack_5c,iVar2,0);
        UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
        iStack_84 = uStack_54;
        uStack_80 = uStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_5c,uStack_58);
        func_0x00e97d5c(&uStack_28,0x35,param_1);
        iVar11 = (*(code *)*uStack_24)(uStack_28);
        return iVar11;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_88 = 0x12c6d3;
  iStack_a4 = param_2;
  piStack_a0 = unaff_r10;
  uStack_9c = unaff_r11;
  iStack_98 = param_1;
  puStack_94 = puVar10;
  iStack_90 = iVar11;
  iStack_8c = (int)register0x00000054 + -8;
  if (cRam0141d290 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar1;
    cRam0141d290 = '\x01';
  }
  puVar10 = PTR_DAT_0127cac4;
  uStack_b8 = 0;
  uStack_b0 = 0;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  iVar8 = *(int *)(iVar2 + 0x94);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar10;
  }
  iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x14);
  if (iVar8 == iVar11) {
    return iVar11;
  }
  UnityEngine.Vector3::get_zero(&uStack_c4,0,0);
  uStack_b0 = uStack_bc;
  uStack_b8 = uStack_c4;
  iVar11 = EnemyBoss::GetHitResponsePoint(iVar2,&uStack_b8);
  uVar1 = extraout_s1_01;
  if (iVar11 == 1) {
    piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da2c,0);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != *(int *)PTR_DAT_0127c750) {
        piVar3 = (int *)0x0;
      }
      piVar4 = piVar3;
    }
    uVar1 = (undefined4)uStack_b8;
    uVar6 = uStack_b8._4_4_;
    UnityEngine.Quaternion::get_identity(auStack_d4,0,0);
    UnityEngine.Object::Instantiate(0,piVar4,uVar1,uVar6);
    uVar1 = extraout_s1_02;
  }
  iVar11 = *(int *)(iVar2 + 0x26c);
  iVar9 = iVar11 * *(int *)(iVar2 + 0x70);
  iVar8 = *(int *)(iVar2 + 0x70) - *(int *)(iVar2 + 0x6c);
  uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar13 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uVar13 = FloatVectorMult(CONCAT44(uVar1,*(undefined4 *)(iVar2 + 0x264)),uVar13,2,0x20);
  if ((float)uVar12 <= (float)uVar13) {
    return iVar11;
  }
  *(int *)(iVar2 + 0x26c) = iVar11 + 1;
  *(undefined1 *)(iVar2 + 0x22c) = 1;
  puVar10 = PTR_DAT_0127d7ec;
  iVar11 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar10;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x34);
  func_0x00e97d5c(&uStack_ac,0xd,iVar2);
  (*(code *)*puStack_a8)(uStack_ac,uVar1);
  DisableAllEffect(iVar2);
  func_0x00e97d5c(&uStack_ac,0x32,iVar2);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle(iVar2,*(undefined4 *)PTR_DAT_0127da30);
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
  piVar4 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
    piVar4 = piVar3;
  }
  if ((*(int *)(iVar2 + 0x204) != 0) &&
     (iVar11 = UnityEngine.GameObject::get_transform(*(int *)(iVar2 + 0x204),0), iVar11 != 0)) {
    UnityEngine.Transform::get_position(&uStack_e0,iVar11,0);
    UnityEngine.Quaternion::get_identity(auStack_f0,0,0);
    UnityEngine.Object::Instantiate(0,piVar4,uStack_e0,uStack_dc);
    func_0x00e97d5c(&uStack_ac,0x35,iVar2);
    iVar11 = (*(code *)*puStack_a8)(uStack_ac);
    return iVar11;
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141d294 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar1;
    cRam0141d294 = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                          CONCAT44(extraout_s1_03,*(undefined4 *)(iVar11 + 0x260)),2,0x20);
  fVar5 = (float)EnemyBoss::get_MaxCatchingTime(iVar11);
  puVar10 = PTR_DAT_0127cac4;
  if (fVar5 < (float)uVar13) {
    iVar11 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar10;
    }
    return *(int *)(*(int *)(iVar11 + 0x50) + 4);
  }
  fVar5 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(iVar11,0);
  uVar1 = Enemy::get_AttackRange(iVar11,0);
  uVar6 = Enemy::get_AttackRange(iVar11,0);
  uVar13 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(uVar6,uVar6),2,0x20);
  if ((float)uVar13 <= fVar5) {
    return 0;
  }
  func_0x00e97d5c(&uStack_138,0x1c,iVar11);
  fVar5 = (float)(*(code *)*puStack_134)(uStack_138);
  puVar10 = PTR_DAT_0127d7ec;
  if (*(float *)(iVar11 + 0x280) <= fVar5) {
    iVar2 = UnityEngine.Random::Range(0,0,100,0);
    iVar8 = get_Probability4(iVar11);
    puVar10 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (iVar2 < iVar8) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar10;
      }
      uVar1 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
      func_0x00e97d5c(&uStack_138,0xd,iVar11);
      (*(code *)*puStack_134)(uStack_138,uVar1);
      iVar2 = 0;
      uVar1 = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar10;
    }
    uVar1 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_138,0xd,iVar11);
    (*(code *)*puStack_134)(uStack_138,uVar1);
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar10;
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x2c);
  }
  uVar1 = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&uStack_138,0x18,iVar11);
  (*(code *)*puStack_134)(uStack_138);
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
    if (iVar8 != 1) {
      return iVar2;
    }
    uVar6 = Enemy::get_EnemyID(iVar11,0);
    iVar11 = Enemy::GetTransform(iVar11,0);
    if (iVar11 != 0) {
      UnityEngine.Transform::get_position(&uStack_144,iVar11,0);
      UnityEngine.Vector3::get_zero(&uStack_150,0,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar7,uVar6,uVar1,uStack_144,uStack_140,uStack_13c,uStack_150,uStack_14c,uStack_148
                 ,0);
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetNetworkManager(iVar11,0), iVar11 != 0)) {
        NetworkManager::SendRequest(iVar11,uVar7,0);
        return iVar2;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)(iVar11 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar11 = (*pcRam014249f4)(iVar11);
  return iVar11;
}



// void Mantis__OnHitResponse (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1286d4

int Mantis::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined1 auStack_6c [16];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d290 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    cRam0141d290 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  iVar10 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (iVar10 == iVar3) {
    return iVar3;
  }
  UnityEngine.Vector3::get_zero(&uStack_40,0,0);
  uStack_2c = uStack_38;
  uStack_34 = uStack_40;
  iVar3 = EnemyBoss::GetHitResponsePoint(param_1,&uStack_34);
  uVar2 = extraout_s1;
  if (iVar3 == 1) {
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da2c,0);
    piVar11 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar11 = piVar4;
    }
    uVar2 = (undefined4)uStack_34;
    uVar6 = uStack_34._4_4_;
    UnityEngine.Quaternion::get_identity(auStack_50,0,0);
    UnityEngine.Object::Instantiate(0,piVar11,uVar2,uVar6);
    uVar2 = extraout_s1_00;
  }
  iVar3 = *(int *)(param_1 + 0x26c);
  iVar9 = iVar3 * *(int *)(param_1 + 0x70);
  iVar10 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
  uVar12 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar13 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uVar13 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x264)),uVar13,2,0x20);
  if ((float)uVar12 <= (float)uVar13) {
    return iVar3;
  }
  *(int *)(param_1 + 0x26c) = iVar3 + 1;
  *(undefined1 *)(param_1 + 0x22c) = 1;
  puVar1 = PTR_DAT_0127d7ec;
  iVar3 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x34);
  func_0x00e97d5c(&uStack_28,0xd,param_1);
  (*(code *)*puStack_24)(uStack_28,uVar2);
  DisableAllEffect(param_1);
  func_0x00e97d5c(&uStack_28,0x32,param_1);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127da30);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da34,0);
  piVar11 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar4;
  }
  if ((*(int *)(param_1 + 0x204) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(&uStack_5c,iVar3,0);
    UnityEngine.Quaternion::get_identity(auStack_6c,0,0);
    UnityEngine.Object::Instantiate(0,piVar11,uStack_5c,uStack_58);
    func_0x00e97d5c(&uStack_28,0x35,param_1);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d294 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d294 = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s1_01,*(undefined4 *)(iVar3 + 0x260)),2,0x20);
  fVar5 = (float)EnemyBoss::get_MaxCatchingTime(iVar3);
  puVar1 = PTR_DAT_0127cac4;
  if (fVar5 < (float)uVar13) {
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 4);
  }
  fVar5 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar6 = Enemy::get_AttackRange(iVar3,0);
  uVar13 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar6,uVar6),2,0x20);
  if ((float)uVar13 <= fVar5) {
    return 0;
  }
  func_0x00e97d5c(&uStack_b4,0x1c,iVar3);
  fVar5 = (float)(*(code *)*puStack_b0)(uStack_b4);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(iVar3 + 0x280) <= fVar5) {
    iVar10 = UnityEngine.Random::Range(0,0,100,0);
    iVar9 = get_Probability4(iVar3);
    puVar1 = PTR_DAT_0127d7ec;
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar9) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
      func_0x00e97d5c(&uStack_b4,0xd,iVar3);
      (*(code *)*puStack_b0)(uStack_b4,uVar2);
      iVar10 = 0;
      uVar2 = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_b4,0xd,iVar3);
    (*(code *)*puStack_b0)(uStack_b4,uVar2);
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x2c);
  }
  uVar2 = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&uStack_b4,0x18,iVar3);
  (*(code *)*puStack_b0)(uStack_b4);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsMultiPlayer(iVar9,0);
    if (iVar9 != 1) {
      return iVar10;
    }
    uVar6 = Enemy::get_EnemyID(iVar3,0);
    iVar3 = Enemy::GetTransform(iVar3,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_c0,iVar3,0);
      UnityEngine.Vector3::get_zero(&uStack_cc,0,0);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar8,uVar6,uVar2,uStack_c0,uStack_bc,uStack_b8,uStack_cc,uStack_c8,uStack_c4,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,uVar8,0);
        return iVar10;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam014249f4)(iVar3);
  return iVar3;
}



// EnemyState_o* Mantis__EnterSpecialState (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x128974

undefined4 Mantis::EnterSpecialState(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d294 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d294 = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x260)),2,0x20);
  fVar3 = (float)EnemyBoss::get_MaxCatchingTime(param_1);
  puVar1 = PTR_DAT_0127cac4;
  if (fVar3 < (float)uVar10) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    return *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  }
  fVar3 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(param_1,0);
  uVar2 = Enemy::get_AttackRange(param_1,0);
  uVar5 = Enemy::get_AttackRange(param_1,0);
  uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar5,uVar5),2,0x20);
  if ((float)uVar10 <= fVar3) {
    return 0;
  }
  func_0x00e97d5c(&uStack_30,0x1c,param_1);
  fVar3 = (float)(*(code *)*puStack_2c)(uStack_30);
  puVar1 = PTR_DAT_0127d7ec;
  if (*(float *)(param_1 + 0x280) <= fVar3) {
    iVar4 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability4(param_1);
    puVar1 = PTR_DAT_0127d7ec;
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (iVar4 < iVar6) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
      func_0x00e97d5c(&uStack_30,0xd,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar2);
      uVar2 = 0;
      uVar5 = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_30,0xd,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar2);
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x2c);
  }
  uVar5 = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&uStack_30,0x18,param_1);
  (*(code *)*puStack_2c)(uStack_30);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    if (iVar4 != 1) {
      return uVar2;
    }
    uVar8 = Enemy::get_EnemyID(param_1,0);
    iVar4 = Enemy::GetTransform(param_1,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
      UnityEngine.Vector3::get_zero(&uStack_48,0,0);
      uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar9,uVar8,uVar5,uStack_3c,uStack_38,uStack_34,uStack_48,uStack_44,uStack_40,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
        NetworkManager::SendRequest(iVar4,uVar9,0);
        return uVar2;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam014249f4)(iVar4);
  return uVar2;
}



