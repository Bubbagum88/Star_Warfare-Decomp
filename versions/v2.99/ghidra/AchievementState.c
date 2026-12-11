// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AchievementState___ctor (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cbaa8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::_ctor(AchievementState *__this,void *method)

{
  void *pvVar1;
  ScoreInfo *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  int *piVar6;
  int iStack_28;
  
  if (cRam00e72c85 == '\0') {
    func_0x00b9583c(0x41);
    method = (void *)0x1;
    cRam00e72c85 = '\x01';
  }
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,3);
  __this->bossKills = pvVar1;
  uVar3 = _DAT_00e64fb0;
  func_0x00b89484(_DAT_00e64fb0);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,0x17);
  __this->acheivements = pvVar1;
  __this_00 = (ScoreInfo *)func_0x00bcd2dc(_DAT_00e64fb4);
  ScoreInfo::_ctor(__this_00,(void *)0x0);
  __this->scoreInfo = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  iVar5 = 4;
  do {
    piVar6 = __this->acheivements;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e64fb8);
    System.Object::_ctor(pvVar1,(void *)0x0);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar1 != (void *)0x0) &&
       (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar6 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar6[3] <= iVar5 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar6[iVar5] = (int)pvVar1;
    pvVar1 = __this->acheivements;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) <= iVar5 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iStack_28 = iVar5 + -3;
    iVar2 = *(int *)((int)pvVar1 + iVar5 * 4);
    pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e709ec,pvVar1,(void *)0x0);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    iVar5 = iVar5 + 1;
    *(System_String **)(iVar2 + 8) = pSVar4;
  } while (iVar5 != 0x1b);
  return;
}



// void AchievementState__SubmitScore (AchievementState_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x3cbcd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitScore(AchievementState *__this,int score,void *method)

{
  int in_r3;
  undefined4 *unaff_r6;
  
  *(undefined4 *)(in_r3 + score) = 0xe3540000;
  *unaff_r6 = 0xe594000c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__SubmitAllToGameCenter (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cbcf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitAllToGameCenter(AchievementState *__this,void *method)

{
  ushort uVar1;
  void *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int *unaff_r4;
  uint uVar5;
  void *unaff_r6;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *piVar8;
  undefined4 *in_r12;
  int unaff_pc;
  char in_NG;
  char in_OV;
  undefined4 in_stack_00000000;
  int iStack_14;
  int iStack_4;
  
  iStack_4 = 0x3dbcfa;
  iStack_14 = 0x1a000000;
  if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = (uint)(ushort)__this->wasteMoney;
  uVar1 = *(ushort *)(unaff_r7 + 0x20);
  __this[0x680000].klass = (int *)((int)&iStack_14 + unaff_pc);
  piVar8 = (int *)((int)&iStack_14 + unaff_pc);
  uVar6 = (uint)uVar1;
  while( true ) {
    if (((*(byte *)(*piVar8 + 0xb2) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,(void *)*unaff_r8,unaff_r6,(void *)0x0);
    if (uVar5 == 0) {
      func_0x00bbf674();
    }
    uVar7 = uVar6 + 1;
    *(System_String **)(uVar5 + 8) = pSVar4;
    if (uVar7 == 0x1b) break;
    piVar8 = (int *)unaff_r4[0xd];
    __this_00 = (void *)func_0x00bcd2dc(in_stack_00000000);
    System.Object::_ctor(__this_00,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (void *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar8 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar8[3] <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar8[uVar7] = (int)__this_00;
    iVar2 = unaff_r4[0xd];
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iStack_4 = uVar6 - 2;
    uVar5 = *(uint *)(iVar2 + uVar7 * 4);
    unaff_r6 = (void *)func_0x00bcd24c(*in_r12,&iStack_4);
    piVar8 = unaff_r4;
    uVar6 = uVar7;
  }
  return;
}



// void AchievementState__GotNewAvatar (AchievementState_o* __this, int32_t ownedSuit, const MethodInfo* method);
// RVA 0x3cc23c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::GotNewAvatar(AchievementState *__this,int ownedSuit,void *method)

{
  int *unaff_r6;
  
  *unaff_r6 = (int)method << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_OneSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OneSuit(AchievementState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_TenSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TenSuit(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  
  *(undefined2 *)(uRame5944068 + 0x32) = in_r3;
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0xc) = uVar2;
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  uVar5 = 0;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc41c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::OnceCoop(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *in_r2;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  
  uVar2 = (*in_r2)();
  uVar5 = 0;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OnceCoop(AchievementState *__this,void *method)

{
  ushort uVar1;
  void *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int in_r3;
  int unaff_r4;
  uint uVar5;
  int *unaff_r6;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_r8;
  int *piVar8;
  int *in_r12;
  int unaff_pc;
  undefined4 uStack00000000;
  int iStack_10;
  int *piStack_c;
  
  *unaff_r6 = unaff_r4;
  *unaff_r6 = unaff_r4;
  uVar5 = (uint)*(ushort *)((int)method + 0x18);
  uVar1 = *(ushort *)(in_r3 + 0x20);
  *(int **)(in_r3 + (int)method) = (int *)((int)&iStack_10 + unaff_pc);
  piVar8 = (int *)((int)&iStack_10 + unaff_pc);
  uVar6 = (uint)uVar1;
  piStack_c = in_r12;
  while( true ) {
    if (((*(byte *)(*piVar8 + 0xb2) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,(void *)*unaff_r8,unaff_r6,(void *)0x0);
    if (uVar5 == 0) {
      func_0x00bbf674();
    }
    uVar7 = uVar6 + 1;
    *(System_String **)(uVar5 + 8) = pSVar4;
    if (uVar7 == 0x1b) break;
    piVar8 = *(int **)(unaff_r4 + 0x34);
    __this_00 = (void *)func_0x00bcd2dc(CheckAchievement_OnceCoop);
    System.Object::_ctor(__this_00,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (void *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar8 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar8[3] <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar8[uVar7] = (int)__this_00;
    iVar2 = *(int *)(unaff_r4 + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    uStack00000000 = uVar6 - 2;
    uVar5 = *(uint *)(iVar2 + uVar7 * 4);
    unaff_r6 = (int *)func_0x00bcd24c(uStack00000000,&uStack00000000);
    piVar8 = piStack_c;
    uVar6 = uVar7;
  }
  return;
}



// void AchievementState__FullUpgrades (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::FullUpgrades(AchievementState *__this,void *method)

{
  undefined4 *unaff_r6;
  uint unaff_pc;
  
  *unaff_r6 = 0xeb1f8c49;
  do {
    unaff_pc = unaff_pc >> 8;
    *(uint *)((int)unaff_r6 + unaff_pc) = unaff_pc;
  } while( true );
}



// void AchievementState__CheckAchievement_Blacksmith (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc530
// (no function at this address)

// void AchievementState__CheckAchievement_WeaponSpecialist (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WeaponSpecialist(AchievementState *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  uint unaff_pc;
  
  *unaff_r6 = unaff_r4;
  *unaff_r6 = unaff_r4;
  *unaff_r6 = unaff_r4;
  do {
    unaff_pc = unaff_pc >> 8;
    *(uint *)((int)unaff_r6 + unaff_pc) = unaff_pc;
  } while( true );
}



// void AchievementState__KillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc6e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillEnemy(AchievementState *__this,void *method)

{
  int in_r3;
  undefined4 *unaff_r6;
  int in_r12;
  int unaff_pc;
  
  *unaff_r6 = 0xeb1f8bd0;
  *unaff_r6 = 0xeb1f8bd0;
  *(undefined4 *)(in_r3 + unaff_pc + in_r12) = 0x3dc6ee;
  *unaff_r6 = 0x3dc6ee;
  *unaff_r6 = 0x3dc6ee;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_KillFirstEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc714

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillFirstEnemy(AchievementState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  
  *(undefined4 *)(in_r3 + (int)method) = 0xe3540000;
  *unaff_r6 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_Debugger (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc7f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Debugger(AchievementState *__this,void *method)

{
  int iVar1;
  undefined2 uVar2;
  int in_r2;
  int *unaff_r6;
  int in_r12;
  int unaff_pc;
  
  *unaff_r6 = in_r2 << 0x16;
  uVar2 = uRame354000c;
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = (char)uVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__TeamKillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc8cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::TeamKillEnemy(AchievementState *__this,void *method)

{
  int in_r2;
  int *unaff_r6;
  uint unaff_r8;
  int unaff_pc;
  
  *unaff_r6 = in_r2 << 0x16;
  *(int *)((int)unaff_r6 + unaff_pc + (unaff_r8 >> 0x14 | unaff_r8 << 0xc)) = in_r2 << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_TeamWork (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc8f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TeamWork(AchievementState *__this,void *method)

{
  undefined2 in_r3;
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  short in_r12;
  int unaff_pc;
  
  *(short *)(unaff_r4 + 0x3c) = (short)unaff_pc + in_r12;
  *(undefined2 *)((int)method + 0x34) = unaff_r6;
  *(undefined1 *)(unaff_pc + (int)method) = (char)(undefined1 *)(unaff_pc + (int)method);
  *(undefined2 *)(unaff_r7 + 0x18) = in_r3;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_SealTeamVI (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc9d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_SealTeamVI(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *in_r2;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r9;
  
  uRam00000013 = (*in_r2)();
  uVar5 = 0;
  do {
    iVar6 = iRam0000002f;
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = iRam00000033;
    if (iRam00000033 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = iRam00000033;
    if (iRam00000033 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Rebirth(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 in_r2;
  int iVar4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int in_r12;
  int unaff_pc;
  bool bVar5;
  
  *(undefined2 *)((int)method + 0x3e) = in_r2;
  iVar2 = unaff_pc + in_r12;
  bVar5 = iVar2 == 0;
  while (*(undefined4 *)(iVar2 + 0x10) = unaff_r6, !bVar5) {
    iVar2 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    unaff_r6 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar2 = iVar2 + unaff_r5 * 4;
    unaff_r5 = unaff_r5 + 1;
    bVar5 = unaff_r5 == 3;
  }
  iVar2 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar2 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar2 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar2 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccadc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Rebirth(AchievementState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_Phoenix (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccbb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Phoenix(AchievementState *__this,void *method)

{
  int iVar1;
  char unaff_r4;
  int in_r12;
  int unaff_pc;
  
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = unaff_r4 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__MaxCombo (AchievementState_o* __this, int32_t combo, const MethodInfo* method);
// RVA 0x3ccc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::MaxCombo(AchievementState *__this,int combo,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *unaff_r9;
  
  uVar7 = (uint)__this & ((uint)__this >> 0x10 | (int)__this << 0x10);
  uVar2 = (*method)();
  uVar5 = 0;
  *(undefined4 *)(uVar7 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(uVar7 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(uVar7 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(uVar7 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_Combo (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cccc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Combo(AchievementState *__this,void *method)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)(unaff_r6 + unaff_pc + (unaff_r8 >> 0x14)) = unaff_r4;
  uVar2 = *(undefined2 *)((int)method + 0xc);
  iVar1 = unaff_pc * 0x11 + in_r12 * 0x10;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(short *)(iVar1 + 0x1c) = (short)iVar1;
  *(char *)(iVar1 + 2) = (char)uVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_OverHeated (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccda4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OverHeated(AchievementState *__this,void *method)

{
  char unaff_r4;
  
  uRam0000001b = 0xffff;
  cRam00000001 = unaff_r4 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_MonsterKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cce80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_MonsterKiller(AchievementState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int in_r12;
  int unaff_pc;
  
  *unaff_r6 = unaff_r4;
  *(undefined4 *)(in_r3 + unaff_pc + in_r12) = 0x3dce86;
  *unaff_r6 = 0x3dce86;
  *unaff_r6 = 0x3dce86;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__WasteMoney (AchievementState_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x3ccf5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::WasteMoney(AchievementState *__this,int cash,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  
  *(undefined2 *)((int)method + 0x32) = in_r3;
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0xc) = uVar2;
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  uVar5 = 0;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_WasteOneMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3ccf88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteOneMillion(AchievementState *__this,void *method)

{
  undefined2 in_r3;
  
  uRam00000036 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_WasteTenMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteTenMillion(AchievementState *__this,void *method)

{
  int unaff_r4;
  
  *(void **)(unaff_r4 * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x3cd158

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillBoss(AchievementState *__this,int bossType,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 *puVar2;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)bossType = 0xeb1f88d4;
  iVar1 = unaff_pc + ((unaff_r6 & 0xeb1f88d4) >> 0x15);
  *(int *)((uint)*(ushort *)(in_r3 + 2) + iVar1) = iVar1;
  iVar1 = unaff_pc + (unaff_r8 >> 0x10 | unaff_r8 << 0x10);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(uint)*(ushort *)(unaff_pc + iVar1 + 0x1c);
    *(undefined4 *)(unaff_r7 + unaff_pc + in_r12) = 0x3dd15e;
    *puVar2 = 0x3dd15e;
    *puVar2 = 0x3dd15e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void AchievementState__CheckAchievement_BossKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd1bc
// (no function at this address)

// void AchievementState__CheckAchievement_KillBoss10 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss10(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00bbf674(0xeb1f889f);
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
    func_0x00bbf674();
  }
  else {
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    *(undefined4 *)(unaff_r8 + 0x10) = uVar2;
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  *(undefined4 *)(unaff_r8 + 0xc) = uVar2;
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
  uVar5 = 0;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar2;
  do {
    iVar6 = *(int *)(unaff_r8 + 0x30);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar2 = (**(code **)(*unaff_r9 + 0x14c))();
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar6 + iVar4 + 0x10) = uVar2;
  } while (uVar5 != 3);
  iVar6 = 4;
  do {
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= iVar6 - 4U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
  } while (iVar6 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_KillBoss100 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cd49c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss100(AchievementState *__this,void *method)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar7;
  
  uVar2 = 0xeb1f8843;
  while( true ) {
    iVar4 = *(int *)(unaff_r4 + unaff_r7 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674(uVar2,method);
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    iVar6 = unaff_r7 + 1;
    *(undefined1 *)(iVar4 + 0xd) = uVar1;
    if (iVar6 == 0x1b) break;
    iVar4 = *(int *)(unaff_r8 + 0x34);
    uVar5 = unaff_r7 - 3;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar4 = *(int *)(iVar4 + iVar6 * 4);
    if (unaff_r9 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)(*unaff_r9 + 0x114))();
    method = extraout_r1;
    if (iVar4 == 0) {
      func_0x00bbf674();
      method = extraout_r1_00;
    }
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    unaff_r4 = *(int *)(unaff_r8 + 0x34);
    if (unaff_r4 == 0) {
      func_0x00bbf674();
      method = extraout_r1_01;
    }
    uVar2 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7 = iVar6;
    if (uVar2 <= uVar5) {
      uVar3 = func_0x00bc04b4();
      uVar7 = func_0x00bbf534(uVar3,0);
      method = (void *)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
    }
  }
  return;
}



// void AchievementState__AddScore (AchievementState_o* __this, int32_t scoreAdd, const MethodInfo* method);
// RVA 0x3cd60c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003e0b64) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::AddScore(AchievementState *__this,int scoreAdd,void *method)

{
  int iVar1;
  int iVar2;
  int in_r3;
  char unaff_r7;
  int unaff_r8;
  int in_r12;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)((int)method + -0xf7) = (short)((int)method + -0xff);
  iVar1 = in_r12 + unaff_r8 * 0x200000;
  iVar2 = in_r12 + iVar1;
  if (SCARRY4(in_r12,iVar1)) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    uRam00000000 = (undefined1)(unaff_pc + 0x80);
    *(char *)((int)method + -0xf7) = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)((int)method + -0xff + in_r3) = iVar2;
  *(undefined4 *)(unaff_pc + 0x80 + scoreAdd) = 0x1c;
  coprocessor_moveto(0,0,4,iVar2,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x28) = in_r3 >> 0x12;
  *(int *)(in_r3 + 4) = in_r3 >> 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__Save (AchievementState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x3cd61c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Save(AchievementState *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__Load (AchievementState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3cd818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Load(AchievementState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->score = iVar2;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    iVar2 = (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    __this->enemyKills = iVar2;
    func_0x00bbf674();
  }
  else {
    iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    __this->enemyKills = iVar2;
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->suitCollected = iVar2;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  uVar6 = 0;
  __this->fullUpgrade = iVar2;
  do {
    pvVar7 = __this->bossKills;
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar2 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    *(undefined4 *)((int)pvVar7 + iVar2 + 0x10) = uVar3;
  } while (uVar6 != 3);
  iVar2 = 4;
  do {
    pvVar7 = __this->acheivements;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar7 + iVar2 * 4);
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar5 + 0xc) = uVar1;
    pvVar7 = __this->acheivements;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= iVar2 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar7 + iVar2 * 4);
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = (**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar5 + 0xd) = uVar1;
  } while (iVar2 != 0x1b);
  return;
}



// void AchievementState__CheckAchievement_FirstLevel (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cda08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_FirstLevel(AchievementState *__this,void *method)

{
  char unaff_r4;
  
  uRameb1f8704 = 0x86e8;
  cRameb1f86ea = unaff_r4 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_ThreeLevels (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cdadc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003e0b64) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_ThreeLevels(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  char unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(in_r2 + -0xf7) = (short)(in_r2 + -0xff);
  iVar1 = in_r12 + unaff_r8 * 0x200000;
  iVar2 = in_r12 + iVar1;
  if (SCARRY4(in_r12,iVar1)) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    uRam00000000 = 0xb3;
    *(char *)(in_r2 + -0xf7) = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(in_r2 + -0xff + in_r3) = iVar2;
  *(undefined4 *)((int)method + -0x14e0794d) = 0x1c;
  coprocessor_moveto(0,0,4,iVar2,in_cr9,in_cr0);
  *(int *)(in_r3 + 0x28) = in_r3 >> 0x12;
  *(int *)(in_r3 + 4) = in_r3 >> 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_FiveLevels (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cdbb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_FiveLevels(AchievementState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AchievementState__CheckAchievement_Ghost (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cdc84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Ghost(AchievementState *__this,void *method)

{
  int unaff_r6;
  
  *(undefined2 *)(*(int *)(unaff_r6 + 0x18) + 0x1c) = 0x8649;
  uRameb1f8665 = 0x8649;
  uRameb1f864b = 200;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



