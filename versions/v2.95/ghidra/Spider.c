// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Spider___ctor (Spider_o* __this, const MethodInfo* method);
// RVA 0x1317b4

void Spider::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d3d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x21e);
    *(undefined4 *)PTR_DAT_0127dc78 = uVar2;
    cRam0141d3d4 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  if ((*(byte *)(*(int *)PTR_DAT_0127cd1c + 0xac) & 1) == 0) {
    uStack_20 = 0;
  }
  else {
    _memset(&uStack_20,0,*(int *)(*(int *)PTR_DAT_0127cd1c + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 0x2a8) = uStack_18;
  puVar1 = PTR_DAT_0127ccb4;
  *(ulonglong *)(param_1 + 0x2a0) = CONCAT44(uStack_1c,uStack_20);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2b4) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2b8) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 700) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2c0) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2c4) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2cc) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2d0) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x2d4) = uVar2;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x2e0) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x340) = uVar2;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x35c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x360) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x364) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x368) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x36c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(param_1 + 0x370) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(param_1);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc78);
  SpiderInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  return;
}



// void Spider___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x131a40

void Spider::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d3d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x21f);
    *(undefined4 *)PTR_DAT_0127dc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0x221);
    *(undefined4 *)PTR_DAT_0127dc7c = uVar3;
    uVar3 = func_0x00e8e7f8(0x222);
    *(undefined4 *)PTR_DAT_0127dc80 = uVar3;
    uVar3 = func_0x00e8e7f8(0x223);
    *(undefined4 *)PTR_DAT_0127dc8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x224);
    *(undefined4 *)PTR_DAT_0127dc90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x225);
    *(undefined4 *)PTR_DAT_0127dc6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x226);
    *(undefined4 *)PTR_DAT_0127dc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x227);
    *(undefined4 *)PTR_DAT_0127dc84 = uVar3;
    uVar3 = func_0x00e8e7f8(0x228);
    *(undefined4 *)PTR_DAT_0127dc88 = uVar3;
    uVar3 = func_0x00e8e7f8(0x229);
    *(undefined4 *)PTR_DAT_0127dc74 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22a);
    *(undefined4 *)PTR_DAT_0127dc98 = uVar3;
    cRam0141d3d8 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc94);
  SpiderStartJumpState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dc9c;
  puVar1 = PTR_DAT_0127dc7c;
  **(undefined4 **)(*(int *)PTR_DAT_0127dc9c + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderJumpState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc80;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderLandingState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc8c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderRushingState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc90;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderShotState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc6c;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderContinuousShotState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc70;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderDoubleAttackState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc84;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderNormalAttackState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc88;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderRageState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc74;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderGotHitState::_ctor(uVar3,0);
  puVar1 = PTR_DAT_0127dc98;
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderStartRushState::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = uVar3;
  return;
}



// float Spider__get_StartLandTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131cd0

undefined4 Spider::get_StartLandTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x374);
}



// void Spider__set_StartLandTime (Spider_o* __this, float value, const MethodInfo* method);
// RVA 0x131cd8

void Spider::set_StartLandTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x374) = param_2;
  return;
}



// bool Spider__get_CanJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x131ce0

undefined1 Spider::get_CanJump(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2c8);
}



// void Spider__set_CanJump (Spider_o* __this, bool value, const MethodInfo* method);
// RVA 0x131ce8

void Spider::set_CanJump(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c8) = param_2;
  return;
}



// bool Spider__get_HasLanded (Spider_o* __this, const MethodInfo* method);
// RVA 0x131cf0

undefined1 Spider::get_HasLanded(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2c9);
}



// void Spider__set_HasLanded (Spider_o* __this, bool value, const MethodInfo* method);
// RVA 0x131cf8

void Spider::set_HasLanded(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c9) = param_2;
  return;
}



// float Spider__get_StartRushDistance (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d00

undefined4 Spider::get_StartRushDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2dc);
}



// float Spider__get_MaxIdleTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d08

undefined4 Spider::get_MaxIdleTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  int iVar4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 ****ppppuStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 0x2e0);
  if (iVar3 != 0) {
    uVar5 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x135d31;
  iVar4 = *(int *)(iVar1 + 0x340);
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
  uStack_24 = 0x135d59;
  iStack_30 = iVar4;
  ppiStack_28 = &piStack_18;
  if (*(int *)(iVar3 + 0x4c) != 0) {
    iVar1 = GameWorld::GetPlayingPlayerCount(*(int *)(iVar3 + 0x4c),0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(iVar3 + 0x35c);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x358);
    }
    unaff_r5 = 0;
    if (iVar1 != 0) {
      uVar5 = *(uint *)(iVar3 + 600);
      if (*(uint *)(iVar1 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x135d97;
  iVar4 = *(int *)(iVar1 + 0x360);
  iStack_40 = iVar3;
  uStack_3c = unaff_r5;
  pppiStack_38 = &ppiStack_28;
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x135dc1;
  iVar1 = *(int *)(iVar3 + 0x364);
  iStack_50 = iVar4;
  uStack_4c = unaff_r5;
  pppiStack_48 = (int ***)&pppiStack_38;
  if (iVar1 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x135de9;
  iVar4 = *(int *)(iVar3 + 0x368);
  iStack_60 = iVar1;
  uStack_5c = unaff_r5;
  ppppuStack_58 = &pppiStack_48;
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x135e11;
  iVar1 = *(int *)(iVar3 + 0x36c);
  iStack_70 = iVar4;
  uStack_6c = unaff_r5;
  ppppuStack_68 = &ppppuStack_58;
  if (iVar1 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_74 = 0x135e39;
  iVar1 = *(int *)(iVar3 + 0x370);
  ppppuStack_78 = &ppppuStack_68;
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_78,0x135e61);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar5 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
}



// float Spider__get_MaxJumpIdleTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d30

undefined4 Spider::get_MaxJumpIdleTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  int iVar4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 ****ppppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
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
  iStack_14 = 0x135d59;
  iStack_20 = iVar3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x4c) != 0) {
    iVar3 = GameWorld::GetPlayingPlayerCount(*(int *)(iVar1 + 0x4c),0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iVar1 + 0x35c);
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x358);
    }
    unaff_r5 = 0;
    if (iVar3 != 0) {
      uVar5 = *(uint *)(iVar1 + 600);
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x135d97;
  iVar4 = *(int *)(iVar3 + 0x360);
  iStack_30 = iVar1;
  uStack_2c = unaff_r5;
  ppiStack_28 = &piStack_18;
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x135dc1;
  iVar1 = *(int *)(iVar3 + 0x364);
  iStack_40 = iVar4;
  uStack_3c = unaff_r5;
  pppiStack_38 = &ppiStack_28;
  if (iVar1 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x135de9;
  iVar4 = *(int *)(iVar3 + 0x368);
  iStack_50 = iVar1;
  uStack_4c = unaff_r5;
  pppiStack_48 = (int ***)&pppiStack_38;
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_54 = 0x135e11;
  iVar1 = *(int *)(iVar3 + 0x36c);
  iStack_60 = iVar4;
  uStack_5c = unaff_r5;
  ppppuStack_58 = &pppiStack_48;
  if (iVar1 != 0) {
    uVar5 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0x135e39;
  iVar1 = *(int *)(iVar3 + 0x370);
  ppppuStack_68 = &ppppuStack_58;
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_68,0x135e61);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar5 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
}



// int32_t Spider__get_MaxRushTimes (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d58

undefined4 Spider::get_MaxRushTimes(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 ****ppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = GameWorld::GetPlayingPlayerCount(*(int *)(param_1 + 0x4c),0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x35c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x358);
    }
    unaff_r5 = 0;
    if (iVar1 != 0) {
      uVar3 = *(uint *)(param_1 + 600);
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(undefined4 *)(iVar1 + uVar3 * 4 + 0x10);
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x135d97;
  iVar4 = *(int *)(iVar1 + 0x360);
  iStack_20 = param_1;
  uStack_1c = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    uVar3 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar3 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  uStack_24 = 0x135dc1;
  iVar5 = *(int *)(iVar1 + 0x364);
  iStack_30 = iVar4;
  uStack_2c = unaff_r5;
  ppiStack_28 = &piStack_18;
  if (iVar5 != 0) {
    uVar3 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  uStack_34 = 0x135de9;
  iVar4 = *(int *)(iVar1 + 0x368);
  iStack_40 = iVar5;
  uStack_3c = unaff_r5;
  pppiStack_38 = &ppiStack_28;
  if (iVar4 != 0) {
    uVar3 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar4 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + uVar3 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  uStack_44 = 0x135e11;
  iVar5 = *(int *)(iVar1 + 0x36c);
  iStack_50 = iVar4;
  uStack_4c = unaff_r5;
  pppiStack_48 = (int ***)&pppiStack_38;
  if (iVar5 != 0) {
    uVar3 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar5 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  uStack_54 = 0x135e39;
  iVar4 = *(int *)(iVar1 + 0x370);
  ppppuStack_58 = &pppiStack_48;
  if (iVar4 == 0) {
    iVar1 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppppuStack_58,0x135e61);
    *(undefined4 *)(iVar1 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar1 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar1 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar3 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar4 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar4 + uVar3 * 4 + 0x10);
}



// int32_t Spider__get_Probability1 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d98

undefined4 Spider::get_Probability1(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0x360);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x135dc1;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x364);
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
  uStack_24 = 0x135de9;
  pppiStack_38 = &ppiStack_28;
  iStack_40 = *(int *)(iVar3 + 0x368);
  if (iStack_40 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iStack_40 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iStack_40 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x135e11;
  pppiStack_48 = (int ***)&pppiStack_38;
  iVar1 = *(int *)(iVar3 + 0x36c);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x135e39;
  iVar1 = *(int *)(iVar3 + 0x370);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&pppiStack_48,0x135e61);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Spider__get_Probability2 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131dc0

undefined4 Spider::get_Probability2(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0x364);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x135de9;
  ppiStack_28 = &piStack_18;
  iStack_30 = *(int *)(iVar1 + 0x368);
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
  uStack_24 = 0x135e11;
  pppiStack_38 = &ppiStack_28;
  iVar1 = *(int *)(iVar3 + 0x36c);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar3 + 600);
    if (*(uint *)(iVar1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x135e39;
  iVar1 = *(int *)(iVar3 + 0x370);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&pppiStack_38,0x135e61);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar4 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar4 * 4 + 0x10);
}



// int32_t Spider__get_Probability3 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131de8

undefined4 Spider::get_Probability3(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0x368);
  if (iVar3 != 0) {
    uVar5 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + uVar5 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x135e11;
  ppiStack_28 = &piStack_18;
  iVar4 = *(int *)(iVar1 + 0x36c);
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
  uStack_24 = 0x135e39;
  iVar1 = *(int *)(iVar3 + 0x370);
  if (iVar1 == 0) {
    iVar3 = func_0x00e899f0();
    uVar2 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&ppiStack_28,0x135e61);
    *(undefined4 *)(iVar3 + 0x260) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
    return uVar2;
  }
  uVar5 = *(uint *)(iVar3 + 600);
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10);
}



// int32_t Spider__get_Probability4 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131e10

undefined4 Spider::get_Probability4(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x36c);
  if (iVar2 != 0) {
    uVar4 = *(uint *)(param_1 + 600);
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar2 + uVar4 * 4 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x135e39;
  iVar3 = *(int *)(iVar2 + 0x370);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar3 == 0) {
    iVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,&piStack_18,0x135e61);
    *(undefined4 *)(iVar2 + 0x260) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2ac) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2b0) = uVar1;
    return uVar1;
  }
  uVar4 = *(uint *)(iVar2 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Spider__get_Probability5 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131e38

undefined4 Spider::get_Probability5(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  uint uVar3;
  undefined1 auStackY_9c [128];
  
  iVar2 = *(int *)(param_1 + 0x370);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    uVar1 = UnityEngine.Time::get_time(0,0,extraout_r2,extraout_r3,0,auStackY_9c + 0x94,0x135e61);
    *(undefined4 *)(iVar2 + 0x260) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2ac) = uVar1;
    uVar1 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(iVar2 + 0x2b0) = uVar1;
    return uVar1;
  }
  uVar3 = *(uint *)(param_1 + 600);
  if (*(uint *)(iVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar2 + uVar3 * 4 + 0x10);
}



// void Spider__InitBossLevelTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131e60

void Spider::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2ac) = uVar1;
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2b0) = uVar1;
  return;
}



// void Spider__SetIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x131e8c

void Spider::SetIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2ac) = uVar1;
  return;
}



// float Spider__GetIdleTimeDuration (Spider_o* __this, const MethodInfo* method);
// RVA 0x131ea0

undefined4 Spider::GetIdleTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2ac)),2,0x20);
  return (int)uVar2;
}



// void Spider__SetJumpIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x131ec0

void Spider::SetJumpIdleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x2b0) = uVar1;
  return;
}



// float Spider__GetJumpIdleTimeDuration (Spider_o* __this, const MethodInfo* method);
// RVA 0x131ed4

undefined4 Spider::GetJumpIdleTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2b0)),2,0x20);
  return (int)uVar2;
}



// void Spider__OnDead (Spider_o* __this, const MethodInfo* method);
// RVA 0x131ef4

void Spider::OnDead(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *unaff_r4;
  int iVar4;
  int *piVar5;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  int iStack_64;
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
  
  if (cRam0141d3dc == '\0') {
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
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    uVar2 = func_0x00e8f1d0(0x262);
    *(undefined4 *)PTR_DAT_0127dd8c = uVar2;
    cRam0141d3dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc1c;
  iVar4 = *(int *)(param_1 + 8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar4 != 0) {
    UnityEngine.GameObject::set_layer
              (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),0);
    unaff_r4 = PTR_DAT_0127ccb4;
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(iVar4,0);
    *(int *)(param_1 + 100) = iVar4;
    if (iVar4 != 0) {
      Timer::SetTimer(iVar4,0x453b8000,0,0);
      piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da3c,0);
      piVar5 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
        piVar5 = piVar3;
      }
      if ((*(int *)(param_1 + 0x204) != 0) &&
         (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0), iVar4 != 0)) {
        UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
        UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
        uStack_5c = uStack_2c;
        uStack_58 = uStack_44;
        uStack_54 = uStack_40;
        uStack_50 = uStack_3c;
        uStack_4c = uStack_38;
        uStack_48 = 0;
        UnityEngine.Object::Instantiate(0,piVar5,uStack_34,uStack_30);
        puVar1 = PTR_DAT_0127c980;
        iVar4 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
        func_0x00e97d5c(&uStack_28,6,param_1);
        (*(code *)*uStack_24)(uStack_28,uVar2,8);
        func_0x00e97d5c(&uStack_28,0x32,param_1);
        (*(code *)*uStack_24)(uStack_28);
        EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127dd8c);
        func_0x00e97d5c(&uStack_28,0x33,param_1);
        (*(code *)*uStack_24)(uStack_28,1);
        DisableAllEffect(param_1);
        iVar4 = func_0x00e919f4(*(undefined4 *)unaff_r4);
        Timer::_ctor(iVar4,0);
        *(int *)(param_1 + 100) = iVar4;
        if (iVar4 != 0) {
          Timer::SetTimer(iVar4,0x40a00000,0,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
             (iVar4 = UserState::get_Achievement(iVar4,0), iVar4 != 0)) {
            AchievementState::KillBoss(iVar4,1,0);
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar4 = GameMode::IsSingle(iVar4,0);
              if (iVar4 == 1) {
                Enemy::AddCashAndExpToPlayer(param_1,0);
              }
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uStack_60 = 0x1361b1;
  puStack_68 = unaff_r4;
  iStack_64 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_70,0x31,uVar2);
  (*(code *)*puStack_6c)(uStack_70,0);
  EnemyBoss::EnableLeftArmTrail(uVar2,0);
  EnemyBoss::EnableRightArmTrail(uVar2,0);
  return;
}



// void Spider__DisableAllEffect (Spider_o* __this, const MethodInfo* method);
// RVA 0x1321b0

void Spider::DisableAllEffect(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x31,param_1);
  (*(code *)*puStack_10)(uStack_14,0);
  EnemyBoss::EnableLeftArmTrail(param_1,0);
  EnemyBoss::EnableRightArmTrail(param_1,0);
  return;
}



// bool Spider__RemoveDeadBodyTimer (Spider_o* __this, const MethodInfo* method);
// RVA 0x1321e0

float Spider::RemoveDeadBodyTimer(int param_1)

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



// void Spider__Init (Spider_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1321f8

void Spider::Init(int param_1,int *param_2)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  piVar9 = (int *)0x141d3e0;
  if (cRam0141d3e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000014f);
    *(undefined4 *)PTR_DAT_0127db58 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar3;
    cRam0141d3e0 = '\x01';
  }
  piStack_28 = (int *)0x0;
  uStack_2c = 0;
  uStack_24 = 0;
  EnemyBoss::Init(param_1,param_2);
  if (*(int *)(param_1 + 8) != 0) {
    param_2 = (int *)UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((param_2 != (int *)0x0) &&
       (iVar4 = UnityEngine.Transform::FindChild
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x74),0),
       iVar4 != 0)) {
      iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
      *(int *)(param_1 + 0x204) = iVar4;
      if (iVar4 != 0) {
        uVar3 = UnityEngine.GameObject::get_collider(iVar4,0);
        *(undefined4 *)(param_1 + 500) = uVar3;
        if ((((*(int *)(param_1 + 8) != 0) &&
             (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar4 != 0))
            && (iVar4 = UnityEngine.Transform::FindChild
                                  (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 100),0),
               iVar4 != 0)) && (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 != 0))
        {
          uVar3 = UnityEngine.GameObject::get_collider(iVar4,0);
          *(undefined4 *)(param_1 + 0x28c) = uVar3;
          if (((*(int *)(param_1 + 8) != 0) &&
              (iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0), iVar4 != 0))
             && ((iVar4 = UnityEngine.Transform::FindChild
                                    (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x68),0
                                    ), iVar4 != 0 &&
                 (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 != 0)))) {
            uVar3 = UnityEngine.GameObject::get_collider(iVar4,0);
            *(undefined4 *)(param_1 + 0x290) = uVar3;
            piVar9 = *(int **)PTR_DAT_0127c6d4;
            func_0x00e87108(piVar9);
            uVar3 = func_0x00e860a0(piVar9,2);
            *(undefined4 *)(param_1 + 0x200) = uVar3;
            piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da4c,0);
            piVar10 = (int *)0x0;
            if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
              piVar10 = piVar5;
            }
            if (*(int *)(param_1 + 0xc) != 0) {
              piStack_68 = (int *)puVar1;
              param_2 = (int *)0x0;
              UnityEngine.Transform::get_position(auStack_38,*(int *)(param_1 + 0xc),0);
              if (*(int *)(param_1 + 0xc) != 0) {
                UnityEngine.Transform::get_position(auStack_44,*(int *)(param_1 + 0xc),0);
                uStack_80 = 0;
                UnityEngine.Vector3::_ctor(&uStack_2c,auStack_38[0],0x3f000000,uStack_3c);
                uVar7 = uStack_24;
                param_2 = piStack_28;
                uVar3 = uStack_2c;
                piVar5 = *(int **)(param_1 + 0x200);
                UnityEngine.Quaternion::get_identity(&uStack_54,0,0);
                uStack_80 = uVar7;
                uStack_7c = uStack_54;
                uStack_78 = uStack_50;
                uStack_74 = uStack_4c;
                uStack_70 = uStack_48;
                uStack_6c = 0;
                piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uVar3,param_2);
                if (piVar5 != (int *)0x0) {
                  if (piVar5[3] == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  param_2 = (int *)PTR_DAT_0127c750;
                  piVar6 = (int *)0x0;
                  if (piVar9 != (int *)0x0) {
                    if (((*piVar9 == *(int *)PTR_DAT_0127c750) && (piVar9 != (int *)0x0)) &&
                       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*piVar9), iVar4 == 0
                       )) goto LAB_0013671e;
                    piVar6 = piVar9;
                    if (*piVar9 != *param_2) {
                      piVar6 = (int *)0x0;
                    }
                  }
                  uVar7 = uStack_24;
                  piVar2 = piStack_28;
                  uVar3 = uStack_2c;
                  piVar5[4] = (int)piVar6;
                  piVar5 = *(int **)(param_1 + 0x200);
                  UnityEngine.Quaternion::get_identity(&uStack_64,0,0);
                  uStack_80 = uVar7;
                  uStack_7c = uStack_64;
                  uStack_78 = uStack_60;
                  uStack_74 = uStack_5c;
                  uStack_70 = uStack_58;
                  uStack_6c = 0;
                  param_2 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uVar3,piVar2);
                  piVar9 = piVar2;
                  if (piVar5 != (int *)0x0) {
                    if ((uint)piVar5[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    piVar9 = (int *)PTR_DAT_0127c750;
                    if (param_2 == (int *)0x0) {
                      param_2 = (int *)0x0;
                      piVar9 = piVar2;
                    }
                    else {
                      if (((*param_2 == *(int *)PTR_DAT_0127c750) && (param_2 != (int *)0x0)) &&
                         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*param_2),
                         iVar4 == 0)) goto LAB_0013671e;
                      if (*param_2 != *piVar9) {
                        param_2 = (int *)0x0;
                      }
                    }
                    piVar5[5] = (int)param_2;
                    if (*(int *)(param_1 + 8) != 0) {
                      iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
                      param_2 = piStack_68;
                      if (iVar4 != 0) {
                        uVar3 = UnityEngine.Transform::FindChild
                                          (iVar4,*(undefined4 *)
                                                  (*(int *)(*piStack_68 + 0x50) + 0x6c),0);
                        *(undefined4 *)(param_1 + 0x294) = uVar3;
                        if (*(int *)(param_1 + 8) != 0) {
                          iVar4 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 8),0);
                          if (iVar4 != 0) {
                            uVar3 = UnityEngine.Transform::FindChild
                                              (iVar4,*(undefined4 *)
                                                      (*(int *)(*param_2 + 0x50) + 0x70),0);
                            *(undefined4 *)(param_1 + 0x298) = uVar3;
                            puVar1 = PTR_DAT_0127da50;
                            if (*(int *)(param_1 + 0x294) != 0) {
                              iVar4 = UnityEngine.Transform::FindChild
                                                (*(int *)(param_1 + 0x294),
                                                 *(undefined4 *)PTR_DAT_0127da50,0);
                              param_2 = (int *)puVar1;
                              if (iVar4 != 0) {
                                uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
                                *(undefined4 *)(param_1 + 0x1ec) = uVar3;
                                if ((*(int *)(param_1 + 0x298) != 0) &&
                                   (iVar4 = UnityEngine.Transform::FindChild
                                                      (*(int *)(param_1 + 0x298),
                                                       *(undefined4 *)puVar1,0), iVar4 != 0)) {
                                  uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
                                  *(undefined4 *)(param_1 + 0x1f0) = uVar3;
                                  if (*(int *)(param_1 + 0x2b4) != 0) {
                                    Timer::SetTimer(*(int *)(param_1 + 0x2b4),0x3dcccccd,0,0);
                                    if (*(int *)(param_1 + 0x2b8) != 0) {
                                      Timer::SetTimer(*(int *)(param_1 + 0x2b8),0x3f800000,0,0);
                                      if (*(int *)(param_1 + 700) != 0) {
                                        Timer::SetTimer(*(int *)(param_1 + 700),0x3f800000,0,0);
                                        if (*(int *)(param_1 + 0x2c4) != 0) {
                                          Timer::SetTimer(*(int *)(param_1 + 0x2c4),0x3f800000,0,0);
                                          if (*(int *)(param_1 + 0x2c0) != 0) {
                                            Timer::SetTimer(*(int *)(param_1 + 0x2c0),0x3f800000,0,0
                                                           );
                                            if (*(int *)(param_1 + 0x244) != 0) {
                                              Timer::SetTimer(*(int *)(param_1 + 0x244),0x3ecccccd,0
                                                              ,0);
                                              if (*(int *)(param_1 + 0x248) != 0) {
                                                Timer::SetTimer(*(int *)(param_1 + 0x248),0x40000000
                                                                ,0,0);
                                                if (*(int *)(param_1 + 0x24c) != 0) {
                                                  Timer::SetTimer(*(int *)(param_1 + 0x24c),
                                                                  0x40000000,0,0);
                                                  if (*(int *)(param_1 + 0x250) != 0) {
                                                    Timer::SetTimer(*(int *)(param_1 + 0x250),
                                                                    0x40000000,0,0);
                                                    if (*(int *)(param_1 + 0x2cc) != 0) {
                                                      Timer::SetTimer(*(int *)(param_1 + 0x2cc),
                                                                      *(undefined4 *)
                                                                       (param_1 + 0x318),0,0);
                                                      if (*(int *)(param_1 + 0x2d0) != 0) {
                                                        Timer::SetTimer(*(int *)(param_1 + 0x2d0),
                                                                        *(undefined4 *)
                                                                         (param_1 + 0x31c),0,0);
                                                        if (*(int *)(param_1 + 0x2d4) != 0) {
                                                          Timer::SetTimer(*(int *)(param_1 + 0x2d4),
                                                                          *(undefined4 *)
                                                                           (param_1 + 800),0,0);
                                                          *(undefined4 *)(param_1 + 0x254) =
                                                               *(undefined4 *)PTR_DAT_0127dd90;
                                                          if (*(int *)(param_1 + 8) != 0) {
                                                            uVar3 = UnityEngine.GameObject::
                                                                    GetComponentInChildren<UILabel>
                                                                              (*(int *)(param_1 + 8)
                                                                               ,*(undefined4 *)
                                                                                 PTR_DAT_0127db58);
                                                            *(undefined4 *)(param_1 + 0x29c) = uVar3
                                                            ;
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
                  func_0x00e899f0();
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0013671e:
  func_0x00e89c8c();
  uVar11 = func_0x001220cc();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  uStack_84 = 0x136727;
  iStack_94 = param_1;
  piStack_90 = param_2;
  piStack_8c = piVar9;
  puStack_88 = auStack_38 + 0xc;
  if (cRam0141d3e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141d3e4 = '\x01';
  }
  Enemy::SetState(uVar3,iVar4,0);
  puVar1 = PTR_DAT_0127cac4;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar8 + 0x50) + 4) == iVar4) {
    piStack_8c = (int *)iStack_94;
    func_0x00e97d5c(&iStack_94,0x31,uVar3);
    (*(code *)*piStack_90)(iStack_94,0);
    EnemyBoss::EnableLeftArmTrail(uVar3,0);
    EnemyBoss::EnableRightArmTrail(uVar3,0);
    return;
  }
  return;
}



// void Spider__SetState (Spider_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x132728

void Spider::SetState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_94 [128];
  
  if (cRam0141d3e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d3e4 = '\x01';
  }
  Enemy::SetState(param_1,param_2,0);
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 4) == param_2) {
    func_0x00e97d5c(auStack_94 + 0x80,0x31,param_1);
    (*(code *)*unaff_r5)(unaff_r4,0);
    EnemyBoss::EnableLeftArmTrail(param_1,0);
    EnemyBoss::EnableRightArmTrail(param_1,0);
    return;
  }
  return;
}



// void Spider__loadParameters (Spider_o* __this, const MethodInfo* method);
// RVA 0x132798

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

uint Spider::loadParameters(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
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
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar15;
  int iStack_6c0;
  undefined4 *puStack_6bc;
  undefined4 *puStack_6b8;
  undefined4 *puStack_6b4;
  undefined4 uStack_6b0;
  undefined4 *puStack_6ac;
  undefined4 uStack_6a8;
  undefined4 *puStack_6a4;
  undefined4 uStack_6a0;
  undefined4 *puStack_69c;
  undefined4 uStack_698;
  undefined4 *puStack_694;
  int iStack_690;
  int iStack_68c;
  int iStack_688;
  undefined1 auStack_684 [4];
  uint uStack_680;
  undefined *puStack_66c;
  int iStack_668;
  int *piStack_664;
  int iStack_660;
  undefined1 *puStack_65c;
  undefined8 uStack_650;
  int aiStack_5f8 [3];
  undefined4 *puStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 uStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 uStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 uStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 uStack_5c0;
  int iStack_5bc;
  int iStack_5b8;
  undefined1 auStack_5b4 [4];
  uint uStack_5b0;
  undefined *puStack_59c;
  int iStack_598;
  int *piStack_594;
  int iStack_590;
  undefined1 *puStack_58c;
  undefined8 uStack_580;
  int aiStack_528 [3];
  undefined4 *puStack_51c;
  undefined4 *puStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined1 uStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  uint uStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int *piStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  undefined8 uStack_4b0;
  int aiStack_458 [3];
  undefined4 *puStack_44c;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined1 uStack_420;
  int iStack_41c;
  int iStack_418;
  undefined1 auStack_414 [4];
  uint uStack_410;
  undefined *puStack_3fc;
  int iStack_3f8;
  int *piStack_3f4;
  int iStack_3f0;
  undefined1 *puStack_3ec;
  undefined8 uStack_3e0;
  int aiStack_388 [4];
  int iStack_378;
  undefined4 uStack_374;
  int iStack_370;
  int *piStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  undefined4 *puStack_360;
  undefined4 uStack_35c;
  undefined4 *puStack_358;
  undefined4 uStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 *puStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  int iStack_33c;
  int iStack_338;
  undefined1 auStack_334 [4];
  uint uStack_330;
  undefined *puStack_31c;
  int iStack_318;
  int *piStack_314;
  int iStack_310;
  undefined1 *puStack_30c;
  undefined8 uStack_300;
  int aiStack_2a8 [2];
  undefined1 auStack_2a0 [8];
  int iStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  int iStack_25c;
  int iStack_258;
  undefined1 auStack_254 [4];
  uint uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int ******ppppppiStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  undefined8 uStack_220;
  int ******ppppppiStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int *****pppppiStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  undefined *puStack_15c;
  int ****ppppiStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  ulonglong uStack_124;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  ulonglong uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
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
  UnityEngine.Vector3::_ctor(&iStack_2c,0xc0b00000,0,0x40e00000);
  *(int *)(param_1 + 0x238) = iStack_24;
  *(ulonglong *)(param_1 + 0x230) = CONCAT44(uStack_28,iStack_2c);
  *(undefined4 *)(param_1 + 0x23c) = 0x41a80000;
  *(undefined4 *)(param_1 + 0x240) = 0x41200000;
  *(undefined **)(param_1 + 0x6c) = &UNK_0001a5e0;
  *(undefined4 *)(param_1 + 0x264) = 0x3e19999a;
  *(undefined4 *)(param_1 + 0x268) = 4;
  *(undefined4 *)(param_1 + 0x2d8) = 0x40800000;
  *(undefined4 *)(param_1 + 0x98) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x2dc) = 0x41e80000;
  *(undefined4 *)(param_1 + 0x280) = 0x41400000;
  puVar10 = *(undefined **)(param_1 + 0x2e0);
  if (puVar10 != (undefined *)0x0) {
    if (*(int *)(puVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(puVar10 + 0x10) = 0x3f800000;
    iVar8 = *(int *)(param_1 + 0x25c);
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = (undefined *)0x40a00000;
      *(undefined4 *)(iVar8 + 0x10) = 0x40a00000;
      iVar8 = *(int *)(param_1 + 0x2e0);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar8 + 0x14) = 0x3f23d70a;
        iVar8 = *(int *)(param_1 + 0x25c);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar8 + 0x14) = 0x40a00000;
          *(undefined4 *)(param_1 + 0x74) = 0x41400000;
          *(undefined4 *)(param_1 + 0x2e4) = 0x42000000;
          *(undefined4 *)(param_1 + 0x2e8) = 0x41a00000;
          *(undefined4 *)(param_1 + 0x274) = 0x3d4ccccd;
          *(undefined4 *)(param_1 + 0x27c) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x2ec) = 0x41a00000;
          *(undefined4 *)(param_1 + 0x2f0) = 0x42100000;
          *(undefined4 *)(param_1 + 0x2f4) = 0x41200000;
          *(undefined4 *)(param_1 + 0x2f8) = 0x3f000000;
          *(undefined4 *)(param_1 + 0x2fc) = 0x3f4ccccd;
          *(undefined4 *)(param_1 + 0x300) = 0x3f800000;
          *(undefined4 *)(param_1 + 0x318) = 0x3e4ccccd;
          *(undefined4 *)(param_1 + 0x31c) = 0x3dcccccd;
          *(undefined4 *)(param_1 + 800) = 0x3f19999a;
          *(undefined4 *)(param_1 + 0x324) = 0x41400000;
          *(undefined4 *)(param_1 + 0xb4) = 400;
          *(undefined4 *)(param_1 + 0xa8) = 0x898;
          *(undefined4 *)(param_1 + 0xac) = 0xaf0;
          *(undefined4 *)(param_1 + 0xb0) = 0x6e0;
          *(undefined4 *)(param_1 + 0x308) = 0x1b8;
          *(undefined4 *)(param_1 + 0x30c) = 0x40a00000;
          *(undefined4 *)(param_1 + 0x310) = 0x41100000;
          *(undefined4 *)(param_1 + 0x314) = 0x40a00000;
          *(undefined4 *)(param_1 + 0x328) = 0xe10;
          *(undefined4 *)(param_1 + 0x32c) = 0x370;
          *(undefined4 *)(param_1 + 0x330) = 0x40a00000;
          *(undefined4 *)(param_1 + 0x334) = 0x41100000;
          *(undefined4 *)(param_1 + 0x338) = 0x41a00000;
          *(undefined4 *)(param_1 + 0x33c) = 0x40800000;
          puVar10 = *(undefined **)(param_1 + 0x340);
          if (puVar10 != (undefined *)0x0) {
            if (*(int *)(puVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              puVar9 = *(undefined **)(param_1 + 0x340);
              *(undefined4 *)(puVar10 + 0x10) = 0x3e99999a;
              if (puVar9 == (undefined *)0x0) goto LAB_00136b78;
            }
            else {
              *(undefined4 *)(puVar10 + 0x10) = 0x3e99999a;
              puVar9 = puVar10;
            }
            if (*(uint *)(puVar9 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(puVar9 + 0x14) = 0x3e19999a;
            *(undefined4 *)(param_1 + 0x344) = 0x41000000;
            *(undefined4 *)(param_1 + 0x284) = 0x3da3d70a;
            *(undefined4 *)(param_1 + 0x348) = 0x3e23d70a;
            *(undefined4 *)(param_1 + 0x34c) = 0x3e75c28f;
            *(undefined4 *)(param_1 + 0x350) = 0x3e75c28f;
            *(undefined4 *)(param_1 + 0x354) = 0x3da3d70a;
            puVar10 = *(undefined **)(param_1 + 0x358);
            if (puVar10 != (undefined *)0x0) {
              if (*(int *)(puVar10 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                puVar9 = *(undefined **)(param_1 + 0x358);
                *(undefined4 *)(puVar10 + 0x10) = 1;
                if (puVar9 == (undefined *)0x0) goto LAB_00136b78;
              }
              else {
                *(undefined4 *)(puVar10 + 0x10) = 1;
                puVar9 = puVar10;
              }
              if (*(uint *)(puVar9 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)(puVar9 + 0x14) = 3;
              puVar10 = *(undefined **)(param_1 + 0x35c);
              if (puVar10 != (undefined *)0x0) {
                if (*(int *)(puVar10 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  puVar9 = *(undefined **)(param_1 + 0x35c);
                  *(undefined4 *)(puVar10 + 0x10) = 1;
                  if (puVar9 == (undefined *)0x0) goto LAB_00136b78;
                }
                else {
                  *(undefined4 *)(puVar10 + 0x10) = 1;
                  puVar9 = puVar10;
                }
                if (*(uint *)(puVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(puVar9 + 0x14) = 2;
                iVar8 = *(int *)(param_1 + 0x360);
                if (iVar8 != 0) {
                  if (*(int *)(iVar8 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar8 + 0x10) = 0x1c;
                  iVar8 = *(int *)(param_1 + 0x364);
                  if (iVar8 != 0) {
                    if (*(int *)(iVar8 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar8 + 0x10) = 0x2e;
                    iVar8 = *(int *)(param_1 + 0x368);
                    if (iVar8 != 0) {
                      if (*(int *)(iVar8 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)(iVar8 + 0x10) = 0x4c;
                      iVar8 = *(int *)(param_1 + 0x36c);
                      if (iVar8 != 0) {
                        if (*(int *)(iVar8 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)(iVar8 + 0x10) = 100;
                        iVar8 = *(int *)(param_1 + 0x360);
                        if (iVar8 != 0) {
                          if (*(uint *)(iVar8 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)(iVar8 + 0x14) = 0x14;
                          iVar8 = *(int *)(param_1 + 0x364);
                          if (iVar8 != 0) {
                            if (*(uint *)(iVar8 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)(iVar8 + 0x14) = 0x32;
                            iVar8 = *(int *)(param_1 + 0x368);
                            if (iVar8 != 0) {
                              if (*(uint *)(iVar8 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)(iVar8 + 0x14) = 0x44;
                              iVar8 = *(int *)(param_1 + 0x36c);
                              if (iVar8 != 0) {
                                if (*(uint *)(iVar8 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)(iVar8 + 0x14) = 0x5a;
                                iVar8 = *(int *)(param_1 + 0x370);
                                if (iVar8 != 0) {
                                  if (*(int *)(iVar8 + 0xc) != 0) {
                                    *(undefined4 *)(iVar8 + 0x10) = 0x46;
                                    iVar7 = iVar8;
LAB_00136b5e:
                                    if (*(uint *)(iVar7 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)(iVar7 + 0x14) = 0x32;
                                    return 0x32;
                                  }
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  iVar7 = *(int *)(param_1 + 0x370);
                                  *(undefined4 *)(iVar8 + 0x10) = 0x46;
                                  if (iVar7 != 0) goto LAB_00136b5e;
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
LAB_00136b78:
  iVar8 = func_0x00e899f0();
  uStack_34 = 0x136b7d;
  iVar7 = 0x141d3e8;
  piStack_38 = (int *)(auStack_6c + 100);
  if (cRam0141d3e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d3e8 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_6c,*(int *)(iVar8 + 0xc),0);
    puVar10 = PTR_DAT_0127cb44;
    uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar11,uStack_68);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar10;
      uVar3 = extraout_s1_00;
    }
    uVar15 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar15 = FloatVectorSub(unaff_d8,uVar15,2,0x20);
    if (0.5 <= (float)uVar15) {
      return 0;
    }
    iVar7 = *(int *)(iVar8 + 0xc);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(auStack_78,iVar7,0);
      unaff_d8 = CONCAT44(uVar11,auStack_78[0]);
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (*(int *)(iVar8 + 0xc) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar10 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_84,*(int *)(iVar8 + 0xc),0);
        uVar15 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_8c = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_a0 = 0;
        UnityEngine.Vector3::_ctor(&uStack_90,auStack_78[0],(int)uVar15,uStack_7c);
        uStack_a0 = 0;
        UnityEngine.Transform::set_position(iVar7,uStack_90,uStack_8c,uStack_88);
        return 1;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_a4 = 0x136c87;
  iStack_b0 = iVar8;
  iStack_ac = iVar7;
  ppiStack_a8 = &piStack_38;
  if (*(int *)(iVar4 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_bc,*(int *)(iVar4 + 0xc),0);
    uStack_cc = *(undefined4 *)(iVar4 + 0x208);
    uStack_c8 = *(undefined4 *)(iVar4 + 0x20c);
    uStack_c4 = *(undefined4 *)(iVar4 + 0x210);
    uStack_c0 = 0;
    fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_bc,uStack_b8,uStack_b4);
    return (uint)(fVar5 < *(float *)(iVar4 + 0x2d8));
  }
  iVar8 = func_0x00e899f0();
  uStack_d0 = 0x136cd5;
  uStack_e4 = 0x41400000;
  uStack_e8 = 0x41200000;
  uStack_ec = 0x3e19999a;
  uStack_100 = 0;
  uStack_f8 = 0;
  uVar15 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x228)),
                           0x40a0000040a00000,2,0x20);
  *(int *)(iVar8 + 0x228) = (int)uVar15;
  iStack_e0 = iVar4;
  iStack_dc = iVar7;
  puStack_d8 = puVar10;
  pppiStack_d4 = &ppiStack_a8;
  if (*(int *)(iVar8 + 0xc) != 0) {
    uVar12 = *(undefined4 *)(iVar8 + 0x208);
    uVar11 = *(undefined4 *)(iVar8 + 0x20c);
    uVar3 = *(undefined4 *)(iVar8 + 0x210);
    UnityEngine.Transform::get_position((int)uVar15,&uStack_10c,*(int *)(iVar8 + 0xc),0);
    uStack_14c = uStack_10c;
    uStack_148 = uStack_108;
    uStack_144 = uStack_104;
    uStack_140 = 0;
    uStack_150 = uVar3;
    UnityEngine.Vector3::op_Subtraction(&uStack_118,0,uVar12,uVar11);
    *(undefined4 *)(iVar8 + 0x5c) = uStack_110;
    *(undefined8 *)(iVar8 + 0x54) = uStack_118;
    *(undefined4 *)(iVar8 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(iVar8 + 0x54,0);
    uStack_150 = *(undefined4 *)(iVar8 + 0x210);
    uStack_14c = *(undefined4 *)(iVar8 + 0x230);
    uStack_148 = *(undefined4 *)(iVar8 + 0x234);
    uStack_144 = *(undefined4 *)(iVar8 + 0x238);
    uStack_140 = 0;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_124,0,*(undefined4 *)(iVar8 + 0x208),*(undefined4 *)(iVar8 + 0x20c));
    uStack_f8 = uStack_11c;
    uStack_100 = uStack_124 & 0xffffffff;
    fVar5 = (float)UnityEngine.Vector3::get_magnitude(&uStack_100,0);
    if (fVar5 < *(float *)(iVar8 + 0x23c)) {
      uVar15 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(iVar8 + 0x23c)),CONCAT44(fVar5,fVar5),
                              2,0x20);
      uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
      uVar3 = UnityEngine.Mathf::Min(0,(int)uVar15,*(undefined4 *)(iVar8 + 0x240),0);
      uStack_150 = *(undefined4 *)(iVar8 + 0x58);
      uVar13 = *(undefined4 *)(iVar8 + 0x208);
      uVar12 = *(undefined4 *)(iVar8 + 0x20c);
      uVar11 = *(undefined4 *)(iVar8 + 0x210);
      uStack_14c = *(undefined4 *)(iVar8 + 0x5c);
      uStack_148 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_130,0,uVar3,*(undefined4 *)(iVar8 + 0x54));
      uStack_14c = uStack_130;
      uStack_148 = uStack_12c;
      uStack_144 = uStack_128;
      uStack_140 = 0;
      uStack_150 = uVar11;
      UnityEngine.Vector3::op_Addition(&uStack_13c,0,uVar13,uVar12);
      *(undefined4 *)(iVar8 + 0x210) = uStack_134;
      *(undefined8 *)(iVar8 + 0x208) = uStack_13c;
    }
    func_0x00e97d5c(&uStack_f4,0x31,iVar8);
    uVar6 = (*(code *)*puStack_f0)(uStack_f4,1);
    return uVar6;
  }
  iVar4 = func_0x00e899f0();
  uStack_154 = 0x136e33;
  iStack_164 = iVar8;
  iStack_160 = iVar7;
  puStack_15c = puVar10;
  ppppiStack_158 = &pppiStack_d4;
  if (cRam0141d3ec == '\0') {
    uVar3 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar3;
    cRam0141d3ec = '\x01';
  }
  uStack_184 = *(undefined4 *)(iVar4 + 0x2e4);
  uStack_188 = *(undefined4 *)(iVar4 + 0x5c);
  iVar8 = *(int *)(iVar4 + 0xc);
  uStack_180 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_184,&uStack_170,0,*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x58));
  uStack_184 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_188 = uStack_168;
  uStack_180 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_17c,0,uStack_170,uStack_16c);
  if (iVar8 != 0) {
    uStack_188 = 0;
    uStack_184 = 0;
    UnityEngine.Transform::Translate(iVar8,uStack_17c,uStack_178,uStack_174);
    if (*(int *)(iVar4 + 0x2b4) != 0) {
      uVar6 = Timer::Ready(*(int *)(iVar4 + 0x2b4),0);
      if (uVar6 != 1) {
        return uVar6;
      }
      EnemyBoss::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127dd90);
      if (*(int *)(iVar4 + 0x2b4) != 0) {
        uVar6 = Timer::Do(*(int *)(iVar4 + 0x2b4),0);
        return uVar6;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_18c = 0x136eeb;
  iStack_198 = iVar4;
  iStack_194 = iVar8;
  pppppiStack_190 = &ppppiStack_158;
  if (cRam0141d3f0 == '\0') {
    uVar3 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar3;
    cRam0141d3f0 = '\x01';
  }
  Shot(iVar7,0,0,*(undefined4 *)(iVar7 + 0x300));
  uVar3 = *(undefined4 *)PTR_DAT_0127dd94;
  iStack_19c = iStack_198;
  iStack_198 = iStack_194;
  iStack_194 = 0;
  uStack_1a0 = 0x41400000;
  uStack_1a4 = 0x41200000;
  iVar8 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar7 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_1b0,*(int *)(iVar7 + 0xc),0), iVar8 != 0)) {
    uStack_1b8 = uStack_1a8;
    uStack_1b4 = 0;
    uVar6 = AudioManager::PlaySoundSingleAt(iVar8,uVar3,uStack_1b0,uStack_1ac);
    return uVar6;
  }
  func_0x00e899f0();
  uStack_1bc = 0x1227a3;
  ppppppiStack_1c0 = &pppppiStack_190;
  iVar8 = AudioManager::GetInstance(0,0);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  puStack_22c = auStack_2a0;
  iStack_238 = iRam00066794 + 0x663c0;
  uVar6 = (uint)bRam0141c43c;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_230 = (uRam00066798 | 1) + 0x663da;
  ppppppiStack_234 = (int ******)&ppppppiStack_1c0;
  uStack_220 = unaff_d8;
  func_0x00e0bfbc(auStack_254,iStack_230,0);
  bVar14 = uVar6 == 0;
  if (bVar14) {
    uVar6 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  puVar10 = (undefined *)(uint)bVar14;
  uStack_250 = 0xffffffff;
  iStack_25c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_25c,0);
  uStack_250 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar8 == 0) {
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
    iVar8 = -1;
    uStack_250 = 0xffffffff;
    func_0x00047c54(puVar10);
  }
  else {
    uStack_250 = 0xffffffff;
    func_0x00e97d5c(&uStack_264,4);
    uStack_250 = 0xffffffff;
    iStack_258 = (*(code *)*puStack_260)(uStack_264);
    if (iStack_258 == 0) {
      uStack_250 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_26c);
      puStack_280 = (undefined4 *)PTR_DAT_0127c754;
      puStack_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_284 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_28c = (int *)PTR_DAT_0127c380;
      uStack_290 = extraout_r1_11;
    }
    while( true ) {
      uStack_250 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_258);
      uStack_250 = 0x13;
      iVar8 = (*(code *)*puStack_268)(uStack_26c);
      puVar9 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_250 = 1;
      func_0x00e97d9c(&uStack_27c,0,*puStack_280,iStack_258);
      uStack_250 = 2;
      uVar3 = (*(code *)*puStack_278)(uStack_27c);
      uStack_250 = 3;
      iVar8 = func_0x00055ca4(uVar3,*puStack_288);
      if (iVar8 == 0) {
        uStack_250 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_01;
      }
      uStack_250 = 5;
      iStack_294 = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_250 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_250 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_284,0);
      uVar15 = CONCAT44(puStack_280,&uStack_26c);
      uVar6 = 0x12;
      if (iVar8 != 0) {
        uStack_250 = 8;
        iStack_298 = UnityEngine.Object::get_name(iStack_294,0);
        if (((*(byte *)(*piStack_28c + 0xad) & 1) != 0) && (*(int *)(*piStack_28c + 0x60) == 0)) {
          uStack_250 = 9;
          func_0x00e97f1c();
        }
        uStack_250 = 10;
        uVar3 = System.String::Concat(0,*puStack_284,uStack_290,0);
        iVar8 = iStack_298;
        if (iStack_298 == 0) {
          uStack_250 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar8 = extraout_r2;
        }
        uStack_250 = 0xc;
        iVar8 = System.String::Equals(iVar8,uVar3,0);
        uVar15 = CONCAT44(puStack_280,&uStack_26c);
        uVar6 = 0x12;
        if (iVar8 == 1) {
          uStack_250 = 0xd;
          iStack_294 = UnityEngine.Component::get_gameObject(iStack_294,0);
          if (iStack_25c == 0) {
            uStack_250 = 0xe;
            func_0x00e899f0();
          }
          uStack_250 = 0xf;
          func_0x00e97d5c(&uStack_274,0x1e,iStack_25c);
          uStack_250 = 0x10;
          (*(code *)*puStack_270)(uStack_274,iStack_294);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_280,&uStack_26c);
        }
      }
    }
    puVar10 = (undefined *)0x0;
    iVar8 = 0x85;
    uStack_250 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d9c(&uStack_264,0,*(undefined4 *)puVar9);
      uStack_250 = 0xffffffff;
      (*(code *)*puStack_260)(uStack_264);
    }
    if (iStack_25c != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d5c(&uStack_264,0x17,iStack_25c);
      uStack_250 = 0xffffffff;
      iVar8 = (*(code *)*puStack_260)(uStack_264);
      puVar10 = PTR_DAT_0127c750;
      if (0 < iVar8) {
        iVar7 = 0;
        do {
          uStack_250 = 0xffffffff;
          func_0x00e97d5c(&uStack_264,0x15,iStack_25c);
          uStack_250 = 0xffffffff;
          uVar3 = (*(code *)*puStack_260)(uStack_264,iVar7);
          uStack_250 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar10);
          uStack_250 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      uVar6 = func_0x00e0bfa4(auStack_254);
      return uVar6;
    }
  }
  uStack_250 = 0xffffffff;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2a8[0] = extraout_r3 << 4;
  aiStack_2a8[1] = 0x66795;
  piStack_314 = aiStack_2a8;
  puStack_30c = (undefined1 *)(aiStack_388 + 2);
  iStack_318 = iRam00066bb8 + 0x667da;
  uVar6 = (uint)bRam0141c440;
  puStack_31c = PTR____gxx_personality_sj0_0127c070;
  iStack_310 = (uRam00066bbc | 1) + 0x667f4;
  uStack_300 = unaff_d8;
  func_0x00e0bfbc(auStack_334);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    puVar10 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_330 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_330 = 0xffffffff;
  iStack_33c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_330 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_33c,0);
  uStack_330 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar8,0);
  if (iVar8 == 0) {
    uStack_330 = 0xffffffff;
    func_0x00e899f0();
    uStack_330 = 0xffffffff;
    func_0x00047c54(puVar10);
  }
  else {
    uStack_330 = 0xffffffff;
    func_0x00e97d5c(&uStack_344,4);
    uStack_330 = 0xffffffff;
    iStack_338 = (*(code *)*puStack_340)(uStack_344);
    if (iStack_338 == 0) {
      uStack_330 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_34c);
      puStack_360 = (undefined4 *)PTR_DAT_0127c754;
      puStack_368 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_364 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_36c = (int *)PTR_DAT_0127c380;
      uStack_374 = extraout_r1_03;
      iStack_370 = extraout_r2_00;
    }
    while( true ) {
      uStack_330 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_338);
      uStack_330 = 0x13;
      iVar8 = (*(code *)*puStack_348)(uStack_34c);
      puVar9 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_330 = 1;
      func_0x00e97d9c(&uStack_35c,0,*puStack_360,iStack_338);
      uStack_330 = 2;
      uVar3 = (*(code *)*puStack_358)(uStack_35c);
      uStack_330 = 3;
      iVar8 = func_0x00055ca4(uVar3,*puStack_368);
      if (iVar8 == 0) {
        uStack_330 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_04;
      }
      uStack_330 = 5;
      iStack_378 = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_330 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_330 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_364,0);
      uVar15 = CONCAT44(puStack_360,&uStack_34c);
      uVar6 = 0x12;
      if (iVar8 != 0) {
        uStack_330 = 8;
        aiStack_388[3] = UnityEngine.Object::get_name(iStack_378,0);
        if (((*(byte *)(*piStack_36c + 0xad) & 1) != 0) && (*(int *)(*piStack_36c + 0x60) == 0)) {
          uStack_330 = 9;
          func_0x00e97f1c();
        }
        uStack_330 = 10;
        aiStack_388[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_364,uStack_374,iStack_370);
        iVar8 = aiStack_388[3];
        if (aiStack_388[3] == 0) {
          uStack_330 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_05;
          iVar8 = extraout_r2_01;
        }
        uStack_330 = 0xc;
        iVar8 = System.String::Equals(iVar8,uVar3,0);
        uVar15 = CONCAT44(puStack_360,&uStack_34c);
        uVar6 = 0x12;
        if (iVar8 == 1) {
          uStack_330 = 0xd;
          iStack_378 = UnityEngine.Component::get_gameObject(iStack_378,0);
          if (iStack_33c == 0) {
            uStack_330 = 0xe;
            func_0x00e899f0();
          }
          uStack_330 = 0xf;
          func_0x00e97d5c(&uStack_354,0x1e,iStack_33c);
          uStack_330 = 0x10;
          (*(code *)*puStack_350)(uStack_354,iStack_378);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_360,&uStack_34c);
        }
      }
    }
    puVar10 = (undefined *)0x0;
    uStack_330 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_338,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_330 = 0xffffffff;
      func_0x00e97d9c(&uStack_344,0,*(undefined4 *)puVar9);
      uStack_330 = 0xffffffff;
      (*(code *)*puStack_340)(uStack_344);
    }
    if (iStack_33c != 0) {
      uStack_330 = 0xffffffff;
      func_0x00e97d5c(&uStack_344,0x17,iStack_33c);
      uStack_330 = 0xffffffff;
      iVar8 = (*(code *)*puStack_340)(uStack_344);
      puVar10 = PTR_DAT_0127c750;
      if (0 < iVar8) {
        iVar7 = 0;
        do {
          uStack_330 = 0xffffffff;
          func_0x00e97d5c(&uStack_344,0x15,iStack_33c);
          uStack_330 = 0xffffffff;
          uVar3 = (*(code *)*puStack_340)(uStack_344,iVar7);
          uStack_330 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar10);
          uStack_330 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      uVar6 = func_0x00e0bfa4(auStack_334);
      return uVar6;
    }
  }
  uStack_330 = 0xffffffff;
  func_0x00e899f0();
  uStack_330 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  aiStack_388[0] = extraout_r3_00 << 4;
  aiStack_388[1] = 0x66bb7;
  piStack_3f4 = aiStack_388;
  puStack_3ec = (undefined1 *)(aiStack_458 + 2);
  uVar6 = (uint)bRam0141c444;
  iStack_3f0 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_3fc = PTR____gxx_personality_sj0_0127c070;
  iStack_3f8 = iRam00066ff4 + 0x66c10;
  uStack_420 = extraout_r1;
  uStack_3e0 = unaff_d8;
  func_0x00e0bfbc(auStack_414);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_410 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)(iVar8 + 0x10) = uStack_420;
  uStack_410 = 0xffffffff;
  iStack_41c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_410 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_41c,0);
  uStack_410 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar8 != 0) {
    uStack_410 = 0xffffffff;
    func_0x00e97d5c(&uStack_428,4);
    uStack_410 = 0xffffffff;
    iStack_418 = (*(code *)*puStack_424)(uStack_428);
    if (iStack_418 == 0) {
      uStack_410 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_430);
      puStack_444 = (undefined4 *)PTR_DAT_0127c754;
      puStack_448 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_44c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_410 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_418);
      uStack_410 = 0xe;
      iVar8 = (*(code *)*puStack_42c)(uStack_430);
      puVar9 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_410 = 1;
      func_0x00e97d9c(&uStack_440,0,*puStack_444,iStack_418);
      uStack_410 = 2;
      uVar3 = (*(code *)*puStack_43c)(uStack_440);
      uStack_410 = 3;
      iVar8 = func_0x00055ca4(uVar3,*puStack_448);
      if (iVar8 == 0) {
        uStack_410 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_06;
      }
      uStack_410 = 5;
      aiStack_458[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_410 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_410 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_44c,0);
      uVar15 = CONCAT44(puStack_444,&uStack_430);
      uVar6 = 0xd;
      if (iVar8 != 0) {
        uStack_410 = 8;
        aiStack_458[2] = UnityEngine.Component::get_gameObject(aiStack_458[2],0);
        if (iStack_41c == 0) {
          uStack_410 = 9;
          func_0x00e899f0();
        }
        uStack_410 = 10;
        func_0x00e97d5c(&uStack_438,0x1e,iStack_41c);
        uStack_410 = 0xb;
        (*(code *)*puStack_434)(uStack_438,aiStack_458[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_444,&uStack_430);
      }
    }
    puVar10 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_410 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_418,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d9c(&uStack_428,0,*(undefined4 *)puVar9);
      uStack_410 = 0xffffffff;
      (*(code *)*puStack_424)(uStack_428);
    }
    if (iStack_41c != 0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d5c(&uStack_428,0x17,iStack_41c);
      uStack_410 = 0xffffffff;
      puStack_444 = (undefined4 *)(*(code *)*puStack_424)(uStack_428);
      puVar1 = PTR_DAT_0127c9a8;
      puVar9 = PTR_DAT_0127c9a4;
      puVar10 = PTR_DAT_0127c388;
      if (0 < (int)puStack_444) {
        iVar7 = 0;
        puStack_448 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_410 = 0xffffffff;
          func_0x00e97d5c(&uStack_428,0x15,iStack_41c);
          uStack_410 = 0xffffffff;
          uVar3 = (*(code *)*puStack_424)(uStack_428,iVar7);
          uStack_410 = 0xffffffff;
          iVar8 = func_0x00065ed8(uVar3,*puStack_448);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            uStack_410 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_410 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar9,0);
          if (iVar8 == 0) goto LAB_00066fce;
          uStack_410 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar3,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_410 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_420,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_444);
      }
      uVar6 = func_0x00e0bfa4(auStack_414);
      return uVar6;
    }
LAB_00066fce:
    uStack_410 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_410 = iVar7;
  func_0x00e899f0();
  uStack_410 = 0xffffffff;
  func_0x00047c54(puVar10);
  uStack_410 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_458[0] = extraout_r3_01 << 4;
  aiStack_458[1] = 0x66ff5;
  piStack_4c4 = aiStack_458;
  puStack_4bc = (undefined1 *)(aiStack_528 + 2);
  uVar6 = (uint)bRam0141c448;
  iStack_4c0 = (uRam00067504 | 1) + 0x67046;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c8 = iRam00067500 + 0x6704c;
  uStack_4f0 = extraout_r1_00;
  uStack_4b0 = unaff_d8;
  func_0x00e0bfbc(auStack_4e4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_4e0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)((iVar7 >> 5) + 0x11) = uStack_4f0;
  uStack_4e0 = 0xffffffff;
  iStack_4ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4ec,0);
  uStack_4e0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar7 >> 5,0);
  if (iVar8 != 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_514 = (undefined4 *)PTR_DAT_0127c754;
      puStack_518 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_4e0 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar8 = (*(code *)*puStack_4fc)(uStack_500);
      puVar9 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_510,0,*puStack_514,iStack_4e8);
      uStack_4e0 = 2;
      uVar3 = (*(code *)*puStack_50c)(uStack_510);
      uStack_4e0 = 3;
      iVar8 = func_0x00055ca4(uVar3,*puStack_518);
      if (iVar8 == 0) {
        uStack_4e0 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_07;
      }
      uStack_4e0 = 5;
      aiStack_528[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_4e0 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_4e0 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_51c,0);
      uVar15 = CONCAT44(puStack_514,&uStack_500);
      uVar6 = 0xd;
      if (iVar8 != 0) {
        uStack_4e0 = 8;
        aiStack_528[2] = UnityEngine.Component::get_gameObject(aiStack_528[2],0);
        if (iStack_4ec == 0) {
          uStack_4e0 = 9;
          func_0x00e899f0();
        }
        uStack_4e0 = 10;
        func_0x00e97d5c(&uStack_508,0x1e,iStack_4ec);
        uStack_4e0 = 0xb;
        (*(code *)*puStack_504)(uStack_508,aiStack_528[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_514,&uStack_500);
      }
    }
    puVar10 = (undefined *)0x0;
    uStack_4e0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar9);
      uStack_4e0 = 0xffffffff;
      (*(code *)*puStack_4f4)(uStack_4f8);
    }
    uStack_4e0 = 0xffffffff;
    iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_4e0 = 0xffffffff;
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar4 = -1;
      uStack_4e0 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar8 == 0) goto LAB_000674e2;
      uStack_4e0 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar3,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_4e0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_4f0,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar4 = -1;
      if (iStack_4ec != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d5c(&uStack_4f8,0x17,iStack_4ec);
        uStack_4e0 = 0xffffffff;
        puStack_514 = (undefined4 *)(*(code *)*puStack_4f4)(uStack_4f8);
        puVar1 = PTR_DAT_0127c9a8;
        puVar9 = PTR_DAT_0127c9a4;
        puVar10 = PTR_DAT_0127c388;
        if (0 < (int)puStack_514) {
          iVar4 = 0;
          puStack_518 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_4e0 = 0xffffffff;
            func_0x00e97d5c(&uStack_4f8,0x15,iStack_4ec);
            uStack_4e0 = 0xffffffff;
            uVar3 = (*(code *)*puStack_4f4)(uStack_4f8,iVar4);
            uStack_4e0 = 0xffffffff;
            iVar8 = func_0x00065ed8(uVar3,*puStack_518);
            if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
              uStack_4e0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_4e0 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar9,0);
            if (iVar8 == 0) goto LAB_000674d8;
            uStack_4e0 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar3,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_4e0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_4f0,0);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)puStack_514);
        }
        uVar6 = func_0x00e0bfa4(auStack_4e4);
        return uVar6;
      }
    }
LAB_000674d8:
    uStack_4e0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_4e0 = iVar4;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(puVar10);
  uStack_4e0 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_5c0 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_528[0] = extraout_r3_02 << 4;
  aiStack_528[1] = 0x674ff;
  piStack_594 = aiStack_528;
  puStack_58c = (undefined1 *)(aiStack_5f8 + 2);
  uVar6 = (uint)bRam0141c44c;
  iStack_590 = (uRam00067940 | 1) + 0x67550;
  puStack_59c = PTR____gxx_personality_sj0_0127c070;
  iStack_598 = iRam0006793c + 0x67556;
  uStack_580 = unaff_d8;
  func_0x00e0bfbc(auStack_5b4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_5b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar7 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_5c0;
  uStack_5b0 = 0xffffffff;
  iStack_5bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5bc,0);
  uStack_5b0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar8 != 0) {
    uStack_5b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5c8,4);
    uStack_5b0 = 0xffffffff;
    iStack_5b8 = (*(code *)*puStack_5c4)(uStack_5c8);
    if (iStack_5b8 == 0) {
      uStack_5b0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_5d0);
      puStack_5e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_5ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_5b0 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_5b8);
      uStack_5b0 = 0xe;
      iVar8 = (*(code *)*puStack_5cc)(uStack_5d0);
      puVar9 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_5b0 = 1;
      func_0x00e97d9c(&uStack_5e0,0,*puStack_5e4,iStack_5b8);
      uStack_5b0 = 2;
      uVar3 = (*(code *)*puStack_5dc)(uStack_5e0);
      uStack_5b0 = 3;
      iVar8 = func_0x00055ca4(uVar3,*puStack_5e8);
      if (iVar8 == 0) {
        uStack_5b0 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r1_08;
      }
      uStack_5b0 = 5;
      aiStack_5f8[2] = iVar8;
      iVar8 = UnityEngine.Object::get_name(iVar8,0);
      if (iVar8 == 0) {
        uStack_5b0 = 6;
        iVar8 = func_0x00e899f0();
      }
      uStack_5b0 = 7;
      iVar8 = System.String::StartsWith(iVar8,*puStack_5ec,0);
      uVar15 = CONCAT44(puStack_5e4,&uStack_5d0);
      uVar6 = 0xd;
      if (iVar8 != 0) {
        uStack_5b0 = 8;
        aiStack_5f8[2] = UnityEngine.Component::get_gameObject(aiStack_5f8[2],0);
        if (iStack_5bc == 0) {
          uStack_5b0 = 9;
          func_0x00e899f0();
        }
        uStack_5b0 = 10;
        func_0x00e97d5c(&uStack_5d8,0x1e,iStack_5bc);
        uStack_5b0 = 0xb;
        (*(code *)*puStack_5d4)(uStack_5d8,aiStack_5f8[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_5e4,&uStack_5d0);
      }
    }
    puVar10 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_5b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_5b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_5b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5c8,0,*(undefined4 *)puVar9);
      uStack_5b0 = 0xffffffff;
      (*(code *)*puStack_5c4)(uStack_5c8);
    }
    if (iStack_5bc != 0) {
      uStack_5b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_5c8,0x17,iStack_5bc);
      uStack_5b0 = 0xffffffff;
      puStack_5e4 = (undefined4 *)(*(code *)*puStack_5c4)(uStack_5c8);
      puVar1 = PTR_DAT_0127c9a8;
      puVar9 = PTR_DAT_0127c9a4;
      puVar10 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5e4) {
        iVar7 = 0;
        puStack_5e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_5b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_5c8,0x15,iStack_5bc);
          uStack_5b0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_5c4)(uStack_5c8,iVar7);
          uStack_5b0 = 0xffffffff;
          iVar8 = func_0x00065ed8(uVar3,*puStack_5e8);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            uStack_5b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_5b0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar9,0);
          if (iVar8 == 0) goto LAB_00067916;
          uStack_5b0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar3,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_5b0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_5c0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_5e4);
      }
      uVar6 = func_0x00e0bfa4(auStack_5b4);
      return uVar6;
    }
LAB_00067916:
    uStack_5b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_5b0 = iVar7;
  func_0x00e899f0();
  uStack_5b0 = 0xffffffff;
  func_0x00047c54(puVar10);
  uStack_5b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_5f8[0] = extraout_r3_03 << 4;
  iVar8 = extraout_r1_09 * 0x200;
  aiStack_5f8[1] = 0x6793d;
  piStack_664 = aiStack_5f8;
  puStack_65c = (undefined1 *)&iStack_6c0;
  uVar6 = (uint)bRam0141c450;
  iStack_660 = (uRam00067e50 | 1) + 0x6798c;
  puStack_66c = PTR____gxx_personality_sj0_0127c070;
  iStack_668 = iRam00067e4c + 0x67992;
  iStack_690 = extraout_r1_09;
  uStack_650 = unaff_d8;
  func_0x00e0bfbc(auStack_684);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_680 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar4 = -1;
  *(int *)(iVar8 + 0x18) = iStack_690;
  uStack_680 = 0xffffffff;
  iStack_68c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_680 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_68c,0);
  uStack_680 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar8,0);
  if (iVar7 == 0) goto LAB_00067e2e;
  uStack_680 = 0xffffffff;
  func_0x00e97d5c(&uStack_698,4);
  uStack_680 = 0xffffffff;
  iStack_688 = (*(code *)*puStack_694)(uStack_698);
  if (iStack_688 == 0) {
    uStack_680 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar6 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_6a0);
    puStack_6b4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_6b8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_6bc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_680 = uVar6;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_688);
    uStack_680 = 0xe;
    iVar8 = (*(code *)*puStack_69c)(uStack_6a0);
    puVar9 = PTR_DAT_0127c314;
    if (iVar8 == 0) break;
    uStack_680 = 1;
    func_0x00e97d9c(&uStack_6b0,0,*puStack_6b4,iStack_688);
    uStack_680 = 2;
    uVar3 = (*(code *)*puStack_6ac)(uStack_6b0);
    uStack_680 = 3;
    iVar8 = func_0x00055ca4(uVar3,*puStack_6b8);
    if (iVar8 == 0) {
      uStack_680 = 4;
      func_0x00e899f0();
      iVar8 = extraout_r1_10;
    }
    uStack_680 = 5;
    iStack_6c0 = iVar8;
    iVar8 = UnityEngine.Object::get_name(iVar8,0);
    if (iVar8 == 0) {
      uStack_680 = 6;
      iVar8 = func_0x00e899f0();
    }
    uStack_680 = 7;
    iVar8 = System.String::StartsWith(iVar8,*puStack_6bc,0);
    uVar15 = CONCAT44(puStack_6b4,&uStack_6a0);
    uVar6 = 0xd;
    if (iVar8 != 0) {
      uStack_680 = 8;
      iStack_6c0 = UnityEngine.Component::get_gameObject(iStack_6c0,0);
      if (iStack_68c == 0) {
        uStack_680 = 9;
        func_0x00e899f0();
      }
      uStack_680 = 10;
      func_0x00e97d5c(&uStack_6a8,0x1e,iStack_68c);
      uStack_680 = 0xb;
      (*(code *)*puStack_6a4)(uStack_6a8,iStack_6c0);
      uVar6 = 0xd;
      uVar15 = CONCAT44(puStack_6b4,&uStack_6a0);
    }
  }
  puVar10 = (undefined *)0x0;
  uStack_680 = 0xffffffff;
  iVar8 = func_0x00e91ac4(iStack_688,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar8 != 0) {
    uStack_680 = 0xffffffff;
    func_0x00e97d9c(&uStack_698,0,*(undefined4 *)puVar9);
    uStack_680 = 0xffffffff;
    (*(code *)*puStack_694)(uStack_698);
  }
  uStack_680 = 0xffffffff;
  iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_680 = 0xffffffff;
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_680 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar4 = -1;
    uStack_680 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar8 == 0) goto LAB_00067e2e;
    uStack_680 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar3,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_680 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_690,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar4 = -1;
    if (iStack_68c != 0) {
      iVar8 = -1;
      uStack_680 = 0xffffffff;
      func_0x00e97d5c(&uStack_698,0x17,iStack_68c);
      uStack_680 = 0xffffffff;
      puStack_6b4 = (undefined4 *)(*(code *)*puStack_694)(uStack_698);
      puVar1 = PTR_DAT_0127c9a8;
      puVar9 = PTR_DAT_0127c9a4;
      puVar10 = PTR_DAT_0127c388;
      if (0 < (int)puStack_6b4) {
        iVar4 = 0;
        puStack_6b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_680 = 0xffffffff;
          func_0x00e97d5c(&uStack_698,0x15,iStack_68c);
          uStack_680 = 0xffffffff;
          uVar3 = (*(code *)*puStack_694)(uStack_698,iVar4);
          uStack_680 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar3,*puStack_6b8);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            uStack_680 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_680 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar9,0);
          if (iVar7 == 0) goto LAB_00067e24;
          uStack_680 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar3,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_680 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_690,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_6b4);
      }
      uVar6 = func_0x00e0bfa4(auStack_684);
      return uVar6;
    }
  }
LAB_00067e24:
  uStack_680 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_680 = iVar4;
  func_0x00e899f0();
  uStack_680 = 0xffffffff;
  func_0x00047c54(puVar10);
  uStack_680 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar8 << 9;
}



// bool Spider__NearGround (Spider_o* __this, const MethodInfo* method);
// RVA 0x132b7c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

uint Spider::NearGround(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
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
  int iVar9;
  undefined *unaff_r6;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar15;
  int iStack_690;
  undefined4 *puStack_68c;
  undefined4 *puStack_688;
  undefined4 *puStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 uStack_678;
  undefined4 *puStack_674;
  undefined4 uStack_670;
  undefined4 *puStack_66c;
  undefined4 uStack_668;
  undefined4 *puStack_664;
  int iStack_660;
  int iStack_65c;
  int iStack_658;
  undefined1 auStack_654 [4];
  uint uStack_650;
  undefined *puStack_63c;
  int iStack_638;
  int *piStack_634;
  int iStack_630;
  undefined1 *puStack_62c;
  undefined8 uStack_620;
  int aiStack_5c8 [3];
  undefined4 *puStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 uStack_5b0;
  undefined4 *puStack_5ac;
  undefined4 uStack_5a8;
  undefined4 *puStack_5a4;
  undefined4 uStack_5a0;
  undefined4 *puStack_59c;
  undefined4 uStack_598;
  undefined4 *puStack_594;
  undefined4 uStack_590;
  int iStack_58c;
  int iStack_588;
  undefined1 auStack_584 [4];
  uint uStack_580;
  undefined *puStack_56c;
  int iStack_568;
  int *piStack_564;
  int iStack_560;
  undefined1 *puStack_55c;
  undefined8 uStack_550;
  int aiStack_4f8 [3];
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined1 uStack_4c0;
  int iStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  uint uStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  int *piStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  undefined8 uStack_480;
  int aiStack_428 [3];
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined1 uStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  undefined8 uStack_3b0;
  int aiStack_358 [4];
  int iStack_348;
  undefined4 uStack_344;
  int iStack_340;
  int *piStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  int iStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  int iStack_2e8;
  int *piStack_2e4;
  int iStack_2e0;
  undefined1 *puStack_2dc;
  undefined8 uStack_2d0;
  int aiStack_278 [2];
  undefined1 auStack_270 [8];
  int iStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 *puStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  int iStack_22c;
  int iStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  int iStack_208;
  int *****pppppiStack_204;
  int iStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined1 *****pppppuStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 ****ppppuStack_160;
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
  int iStack_134;
  int iStack_130;
  undefined *puStack_12c;
  undefined1 ***pppuStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  ulonglong uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  ulonglong uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined1 **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 auStack_48 [3];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  
  iVar9 = 0x141d3e8;
  if (cRam0141d3e8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d3e8 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0xc),0);
    unaff_r6 = PTR_DAT_0127cb44;
    uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar10,uStack_38);
    iVar9 = *(int *)PTR_DAT_0127cb44;
    uVar4 = extraout_s1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)unaff_r6;
      uVar4 = extraout_s1_00;
    }
    uVar15 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar15 = FloatVectorSub(unaff_d8,uVar15,2,0x20);
    if (0.5 <= (float)uVar15) {
      return 0;
    }
    iVar9 = *(int *)(param_1 + 0xc);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_position(auStack_48,iVar9,0);
      unaff_d8 = CONCAT44(uVar10,auStack_48[0]);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x4c);
        UnityEngine.Transform::get_position(auStack_54,*(int *)(param_1 + 0xc),0);
        uVar15 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),0,0,0,0x20);
        uStack_5c = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_70 = 0;
        UnityEngine.Vector3::_ctor(&uStack_60,auStack_48[0],(int)uVar15,uStack_4c);
        uStack_70 = 0;
        UnityEngine.Transform::set_position(iVar9,uStack_60,uStack_5c,uStack_58);
        return 1;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_74 = 0x136c87;
  iStack_80 = param_1;
  iStack_7c = iVar9;
  puStack_78 = auStack_34 + 0x2c;
  if (*(int *)(iVar5 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_8c,*(int *)(iVar5 + 0xc),0);
    uStack_9c = *(undefined4 *)(iVar5 + 0x208);
    uStack_98 = *(undefined4 *)(iVar5 + 0x20c);
    uStack_94 = *(undefined4 *)(iVar5 + 0x210);
    uStack_90 = 0;
    fVar6 = (float)UnityEngine.Vector3::Distance(0,uStack_8c,uStack_88,uStack_84);
    return (uint)(fVar6 < *(float *)(iVar5 + 0x2d8));
  }
  iVar5 = func_0x00e899f0();
  uStack_a0 = 0x136cd5;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uVar15 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x228)),
                           0x40a0000040a00000,2,0x20);
  *(int *)(iVar5 + 0x228) = (int)uVar15;
  ppuStack_a4 = &puStack_78;
  if (*(int *)(iVar5 + 0xc) != 0) {
    uVar12 = *(undefined4 *)(iVar5 + 0x208);
    uVar10 = *(undefined4 *)(iVar5 + 0x20c);
    uVar4 = *(undefined4 *)(iVar5 + 0x210);
    UnityEngine.Transform::get_position((int)uVar15,&uStack_dc,*(int *)(iVar5 + 0xc),0);
    uStack_11c = uStack_dc;
    uStack_118 = uStack_d8;
    uStack_114 = uStack_d4;
    uStack_110 = 0;
    uStack_120 = uVar4;
    UnityEngine.Vector3::op_Subtraction(&uStack_e8,0,uVar12,uVar10);
    *(undefined4 *)(iVar5 + 0x5c) = uStack_e0;
    *(undefined8 *)(iVar5 + 0x54) = uStack_e8;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(iVar5 + 0x54,0);
    uStack_120 = *(undefined4 *)(iVar5 + 0x210);
    uStack_11c = *(undefined4 *)(iVar5 + 0x230);
    uStack_118 = *(undefined4 *)(iVar5 + 0x234);
    uStack_114 = *(undefined4 *)(iVar5 + 0x238);
    uStack_110 = 0;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_f4,0,*(undefined4 *)(iVar5 + 0x208),*(undefined4 *)(iVar5 + 0x20c));
    uStack_c8 = uStack_ec;
    uStack_d0 = uStack_f4 & 0xffffffff;
    fVar6 = (float)UnityEngine.Vector3::get_magnitude(&uStack_d0,0);
    if (fVar6 < *(float *)(iVar5 + 0x23c)) {
      uVar15 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(iVar5 + 0x23c)),CONCAT44(fVar6,fVar6),
                              2,0x20);
      uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
      uVar4 = UnityEngine.Mathf::Min(0,(int)uVar15,*(undefined4 *)(iVar5 + 0x240),0);
      uStack_120 = *(undefined4 *)(iVar5 + 0x58);
      uVar13 = *(undefined4 *)(iVar5 + 0x208);
      uVar12 = *(undefined4 *)(iVar5 + 0x20c);
      uVar10 = *(undefined4 *)(iVar5 + 0x210);
      uStack_11c = *(undefined4 *)(iVar5 + 0x5c);
      uStack_118 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_100,0,uVar4,*(undefined4 *)(iVar5 + 0x54));
      uStack_11c = uStack_100;
      uStack_118 = uStack_fc;
      uStack_114 = uStack_f8;
      uStack_110 = 0;
      uStack_120 = uVar10;
      UnityEngine.Vector3::op_Addition(&uStack_10c,0,uVar13,uVar12);
      *(undefined4 *)(iVar5 + 0x210) = uStack_104;
      *(undefined8 *)(iVar5 + 0x208) = uStack_10c;
    }
    func_0x00e97d5c(&uStack_c4,0x31,iVar5);
    uVar7 = (*(code *)*puStack_c0)(uStack_c4,1);
    return uVar7;
  }
  iVar8 = func_0x00e899f0();
  uStack_124 = 0x136e33;
  iStack_134 = iVar5;
  iStack_130 = iVar9;
  puStack_12c = unaff_r6;
  pppuStack_128 = &ppuStack_a4;
  if (cRam0141d3ec == '\0') {
    uVar4 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar4;
    cRam0141d3ec = '\x01';
  }
  uStack_154 = *(undefined4 *)(iVar8 + 0x2e4);
  uStack_158 = *(undefined4 *)(iVar8 + 0x5c);
  iVar9 = *(int *)(iVar8 + 0xc);
  uStack_150 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_154,&uStack_140,0,*(undefined4 *)(iVar8 + 0x54),*(undefined4 *)(iVar8 + 0x58));
  uStack_154 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_158 = uStack_138;
  uStack_150 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_14c,0,uStack_140,uStack_13c);
  if (iVar9 != 0) {
    uStack_158 = 0;
    uStack_154 = 0;
    UnityEngine.Transform::Translate(iVar9,uStack_14c,uStack_148,uStack_144);
    if (*(int *)(iVar8 + 0x2b4) != 0) {
      uVar7 = Timer::Ready(*(int *)(iVar8 + 0x2b4),0);
      if (uVar7 != 1) {
        return uVar7;
      }
      EnemyBoss::PlaySound(iVar8,*(undefined4 *)PTR_DAT_0127dd90);
      if (*(int *)(iVar8 + 0x2b4) != 0) {
        uVar7 = Timer::Do(*(int *)(iVar8 + 0x2b4),0);
        return uVar7;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_15c = 0x136eeb;
  ppppuStack_160 = &pppuStack_128;
  if (cRam0141d3f0 == '\0') {
    uVar4 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar4;
    cRam0141d3f0 = '\x01';
  }
  Shot(iVar9,0,0,*(undefined4 *)(iVar9 + 0x300));
  uVar4 = *(undefined4 *)PTR_DAT_0127dd94;
  iVar5 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar9 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_180,*(int *)(iVar9 + 0xc),0), iVar5 != 0)) {
    uStack_188 = uStack_178;
    uStack_184 = 0;
    uVar7 = AudioManager::PlaySoundSingleAt(iVar5,uVar4,uStack_180,uStack_17c);
    return uVar7;
  }
  func_0x00e899f0();
  uStack_18c = 0x1227a3;
  pppppuStack_190 = &ppppuStack_160;
  iVar9 = AudioManager::GetInstance(0,0);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  puStack_1fc = auStack_270;
  iStack_208 = iRam00066794 + 0x663c0;
  uVar7 = (uint)bRam0141c43c;
  puStack_20c = PTR____gxx_personality_sj0_0127c070;
  iStack_200 = (uRam00066798 | 1) + 0x663da;
  pppppiStack_204 = (int *****)&pppppuStack_190;
  uStack_1f0 = unaff_d8;
  func_0x00e0bfbc(auStack_224,iStack_200,0);
  bVar14 = uVar7 == 0;
  if (bVar14) {
    uVar7 = 0xffffffff;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_220 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  puVar11 = (undefined *)(uint)bVar14;
  uStack_220 = 0xffffffff;
  iStack_22c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_220 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_22c,0);
  uStack_220 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar9 == 0) {
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
    iVar9 = -1;
    uStack_220 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_220 = 0xffffffff;
    func_0x00e97d5c(&uStack_234,4);
    uStack_220 = 0xffffffff;
    iStack_228 = (*(code *)*puStack_230)(uStack_234);
    if (iStack_228 == 0) {
      uStack_220 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar7 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_23c);
      puStack_250 = (undefined4 *)PTR_DAT_0127c754;
      puStack_258 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_254 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_25c = (int *)PTR_DAT_0127c380;
      uStack_260 = extraout_r1_11;
    }
    while( true ) {
      uStack_220 = uVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_228);
      uStack_220 = 0x13;
      iVar9 = (*(code *)*puStack_238)(uStack_23c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_220 = 1;
      func_0x00e97d9c(&uStack_24c,0,*puStack_250,iStack_228);
      uStack_220 = 2;
      uVar4 = (*(code *)*puStack_248)(uStack_24c);
      uStack_220 = 3;
      iVar9 = func_0x00055ca4(uVar4,*puStack_258);
      if (iVar9 == 0) {
        uStack_220 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_01;
      }
      uStack_220 = 5;
      iStack_264 = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_220 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_220 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_254,0);
      uVar15 = CONCAT44(puStack_250,&uStack_23c);
      uVar7 = 0x12;
      if (iVar9 != 0) {
        uStack_220 = 8;
        iStack_268 = UnityEngine.Object::get_name(iStack_264,0);
        if (((*(byte *)(*piStack_25c + 0xad) & 1) != 0) && (*(int *)(*piStack_25c + 0x60) == 0)) {
          uStack_220 = 9;
          func_0x00e97f1c();
        }
        uStack_220 = 10;
        uVar4 = System.String::Concat(0,*puStack_254,uStack_260,0);
        iVar9 = iStack_268;
        if (iStack_268 == 0) {
          uStack_220 = 0xb;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_02;
          iVar9 = extraout_r2;
        }
        uStack_220 = 0xc;
        iVar9 = System.String::Equals(iVar9,uVar4,0);
        uVar15 = CONCAT44(puStack_250,&uStack_23c);
        uVar7 = 0x12;
        if (iVar9 == 1) {
          uStack_220 = 0xd;
          iStack_264 = UnityEngine.Component::get_gameObject(iStack_264,0);
          if (iStack_22c == 0) {
            uStack_220 = 0xe;
            func_0x00e899f0();
          }
          uStack_220 = 0xf;
          func_0x00e97d5c(&uStack_244,0x1e,iStack_22c);
          uStack_220 = 0x10;
          (*(code *)*puStack_240)(uStack_244,iStack_264);
          uVar7 = 0x12;
          uVar15 = CONCAT44(puStack_250,&uStack_23c);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    iVar9 = 0x85;
    uStack_220 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_228,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d9c(&uStack_234,0,*(undefined4 *)puVar1);
      uStack_220 = 0xffffffff;
      (*(code *)*puStack_230)(uStack_234);
    }
    if (iStack_22c != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d5c(&uStack_234,0x17,iStack_22c);
      uStack_220 = 0xffffffff;
      iVar9 = (*(code *)*puStack_230)(uStack_234);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar9) {
        iVar5 = 0;
        do {
          uStack_220 = 0xffffffff;
          func_0x00e97d5c(&uStack_234,0x15,iStack_22c);
          uStack_220 = 0xffffffff;
          uVar4 = (*(code *)*puStack_230)(uStack_234,iVar5);
          uStack_220 = 0xffffffff;
          uVar4 = func_0x00065ed8(uVar4,*(undefined4 *)puVar11);
          uStack_220 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar9);
      }
      uVar7 = func_0x00e0bfa4(auStack_224);
      return uVar7;
    }
  }
  uStack_220 = 0xffffffff;
  func_0x00e899f0();
  uStack_220 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_278[0] = extraout_r3 << 4;
  aiStack_278[1] = 0x66795;
  piStack_2e4 = aiStack_278;
  puStack_2dc = (undefined1 *)(aiStack_358 + 2);
  iStack_2e8 = iRam00066bb8 + 0x667da;
  uVar7 = (uint)bRam0141c440;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  iStack_2e0 = (uRam00066bbc | 1) + 0x667f4;
  uStack_2d0 = unaff_d8;
  func_0x00e0bfbc(auStack_304);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_300 = 0xffffffff;
  iStack_30c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_300 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_30c,0);
  uStack_300 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar9,0);
  if (iVar9 == 0) {
    uStack_300 = 0xffffffff;
    func_0x00e899f0();
    uStack_300 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_300 = 0xffffffff;
    func_0x00e97d5c(&uStack_314,4);
    uStack_300 = 0xffffffff;
    iStack_308 = (*(code *)*puStack_310)(uStack_314);
    if (iStack_308 == 0) {
      uStack_300 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar7 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_31c);
      puStack_330 = (undefined4 *)PTR_DAT_0127c754;
      puStack_338 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_334 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_33c = (int *)PTR_DAT_0127c380;
      uStack_344 = extraout_r1_03;
      iStack_340 = extraout_r2_00;
    }
    while( true ) {
      uStack_300 = uVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_308);
      uStack_300 = 0x13;
      iVar9 = (*(code *)*puStack_318)(uStack_31c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_300 = 1;
      func_0x00e97d9c(&uStack_32c,0,*puStack_330,iStack_308);
      uStack_300 = 2;
      uVar4 = (*(code *)*puStack_328)(uStack_32c);
      uStack_300 = 3;
      iVar9 = func_0x00055ca4(uVar4,*puStack_338);
      if (iVar9 == 0) {
        uStack_300 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_04;
      }
      uStack_300 = 5;
      iStack_348 = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_300 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_300 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_334,0);
      uVar15 = CONCAT44(puStack_330,&uStack_31c);
      uVar7 = 0x12;
      if (iVar9 != 0) {
        uStack_300 = 8;
        aiStack_358[3] = UnityEngine.Object::get_name(iStack_348,0);
        if (((*(byte *)(*piStack_33c + 0xad) & 1) != 0) && (*(int *)(*piStack_33c + 0x60) == 0)) {
          uStack_300 = 9;
          func_0x00e97f1c();
        }
        uStack_300 = 10;
        aiStack_358[2] = 0;
        uVar4 = System.String::Concat(0,*puStack_334,uStack_344,iStack_340);
        iVar9 = aiStack_358[3];
        if (aiStack_358[3] == 0) {
          uStack_300 = 0xb;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_05;
          iVar9 = extraout_r2_01;
        }
        uStack_300 = 0xc;
        iVar9 = System.String::Equals(iVar9,uVar4,0);
        uVar15 = CONCAT44(puStack_330,&uStack_31c);
        uVar7 = 0x12;
        if (iVar9 == 1) {
          uStack_300 = 0xd;
          iStack_348 = UnityEngine.Component::get_gameObject(iStack_348,0);
          if (iStack_30c == 0) {
            uStack_300 = 0xe;
            func_0x00e899f0();
          }
          uStack_300 = 0xf;
          func_0x00e97d5c(&uStack_324,0x1e,iStack_30c);
          uStack_300 = 0x10;
          (*(code *)*puStack_320)(uStack_324,iStack_348);
          uVar7 = 0x12;
          uVar15 = CONCAT44(puStack_330,&uStack_31c);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_300 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d9c(&uStack_314,0,*(undefined4 *)puVar1);
      uStack_300 = 0xffffffff;
      (*(code *)*puStack_310)(uStack_314);
    }
    if (iStack_30c != 0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d5c(&uStack_314,0x17,iStack_30c);
      uStack_300 = 0xffffffff;
      iVar9 = (*(code *)*puStack_310)(uStack_314);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar9) {
        iVar5 = 0;
        do {
          uStack_300 = 0xffffffff;
          func_0x00e97d5c(&uStack_314,0x15,iStack_30c);
          uStack_300 = 0xffffffff;
          uVar4 = (*(code *)*puStack_310)(uStack_314,iVar5);
          uStack_300 = 0xffffffff;
          uVar4 = func_0x00065ed8(uVar4,*(undefined4 *)puVar11);
          uStack_300 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar9);
      }
      uVar7 = func_0x00e0bfa4(auStack_304);
      return uVar7;
    }
  }
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  iVar9 = func_0x00e0bfa0();
  aiStack_358[0] = extraout_r3_00 << 4;
  aiStack_358[1] = 0x66bb7;
  piStack_3c4 = aiStack_358;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar7 = (uint)bRam0141c444;
  iStack_3c0 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c8 = iRam00066ff4 + 0x66c10;
  uStack_3f0 = extraout_r1;
  uStack_3b0 = unaff_d8;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_3e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)(iVar9 + 0x10) = uStack_3f0;
  uStack_3e0 = 0xffffffff;
  iStack_3ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3ec,0);
  uStack_3e0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar9 != 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f8,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3f4)(uStack_3f8);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_400);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_418 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_41c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_3e0 = uVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xe;
      iVar9 = (*(code *)*puStack_3fc)(uStack_400);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3e8);
      uStack_3e0 = 2;
      uVar4 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3e0 = 3;
      iVar9 = func_0x00055ca4(uVar4,*puStack_418);
      if (iVar9 == 0) {
        uStack_3e0 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_06;
      }
      uStack_3e0 = 5;
      aiStack_428[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_3e0 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_3e0 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_41c,0);
      uVar15 = CONCAT44(puStack_414,&uStack_400);
      uVar7 = 0xd;
      if (iVar9 != 0) {
        uStack_3e0 = 8;
        aiStack_428[2] = UnityEngine.Component::get_gameObject(aiStack_428[2],0);
        if (iStack_3ec == 0) {
          uStack_3e0 = 9;
          func_0x00e899f0();
        }
        uStack_3e0 = 10;
        func_0x00e97d5c(&uStack_408,0x1e,iStack_3ec);
        uStack_3e0 = 0xb;
        (*(code *)*puStack_404)(uStack_408,aiStack_428[2]);
        uVar7 = 0xd;
        uVar15 = CONCAT44(puStack_414,&uStack_400);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_3e0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f8,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3f4)(uStack_3f8);
    }
    if (iStack_3ec != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_3f8,0x17,iStack_3ec);
      uStack_3e0 = 0xffffffff;
      puStack_414 = (undefined4 *)(*(code *)*puStack_3f4)(uStack_3f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_414) {
        iVar5 = 0;
        puStack_418 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_3f8,0x15,iStack_3ec);
          uStack_3e0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_3f4)(uStack_3f8,iVar5);
          uStack_3e0 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar4,*puStack_418);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_3e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3e0 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar9 == 0) goto LAB_00066fce;
          uStack_3e0 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar4,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00066fce;
          uStack_3e0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,uStack_3f0,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_414);
      }
      uVar7 = func_0x00e0bfa4(auStack_3e4);
      return uVar7;
    }
LAB_00066fce:
    uStack_3e0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_3e0 = iVar5;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_428[0] = extraout_r3_01 << 4;
  aiStack_428[1] = 0x66ff5;
  piStack_494 = aiStack_428;
  puStack_48c = (undefined1 *)(aiStack_4f8 + 2);
  uVar7 = (uint)bRam0141c448;
  iStack_490 = (uRam00067504 | 1) + 0x67046;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_498 = iRam00067500 + 0x6704c;
  uStack_4c0 = extraout_r1_00;
  uStack_480 = unaff_d8;
  func_0x00e0bfbc(auStack_4b4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_4b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)((iVar5 >> 5) + 0x11) = uStack_4c0;
  uStack_4b0 = 0xffffffff;
  iStack_4bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4bc,0);
  uStack_4b0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform(iVar5 >> 5,0);
  if (iVar9 != 0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4c8,4);
    uStack_4b0 = 0xffffffff;
    iStack_4b8 = (*(code *)*puStack_4c4)(uStack_4c8);
    if (iStack_4b8 == 0) {
      uStack_4b0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_4d0);
      puStack_4e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_4ec = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_4b0 = uVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4b8);
      uStack_4b0 = 0xe;
      iVar9 = (*(code *)*puStack_4cc)(uStack_4d0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_4b0 = 1;
      func_0x00e97d9c(&uStack_4e0,0,*puStack_4e4,iStack_4b8);
      uStack_4b0 = 2;
      uVar4 = (*(code *)*puStack_4dc)(uStack_4e0);
      uStack_4b0 = 3;
      iVar9 = func_0x00055ca4(uVar4,*puStack_4e8);
      if (iVar9 == 0) {
        uStack_4b0 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_07;
      }
      uStack_4b0 = 5;
      aiStack_4f8[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_4b0 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_4b0 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_4ec,0);
      uVar15 = CONCAT44(puStack_4e4,&uStack_4d0);
      uVar7 = 0xd;
      if (iVar9 != 0) {
        uStack_4b0 = 8;
        aiStack_4f8[2] = UnityEngine.Component::get_gameObject(aiStack_4f8[2],0);
        if (iStack_4bc == 0) {
          uStack_4b0 = 9;
          func_0x00e899f0();
        }
        uStack_4b0 = 10;
        func_0x00e97d5c(&uStack_4d8,0x1e,iStack_4bc);
        uStack_4b0 = 0xb;
        (*(code *)*puStack_4d4)(uStack_4d8,aiStack_4f8[2]);
        uVar7 = 0xd;
        uVar15 = CONCAT44(puStack_4e4,&uStack_4d0);
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_4b0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_4b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_4b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4c8,0,*(undefined4 *)puVar1);
      uStack_4b0 = 0xffffffff;
      (*(code *)*puStack_4c4)(uStack_4c8);
    }
    uStack_4b0 = 0xffffffff;
    iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_4b0 = 0xffffffff;
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_4b0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStack_4b0 = 0xffffffff;
      uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar9 == 0) goto LAB_000674e2;
      uStack_4b0 = 0xffffffff;
      piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar4,0);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar3 != (int *)0x0)) {
        uStack_4b0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar3,uStack_4c0,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (iStack_4bc != 0) {
        uStack_4b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_4c8,0x17,iStack_4bc);
        uStack_4b0 = 0xffffffff;
        puStack_4e4 = (undefined4 *)(*(code *)*puStack_4c4)(uStack_4c8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        puVar11 = PTR_DAT_0127c388;
        if (0 < (int)puStack_4e4) {
          iVar8 = 0;
          puStack_4e8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_4b0 = 0xffffffff;
            func_0x00e97d5c(&uStack_4c8,0x15,iStack_4bc);
            uStack_4b0 = 0xffffffff;
            uVar4 = (*(code *)*puStack_4c4)(uStack_4c8,iVar8);
            uStack_4b0 = 0xffffffff;
            iVar9 = func_0x00065ed8(uVar4,*puStack_4e8);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              uStack_4b0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_4b0 = 0xffffffff;
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar9 == 0) goto LAB_000674d8;
            uStack_4b0 = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar4,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
            goto LAB_000674d8;
            uStack_4b0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar3,uStack_4c0,0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStack_4e4);
        }
        uVar7 = func_0x00e0bfa4(auStack_4b4);
        return uVar7;
      }
    }
LAB_000674d8:
    uStack_4b0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_4b0 = iVar8;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_4b0 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_590 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_4f8[0] = extraout_r3_02 << 4;
  aiStack_4f8[1] = 0x674ff;
  piStack_564 = aiStack_4f8;
  puStack_55c = (undefined1 *)(aiStack_5c8 + 2);
  uVar7 = (uint)bRam0141c44c;
  iStack_560 = (uRam00067940 | 1) + 0x67550;
  puStack_56c = PTR____gxx_personality_sj0_0127c070;
  iStack_568 = iRam0006793c + 0x67556;
  uStack_550 = unaff_d8;
  func_0x00e0bfbc(auStack_584);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_580 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_590;
  uStack_580 = 0xffffffff;
  iStack_58c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_580 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_58c,0);
  uStack_580 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar9 != 0) {
    uStack_580 = 0xffffffff;
    func_0x00e97d5c(&uStack_598,4);
    uStack_580 = 0xffffffff;
    iStack_588 = (*(code *)*puStack_594)(uStack_598);
    if (iStack_588 == 0) {
      uStack_580 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_5a0);
      puStack_5b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_5bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_580 = uVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_588);
      uStack_580 = 0xe;
      iVar9 = (*(code *)*puStack_59c)(uStack_5a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_580 = 1;
      func_0x00e97d9c(&uStack_5b0,0,*puStack_5b4,iStack_588);
      uStack_580 = 2;
      uVar4 = (*(code *)*puStack_5ac)(uStack_5b0);
      uStack_580 = 3;
      iVar9 = func_0x00055ca4(uVar4,*puStack_5b8);
      if (iVar9 == 0) {
        uStack_580 = 4;
        func_0x00e899f0();
        iVar9 = extraout_r1_08;
      }
      uStack_580 = 5;
      aiStack_5c8[2] = iVar9;
      iVar9 = UnityEngine.Object::get_name(iVar9,0);
      if (iVar9 == 0) {
        uStack_580 = 6;
        iVar9 = func_0x00e899f0();
      }
      uStack_580 = 7;
      iVar9 = System.String::StartsWith(iVar9,*puStack_5bc,0);
      uVar15 = CONCAT44(puStack_5b4,&uStack_5a0);
      uVar7 = 0xd;
      if (iVar9 != 0) {
        uStack_580 = 8;
        aiStack_5c8[2] = UnityEngine.Component::get_gameObject(aiStack_5c8[2],0);
        if (iStack_58c == 0) {
          uStack_580 = 9;
          func_0x00e899f0();
        }
        uStack_580 = 10;
        func_0x00e97d5c(&uStack_5a8,0x1e,iStack_58c);
        uStack_580 = 0xb;
        (*(code *)*puStack_5a4)(uStack_5a8,aiStack_5c8[2]);
        uVar7 = 0xd;
        uVar15 = CONCAT44(puStack_5b4,&uStack_5a0);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_580 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_588,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_580 = 0xffffffff;
      func_0x00e97d9c(&uStack_598,0,*(undefined4 *)puVar1);
      uStack_580 = 0xffffffff;
      (*(code *)*puStack_594)(uStack_598);
    }
    if (iStack_58c != 0) {
      uStack_580 = 0xffffffff;
      func_0x00e97d5c(&uStack_598,0x17,iStack_58c);
      uStack_580 = 0xffffffff;
      puStack_5b4 = (undefined4 *)(*(code *)*puStack_594)(uStack_598);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5b4) {
        iVar5 = 0;
        puStack_5b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_580 = 0xffffffff;
          func_0x00e97d5c(&uStack_598,0x15,iStack_58c);
          uStack_580 = 0xffffffff;
          uVar4 = (*(code *)*puStack_594)(uStack_598,iVar5);
          uStack_580 = 0xffffffff;
          iVar9 = func_0x00065ed8(uVar4,*puStack_5b8);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_580 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_580 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar9 == 0) goto LAB_00067916;
          uStack_580 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar4,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067916;
          uStack_580 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,uStack_590,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_5b4);
      }
      uVar7 = func_0x00e0bfa4(auStack_584);
      return uVar7;
    }
LAB_00067916:
    uStack_580 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_580 = iVar5;
  func_0x00e899f0();
  uStack_580 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_580 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_5c8[0] = extraout_r3_03 << 4;
  iVar9 = extraout_r1_09 * 0x200;
  aiStack_5c8[1] = 0x6793d;
  piStack_634 = aiStack_5c8;
  puStack_62c = (undefined1 *)&iStack_690;
  uVar7 = (uint)bRam0141c450;
  iStack_630 = (uRam00067e50 | 1) + 0x6798c;
  puStack_63c = PTR____gxx_personality_sj0_0127c070;
  iStack_638 = iRam00067e4c + 0x67992;
  iStack_660 = extraout_r1_09;
  uStack_620 = unaff_d8;
  func_0x00e0bfbc(auStack_654);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_650 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar8 = -1;
  *(int *)(iVar9 + 0x18) = iStack_660;
  uStack_650 = 0xffffffff;
  iStack_65c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_650 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_65c,0);
  uStack_650 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  uStack_650 = 0xffffffff;
  func_0x00e97d5c(&uStack_668,4);
  uStack_650 = 0xffffffff;
  iStack_658 = (*(code *)*puStack_664)(uStack_668);
  if (iStack_658 == 0) {
    uStack_650 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar7 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_670);
    puStack_684 = (undefined4 *)PTR_DAT_0127c754;
    puStack_688 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_68c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_650 = uVar7;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_658);
    uStack_650 = 0xe;
    iVar9 = (*(code *)*puStack_66c)(uStack_670);
    puVar1 = PTR_DAT_0127c314;
    if (iVar9 == 0) break;
    uStack_650 = 1;
    func_0x00e97d9c(&uStack_680,0,*puStack_684,iStack_658);
    uStack_650 = 2;
    uVar4 = (*(code *)*puStack_67c)(uStack_680);
    uStack_650 = 3;
    iVar9 = func_0x00055ca4(uVar4,*puStack_688);
    if (iVar9 == 0) {
      uStack_650 = 4;
      func_0x00e899f0();
      iVar9 = extraout_r1_10;
    }
    uStack_650 = 5;
    iStack_690 = iVar9;
    iVar9 = UnityEngine.Object::get_name(iVar9,0);
    if (iVar9 == 0) {
      uStack_650 = 6;
      iVar9 = func_0x00e899f0();
    }
    uStack_650 = 7;
    iVar9 = System.String::StartsWith(iVar9,*puStack_68c,0);
    uVar15 = CONCAT44(puStack_684,&uStack_670);
    uVar7 = 0xd;
    if (iVar9 != 0) {
      uStack_650 = 8;
      iStack_690 = UnityEngine.Component::get_gameObject(iStack_690,0);
      if (iStack_65c == 0) {
        uStack_650 = 9;
        func_0x00e899f0();
      }
      uStack_650 = 10;
      func_0x00e97d5c(&uStack_678,0x1e,iStack_65c);
      uStack_650 = 0xb;
      (*(code *)*puStack_674)(uStack_678,iStack_690);
      uVar7 = 0xd;
      uVar15 = CONCAT44(puStack_684,&uStack_670);
    }
  }
  puVar11 = (undefined *)0x0;
  uStack_650 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_658,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_650 = 0xffffffff;
    func_0x00e97d9c(&uStack_668,0,*(undefined4 *)puVar1);
    uStack_650 = 0xffffffff;
    (*(code *)*puStack_664)(uStack_668);
  }
  uStack_650 = 0xffffffff;
  iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_650 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_650 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar8 = -1;
    uStack_650 = 0xffffffff;
    uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar9 == 0) goto LAB_00067e2e;
    uStack_650 = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar4,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      uStack_650 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,iStack_660,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar8 = -1;
    if (iStack_65c != 0) {
      iVar9 = -1;
      uStack_650 = 0xffffffff;
      func_0x00e97d5c(&uStack_668,0x17,iStack_65c);
      uStack_650 = 0xffffffff;
      puStack_684 = (undefined4 *)(*(code *)*puStack_664)(uStack_668);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_684) {
        iVar8 = 0;
        puStack_688 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_650 = 0xffffffff;
          func_0x00e97d5c(&uStack_668,0x15,iStack_65c);
          uStack_650 = 0xffffffff;
          uVar4 = (*(code *)*puStack_664)(uStack_668,iVar8);
          uStack_650 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,*puStack_688);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_650 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_650 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067e24;
          uStack_650 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          uStack_650 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,iStack_660,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_684);
      }
      uVar7 = func_0x00e0bfa4(auStack_654);
      return uVar7;
    }
  }
LAB_00067e24:
  uStack_650 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_650 = iVar8;
  func_0x00e899f0();
  uStack_650 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_650 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar9 << 9;
}



// bool Spider__CloseToRushTarget (Spider_o* __this, const MethodInfo* method);
// RVA 0x132c88

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

uint Spider::CloseToRushTarget(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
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
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s3;
  int iStack_620;
  undefined4 *puStack_61c;
  undefined4 *puStack_618;
  undefined4 *puStack_614;
  undefined4 uStack_610;
  undefined4 *puStack_60c;
  undefined4 uStack_608;
  undefined4 *puStack_604;
  undefined4 uStack_600;
  undefined4 *puStack_5fc;
  undefined4 uStack_5f8;
  undefined4 *puStack_5f4;
  int iStack_5f0;
  int iStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  uint uStack_5e0;
  undefined *puStack_5cc;
  int iStack_5c8;
  int *piStack_5c4;
  int iStack_5c0;
  undefined1 *puStack_5bc;
  int aiStack_558 [3];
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
  undefined4 uStack_520;
  int iStack_51c;
  int iStack_518;
  undefined1 auStack_514 [4];
  uint uStack_510;
  undefined *puStack_4fc;
  int iStack_4f8;
  int *piStack_4f4;
  int iStack_4f0;
  undefined1 *puStack_4ec;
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
  undefined1 uStack_450;
  int iStack_44c;
  int iStack_448;
  undefined1 auStack_444 [4];
  uint uStack_440;
  undefined *puStack_42c;
  int iStack_428;
  int *piStack_424;
  int iStack_420;
  undefined1 *puStack_41c;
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
  int aiStack_2e8 [4];
  int iStack_2d8;
  undefined4 uStack_2d4;
  int iStack_2d0;
  int *piStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined1 auStack_294 [4];
  uint uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  int *piStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  int aiStack_208 [2];
  undefined1 auStack_200 [8];
  int iStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined1 auStack_1b4 [4];
  uint uStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  int *****pppppiStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  int ****ppppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int ***pppiStack_f0;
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
  int iStack_c4;
  int **ppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ulonglong uStack_84;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulonglong uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    UnityEngine.Transform::get_position(&uStack_1c,*(int *)(param_1 + 0xc),0);
    uStack_2c = *(undefined4 *)(param_1 + 0x208);
    uStack_28 = *(undefined4 *)(param_1 + 0x20c);
    uStack_24 = *(undefined4 *)(param_1 + 0x210);
    uStack_20 = 0;
    fVar4 = (float)UnityEngine.Vector3::Distance(0,uStack_1c,uStack_18,iStack_14);
    return (uint)(fVar4 < *(float *)(param_1 + 0x2d8));
  }
  iVar5 = func_0x00e899f0();
  uStack_30 = 0x136cd5;
  uStack_60 = 0;
  uStack_58 = 0;
  uVar15 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x228)),0x40a0000040a00000,2
                           ,0x20);
  *(int *)(iVar5 + 0x228) = (int)uVar15;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar5 + 0xc) != 0) {
    uVar12 = *(undefined4 *)(iVar5 + 0x208);
    uVar10 = *(undefined4 *)(iVar5 + 0x20c);
    uVar9 = *(undefined4 *)(iVar5 + 0x210);
    UnityEngine.Transform::get_position((int)uVar15,&uStack_6c,*(int *)(iVar5 + 0xc),0);
    uStack_ac = uStack_6c;
    uStack_a8 = uStack_68;
    uStack_a4 = uStack_64;
    uStack_a0 = 0;
    uStack_b0 = uVar9;
    UnityEngine.Vector3::op_Subtraction(&uStack_78,0,uVar12,uVar10);
    *(undefined4 *)(iVar5 + 0x5c) = uStack_70;
    *(undefined8 *)(iVar5 + 0x54) = uStack_78;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(iVar5 + 0x54,0);
    uStack_b0 = *(undefined4 *)(iVar5 + 0x210);
    uStack_ac = *(undefined4 *)(iVar5 + 0x230);
    uStack_a8 = *(undefined4 *)(iVar5 + 0x234);
    uStack_a4 = *(undefined4 *)(iVar5 + 0x238);
    uStack_a0 = 0;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_84,0,*(undefined4 *)(iVar5 + 0x208),*(undefined4 *)(iVar5 + 0x20c));
    uStack_58 = uStack_7c;
    uStack_60 = uStack_84 & 0xffffffff;
    fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_60,0);
    if (fVar4 < *(float *)(iVar5 + 0x23c)) {
      uVar15 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(iVar5 + 0x23c)),CONCAT44(fVar4,fVar4),
                              2,0x20);
      uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
      uVar9 = UnityEngine.Mathf::Min(0,(int)uVar15,*(undefined4 *)(iVar5 + 0x240),0);
      uStack_b0 = *(undefined4 *)(iVar5 + 0x58);
      uVar13 = *(undefined4 *)(iVar5 + 0x208);
      uVar12 = *(undefined4 *)(iVar5 + 0x20c);
      uVar10 = *(undefined4 *)(iVar5 + 0x210);
      uStack_ac = *(undefined4 *)(iVar5 + 0x5c);
      uStack_a8 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_90,0,uVar9,*(undefined4 *)(iVar5 + 0x54));
      uStack_ac = uStack_90;
      uStack_a8 = uStack_8c;
      uStack_a4 = uStack_88;
      uStack_a0 = 0;
      uStack_b0 = uVar10;
      UnityEngine.Vector3::op_Addition(&uStack_9c,0,uVar13,uVar12);
      *(undefined4 *)(iVar5 + 0x210) = uStack_94;
      *(undefined8 *)(iVar5 + 0x208) = uStack_9c;
    }
    func_0x00e97d5c(&uStack_54,0x31,iVar5);
    uVar6 = (*(code *)*puStack_50)(uStack_54,1);
    return uVar6;
  }
  iVar7 = func_0x00e899f0();
  uStack_b4 = 0x136e33;
  iStack_c4 = iVar5;
  ppiStack_b8 = &piStack_34;
  if (cRam0141d3ec == '\0') {
    uVar9 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar9;
    cRam0141d3ec = '\x01';
  }
  uStack_e4 = *(undefined4 *)(iVar7 + 0x2e4);
  uStack_e8 = *(undefined4 *)(iVar7 + 0x5c);
  iVar5 = *(int *)(iVar7 + 0xc);
  uStack_e0 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_e4,&uStack_d0,0,*(undefined4 *)(iVar7 + 0x54),*(undefined4 *)(iVar7 + 0x58));
  uStack_e4 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_e8 = uStack_c8;
  uStack_e0 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_dc,0,uStack_d0,uStack_cc);
  if (iVar5 != 0) {
    uStack_e8 = 0;
    uStack_e4 = 0;
    UnityEngine.Transform::Translate(iVar5,uStack_dc,uStack_d8,uStack_d4);
    if (*(int *)(iVar7 + 0x2b4) != 0) {
      uVar6 = Timer::Ready(*(int *)(iVar7 + 0x2b4),0);
      if (uVar6 != 1) {
        return uVar6;
      }
      EnemyBoss::PlaySound(iVar7,*(undefined4 *)PTR_DAT_0127dd90);
      if (*(int *)(iVar7 + 0x2b4) != 0) {
        uVar6 = Timer::Do(*(int *)(iVar7 + 0x2b4),0);
        return uVar6;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_ec = 0x136eeb;
  pppiStack_f0 = &ppiStack_b8;
  if (cRam0141d3f0 == '\0') {
    uVar9 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar9;
    cRam0141d3f0 = '\x01';
  }
  Shot(iVar5,0,0,*(undefined4 *)(iVar5 + 0x300));
  uVar9 = *(undefined4 *)PTR_DAT_0127dd94;
  iVar7 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar5 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_110,*(int *)(iVar5 + 0xc),0), iVar7 != 0)) {
    uStack_118 = uStack_108;
    uStack_114 = 0;
    uVar6 = AudioManager::PlaySoundSingleAt(iVar7,uVar9,uStack_110,uStack_10c);
    return uVar6;
  }
  func_0x00e899f0();
  uStack_11c = 0x1227a3;
  ppppiStack_120 = &pppiStack_f0;
  iVar5 = AudioManager::GetInstance(0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  puStack_18c = auStack_200;
  iStack_198 = iRam00066794 + 0x663c0;
  uVar6 = (uint)bRam0141c43c;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (uRam00066798 | 1) + 0x663da;
  pppppiStack_194 = &ppppiStack_120;
  func_0x00e0bfbc(auStack_1b4,iStack_190,0);
  bVar14 = uVar6 == 0;
  if (bVar14) {
    uVar6 = 0xffffffff;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  puVar11 = (undefined *)(uint)bVar14;
  uStack_1b0 = 0xffffffff;
  iStack_1bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1bc,0);
  uStack_1b0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 == 0) {
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_1b0 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1c4,4);
    uStack_1b0 = 0xffffffff;
    iStack_1b8 = (*(code *)*puStack_1c0)(uStack_1c4);
    if (iStack_1b8 == 0) {
      uStack_1b0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1cc);
      puStack_1e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ec = (int *)PTR_DAT_0127c380;
      uStack_1f0 = extraout_r1_11;
    }
    while( true ) {
      uStack_1b0 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1b8);
      uStack_1b0 = 0x13;
      iVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1b0 = 1;
      func_0x00e97d9c(&uStack_1dc,0,*puStack_1e0,iStack_1b8);
      uStack_1b0 = 2;
      uVar9 = (*(code *)*puStack_1d8)(uStack_1dc);
      uStack_1b0 = 3;
      iVar5 = func_0x00055ca4(uVar9,*puStack_1e8);
      if (iVar5 == 0) {
        uStack_1b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_1b0 = 5;
      iStack_1f4 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_1b0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1b0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_1e4,0);
      uVar15 = CONCAT44(puStack_1e0,&uStack_1cc);
      uVar6 = 0x12;
      if (iVar5 != 0) {
        uStack_1b0 = 8;
        iStack_1f8 = UnityEngine.Object::get_name(iStack_1f4,0);
        if (((*(byte *)(*piStack_1ec + 0xad) & 1) != 0) && (*(int *)(*piStack_1ec + 0x60) == 0)) {
          uStack_1b0 = 9;
          func_0x00e97f1c();
        }
        uStack_1b0 = 10;
        uVar9 = System.String::Concat(0,*puStack_1e4,uStack_1f0,0);
        iVar5 = iStack_1f8;
        if (iStack_1f8 == 0) {
          uStack_1b0 = 0xb;
          func_0x00e899f0(0xb,uVar9);
          uVar9 = extraout_r1_02;
          iVar5 = extraout_r2;
        }
        uStack_1b0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar9,0);
        uVar15 = CONCAT44(puStack_1e0,&uStack_1cc);
        uVar6 = 0x12;
        if (iVar5 == 1) {
          uStack_1b0 = 0xd;
          iStack_1f4 = UnityEngine.Component::get_gameObject(iStack_1f4,0);
          if (iStack_1bc == 0) {
            uStack_1b0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1b0 = 0xf;
          func_0x00e97d5c(&uStack_1d4,0x1e,iStack_1bc);
          uStack_1b0 = 0x10;
          (*(code *)*puStack_1d0)(uStack_1d4,iStack_1f4);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_1e0,&uStack_1cc);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_1b0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)puVar1);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
    }
    if (iStack_1bc != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1c4,0x17,iStack_1bc);
      uStack_1b0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_1c0)(uStack_1c4);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar7 = 0;
        do {
          uStack_1b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1c4,0x15,iStack_1bc);
          uStack_1b0 = 0xffffffff;
          uVar9 = (*(code *)*puStack_1c0)(uStack_1c4,iVar7);
          uStack_1b0 = 0xffffffff;
          uVar9 = func_0x00065ed8(uVar9,*(undefined4 *)puVar11);
          uStack_1b0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar9,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      uVar6 = func_0x00e0bfa4(auStack_1b4);
      return uVar6;
    }
  }
  uStack_1b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_208[0] = extraout_r3 << 4;
  aiStack_208[1] = 0x66795;
  piStack_274 = aiStack_208;
  puStack_26c = (undefined1 *)(aiStack_2e8 + 2);
  iStack_278 = iRam00066bb8 + 0x667da;
  uVar6 = (uint)bRam0141c440;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  iStack_270 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_294);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_290 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uStack_290 = 0xffffffff;
  iStack_29c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_290 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_29c,0);
  uStack_290 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar5,0);
  if (iVar5 == 0) {
    uStack_290 = 0xffffffff;
    func_0x00e899f0();
    uStack_290 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_290 = 0xffffffff;
    func_0x00e97d5c(&uStack_2a4,4);
    uStack_290 = 0xffffffff;
    iStack_298 = (*(code *)*puStack_2a0)(uStack_2a4);
    if (iStack_298 == 0) {
      uStack_290 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2ac);
      puStack_2c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2cc = (int *)PTR_DAT_0127c380;
      uStack_2d4 = extraout_r1_03;
      iStack_2d0 = extraout_r2_00;
    }
    while( true ) {
      uStack_290 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_298);
      uStack_290 = 0x13;
      iVar5 = (*(code *)*puStack_2a8)(uStack_2ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_290 = 1;
      func_0x00e97d9c(&uStack_2bc,0,*puStack_2c0,iStack_298);
      uStack_290 = 2;
      uVar9 = (*(code *)*puStack_2b8)(uStack_2bc);
      uStack_290 = 3;
      iVar5 = func_0x00055ca4(uVar9,*puStack_2c8);
      if (iVar5 == 0) {
        uStack_290 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      uStack_290 = 5;
      iStack_2d8 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_290 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_290 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_2c4,0);
      uVar15 = CONCAT44(puStack_2c0,&uStack_2ac);
      uVar6 = 0x12;
      if (iVar5 != 0) {
        uStack_290 = 8;
        aiStack_2e8[3] = UnityEngine.Object::get_name(iStack_2d8,0);
        if (((*(byte *)(*piStack_2cc + 0xad) & 1) != 0) && (*(int *)(*piStack_2cc + 0x60) == 0)) {
          uStack_290 = 9;
          func_0x00e97f1c();
        }
        uStack_290 = 10;
        aiStack_2e8[2] = 0;
        uVar9 = System.String::Concat(0,*puStack_2c4,uStack_2d4,iStack_2d0);
        iVar5 = aiStack_2e8[3];
        if (aiStack_2e8[3] == 0) {
          uStack_290 = 0xb;
          func_0x00e899f0(0xb,uVar9);
          uVar9 = extraout_r1_05;
          iVar5 = extraout_r2_01;
        }
        uStack_290 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar9,0);
        uVar15 = CONCAT44(puStack_2c0,&uStack_2ac);
        uVar6 = 0x12;
        if (iVar5 == 1) {
          uStack_290 = 0xd;
          iStack_2d8 = UnityEngine.Component::get_gameObject(iStack_2d8,0);
          if (iStack_29c == 0) {
            uStack_290 = 0xe;
            func_0x00e899f0();
          }
          uStack_290 = 0xf;
          func_0x00e97d5c(&uStack_2b4,0x1e,iStack_29c);
          uStack_290 = 0x10;
          (*(code *)*puStack_2b0)(uStack_2b4,iStack_2d8);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_2c0,&uStack_2ac);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_290 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_298,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_290 = 0xffffffff;
      func_0x00e97d9c(&uStack_2a4,0,*(undefined4 *)puVar1);
      uStack_290 = 0xffffffff;
      (*(code *)*puStack_2a0)(uStack_2a4);
    }
    if (iStack_29c != 0) {
      uStack_290 = 0xffffffff;
      func_0x00e97d5c(&uStack_2a4,0x17,iStack_29c);
      uStack_290 = 0xffffffff;
      iVar5 = (*(code *)*puStack_2a0)(uStack_2a4);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar7 = 0;
        do {
          uStack_290 = 0xffffffff;
          func_0x00e97d5c(&uStack_2a4,0x15,iStack_29c);
          uStack_290 = 0xffffffff;
          uVar9 = (*(code *)*puStack_2a0)(uStack_2a4,iVar7);
          uStack_290 = 0xffffffff;
          uVar9 = func_0x00065ed8(uVar9,*(undefined4 *)puVar11);
          uStack_290 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar9,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      uVar6 = func_0x00e0bfa4(auStack_294);
      return uVar6;
    }
  }
  uStack_290 = 0xffffffff;
  func_0x00e899f0();
  uStack_290 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  aiStack_2e8[0] = extraout_r3_00 << 4;
  aiStack_2e8[1] = 0x66bb7;
  piStack_354 = aiStack_2e8;
  puStack_34c = (undefined1 *)(aiStack_3b8 + 2);
  uVar6 = (uint)bRam0141c444;
  iStack_350 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_358 = iRam00066ff4 + 0x66c10;
  uStack_380 = extraout_r1;
  func_0x00e0bfbc(auStack_374);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uStack_370 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c444 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)(iVar5 + 0x10) = uStack_380;
  uStack_370 = 0xffffffff;
  iStack_37c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_370 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_37c,0);
  uStack_370 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 != 0) {
    uStack_370 = 0xffffffff;
    func_0x00e97d5c(&uStack_388,4);
    uStack_370 = 0xffffffff;
    iStack_378 = (*(code *)*puStack_384)(uStack_388);
    if (iStack_378 == 0) {
      uStack_370 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_390);
      puStack_3a4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3ac = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_370 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_378);
      uStack_370 = 0xe;
      iVar5 = (*(code *)*puStack_38c)(uStack_390);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_370 = 1;
      func_0x00e97d9c(&uStack_3a0,0,*puStack_3a4,iStack_378);
      uStack_370 = 2;
      uVar9 = (*(code *)*puStack_39c)(uStack_3a0);
      uStack_370 = 3;
      iVar5 = func_0x00055ca4(uVar9,*puStack_3a8);
      if (iVar5 == 0) {
        uStack_370 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      uStack_370 = 5;
      aiStack_3b8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_370 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_370 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_3ac,0);
      uVar15 = CONCAT44(puStack_3a4,&uStack_390);
      uVar6 = 0xd;
      if (iVar5 != 0) {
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
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_3a4,&uStack_390);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_370 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_378,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_370 = 0xffffffff;
      func_0x00e97d9c(&uStack_388,0,*(undefined4 *)puVar1);
      uStack_370 = 0xffffffff;
      (*(code *)*puStack_384)(uStack_388);
    }
    if (iStack_37c != 0) {
      uStack_370 = 0xffffffff;
      func_0x00e97d5c(&uStack_388,0x17,iStack_37c);
      uStack_370 = 0xffffffff;
      puStack_3a4 = (undefined4 *)(*(code *)*puStack_384)(uStack_388);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_3a4) {
        iVar7 = 0;
        puStack_3a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_370 = 0xffffffff;
          func_0x00e97d5c(&uStack_388,0x15,iStack_37c);
          uStack_370 = 0xffffffff;
          uVar9 = (*(code *)*puStack_384)(uStack_388,iVar7);
          uStack_370 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar9,*puStack_3a8);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_370 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_370 = 0xffffffff;
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00066fce;
          uStack_370 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar9,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00066fce;
          uStack_370 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,uStack_380,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_3a4);
      }
      uVar6 = func_0x00e0bfa4(auStack_374);
      return uVar6;
    }
LAB_00066fce:
    uStack_370 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_370 = iVar7;
  func_0x00e899f0();
  uStack_370 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_370 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_3b8[0] = extraout_r3_01 << 4;
  aiStack_3b8[1] = 0x66ff5;
  piStack_424 = aiStack_3b8;
  puStack_41c = (undefined1 *)(aiStack_488 + 2);
  uVar6 = (uint)bRam0141c448;
  iStack_420 = (uRam00067504 | 1) + 0x67046;
  puStack_42c = PTR____gxx_personality_sj0_0127c070;
  iStack_428 = iRam00067500 + 0x6704c;
  uStack_450 = extraout_r1_00;
  func_0x00e0bfbc(auStack_444);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    uStack_440 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)((iVar7 >> 5) + 0x11) = uStack_450;
  uStack_440 = 0xffffffff;
  iStack_44c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_440 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_44c,0);
  uStack_440 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar7 >> 5,0);
  if (iVar5 != 0) {
    uStack_440 = 0xffffffff;
    func_0x00e97d5c(&uStack_458,4);
    uStack_440 = 0xffffffff;
    iStack_448 = (*(code *)*puStack_454)(uStack_458);
    if (iStack_448 == 0) {
      uStack_440 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_460);
      puStack_474 = (undefined4 *)PTR_DAT_0127c754;
      puStack_478 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_47c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_440 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_448);
      uStack_440 = 0xe;
      iVar5 = (*(code *)*puStack_45c)(uStack_460);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_440 = 1;
      func_0x00e97d9c(&uStack_470,0,*puStack_474,iStack_448);
      uStack_440 = 2;
      uVar9 = (*(code *)*puStack_46c)(uStack_470);
      uStack_440 = 3;
      iVar5 = func_0x00055ca4(uVar9,*puStack_478);
      if (iVar5 == 0) {
        uStack_440 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_440 = 5;
      aiStack_488[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_440 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_440 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_47c,0);
      uVar15 = CONCAT44(puStack_474,&uStack_460);
      uVar6 = 0xd;
      if (iVar5 != 0) {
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
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_474,&uStack_460);
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_440 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_448,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_440 = 0xffffffff;
      func_0x00e97d9c(&uStack_458,0,*(undefined4 *)puVar1);
      uStack_440 = 0xffffffff;
      (*(code *)*puStack_454)(uStack_458);
    }
    uStack_440 = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_440 = 0xffffffff;
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_440 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStack_440 = 0xffffffff;
      uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      uStack_440 = 0xffffffff;
      piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar9,0);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar3 != (int *)0x0)) {
        uStack_440 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar3,uStack_450,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (iStack_44c != 0) {
        uStack_440 = 0xffffffff;
        func_0x00e97d5c(&uStack_458,0x17,iStack_44c);
        uStack_440 = 0xffffffff;
        puStack_474 = (undefined4 *)(*(code *)*puStack_454)(uStack_458);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        puVar11 = PTR_DAT_0127c388;
        if (0 < (int)puStack_474) {
          iVar8 = 0;
          puStack_478 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_440 = 0xffffffff;
            func_0x00e97d5c(&uStack_458,0x15,iStack_44c);
            uStack_440 = 0xffffffff;
            uVar9 = (*(code *)*puStack_454)(uStack_458,iVar8);
            uStack_440 = 0xffffffff;
            iVar5 = func_0x00065ed8(uVar9,*puStack_478);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              uStack_440 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_440 = 0xffffffff;
            uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar5 == 0) goto LAB_000674d8;
            uStack_440 = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar9,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
            goto LAB_000674d8;
            uStack_440 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar3,uStack_450,0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStack_474);
        }
        uVar6 = func_0x00e0bfa4(auStack_444);
        return uVar6;
      }
    }
LAB_000674d8:
    uStack_440 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_440 = iVar8;
  func_0x00e899f0();
  uStack_440 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_440 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_520 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_488[0] = extraout_r3_02 << 4;
  aiStack_488[1] = 0x674ff;
  piStack_4f4 = aiStack_488;
  puStack_4ec = (undefined1 *)(aiStack_558 + 2);
  uVar6 = (uint)bRam0141c44c;
  iStack_4f0 = (uRam00067940 | 1) + 0x67550;
  puStack_4fc = PTR____gxx_personality_sj0_0127c070;
  iStack_4f8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_514);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uStack_510 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c44c = 1;
  }
  iVar7 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_520;
  uStack_510 = 0xffffffff;
  iStack_51c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_510 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_51c,0);
  uStack_510 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar5 != 0) {
    uStack_510 = 0xffffffff;
    func_0x00e97d5c(&uStack_528,4);
    uStack_510 = 0xffffffff;
    iStack_518 = (*(code *)*puStack_524)(uStack_528);
    if (iStack_518 == 0) {
      uStack_510 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_530);
      puStack_544 = (undefined4 *)PTR_DAT_0127c754;
      puStack_548 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_54c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_510 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_518);
      uStack_510 = 0xe;
      iVar5 = (*(code *)*puStack_52c)(uStack_530);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_510 = 1;
      func_0x00e97d9c(&uStack_540,0,*puStack_544,iStack_518);
      uStack_510 = 2;
      uVar9 = (*(code *)*puStack_53c)(uStack_540);
      uStack_510 = 3;
      iVar5 = func_0x00055ca4(uVar9,*puStack_548);
      if (iVar5 == 0) {
        uStack_510 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_08;
      }
      uStack_510 = 5;
      aiStack_558[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_510 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_510 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_54c,0);
      uVar15 = CONCAT44(puStack_544,&uStack_530);
      uVar6 = 0xd;
      if (iVar5 != 0) {
        uStack_510 = 8;
        aiStack_558[2] = UnityEngine.Component::get_gameObject(aiStack_558[2],0);
        if (iStack_51c == 0) {
          uStack_510 = 9;
          func_0x00e899f0();
        }
        uStack_510 = 10;
        func_0x00e97d5c(&uStack_538,0x1e,iStack_51c);
        uStack_510 = 0xb;
        (*(code *)*puStack_534)(uStack_538,aiStack_558[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_544,&uStack_530);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_510 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_518,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_510 = 0xffffffff;
      func_0x00e97d9c(&uStack_528,0,*(undefined4 *)puVar1);
      uStack_510 = 0xffffffff;
      (*(code *)*puStack_524)(uStack_528);
    }
    if (iStack_51c != 0) {
      uStack_510 = 0xffffffff;
      func_0x00e97d5c(&uStack_528,0x17,iStack_51c);
      uStack_510 = 0xffffffff;
      puStack_544 = (undefined4 *)(*(code *)*puStack_524)(uStack_528);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_544) {
        iVar7 = 0;
        puStack_548 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_510 = 0xffffffff;
          func_0x00e97d5c(&uStack_528,0x15,iStack_51c);
          uStack_510 = 0xffffffff;
          uVar9 = (*(code *)*puStack_524)(uStack_528,iVar7);
          uStack_510 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar9,*puStack_548);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_510 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_510 = 0xffffffff;
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067916;
          uStack_510 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar9,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067916;
          uStack_510 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,uStack_520,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_544);
      }
      uVar6 = func_0x00e0bfa4(auStack_514);
      return uVar6;
    }
LAB_00067916:
    uStack_510 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_510 = iVar7;
  func_0x00e899f0();
  uStack_510 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_510 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_558[0] = extraout_r3_03 << 4;
  iVar5 = extraout_r1_09 * 0x200;
  aiStack_558[1] = 0x6793d;
  piStack_5c4 = aiStack_558;
  puStack_5bc = (undefined1 *)&iStack_620;
  uVar6 = (uint)bRam0141c450;
  iStack_5c0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  iStack_5c8 = iRam00067e4c + 0x67992;
  iStack_5f0 = extraout_r1_09;
  func_0x00e0bfbc(auStack_5e4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    uStack_5e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c450 = 1;
  }
  iVar8 = -1;
  *(int *)(iVar5 + 0x18) = iStack_5f0;
  uStack_5e0 = 0xffffffff;
  iStack_5ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5ec,0);
  uStack_5e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar7 == 0) goto LAB_00067e2e;
  uStack_5e0 = 0xffffffff;
  func_0x00e97d5c(&uStack_5f8,4);
  uStack_5e0 = 0xffffffff;
  iStack_5e8 = (*(code *)*puStack_5f4)(uStack_5f8);
  if (iStack_5e8 == 0) {
    uStack_5e0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar6 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_600);
    puStack_614 = (undefined4 *)PTR_DAT_0127c754;
    puStack_618 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_61c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_5e0 = uVar6;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_5e8);
    uStack_5e0 = 0xe;
    iVar5 = (*(code *)*puStack_5fc)(uStack_600);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_5e0 = 1;
    func_0x00e97d9c(&uStack_610,0,*puStack_614,iStack_5e8);
    uStack_5e0 = 2;
    uVar9 = (*(code *)*puStack_60c)(uStack_610);
    uStack_5e0 = 3;
    iVar5 = func_0x00055ca4(uVar9,*puStack_618);
    if (iVar5 == 0) {
      uStack_5e0 = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_10;
    }
    uStack_5e0 = 5;
    iStack_620 = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      uStack_5e0 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_5e0 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_61c,0);
    uVar15 = CONCAT44(puStack_614,&uStack_600);
    uVar6 = 0xd;
    if (iVar5 != 0) {
      uStack_5e0 = 8;
      iStack_620 = UnityEngine.Component::get_gameObject(iStack_620,0);
      if (iStack_5ec == 0) {
        uStack_5e0 = 9;
        func_0x00e899f0();
      }
      uStack_5e0 = 10;
      func_0x00e97d5c(&uStack_608,0x1e,iStack_5ec);
      uStack_5e0 = 0xb;
      (*(code *)*puStack_604)(uStack_608,iStack_620);
      uVar6 = 0xd;
      uVar15 = CONCAT44(puStack_614,&uStack_600);
    }
  }
  puVar11 = (undefined *)0x0;
  uStack_5e0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_5f8,0,*(undefined4 *)puVar1);
    uStack_5e0 = 0xffffffff;
    (*(code *)*puStack_5f4)(uStack_5f8);
  }
  uStack_5e0 = 0xffffffff;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_5e0 = 0xffffffff;
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_5e0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar8 = -1;
    uStack_5e0 = 0xffffffff;
    uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar5 == 0) goto LAB_00067e2e;
    uStack_5e0 = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar9,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      uStack_5e0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,iStack_5f0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar8 = -1;
    if (iStack_5ec != 0) {
      iVar5 = -1;
      uStack_5e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_5f8,0x17,iStack_5ec);
      uStack_5e0 = 0xffffffff;
      puStack_614 = (undefined4 *)(*(code *)*puStack_5f4)(uStack_5f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_614) {
        iVar8 = 0;
        puStack_618 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_5e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_5f8,0x15,iStack_5ec);
          uStack_5e0 = 0xffffffff;
          uVar9 = (*(code *)*puStack_5f4)(uStack_5f8,iVar8);
          uStack_5e0 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar9,*puStack_618);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_5e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_5e0 = 0xffffffff;
          uVar9 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar7 == 0) goto LAB_00067e24;
          uStack_5e0 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar9,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          uStack_5e0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,iStack_5f0,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_614);
      }
      uVar6 = func_0x00e0bfa4(auStack_5e4);
      return uVar6;
    }
  }
LAB_00067e24:
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_5e0 = iVar8;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar5 << 9;
}



// void Spider__OnRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x132cd4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int Spider::OnRush(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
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
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 in_d0;
  undefined8 uVar15;
  undefined4 extraout_s3;
  int iStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  undefined4 uStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 uStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 uStack_5c8;
  undefined4 *puStack_5c4;
  int iStack_5c0;
  int iStack_5bc;
  int iStack_5b8;
  undefined1 auStack_5b4 [4];
  uint uStack_5b0;
  undefined *puStack_59c;
  int iStack_598;
  int *piStack_594;
  int iStack_590;
  undefined1 *puStack_58c;
  int aiStack_528 [3];
  undefined4 *puStack_51c;
  undefined4 *puStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  uint uStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int *piStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  int aiStack_458 [3];
  undefined4 *puStack_44c;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined1 uStack_420;
  int iStack_41c;
  int iStack_418;
  undefined1 auStack_414 [4];
  uint uStack_410;
  undefined *puStack_3fc;
  int iStack_3f8;
  int *piStack_3f4;
  int iStack_3f0;
  undefined1 *puStack_3ec;
  int aiStack_388 [3];
  undefined4 *puStack_37c;
  undefined4 *puStack_378;
  undefined4 *puStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  undefined4 *puStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined1 uStack_350;
  int iStack_34c;
  int iStack_348;
  undefined1 auStack_344 [4];
  uint uStack_340;
  undefined *puStack_32c;
  int iStack_328;
  int *piStack_324;
  int iStack_320;
  undefined1 *puStack_31c;
  int aiStack_2b8 [4];
  int iStack_2a8;
  undefined4 uStack_2a4;
  int iStack_2a0;
  int *piStack_29c;
  undefined4 *puStack_298;
  undefined4 *puStack_294;
  undefined4 *puStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  undefined4 uStack_284;
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  int iStack_26c;
  int iStack_268;
  undefined1 auStack_264 [4];
  uint uStack_260;
  undefined *puStack_24c;
  int iStack_248;
  int *piStack_244;
  int iStack_240;
  undefined1 *puStack_23c;
  int aiStack_1d8 [2];
  undefined1 auStack_1d0 [8];
  int iStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  uint uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int ***pppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int **ppiStack_c4;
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
  int iStack_98;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ulonglong uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uStack_34 = 0;
  uStack_2c = 0;
  uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x228)
                                   ),0x40a0000040a00000,2,0x20);
  *(int *)(param_1 + 0x228) = (int)uVar15;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar12 = *(undefined4 *)(param_1 + 0x208);
    uVar10 = *(undefined4 *)(param_1 + 0x20c);
    uVar7 = *(undefined4 *)(param_1 + 0x210);
    UnityEngine.Transform::get_position((int)uVar15,&uStack_40,*(int *)(param_1 + 0xc),0);
    uStack_80 = uStack_40;
    uStack_7c = uStack_3c;
    uStack_78 = uStack_38;
    uStack_74 = 0;
    uStack_84 = uVar7;
    UnityEngine.Vector3::op_Subtraction(&uStack_4c,0,uVar12,uVar10);
    *(undefined4 *)(param_1 + 0x5c) = uStack_44;
    *(undefined8 *)(param_1 + 0x54) = uStack_4c;
    *(undefined4 *)(param_1 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(param_1 + 0x54,0);
    uStack_84 = *(undefined4 *)(param_1 + 0x210);
    uStack_80 = *(undefined4 *)(param_1 + 0x230);
    uStack_7c = *(undefined4 *)(param_1 + 0x234);
    uStack_78 = *(undefined4 *)(param_1 + 0x238);
    uStack_74 = 0;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_58,0,*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x20c));
    uStack_2c = uStack_50;
    uStack_34 = uStack_58 & 0xffffffff;
    fVar4 = (float)UnityEngine.Vector3::get_magnitude(&uStack_34,0);
    if (fVar4 < *(float *)(param_1 + 0x23c)) {
      uVar15 = FloatVectorSub(CONCAT44(extraout_s3,*(float *)(param_1 + 0x23c)),
                              CONCAT44(fVar4,fVar4),2,0x20);
      uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
      uVar7 = UnityEngine.Mathf::Min(0,(int)uVar15,*(undefined4 *)(param_1 + 0x240),0);
      uStack_84 = *(undefined4 *)(param_1 + 0x58);
      uVar13 = *(undefined4 *)(param_1 + 0x208);
      uVar12 = *(undefined4 *)(param_1 + 0x20c);
      uVar10 = *(undefined4 *)(param_1 + 0x210);
      uStack_80 = *(undefined4 *)(param_1 + 0x5c);
      uStack_7c = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_64,0,uVar7,*(undefined4 *)(param_1 + 0x54));
      uStack_80 = uStack_64;
      uStack_7c = uStack_60;
      uStack_78 = uStack_5c;
      uStack_74 = 0;
      uStack_84 = uVar10;
      UnityEngine.Vector3::op_Addition(&uStack_70,0,uVar13,uVar12);
      *(undefined4 *)(param_1 + 0x210) = uStack_68;
      *(undefined8 *)(param_1 + 0x208) = uStack_70;
    }
    func_0x00e97d5c(&uStack_28,0x31,param_1);
    iVar5 = (*(code *)*puStack_24)(uStack_28,1);
    return iVar5;
  }
  iVar5 = func_0x00e899f0();
  uStack_88 = 0x136e33;
  iStack_98 = param_1;
  piStack_8c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d3ec == '\0') {
    uVar7 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar7;
    cRam0141d3ec = '\x01';
  }
  uStack_b8 = *(undefined4 *)(iVar5 + 0x2e4);
  uStack_bc = *(undefined4 *)(iVar5 + 0x5c);
  iVar8 = *(int *)(iVar5 + 0xc);
  uStack_b4 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_b8,&uStack_a4,0,*(undefined4 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58));
  uStack_b8 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_bc = uStack_9c;
  uStack_b4 = 0;
  UnityEngine.Vector3::op_Multiply(&uStack_b0,0,uStack_a4,uStack_a0);
  if (iVar8 != 0) {
    uStack_bc = 0;
    uStack_b8 = 0;
    UnityEngine.Transform::Translate(iVar8,uStack_b0,uStack_ac,uStack_a8);
    if (*(int *)(iVar5 + 0x2b4) != 0) {
      iVar8 = Timer::Ready(*(int *)(iVar5 + 0x2b4),0);
      if (iVar8 != 1) {
        return iVar8;
      }
      EnemyBoss::PlaySound(iVar5,*(undefined4 *)PTR_DAT_0127dd90);
      if (*(int *)(iVar5 + 0x2b4) != 0) {
        iVar5 = Timer::Do(*(int *)(iVar5 + 0x2b4),0);
        return iVar5;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_c0 = 0x136eeb;
  ppiStack_c4 = &piStack_8c;
  if (cRam0141d3f0 == '\0') {
    uVar7 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar7;
    cRam0141d3f0 = '\x01';
  }
  Shot(iVar5,0,0,*(undefined4 *)(iVar5 + 0x300));
  uVar7 = *(undefined4 *)PTR_DAT_0127dd94;
  iVar8 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar5 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_e4,*(int *)(iVar5 + 0xc),0), iVar8 != 0)) {
    uStack_ec = uStack_dc;
    uStack_e8 = 0;
    iVar5 = AudioManager::PlaySoundSingleAt(iVar8,uVar7,uStack_e4,uStack_e0);
    return iVar5;
  }
  func_0x00e899f0();
  uStack_f0 = 0x1227a3;
  pppiStack_f4 = &ppiStack_c4;
  iVar5 = AudioManager::GetInstance(0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  puStack_15c = auStack_1d0;
  iStack_168 = iRam00066794 + 0x663c0;
  uVar9 = (uint)bRam0141c43c;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam00066798 | 1) + 0x663da;
  pppiStack_164 = (int ***)&pppiStack_f4;
  func_0x00e0bfbc(auStack_184,iStack_160,0);
  bVar14 = uVar9 == 0;
  if (bVar14) {
    uVar9 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_180 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  puVar11 = (undefined *)(uint)bVar14;
  uStack_180 = 0xffffffff;
  iStack_18c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_180 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_18c,0);
  uStack_180 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_180 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_180 = 0xffffffff;
    func_0x00e97d5c(&uStack_194,4);
    uStack_180 = 0xffffffff;
    iStack_188 = (*(code *)*puStack_190)(uStack_194);
    if (iStack_188 == 0) {
      uStack_180 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar9 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_19c);
      puStack_1b0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1b4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1bc = (int *)PTR_DAT_0127c380;
      uStack_1c0 = extraout_r1_11;
    }
    while( true ) {
      uStack_180 = uVar9;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_188);
      uStack_180 = 0x13;
      iVar5 = (*(code *)*puStack_198)(uStack_19c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_180 = 1;
      func_0x00e97d9c(&uStack_1ac,0,*puStack_1b0,iStack_188);
      uStack_180 = 2;
      uVar7 = (*(code *)*puStack_1a8)(uStack_1ac);
      uStack_180 = 3;
      iVar5 = func_0x00055ca4(uVar7,*puStack_1b8);
      if (iVar5 == 0) {
        uStack_180 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_180 = 5;
      iStack_1c4 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_180 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_180 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_1b4,0);
      uVar15 = CONCAT44(puStack_1b0,&uStack_19c);
      uVar9 = 0x12;
      if (iVar5 != 0) {
        uStack_180 = 8;
        iStack_1c8 = UnityEngine.Object::get_name(iStack_1c4,0);
        if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) && (*(int *)(*piStack_1bc + 0x60) == 0)) {
          uStack_180 = 9;
          func_0x00e97f1c();
        }
        uStack_180 = 10;
        uVar7 = System.String::Concat(0,*puStack_1b4,uStack_1c0,0);
        iVar5 = iStack_1c8;
        if (iStack_1c8 == 0) {
          uStack_180 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_02;
          iVar5 = extraout_r2;
        }
        uStack_180 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar7,0);
        uVar15 = CONCAT44(puStack_1b0,&uStack_19c);
        uVar9 = 0x12;
        if (iVar5 == 1) {
          uStack_180 = 0xd;
          iStack_1c4 = UnityEngine.Component::get_gameObject(iStack_1c4,0);
          if (iStack_18c == 0) {
            uStack_180 = 0xe;
            func_0x00e899f0();
          }
          uStack_180 = 0xf;
          func_0x00e97d5c(&uStack_1a4,0x1e,iStack_18c);
          uStack_180 = 0x10;
          (*(code *)*puStack_1a0)(uStack_1a4,iStack_1c4);
          uVar9 = 0x12;
          uVar15 = CONCAT44(puStack_1b0,&uStack_19c);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_180 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)puVar1);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
    }
    if (iStack_18c != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d5c(&uStack_194,0x17,iStack_18c);
      uStack_180 = 0xffffffff;
      iVar5 = (*(code *)*puStack_190)(uStack_194);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar8 = 0;
        do {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_194,0x15,iStack_18c);
          uStack_180 = 0xffffffff;
          uVar7 = (*(code *)*puStack_190)(uStack_194,iVar8);
          uStack_180 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar11);
          uStack_180 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_184);
      return iVar5;
    }
  }
  uStack_180 = 0xffffffff;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1d8[0] = extraout_r3 << 4;
  aiStack_1d8[1] = 0x66795;
  piStack_244 = aiStack_1d8;
  puStack_23c = (undefined1 *)(aiStack_2b8 + 2);
  iStack_248 = iRam00066bb8 + 0x667da;
  uVar9 = (uint)bRam0141c440;
  puStack_24c = PTR____gxx_personality_sj0_0127c070;
  iStack_240 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_264);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_260 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  uStack_260 = 0xffffffff;
  iStack_26c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_260 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_26c,0);
  uStack_260 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar5,0);
  if (iVar5 == 0) {
    uStack_260 = 0xffffffff;
    func_0x00e899f0();
    uStack_260 = 0xffffffff;
    func_0x00047c54(puVar11);
  }
  else {
    uStack_260 = 0xffffffff;
    func_0x00e97d5c(&uStack_274,4);
    uStack_260 = 0xffffffff;
    iStack_268 = (*(code *)*puStack_270)(uStack_274);
    if (iStack_268 == 0) {
      uStack_260 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar9 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_27c);
      puStack_290 = (undefined4 *)PTR_DAT_0127c754;
      puStack_298 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_294 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_29c = (int *)PTR_DAT_0127c380;
      uStack_2a4 = extraout_r1_03;
      iStack_2a0 = extraout_r2_00;
    }
    while( true ) {
      uStack_260 = uVar9;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_268);
      uStack_260 = 0x13;
      iVar5 = (*(code *)*puStack_278)(uStack_27c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_260 = 1;
      func_0x00e97d9c(&uStack_28c,0,*puStack_290,iStack_268);
      uStack_260 = 2;
      uVar7 = (*(code *)*puStack_288)(uStack_28c);
      uStack_260 = 3;
      iVar5 = func_0x00055ca4(uVar7,*puStack_298);
      if (iVar5 == 0) {
        uStack_260 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      uStack_260 = 5;
      iStack_2a8 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_260 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_260 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_294,0);
      uVar15 = CONCAT44(puStack_290,&uStack_27c);
      uVar9 = 0x12;
      if (iVar5 != 0) {
        uStack_260 = 8;
        aiStack_2b8[3] = UnityEngine.Object::get_name(iStack_2a8,0);
        if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) && (*(int *)(*piStack_29c + 0x60) == 0)) {
          uStack_260 = 9;
          func_0x00e97f1c();
        }
        uStack_260 = 10;
        aiStack_2b8[2] = 0;
        uVar7 = System.String::Concat(0,*puStack_294,uStack_2a4,iStack_2a0);
        iVar5 = aiStack_2b8[3];
        if (aiStack_2b8[3] == 0) {
          uStack_260 = 0xb;
          func_0x00e899f0(0xb,uVar7);
          uVar7 = extraout_r1_05;
          iVar5 = extraout_r2_01;
        }
        uStack_260 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar7,0);
        uVar15 = CONCAT44(puStack_290,&uStack_27c);
        uVar9 = 0x12;
        if (iVar5 == 1) {
          uStack_260 = 0xd;
          iStack_2a8 = UnityEngine.Component::get_gameObject(iStack_2a8,0);
          if (iStack_26c == 0) {
            uStack_260 = 0xe;
            func_0x00e899f0();
          }
          uStack_260 = 0xf;
          func_0x00e97d5c(&uStack_284,0x1e,iStack_26c);
          uStack_260 = 0x10;
          (*(code *)*puStack_280)(uStack_284,iStack_2a8);
          uVar9 = 0x12;
          uVar15 = CONCAT44(puStack_290,&uStack_27c);
        }
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_260 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_268,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_260 = 0xffffffff;
      func_0x00e97d9c(&uStack_274,0,*(undefined4 *)puVar1);
      uStack_260 = 0xffffffff;
      (*(code *)*puStack_270)(uStack_274);
    }
    if (iStack_26c != 0) {
      uStack_260 = 0xffffffff;
      func_0x00e97d5c(&uStack_274,0x17,iStack_26c);
      uStack_260 = 0xffffffff;
      iVar5 = (*(code *)*puStack_270)(uStack_274);
      puVar11 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar8 = 0;
        do {
          uStack_260 = 0xffffffff;
          func_0x00e97d5c(&uStack_274,0x15,iStack_26c);
          uStack_260 = 0xffffffff;
          uVar7 = (*(code *)*puStack_270)(uStack_274,iVar8);
          uStack_260 = 0xffffffff;
          uVar7 = func_0x00065ed8(uVar7,*(undefined4 *)puVar11);
          uStack_260 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar7,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_264);
      return iVar5;
    }
  }
  uStack_260 = 0xffffffff;
  func_0x00e899f0();
  uStack_260 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  aiStack_2b8[0] = extraout_r3_00 << 4;
  aiStack_2b8[1] = 0x66bb7;
  piStack_324 = aiStack_2b8;
  puStack_31c = (undefined1 *)(aiStack_388 + 2);
  uVar9 = (uint)bRam0141c444;
  iStack_320 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_32c = PTR____gxx_personality_sj0_0127c070;
  iStack_328 = iRam00066ff4 + 0x66c10;
  uStack_350 = extraout_r1;
  func_0x00e0bfbc(auStack_344);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_340 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c444 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)(iVar5 + 0x10) = uStack_350;
  uStack_340 = 0xffffffff;
  iStack_34c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_340 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_34c,0);
  uStack_340 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 != 0) {
    uStack_340 = 0xffffffff;
    func_0x00e97d5c(&uStack_358,4);
    uStack_340 = 0xffffffff;
    iStack_348 = (*(code *)*puStack_354)(uStack_358);
    if (iStack_348 == 0) {
      uStack_340 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_360);
      puStack_374 = (undefined4 *)PTR_DAT_0127c754;
      puStack_378 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_37c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_340 = uVar9;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_348);
      uStack_340 = 0xe;
      iVar5 = (*(code *)*puStack_35c)(uStack_360);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_340 = 1;
      func_0x00e97d9c(&uStack_370,0,*puStack_374,iStack_348);
      uStack_340 = 2;
      uVar7 = (*(code *)*puStack_36c)(uStack_370);
      uStack_340 = 3;
      iVar5 = func_0x00055ca4(uVar7,*puStack_378);
      if (iVar5 == 0) {
        uStack_340 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      uStack_340 = 5;
      aiStack_388[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_340 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_340 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_37c,0);
      uVar15 = CONCAT44(puStack_374,&uStack_360);
      uVar9 = 0xd;
      if (iVar5 != 0) {
        uStack_340 = 8;
        aiStack_388[2] = UnityEngine.Component::get_gameObject(aiStack_388[2],0);
        if (iStack_34c == 0) {
          uStack_340 = 9;
          func_0x00e899f0();
        }
        uStack_340 = 10;
        func_0x00e97d5c(&uStack_368,0x1e,iStack_34c);
        uStack_340 = 0xb;
        (*(code *)*puStack_364)(uStack_368,aiStack_388[2]);
        uVar9 = 0xd;
        uVar15 = CONCAT44(puStack_374,&uStack_360);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar8 = 0x71;
    uStack_340 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_348,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_340 = 0xffffffff;
      func_0x00e97d9c(&uStack_358,0,*(undefined4 *)puVar1);
      uStack_340 = 0xffffffff;
      (*(code *)*puStack_354)(uStack_358);
    }
    if (iStack_34c != 0) {
      uStack_340 = 0xffffffff;
      func_0x00e97d5c(&uStack_358,0x17,iStack_34c);
      uStack_340 = 0xffffffff;
      puStack_374 = (undefined4 *)(*(code *)*puStack_354)(uStack_358);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_374) {
        iVar8 = 0;
        puStack_378 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_340 = 0xffffffff;
          func_0x00e97d5c(&uStack_358,0x15,iStack_34c);
          uStack_340 = 0xffffffff;
          uVar7 = (*(code *)*puStack_354)(uStack_358,iVar8);
          uStack_340 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar7,*puStack_378);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_340 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_340 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00066fce;
          uStack_340 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar7,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00066fce;
          uStack_340 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,uStack_350,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_374);
      }
      iVar5 = func_0x00e0bfa4(auStack_344);
      return iVar5;
    }
LAB_00066fce:
    uStack_340 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_340 = iVar8;
  func_0x00e899f0();
  uStack_340 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_340 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_388[0] = extraout_r3_01 << 4;
  aiStack_388[1] = 0x66ff5;
  piStack_3f4 = aiStack_388;
  puStack_3ec = (undefined1 *)(aiStack_458 + 2);
  uVar9 = (uint)bRam0141c448;
  iStack_3f0 = (uRam00067504 | 1) + 0x67046;
  puStack_3fc = PTR____gxx_personality_sj0_0127c070;
  iStack_3f8 = iRam00067500 + 0x6704c;
  uStack_420 = extraout_r1_00;
  func_0x00e0bfbc(auStack_414);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_410 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((iVar8 >> 5) + 0x11) = uStack_420;
  uStack_410 = 0xffffffff;
  iStack_41c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_410 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_41c,0);
  uStack_410 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar8 >> 5,0);
  if (iVar5 != 0) {
    uStack_410 = 0xffffffff;
    func_0x00e97d5c(&uStack_428,4);
    uStack_410 = 0xffffffff;
    iStack_418 = (*(code *)*puStack_424)(uStack_428);
    if (iStack_418 == 0) {
      uStack_410 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_430);
      puStack_444 = (undefined4 *)PTR_DAT_0127c754;
      puStack_448 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_44c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_410 = uVar9;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_418);
      uStack_410 = 0xe;
      iVar5 = (*(code *)*puStack_42c)(uStack_430);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_410 = 1;
      func_0x00e97d9c(&uStack_440,0,*puStack_444,iStack_418);
      uStack_410 = 2;
      uVar7 = (*(code *)*puStack_43c)(uStack_440);
      uStack_410 = 3;
      iVar5 = func_0x00055ca4(uVar7,*puStack_448);
      if (iVar5 == 0) {
        uStack_410 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_410 = 5;
      aiStack_458[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_410 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_410 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_44c,0);
      uVar15 = CONCAT44(puStack_444,&uStack_430);
      uVar9 = 0xd;
      if (iVar5 != 0) {
        uStack_410 = 8;
        aiStack_458[2] = UnityEngine.Component::get_gameObject(aiStack_458[2],0);
        if (iStack_41c == 0) {
          uStack_410 = 9;
          func_0x00e899f0();
        }
        uStack_410 = 10;
        func_0x00e97d5c(&uStack_438,0x1e,iStack_41c);
        uStack_410 = 0xb;
        (*(code *)*puStack_434)(uStack_438,aiStack_458[2]);
        uVar9 = 0xd;
        uVar15 = CONCAT44(puStack_444,&uStack_430);
      }
    }
    puVar11 = (undefined *)0x0;
    uStack_410 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_418,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_410 = 0xffffffff;
      func_0x00e97d9c(&uStack_428,0,*(undefined4 *)puVar1);
      uStack_410 = 0xffffffff;
      (*(code *)*puStack_424)(uStack_428);
    }
    uStack_410 = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_410 = 0xffffffff;
    iVar8 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_410 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_410 = 0xffffffff;
      uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      uStack_410 = 0xffffffff;
      piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar7,0);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar3 != (int *)0x0)) {
        uStack_410 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar3,uStack_420,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (iStack_41c != 0) {
        uStack_410 = 0xffffffff;
        func_0x00e97d5c(&uStack_428,0x17,iStack_41c);
        uStack_410 = 0xffffffff;
        puStack_444 = (undefined4 *)(*(code *)*puStack_424)(uStack_428);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        puVar11 = PTR_DAT_0127c388;
        if (0 < (int)puStack_444) {
          iVar6 = 0;
          puStack_448 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_410 = 0xffffffff;
            func_0x00e97d5c(&uStack_428,0x15,iStack_41c);
            uStack_410 = 0xffffffff;
            uVar7 = (*(code *)*puStack_424)(uStack_428,iVar6);
            uStack_410 = 0xffffffff;
            iVar5 = func_0x00065ed8(uVar7,*puStack_448);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              uStack_410 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_410 = 0xffffffff;
            uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar5 == 0) goto LAB_000674d8;
            uStack_410 = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar7,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
            goto LAB_000674d8;
            uStack_410 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar3,uStack_420,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_444);
        }
        iVar5 = func_0x00e0bfa4(auStack_414);
        return iVar5;
      }
    }
LAB_000674d8:
    uStack_410 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_410 = iVar6;
  func_0x00e899f0();
  uStack_410 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_410 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_4f0 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_458[0] = extraout_r3_02 << 4;
  aiStack_458[1] = 0x674ff;
  piStack_4c4 = aiStack_458;
  puStack_4bc = (undefined1 *)(aiStack_528 + 2);
  uVar9 = (uint)bRam0141c44c;
  iStack_4c0 = (uRam00067940 | 1) + 0x67550;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_4e4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_4e0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
    bRam0141c44c = 1;
  }
  iVar8 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_4f0;
  uStack_4e0 = 0xffffffff;
  iStack_4ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4ec,0);
  uStack_4e0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar5 != 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_514 = (undefined4 *)PTR_DAT_0127c754;
      puStack_518 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_4e0 = uVar9;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar5 = (*(code *)*puStack_4fc)(uStack_500);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_510,0,*puStack_514,iStack_4e8);
      uStack_4e0 = 2;
      uVar7 = (*(code *)*puStack_50c)(uStack_510);
      uStack_4e0 = 3;
      iVar5 = func_0x00055ca4(uVar7,*puStack_518);
      if (iVar5 == 0) {
        uStack_4e0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_08;
      }
      uStack_4e0 = 5;
      aiStack_528[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_4e0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_4e0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_51c,0);
      uVar15 = CONCAT44(puStack_514,&uStack_500);
      uVar9 = 0xd;
      if (iVar5 != 0) {
        uStack_4e0 = 8;
        aiStack_528[2] = UnityEngine.Component::get_gameObject(aiStack_528[2],0);
        if (iStack_4ec == 0) {
          uStack_4e0 = 9;
          func_0x00e899f0();
        }
        uStack_4e0 = 10;
        func_0x00e97d5c(&uStack_508,0x1e,iStack_4ec);
        uStack_4e0 = 0xb;
        (*(code *)*puStack_504)(uStack_508,aiStack_528[2]);
        uVar9 = 0xd;
        uVar15 = CONCAT44(puStack_514,&uStack_500);
      }
    }
    puVar11 = (undefined *)0x0;
    iVar8 = 0x71;
    uStack_4e0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar1);
      uStack_4e0 = 0xffffffff;
      (*(code *)*puStack_4f4)(uStack_4f8);
    }
    if (iStack_4ec != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4f8,0x17,iStack_4ec);
      uStack_4e0 = 0xffffffff;
      puStack_514 = (undefined4 *)(*(code *)*puStack_4f4)(uStack_4f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_514) {
        iVar8 = 0;
        puStack_518 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4f8,0x15,iStack_4ec);
          uStack_4e0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_4f4)(uStack_4f8,iVar8);
          uStack_4e0 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar7,*puStack_518);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_4e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4e0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067916;
          uStack_4e0 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar7,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067916;
          uStack_4e0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,uStack_4f0,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_514);
      }
      iVar5 = func_0x00e0bfa4(auStack_4e4);
      return iVar5;
    }
LAB_00067916:
    uStack_4e0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_4e0 = iVar8;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_528[0] = extraout_r3_03 << 4;
  iVar5 = extraout_r1_09 * 0x200;
  aiStack_528[1] = 0x6793d;
  piStack_594 = aiStack_528;
  puStack_58c = (undefined1 *)&iStack_5f0;
  uVar9 = (uint)bRam0141c450;
  iStack_590 = (uRam00067e50 | 1) + 0x6798c;
  puStack_59c = PTR____gxx_personality_sj0_0127c070;
  iStack_598 = iRam00067e4c + 0x67992;
  iStack_5c0 = extraout_r1_09;
  func_0x00e0bfbc(auStack_5b4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    uStack_5b0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  *(int *)(iVar5 + 0x18) = iStack_5c0;
  uStack_5b0 = 0xffffffff;
  iStack_5bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5bc,0);
  uStack_5b0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar8 == 0) goto LAB_00067e2e;
  uStack_5b0 = 0xffffffff;
  func_0x00e97d5c(&uStack_5c8,4);
  uStack_5b0 = 0xffffffff;
  iStack_5b8 = (*(code *)*puStack_5c4)(uStack_5c8);
  if (iStack_5b8 == 0) {
    uStack_5b0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar9 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_5d0);
    puStack_5e4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_5ec = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_5b0 = uVar9;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_5b8);
    uStack_5b0 = 0xe;
    iVar5 = (*(code *)*puStack_5cc)(uStack_5d0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_5b0 = 1;
    func_0x00e97d9c(&uStack_5e0,0,*puStack_5e4,iStack_5b8);
    uStack_5b0 = 2;
    uVar7 = (*(code *)*puStack_5dc)(uStack_5e0);
    uStack_5b0 = 3;
    iVar5 = func_0x00055ca4(uVar7,*puStack_5e8);
    if (iVar5 == 0) {
      uStack_5b0 = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_10;
    }
    uStack_5b0 = 5;
    iStack_5f0 = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      uStack_5b0 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_5b0 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_5ec,0);
    uVar15 = CONCAT44(puStack_5e4,&uStack_5d0);
    uVar9 = 0xd;
    if (iVar5 != 0) {
      uStack_5b0 = 8;
      iStack_5f0 = UnityEngine.Component::get_gameObject(iStack_5f0,0);
      if (iStack_5bc == 0) {
        uStack_5b0 = 9;
        func_0x00e899f0();
      }
      uStack_5b0 = 10;
      func_0x00e97d5c(&uStack_5d8,0x1e,iStack_5bc);
      uStack_5b0 = 0xb;
      (*(code *)*puStack_5d4)(uStack_5d8,iStack_5f0);
      uVar9 = 0xd;
      uVar15 = CONCAT44(puStack_5e4,&uStack_5d0);
    }
  }
  puVar11 = (undefined *)0x0;
  uStack_5b0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_5b8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_5b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_5c8,0,*(undefined4 *)puVar1);
    uStack_5b0 = 0xffffffff;
    (*(code *)*puStack_5c4)(uStack_5c8);
  }
  uStack_5b0 = 0xffffffff;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_5b0 = 0xffffffff;
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar8 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_5b0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStack_5b0 = 0xffffffff;
    uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar5 == 0) goto LAB_00067e2e;
    uStack_5b0 = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar7,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      uStack_5b0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,iStack_5c0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (iStack_5bc != 0) {
      iVar5 = -1;
      uStack_5b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_5c8,0x17,iStack_5bc);
      uStack_5b0 = 0xffffffff;
      puStack_5e4 = (undefined4 *)(*(code *)*puStack_5c4)(uStack_5c8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      puVar11 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5e4) {
        iVar6 = 0;
        puStack_5e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_5b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_5c8,0x15,iStack_5bc);
          uStack_5b0 = 0xffffffff;
          uVar7 = (*(code *)*puStack_5c4)(uStack_5c8,iVar6);
          uStack_5b0 = 0xffffffff;
          iVar8 = func_0x00065ed8(uVar7,*puStack_5e8);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            uStack_5b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_5b0 = 0xffffffff;
          uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar8 == 0) goto LAB_00067e24;
          uStack_5b0 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar8,uVar7,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          uStack_5b0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,iStack_5c0,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_5e4);
      }
      iVar5 = func_0x00e0bfa4(auStack_5b4);
      return iVar5;
    }
  }
LAB_00067e24:
  uStack_5b0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_5b0 = iVar6;
  func_0x00e899f0();
  uStack_5b0 = 0xffffffff;
  func_0x00047c54(puVar11);
  uStack_5b0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar5 << 9;
}



// void Spider__Rush (Spider_o* __this, const MethodInfo* method);
// RVA 0x132e34

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int Spider::Rush(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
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
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_570;
  undefined4 *puStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined4 uStack_560;
  undefined4 *puStack_55c;
  undefined4 uStack_558;
  undefined4 *puStack_554;
  undefined4 uStack_550;
  undefined4 *puStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  int iStack_540;
  int iStack_53c;
  int iStack_538;
  undefined1 auStack_534 [4];
  uint uStack_530;
  undefined *puStack_51c;
  int iStack_518;
  int *piStack_514;
  int iStack_510;
  undefined1 *puStack_50c;
  int aiStack_4a8 [3];
  undefined4 *puStack_49c;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  undefined4 uStack_470;
  int iStack_46c;
  int iStack_468;
  undefined1 auStack_464 [4];
  uint uStack_460;
  undefined *puStack_44c;
  int iStack_448;
  int *piStack_444;
  int iStack_440;
  undefined1 *puStack_43c;
  int aiStack_3d8 [3];
  undefined4 *puStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 *puStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined1 uStack_3a0;
  int iStack_39c;
  int iStack_398;
  undefined1 auStack_394 [4];
  uint uStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int *piStack_374;
  int iStack_370;
  undefined1 *puStack_36c;
  int aiStack_308 [3];
  undefined4 *puStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined1 uStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  uint uStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  int *piStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  int aiStack_238 [4];
  int iStack_228;
  undefined4 uStack_224;
  int iStack_220;
  int *piStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int aiStack_158 [2];
  undefined1 auStack_150 [8];
  int iStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  uint uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141d3ec == '\0') {
    uVar5 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar5;
    cRam0141d3ec = '\x01';
  }
  uStack_34 = *(undefined4 *)(param_1 + 0x2e4);
  uStack_38 = *(undefined4 *)(param_1 + 0x5c);
  iVar7 = *(int *)(param_1 + 0xc);
  uStack_30 = 0;
  UnityEngine.Vector3::op_Multiply
            (uStack_34,&uStack_20,0,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58))
  ;
  uStack_34 = UnityEngine.Time::get_deltaTime(0,0);
  uStack_38 = iStack_18;
  uStack_30 = 0;
  UnityEngine.Vector3::op_Multiply(&iStack_2c,0,uStack_20,uStack_1c);
  if (iVar7 != 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    UnityEngine.Transform::Translate(iVar7,iStack_2c,uStack_28,uStack_24);
    if (*(int *)(param_1 + 0x2b4) != 0) {
      iVar7 = Timer::Ready(*(int *)(param_1 + 0x2b4),0);
      if (iVar7 != 1) {
        return iVar7;
      }
      EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dd90);
      if (*(int *)(param_1 + 0x2b4) != 0) {
        iVar7 = Timer::Do(*(int *)(param_1 + 0x2b4),0);
        return iVar7;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_3c = 0x136eeb;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d3f0 == '\0') {
    uVar5 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar5;
    cRam0141d3f0 = '\x01';
  }
  Shot(iVar7,0,0,*(undefined4 *)(iVar7 + 0x300));
  uVar5 = *(undefined4 *)PTR_DAT_0127dd94;
  iVar4 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar7 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_60,*(int *)(iVar7 + 0xc),0), iVar4 != 0)) {
    uStack_68 = uStack_58;
    uStack_64 = 0;
    iVar7 = AudioManager::PlaySoundSingleAt(iVar4,uVar5,uStack_60,uStack_5c);
    return iVar7;
  }
  func_0x00e899f0();
  uStack_6c = 0x1227a3;
  ppiStack_70 = &piStack_40;
  iVar7 = AudioManager::GetInstance(0,0);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  puStack_dc = auStack_150;
  iStack_e8 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (uRam00066798 | 1) + 0x663da;
  pppiStack_e4 = &ppiStack_70;
  func_0x00e0bfbc(auStack_104,iStack_e0,0);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_100 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_100 = 0xffffffff;
  iStack_10c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_100 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_10c,0);
  uStack_100 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar7,0);
  if (iVar7 == 0) {
    uStack_100 = 0xffffffff;
    func_0x00e899f0();
    iVar7 = -1;
    uStack_100 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_100 = 0xffffffff;
    func_0x00e97d5c(&uStack_114,4);
    uStack_100 = 0xffffffff;
    iStack_108 = (*(code *)*puStack_110)(uStack_114);
    if (iStack_108 == 0) {
      uStack_100 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_11c);
      puStack_130 = (undefined4 *)PTR_DAT_0127c754;
      puStack_138 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_134 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_13c = (int *)PTR_DAT_0127c380;
      uStack_140 = extraout_r1_11;
    }
    while( true ) {
      uStack_100 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_108);
      uStack_100 = 0x13;
      iVar7 = (*(code *)*puStack_118)(uStack_11c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_100 = 1;
      func_0x00e97d9c(&uStack_12c,0,*puStack_130,iStack_108);
      uStack_100 = 2;
      uVar5 = (*(code *)*puStack_128)(uStack_12c);
      uStack_100 = 3;
      iVar7 = func_0x00055ca4(uVar5,*puStack_138);
      if (iVar7 == 0) {
        uStack_100 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_01;
      }
      uStack_100 = 5;
      iStack_144 = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_100 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_100 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_134,0);
      uVar9 = CONCAT44(puStack_130,&uStack_11c);
      uVar8 = 0x12;
      if (iVar7 != 0) {
        uStack_100 = 8;
        iStack_148 = UnityEngine.Object::get_name(iStack_144,0);
        if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
          uStack_100 = 9;
          func_0x00e97f1c();
        }
        uStack_100 = 10;
        uVar5 = System.String::Concat(0,*puStack_134,uStack_140,0);
        iVar7 = iStack_148;
        if (iStack_148 == 0) {
          uStack_100 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar7 = extraout_r2;
        }
        uStack_100 = 0xc;
        iVar7 = System.String::Equals(iVar7,uVar5,0);
        uVar9 = CONCAT44(puStack_130,&uStack_11c);
        uVar8 = 0x12;
        if (iVar7 == 1) {
          uStack_100 = 0xd;
          iStack_144 = UnityEngine.Component::get_gameObject(iStack_144,0);
          if (iStack_10c == 0) {
            uStack_100 = 0xe;
            func_0x00e899f0();
          }
          uStack_100 = 0xf;
          func_0x00e97d5c(&uStack_124,0x1e,iStack_10c);
          uStack_100 = 0x10;
          (*(code *)*puStack_120)(uStack_124,iStack_144);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_130,&uStack_11c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar7 = 0x85;
    uStack_100 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_100 = 0xffffffff;
      func_0x00e97d9c(&uStack_114,0,*(undefined4 *)puVar1);
      uStack_100 = 0xffffffff;
      (*(code *)*puStack_110)(uStack_114);
    }
    if (iStack_10c != 0) {
      uStack_100 = 0xffffffff;
      func_0x00e97d5c(&uStack_114,0x17,iStack_10c);
      uStack_100 = 0xffffffff;
      iVar7 = (*(code *)*puStack_110)(uStack_114);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar7) {
        iVar4 = 0;
        do {
          uStack_100 = 0xffffffff;
          func_0x00e97d5c(&uStack_114,0x15,iStack_10c);
          uStack_100 = 0xffffffff;
          uVar5 = (*(code *)*puStack_110)(uStack_114,iVar4);
          uStack_100 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_100 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      iVar7 = func_0x00e0bfa4(auStack_104);
      return iVar7;
    }
  }
  uStack_100 = 0xffffffff;
  func_0x00e899f0();
  uStack_100 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_158[0] = extraout_r3 << 4;
  aiStack_158[1] = 0x66795;
  piStack_1c4 = aiStack_158;
  puStack_1bc = (undefined1 *)(aiStack_238 + 2);
  iStack_1c8 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1e4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1e0 = 0xffffffff;
  iStack_1ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1ec,0);
  uStack_1e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar7,0);
  if (iVar7 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1f4,4);
    uStack_1e0 = 0xffffffff;
    iStack_1e8 = (*(code *)*puStack_1f0)(uStack_1f4);
    if (iStack_1e8 == 0) {
      uStack_1e0 = 0x11;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_1fc);
      puStack_210 = (undefined4 *)PTR_DAT_0127c754;
      puStack_218 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_214 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_21c = (int *)PTR_DAT_0127c380;
      uStack_224 = extraout_r1_03;
      iStack_220 = extraout_r2_00;
    }
    while( true ) {
      uStack_1e0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_1e8);
      uStack_1e0 = 0x13;
      iVar7 = (*(code *)*puStack_1f8)(uStack_1fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_1e0 = 1;
      func_0x00e97d9c(&uStack_20c,0,*puStack_210,iStack_1e8);
      uStack_1e0 = 2;
      uVar5 = (*(code *)*puStack_208)(uStack_20c);
      uStack_1e0 = 3;
      iVar7 = func_0x00055ca4(uVar5,*puStack_218);
      if (iVar7 == 0) {
        uStack_1e0 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_04;
      }
      uStack_1e0 = 5;
      iStack_228 = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_1e0 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_1e0 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_214,0);
      uVar9 = CONCAT44(puStack_210,&uStack_1fc);
      uVar8 = 0x12;
      if (iVar7 != 0) {
        uStack_1e0 = 8;
        aiStack_238[3] = UnityEngine.Object::get_name(iStack_228,0);
        if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
          uStack_1e0 = 9;
          func_0x00e97f1c();
        }
        uStack_1e0 = 10;
        aiStack_238[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_214,uStack_224,iStack_220);
        iVar7 = aiStack_238[3];
        if (aiStack_238[3] == 0) {
          uStack_1e0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar7 = extraout_r2_01;
        }
        uStack_1e0 = 0xc;
        iVar7 = System.String::Equals(iVar7,uVar5,0);
        uVar9 = CONCAT44(puStack_210,&uStack_1fc);
        uVar8 = 0x12;
        if (iVar7 == 1) {
          uStack_1e0 = 0xd;
          iStack_228 = UnityEngine.Component::get_gameObject(iStack_228,0);
          if (iStack_1ec == 0) {
            uStack_1e0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1e0 = 0xf;
          func_0x00e97d5c(&uStack_204,0x1e,iStack_1ec);
          uStack_1e0 = 0x10;
          (*(code *)*puStack_200)(uStack_204,iStack_228);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_210,&uStack_1fc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1f4,0,*(undefined4 *)puVar1);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1f0)(uStack_1f4);
    }
    if (iStack_1ec != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f4,0x17,iStack_1ec);
      uStack_1e0 = 0xffffffff;
      iVar7 = (*(code *)*puStack_1f0)(uStack_1f4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar7) {
        iVar4 = 0;
        do {
          uStack_1e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1f4,0x15,iStack_1ec);
          uStack_1e0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_1f0)(uStack_1f4,iVar4);
          uStack_1e0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar1);
          uStack_1e0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      iVar7 = func_0x00e0bfa4(auStack_1e4);
      return iVar7;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar7 = func_0x00e0bfa0();
  aiStack_238[0] = extraout_r3_00 << 4;
  aiStack_238[1] = 0x66bb7;
  piStack_2a4 = aiStack_238;
  puStack_29c = (undefined1 *)(aiStack_308 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_2a0 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a8 = iRam00066ff4 + 0x66c10;
  uStack_2d0 = extraout_r1;
  func_0x00e0bfbc(auStack_2c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c444 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)(iVar7 + 0x10) = uStack_2d0;
  uStack_2c0 = 0xffffffff;
  iStack_2cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2cc,0);
  uStack_2c0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar7,0);
  if (iVar7 != 0) {
    uStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2d8,4);
    uStack_2c0 = 0xffffffff;
    iStack_2c8 = (*(code *)*puStack_2d4)(uStack_2d8);
    if (iStack_2c8 == 0) {
      uStack_2c0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_2e0);
      puStack_2f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_2c0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_2c8);
      uStack_2c0 = 0xe;
      iVar7 = (*(code *)*puStack_2dc)(uStack_2e0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_2c0 = 1;
      func_0x00e97d9c(&uStack_2f0,0,*puStack_2f4,iStack_2c8);
      uStack_2c0 = 2;
      uVar5 = (*(code *)*puStack_2ec)(uStack_2f0);
      uStack_2c0 = 3;
      iVar7 = func_0x00055ca4(uVar5,*puStack_2f8);
      if (iVar7 == 0) {
        uStack_2c0 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_06;
      }
      uStack_2c0 = 5;
      aiStack_308[2] = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_2c0 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_2c0 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_2fc,0);
      uVar9 = CONCAT44(puStack_2f4,&uStack_2e0);
      uVar8 = 0xd;
      if (iVar7 != 0) {
        uStack_2c0 = 8;
        aiStack_308[2] = UnityEngine.Component::get_gameObject(aiStack_308[2],0);
        if (iStack_2cc == 0) {
          uStack_2c0 = 9;
          func_0x00e899f0();
        }
        uStack_2c0 = 10;
        func_0x00e97d5c(&uStack_2e8,0x1e,iStack_2cc);
        uStack_2c0 = 0xb;
        (*(code *)*puStack_2e4)(uStack_2e8,aiStack_308[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_2f4,&uStack_2e0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_2c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_2c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_2c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2d8,0,*(undefined4 *)puVar1);
      uStack_2c0 = 0xffffffff;
      (*(code *)*puStack_2d4)(uStack_2d8);
    }
    if (iStack_2cc != 0) {
      uStack_2c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2d8,0x17,iStack_2cc);
      uStack_2c0 = 0xffffffff;
      puStack_2f4 = (undefined4 *)(*(code *)*puStack_2d4)(uStack_2d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2f4) {
        iVar4 = 0;
        puStack_2f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_2c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2d8,0x15,iStack_2cc);
          uStack_2c0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_2d4)(uStack_2d8,iVar4);
          uStack_2c0 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar5,*puStack_2f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_2c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_2c0 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar7 == 0) goto LAB_00066fce;
          uStack_2c0 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00066fce;
          uStack_2c0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,uStack_2d0,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_2f4);
      }
      iVar7 = func_0x00e0bfa4(auStack_2c4);
      return iVar7;
    }
LAB_00066fce:
    uStack_2c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2c0 = iVar4;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_2c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_308[0] = extraout_r3_01 << 4;
  aiStack_308[1] = 0x66ff5;
  piStack_374 = aiStack_308;
  puStack_36c = (undefined1 *)(aiStack_3d8 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_370 = (uRam00067504 | 1) + 0x67046;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_378 = iRam00067500 + 0x6704c;
  uStack_3a0 = extraout_r1_00;
  func_0x00e0bfbc(auStack_394);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((iVar4 >> 5) + 0x11) = uStack_3a0;
  uStack_390 = 0xffffffff;
  iStack_39c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_390 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_39c,0);
  uStack_390 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar4 >> 5,0);
  if (iVar7 != 0) {
    uStack_390 = 0xffffffff;
    func_0x00e97d5c(&uStack_3a8,4);
    uStack_390 = 0xffffffff;
    iStack_398 = (*(code *)*puStack_3a4)(uStack_3a8);
    if (iStack_398 == 0) {
      uStack_390 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_3b0);
      puStack_3c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3cc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_390 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_398);
      uStack_390 = 0xe;
      iVar7 = (*(code *)*puStack_3ac)(uStack_3b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_390 = 1;
      func_0x00e97d9c(&uStack_3c0,0,*puStack_3c4,iStack_398);
      uStack_390 = 2;
      uVar5 = (*(code *)*puStack_3bc)(uStack_3c0);
      uStack_390 = 3;
      iVar7 = func_0x00055ca4(uVar5,*puStack_3c8);
      if (iVar7 == 0) {
        uStack_390 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_07;
      }
      uStack_390 = 5;
      aiStack_3d8[2] = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_390 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_390 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_3cc,0);
      uVar9 = CONCAT44(puStack_3c4,&uStack_3b0);
      uVar8 = 0xd;
      if (iVar7 != 0) {
        uStack_390 = 8;
        aiStack_3d8[2] = UnityEngine.Component::get_gameObject(aiStack_3d8[2],0);
        if (iStack_39c == 0) {
          uStack_390 = 9;
          func_0x00e899f0();
        }
        uStack_390 = 10;
        func_0x00e97d5c(&uStack_3b8,0x1e,iStack_39c);
        uStack_390 = 0xb;
        (*(code *)*puStack_3b4)(uStack_3b8,aiStack_3d8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_3c4,&uStack_3b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_390 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_398,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_390 = 0xffffffff;
      func_0x00e97d9c(&uStack_3a8,0,*(undefined4 *)puVar1);
      uStack_390 = 0xffffffff;
      (*(code *)*puStack_3a4)(uStack_3a8);
    }
    uStack_390 = 0xffffffff;
    iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_390 = 0xffffffff;
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_390 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_390 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar7 == 0) goto LAB_000674e2;
      uStack_390 = 0xffffffff;
      piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar5,0);
      if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar3 != (int *)0x0)) {
        uStack_390 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar3,uStack_3a0,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (iStack_39c != 0) {
        uStack_390 = 0xffffffff;
        func_0x00e97d5c(&uStack_3a8,0x17,iStack_39c);
        uStack_390 = 0xffffffff;
        puStack_3c4 = (undefined4 *)(*(code *)*puStack_3a4)(uStack_3a8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_3c4) {
          iVar6 = 0;
          puStack_3c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_390 = 0xffffffff;
            func_0x00e97d5c(&uStack_3a8,0x15,iStack_39c);
            uStack_390 = 0xffffffff;
            uVar5 = (*(code *)*puStack_3a4)(uStack_3a8,iVar6);
            uStack_390 = 0xffffffff;
            iVar7 = func_0x00065ed8(uVar5,*puStack_3c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_390 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_390 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar7 == 0) goto LAB_000674d8;
            uStack_390 = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar5,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
            goto LAB_000674d8;
            uStack_390 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar3,uStack_3a0,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_3c4);
        }
        iVar7 = func_0x00e0bfa4(auStack_394);
        return iVar7;
      }
    }
LAB_000674d8:
    uStack_390 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_390 = iVar6;
  func_0x00e899f0();
  uStack_390 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_390 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_470 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_3d8[0] = extraout_r3_02 << 4;
  aiStack_3d8[1] = 0x674ff;
  piStack_444 = aiStack_3d8;
  puStack_43c = (undefined1 *)(aiStack_4a8 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_440 = (uRam00067940 | 1) + 0x67550;
  puStack_44c = PTR____gxx_personality_sj0_0127c070;
  iStack_448 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_464);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c44c = 1;
  }
  iVar4 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_470;
  uStack_460 = 0xffffffff;
  iStack_46c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_460 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_46c,0);
  uStack_460 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar7 != 0) {
    uStack_460 = 0xffffffff;
    func_0x00e97d5c(&uStack_478,4);
    uStack_460 = 0xffffffff;
    iStack_468 = (*(code *)*puStack_474)(uStack_478);
    if (iStack_468 == 0) {
      uStack_460 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_480);
      puStack_494 = (undefined4 *)PTR_DAT_0127c754;
      puStack_498 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_49c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_460 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_468);
      uStack_460 = 0xe;
      iVar7 = (*(code *)*puStack_47c)(uStack_480);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_460 = 1;
      func_0x00e97d9c(&uStack_490,0,*puStack_494,iStack_468);
      uStack_460 = 2;
      uVar5 = (*(code *)*puStack_48c)(uStack_490);
      uStack_460 = 3;
      iVar7 = func_0x00055ca4(uVar5,*puStack_498);
      if (iVar7 == 0) {
        uStack_460 = 4;
        func_0x00e899f0();
        iVar7 = extraout_r1_08;
      }
      uStack_460 = 5;
      aiStack_4a8[2] = iVar7;
      iVar7 = UnityEngine.Object::get_name(iVar7,0);
      if (iVar7 == 0) {
        uStack_460 = 6;
        iVar7 = func_0x00e899f0();
      }
      uStack_460 = 7;
      iVar7 = System.String::StartsWith(iVar7,*puStack_49c,0);
      uVar9 = CONCAT44(puStack_494,&uStack_480);
      uVar8 = 0xd;
      if (iVar7 != 0) {
        uStack_460 = 8;
        aiStack_4a8[2] = UnityEngine.Component::get_gameObject(aiStack_4a8[2],0);
        if (iStack_46c == 0) {
          uStack_460 = 9;
          func_0x00e899f0();
        }
        uStack_460 = 10;
        func_0x00e97d5c(&uStack_488,0x1e,iStack_46c);
        uStack_460 = 0xb;
        (*(code *)*puStack_484)(uStack_488,aiStack_4a8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_494,&uStack_480);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x71;
    uStack_460 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_468,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_460 = 0xffffffff;
      func_0x00e97d9c(&uStack_478,0,*(undefined4 *)puVar1);
      uStack_460 = 0xffffffff;
      (*(code *)*puStack_474)(uStack_478);
    }
    if (iStack_46c != 0) {
      uStack_460 = 0xffffffff;
      func_0x00e97d5c(&uStack_478,0x17,iStack_46c);
      uStack_460 = 0xffffffff;
      puStack_494 = (undefined4 *)(*(code *)*puStack_474)(uStack_478);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_494) {
        iVar4 = 0;
        puStack_498 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_460 = 0xffffffff;
          func_0x00e97d5c(&uStack_478,0x15,iStack_46c);
          uStack_460 = 0xffffffff;
          uVar5 = (*(code *)*puStack_474)(uStack_478,iVar4);
          uStack_460 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar5,*puStack_498);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_460 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_460 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar7 == 0) goto LAB_00067916;
          uStack_460 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067916;
          uStack_460 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,uStack_470,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puStack_494);
      }
      iVar7 = func_0x00e0bfa4(auStack_464);
      return iVar7;
    }
LAB_00067916:
    uStack_460 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_460 = iVar4;
  func_0x00e899f0();
  uStack_460 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_460 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_4a8[0] = extraout_r3_03 << 4;
  iVar7 = extraout_r1_09 * 0x200;
  aiStack_4a8[1] = 0x6793d;
  piStack_514 = aiStack_4a8;
  puStack_50c = (undefined1 *)&iStack_570;
  uVar8 = (uint)bRam0141c450;
  iStack_510 = (uRam00067e50 | 1) + 0x6798c;
  puStack_51c = PTR____gxx_personality_sj0_0127c070;
  iStack_518 = iRam00067e4c + 0x67992;
  iStack_540 = extraout_r1_09;
  func_0x00e0bfbc(auStack_534);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  *(int *)(iVar7 + 0x18) = iStack_540;
  uStack_530 = 0xffffffff;
  iStack_53c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_530 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_53c,0);
  uStack_530 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar7,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  uStack_530 = 0xffffffff;
  func_0x00e97d5c(&uStack_548,4);
  uStack_530 = 0xffffffff;
  iStack_538 = (*(code *)*puStack_544)(uStack_548);
  if (iStack_538 == 0) {
    uStack_530 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_550);
    puStack_564 = (undefined4 *)PTR_DAT_0127c754;
    puStack_568 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_56c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_530 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_538);
    uStack_530 = 0xe;
    iVar7 = (*(code *)*puStack_54c)(uStack_550);
    puVar1 = PTR_DAT_0127c314;
    if (iVar7 == 0) break;
    uStack_530 = 1;
    func_0x00e97d9c(&uStack_560,0,*puStack_564,iStack_538);
    uStack_530 = 2;
    uVar5 = (*(code *)*puStack_55c)(uStack_560);
    uStack_530 = 3;
    iVar7 = func_0x00055ca4(uVar5,*puStack_568);
    if (iVar7 == 0) {
      uStack_530 = 4;
      func_0x00e899f0();
      iVar7 = extraout_r1_10;
    }
    uStack_530 = 5;
    iStack_570 = iVar7;
    iVar7 = UnityEngine.Object::get_name(iVar7,0);
    if (iVar7 == 0) {
      uStack_530 = 6;
      iVar7 = func_0x00e899f0();
    }
    uStack_530 = 7;
    iVar7 = System.String::StartsWith(iVar7,*puStack_56c,0);
    uVar9 = CONCAT44(puStack_564,&uStack_550);
    uVar8 = 0xd;
    if (iVar7 != 0) {
      uStack_530 = 8;
      iStack_570 = UnityEngine.Component::get_gameObject(iStack_570,0);
      if (iStack_53c == 0) {
        uStack_530 = 9;
        func_0x00e899f0();
      }
      uStack_530 = 10;
      func_0x00e97d5c(&uStack_558,0x1e,iStack_53c);
      uStack_530 = 0xb;
      (*(code *)*puStack_554)(uStack_558,iStack_570);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_564,&uStack_550);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_530 = 0xffffffff;
  iVar7 = func_0x00e91ac4(iStack_538,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar7 != 0) {
    uStack_530 = 0xffffffff;
    func_0x00e97d9c(&uStack_548,0,*(undefined4 *)puVar1);
    uStack_530 = 0xffffffff;
    (*(code *)*puStack_544)(uStack_548);
  }
  uStack_530 = 0xffffffff;
  iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_530 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_530 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStack_530 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar7 == 0) goto LAB_00067e2e;
    uStack_530 = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar5,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      uStack_530 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,iStack_540,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (iStack_53c != 0) {
      iVar7 = -1;
      uStack_530 = 0xffffffff;
      func_0x00e97d5c(&uStack_548,0x17,iStack_53c);
      uStack_530 = 0xffffffff;
      puStack_564 = (undefined4 *)(*(code *)*puStack_544)(uStack_548);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_564) {
        iVar6 = 0;
        puStack_568 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_530 = 0xffffffff;
          func_0x00e97d5c(&uStack_548,0x15,iStack_53c);
          uStack_530 = 0xffffffff;
          uVar5 = (*(code *)*puStack_544)(uStack_548,iVar6);
          uStack_530 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar5,*puStack_568);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_530 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_530 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067e24;
          uStack_530 = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar5,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar2)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          uStack_530 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,iStack_540,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_564);
      }
      iVar7 = func_0x00e0bfa4(auStack_534);
      return iVar7;
    }
  }
LAB_00067e24:
  uStack_530 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_530 = iVar6;
  func_0x00e899f0();
  uStack_530 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_530 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar7 << 9;
}



// void Spider__Shot (Spider_o* __this, const MethodInfo* method);
// RVA 0x132eec

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int Spider::Shot(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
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
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d3f0 == '\0') {
    uVar6 = func_0x00e8f1d0(0x264);
    *(undefined4 *)PTR_DAT_0127dd94 = uVar6;
    cRam0141d3f0 = '\x01';
  }
  Shot(param_1,0,0,*(undefined4 *)(param_1 + 0x300));
  uVar6 = *(undefined4 *)PTR_DAT_0127dd94;
  iVar5 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0), iVar5 != 0)) {
    uStack_30 = uStack_20;
    uStack_2c = 0;
    iVar5 = AudioManager::PlaySoundSingleAt(iVar5,uVar6,uStack_28,uStack_24);
    return iVar5;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar5 = AudioManager::GetInstance(0,0);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  iStack_a8 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00066798 | 1) + 0x663da;
  ppiStack_a4 = &piStack_38;
  func_0x00e0bfbc(auStack_c4,iStack_a0,0);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_c0 = 0xffffffff;
  iStack_cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_cc,0);
  uStack_c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      uStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar5 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar6 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      iVar5 = func_0x00055ca4(uVar6,*puStack_f8);
      if (iVar5 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_c0 = 5;
      iStack_104 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_f4,0);
      uVar9 = CONCAT44(puStack_f0,&uStack_dc);
      uVar8 = 0x12;
      if (iVar5 != 0) {
        uStack_c0 = 8;
        iStack_108 = UnityEngine.Object::get_name(iStack_104,0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        uVar6 = System.String::Concat(0,*puStack_f4,uStack_100,0);
        iVar5 = iStack_108;
        if (iStack_108 == 0) {
          uStack_c0 = 0xb;
          func_0x00e899f0(0xb,uVar6);
          uVar6 = extraout_r1_02;
          iVar5 = extraout_r2;
        }
        uStack_c0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar6,0);
        uVar9 = CONCAT44(puStack_f0,&uStack_dc);
        uVar8 = 0x12;
        if (iVar5 == 1) {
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
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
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
      iVar5 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar3 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,iStack_cc);
          uStack_c0 = 0xffffffff;
          uVar6 = (*(code *)*puStack_d0)(uStack_d4,iVar3);
          uStack_c0 = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar6,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar6,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_c4);
      return iVar5;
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
  uVar8 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_1a0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_1a0 = 0xffffffff;
  iStack_1ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1ac,0);
  uStack_1a0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar5,0);
  if (iVar5 == 0) {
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      uStack_1e4 = extraout_r1_03;
      iStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar5 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar6 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar5 = func_0x00055ca4(uVar6,*puStack_1d8);
      if (iVar5 == 0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      iStack_1e8 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_1a0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1a0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_1d4,0);
      uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar8 = 0x12;
      if (iVar5 != 0) {
        uStack_1a0 = 8;
        aiStack_1f8[3] = UnityEngine.Object::get_name(iStack_1e8,0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        aiStack_1f8[2] = 0;
        uVar6 = System.String::Concat(0,*puStack_1d4,uStack_1e4,iStack_1e0);
        iVar5 = aiStack_1f8[3];
        if (aiStack_1f8[3] == 0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0(0xb,uVar6);
          uVar6 = extraout_r1_05;
          iVar5 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar6,0);
        uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar8 = 0x12;
        if (iVar5 == 1) {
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
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (iStack_1ac != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,iStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar3 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,iStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar6 = (*(code *)*puStack_1b0)(uStack_1b4,iVar3);
          uStack_1a0 = 0xffffffff;
          uVar6 = func_0x00065ed8(uVar6,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar6,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      iVar5 = func_0x00e0bfa4(auStack_1a4);
      return iVar5;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  aiStack_1f8[0] = extraout_r3_00 << 4;
  aiStack_1f8[1] = 0x66bb7;
  piStack_264 = aiStack_1f8;
  puStack_25c = (undefined1 *)(aiStack_2c8 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_260 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_268 = iRam00066ff4 + 0x66c10;
  uStack_290 = extraout_r1;
  func_0x00e0bfbc(auStack_284);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_280 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    bRam0141c444 = 1;
  }
  iVar3 = -1;
  *(undefined1 *)(iVar5 + 0x10) = uStack_290;
  uStack_280 = 0xffffffff;
  iStack_28c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_28c,0);
  uStack_280 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 != 0) {
    uStack_280 = 0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    uStack_280 = 0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      uStack_280 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_280 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_288);
      uStack_280 = 0xe;
      iVar5 = (*(code *)*puStack_29c)(uStack_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_280 = 1;
      func_0x00e97d9c(&uStack_2b0,0,*puStack_2b4,iStack_288);
      uStack_280 = 2;
      uVar6 = (*(code *)*puStack_2ac)(uStack_2b0);
      uStack_280 = 3;
      iVar5 = func_0x00055ca4(uVar6,*puStack_2b8);
      if (iVar5 == 0) {
        uStack_280 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      uStack_280 = 5;
      aiStack_2c8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_280 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_280 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_2bc,0);
      uVar9 = CONCAT44(puStack_2b4,&uStack_2a0);
      uVar8 = 0xd;
      if (iVar5 != 0) {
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
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_2b4,&uStack_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_280 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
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
          uVar6 = (*(code *)*puStack_294)(uStack_298,iVar3);
          uStack_280 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar6,*puStack_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_280 = 0xffffffff;
          uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar4,uStack_290,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_2b4);
      }
      iVar5 = func_0x00e0bfa4(auStack_284);
      return iVar5;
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
  uVar8 = (uint)bRam0141c448;
  iStack_330 = (uRam00067504 | 1) + 0x67046;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00067500 + 0x6704c;
  uStack_360 = extraout_r1_00;
  func_0x00e0bfbc(auStack_354);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    uStack_350 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar3 >> 5) + 0x11) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar3 >> 5,0);
  if (iVar5 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_350 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar5 = (*(code *)*puStack_36c)(uStack_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar6 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar5 = func_0x00055ca4(uVar6,*puStack_388);
      if (iVar5 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_350 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_38c,0);
      uVar9 = CONCAT44(puStack_384,&uStack_370);
      uVar8 = 0xd;
      if (iVar5 != 0) {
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
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_350 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar1);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    uStack_350 = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_350 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_350 = 0xffffffff;
      uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      uStack_350 = 0xffffffff;
      piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
      if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar4 != (int *)0x0)) {
        uStack_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_35c != 0) {
        uStack_350 = 0xffffffff;
        func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
        uStack_350 = 0xffffffff;
        puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_384) {
          iVar7 = 0;
          puStack_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_350 = 0xffffffff;
            func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
            uStack_350 = 0xffffffff;
            uVar6 = (*(code *)*puStack_364)(uStack_368,iVar7);
            uStack_350 = 0xffffffff;
            iVar5 = func_0x00065ed8(uVar6,*puStack_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_350 = 0xffffffff;
            uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar5 == 0) goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
            if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
            goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_384);
        }
        iVar5 = func_0x00e0bfa4(auStack_354);
        return iVar5;
      }
    }
LAB_000674d8:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_350 = iVar7;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_430 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_398[0] = extraout_r3_02 << 4;
  aiStack_398[1] = 0x674ff;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_400 = (uRam00067940 | 1) + 0x67550;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_424);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_420 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
    bRam0141c44c = 1;
  }
  iVar3 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar5 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_420 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar5 = (*(code *)*puStack_43c)(uStack_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar6 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar5 = func_0x00055ca4(uVar6,*puStack_458);
      if (iVar5 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_08;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_420 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_45c,0);
      uVar9 = CONCAT44(puStack_454,&uStack_440);
      uVar8 = 0xd;
      if (iVar5 != 0) {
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
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_420 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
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
          uVar6 = (*(code *)*puStack_434)(uStack_438,iVar3);
          uStack_420 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar6,*puStack_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_420 = 0xffffffff;
          uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067916;
          uStack_420 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067916;
          uStack_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,uStack_430,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_454);
      }
      iVar5 = func_0x00e0bfa4(auStack_424);
      return iVar5;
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
  iVar5 = extraout_r1_09 * 0x200;
  aiStack_468[1] = 0x6793d;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)&iStack_530;
  uVar8 = (uint)bRam0141c450;
  iStack_4d0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam00067e4c + 0x67992;
  iStack_500 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    uStack_4f0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar5 + 0x18) = iStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar3 == 0) goto LAB_00067e2e;
  uStack_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStack_508,4);
  uStack_4f0 = 0xffffffff;
  iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
  if (iStack_4f8 == 0) {
    uStack_4f0 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
    puStack_524 = (undefined4 *)PTR_DAT_0127c754;
    puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4f0 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_4f8);
    uStack_4f0 = 0xe;
    iVar5 = (*(code *)*puStack_50c)(uStack_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_4f0 = 1;
    func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
    uStack_4f0 = 2;
    uVar6 = (*(code *)*puStack_51c)(uStack_520);
    uStack_4f0 = 3;
    iVar5 = func_0x00055ca4(uVar6,*puStack_528);
    if (iVar5 == 0) {
      uStack_4f0 = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_10;
    }
    uStack_4f0 = 5;
    iStack_530 = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      uStack_4f0 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_4f0 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_52c,0);
    uVar9 = CONCAT44(puStack_524,&uStack_510);
    uVar8 = 0xd;
    if (iVar5 != 0) {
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
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_524,&uStack_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4f0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar1);
    uStack_4f0 = 0xffffffff;
    (*(code *)*puStack_504)(uStack_508);
  }
  uStack_4f0 = 0xffffffff;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_4f0 = 0xffffffff;
    uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar5 == 0) goto LAB_00067e2e;
    uStack_4f0 = 0xffffffff;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar6,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) && (piVar4 != (int *)0x0))
    {
      uStack_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar4,iStack_500,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_4fc != 0) {
      iVar5 = -1;
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar7 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar6 = (*(code *)*puStack_504)(uStack_508,iVar7);
          uStack_4f0 = 0xffffffff;
          iVar3 = func_0x00065ed8(uVar6,*puStack_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4f0 = 0xffffffff;
          uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar3 == 0) goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar6,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,iStack_500,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_524);
      }
      iVar5 = func_0x00e0bfa4(auStack_4f4);
      return iVar5;
    }
  }
LAB_00067e24:
  uStack_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4f0 = iVar7;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar5 << 9;
}



// void Spider__Shot (Spider_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x132f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Spider::Shot(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s3;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d11;
  float fVar19;
  undefined8 unaff_d12;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iStack_6b0;
  undefined4 *puStack_6ac;
  undefined4 *puStack_6a8;
  undefined4 *puStack_6a4;
  undefined4 uStack_6a0;
  undefined4 *puStack_69c;
  undefined4 uStack_698;
  undefined4 *puStack_694;
  undefined4 uStack_690;
  undefined4 *puStack_68c;
  undefined4 uStack_688;
  undefined4 *puStack_684;
  int iStack_680;
  int iStack_67c;
  int iStack_678;
  undefined1 auStack_674 [4];
  uint uStack_670;
  undefined *puStack_65c;
  int iStack_658;
  int *piStack_654;
  int iStack_650;
  undefined1 *puStack_64c;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  int aiStack_5e8 [3];
  undefined4 *puStack_5dc;
  undefined4 *puStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 uStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 uStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 uStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 uStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  undefined1 auStack_5a4 [4];
  uint uStack_5a0;
  undefined *puStack_58c;
  int iStack_588;
  int *piStack_584;
  int iStack_580;
  undefined1 *puStack_57c;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  int aiStack_518 [3];
  undefined4 *puStack_50c;
  undefined4 *puStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined1 uStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  uint uStack_4d0;
  undefined *puStack_4bc;
  int iStack_4b8;
  int *piStack_4b4;
  int iStack_4b0;
  undefined1 *puStack_4ac;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  int aiStack_448 [3];
  undefined4 *puStack_43c;
  undefined4 *puStack_438;
  undefined4 *puStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined1 uStack_410;
  int iStack_40c;
  int iStack_408;
  undefined1 auStack_404 [4];
  uint uStack_400;
  undefined *puStack_3ec;
  int iStack_3e8;
  int *piStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  int aiStack_378 [4];
  int iStack_368;
  undefined4 uStack_364;
  int iStack_360;
  int *piStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 *puStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 *puStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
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
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  int aiStack_298 [2];
  undefined1 auStack_290 [8];
  int iStack_288;
  int iStack_284;
  undefined4 uStack_280;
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
  int **ppiStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  ulonglong uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int *piStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  int aiStack_188 [2];
  int *piStack_180;
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  undefined8 uStack_144;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  ulonglong uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  ulonglong uStack_5c;
  undefined4 uStack_54;
  
  if (cRam0141d3f4 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127dd98;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e864(0x80000150);
    *(undefined4 *)PTR_DAT_0127db88 = uVar12;
    uVar12 = func_0x00e8f1d0(0x265);
    *(undefined4 *)PTR_DAT_0127dd98 = uVar12;
    cRam0141d3f4 = '\x01';
  }
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  piVar5 = (int *)UnityEngine.Resources::Load(0,uVar12,0);
  piVar7 = (int *)PTR_DAT_0127ca34;
  piVar9 = (int *)0x0;
  if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar5;
  }
  piVar5 = (int *)param_1[3];
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((piVar5 != (int *)0x0) &&
     (iVar6 = UnityEngine.Transform::FindChild
                        (piVar5,*(undefined4 *)(*(int *)(*piVar7 + 0x50) + 0x5c),0), iVar6 != 0)) {
    UnityEngine.Transform::get_position(&piStack_74,iVar6,0);
    piStack_148 = param_1;
    if (param_1[3] != 0) {
      unaff_r10 = (int *)0x0;
      iVar6 = UnityEngine.Transform::FindChild
                        (param_1[3],*(undefined4 *)(*(int *)(*piVar7 + 0x50) + 0x60),0);
      piVar5 = piStack_74;
      param_1 = piStack_6c;
      unaff_r11 = piStack_70;
      if (iVar6 != 0) {
        UnityEngine.Transform::get_position(&uStack_80,iVar6,0);
        piStack_180 = piStack_6c;
        piStack_17c = (int *)uStack_80;
        piStack_178 = (int *)uStack_7c;
        piStack_174 = (int *)uStack_78;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_8c,0,piStack_74,piStack_70);
        piStack_180 = (int *)uStack_84;
        piStack_17c = (int *)0x40000000;
        piStack_178 = (int *)0x0;
        UnityEngine.Vector3::op_Division(&piStack_98,0,uStack_8c,uStack_88);
        UnityEngine.Quaternion::get_identity(&uStack_a8,0,0);
        piStack_180 = piStack_90;
        piStack_17c = (int *)uStack_a8;
        piStack_178 = (int *)uStack_a4;
        piStack_174 = (int *)uStack_a0;
        uStack_170 = uStack_9c;
        uStack_16c = 0;
        piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar9,piStack_98,piStack_94);
        piVar9 = piStack_148;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != *(int *)PTR_DAT_0127c750) {
            piVar7 = (int *)0x0;
          }
          unaff_r10 = piVar7;
        }
        piStack_180 = (int *)piStack_148[0x84];
        piStack_17c = piStack_98;
        piStack_178 = piStack_94;
        piStack_174 = piStack_90;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_b4,0,piStack_148[0x82],piStack_148[0x83]);
        piStack_158 = piStack_98;
        uStack_54 = uStack_ac;
        uStack_5c = uStack_b4 & 0xffffffff;
        UnityEngine.Vector3::get_normalized(&piStack_c0,&uStack_5c,0);
        piStack_14c = piStack_c0;
        uStack_150 = uStack_bc;
        uStack_154 = uStack_b8;
        fVar8 = (float)UnityEngine.Vector3::get_magnitude(&uStack_5c,0);
        fVar19 = (float)piVar9[0xba];
        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar19);
        UnityEngine.Physics::get_gravity(auStack_cc,0,0);
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_c8);
        UnityEngine.Vector3::get_down(&uStack_d8,0,0);
        fVar19 = fVar8 / fVar19;
        piStack_180 = (int *)uStack_d4;
        piStack_17c = (int *)uStack_d0;
        piStack_178 = (int *)0x0;
        uVar16 = FloatVectorAdd(CONCAT44(piStack_94,piStack_94),0xbf000000bf000000,2);
        uVar20 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
        uVar20 = FloatVectorMult(CONCAT44(fVar8,fVar19),uVar20,2,0x20);
        uVar16 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar16 >> 0x20),(float)uVar16 / fVar19),
                                uVar20,2);
        UnityEngine.Vector3::op_Multiply(&piStack_e4,0,(int)uVar16,uStack_d8);
        param_1 = (int *)0x0;
        piStack_180 = (int *)uStack_150;
        piStack_17c = (int *)uStack_154;
        piStack_15c = piStack_94;
        piStack_178 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_f0,0,piVar9[0xba],piStack_14c);
        piStack_180 = piStack_dc;
        piStack_17c = (int *)uStack_f0;
        piStack_178 = (int *)uStack_ec;
        piStack_174 = (int *)uStack_e8;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_fc,0,piStack_e4,piStack_e0);
        uStack_60 = uStack_f4;
        uStack_68 = uStack_fc;
        piVar5 = piStack_e4;
        piVar7 = piStack_e0;
        piVar9 = piStack_dc;
        unaff_r11 = piStack_90;
        if (unaff_r10 != (int *)0x0) {
          iVar6 = UnityEngine.GameObject::get_transform(unaff_r10,0);
          piStack_180 = (int *)uStack_60;
          piStack_17c = (int *)0x41200000;
          piStack_178 = (int *)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_108,0,(undefined4)uStack_68,uStack_68._4_4_);
          param_1 = piStack_158;
          piVar3 = piStack_15c;
          piStack_180 = piStack_90;
          piStack_14c = piStack_90;
          piStack_17c = (int *)uStack_108;
          piStack_178 = (int *)uStack_104;
          piStack_174 = (int *)uStack_100;
          uStack_170 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_114,0,piStack_158);
          piVar9 = (int *)0x0;
          piVar5 = param_1;
          unaff_r11 = piVar3;
          if (iVar6 != 0) {
            piStack_180 = (int *)0x0;
            UnityEngine.Transform::LookAt(iVar6,uStack_114,uStack_110,uStack_10c);
            piVar9 = (int *)UnityEngine.GameObject::get_transform(unaff_r10,0);
            iVar6 = UnityEngine.GameObject::get_transform(unaff_r10,0);
            if (iVar6 != 0) {
              uVar12 = UnityEngine.Transform::get_up(&piStack_120,iVar6,0);
              piVar4 = piStack_14c;
              piVar5 = (int *)0x0;
              piVar7 = piVar3;
              if (piVar9 != (int *)0x0) {
                uStack_170 = 0;
                piStack_180 = piStack_120;
                piStack_17c = (int *)uStack_11c;
                piStack_178 = (int *)uStack_118;
                piStack_174 = (int *)param_2;
                UnityEngine.Transform::RotateAround(uVar12,piVar9,param_1,piVar3,piStack_14c);
                piVar9 = (int *)UnityEngine.GameObject::get_transform(unaff_r10,0);
                iVar6 = UnityEngine.GameObject::get_transform(unaff_r10,0);
                piVar5 = piVar4;
                if (iVar6 != 0) {
                  unaff_r11 = (int *)0x0;
                  uVar12 = UnityEngine.Transform::get_right(&piStack_12c,iVar6,0);
                  if (piVar9 != (int *)0x0) {
                    uStack_170 = 0;
                    piStack_180 = piStack_12c;
                    piStack_17c = (int *)uStack_128;
                    piStack_178 = (int *)uStack_124;
                    piStack_174 = (int *)param_3;
                    UnityEngine.Transform::RotateAround(uVar12,piVar9,param_1,piVar3,piVar4);
                    piVar9 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              (unaff_r10,*(undefined4 *)PTR_DAT_0127db88);
                    iVar6 = UnityEngine.GameObject::get_transform(unaff_r10,0);
                    if (iVar6 != 0) {
                      UnityEngine.Transform::get_forward(&uStack_138,iVar6,0);
                      piStack_17c = (int *)UnityEngine.Vector3::get_magnitude(&uStack_68,0);
                      piStack_180 = piStack_130;
                      piStack_178 = (int *)0x0;
                      uVar12 = UnityEngine.Vector3::op_Multiply(&uStack_144,0,uStack_138,uStack_134)
                      ;
                      piVar5 = piStack_148;
                      if (piVar9 != (int *)0x0) {
                        piVar9[6] = iStack_13c;
                        *(undefined8 *)(piVar9 + 4) = uStack_144;
                        piVar9[7] = piStack_148[0x2c];
                        piVar9[8] = piStack_148[0xc2];
                        piVar9[9] = piStack_148[0xc9];
                        piVar9[10] = param_4;
                        piVar9[0xb] = piStack_148[0xb5];
                        iVar6 = UnityEngine.Object::op_Inequality(uVar12,0,0,piStack_148[0xa7],0);
                        if (iVar6 != 1) {
                          return iVar6;
                        }
                        if (piVar5[0xa7] != 0) {
                          iVar6 = AlphaAnimationScript::StartAnimation(piVar5[0xa7],0);
                          return iVar6;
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
  iVar6 = func_0x00e899f0();
  aiStack_188[1] = 0x1373b9;
  uStack_1b0 = CONCAT44(param_4,param_4);
  uStack_1a8 = CONCAT44(param_3,param_3);
  uStack_1a0 = CONCAT44(param_2,param_2);
  piStack_194 = piVar5;
  piStack_190 = piVar7;
  piStack_18c = piVar9;
  aiStack_188[0] = (int)register0x00000054 + -8;
  if (cRam0141d3f8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x266);
    *(undefined4 *)PTR_DAT_0127dd9c = uVar12;
    cRam0141d3f8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (*(char *)(iVar6 + 0x2ca) == '\0') {
    return 0;
  }
  iVar14 = *(int *)(iVar6 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar14 == 0) ||
     (iVar14 = UnityEngine.Animation::get_Item
                         (iVar14,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0),
     iVar14 == 0)) goto LAB_001375bc;
  fVar8 = (float)UnityEngine.AnimationState::get_time(iVar14,0);
  if ((*(int *)(iVar6 + 0x10) == 0) ||
     ((iVar14 = UnityEngine.Animation::get_Item
                          (*(int *)(iVar6 + 0x10),
                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0), iVar14 == 0
      || (iVar14 = UnityEngine.AnimationState::get_clip(iVar14,0), iVar14 == 0))))
  goto LAB_001375bc;
  fVar19 = (float)UnityEngine.AnimationClip::get_length(iVar14,0);
  if (*(int *)(iVar6 + 0x2d0) == 0) goto LAB_001375bc;
  iVar14 = Timer::Ready(*(int *)(iVar6 + 0x2d0),0);
  if ((iVar14 != 1) || (_UNK_001375c0 <= fVar8 / fVar19)) {
    if (*(int *)(iVar6 + 0x2cc) == 0) goto LAB_001375bc;
    iVar14 = Timer::Ready(*(int *)(iVar6 + 0x2cc),0);
    if ((iVar14 == 1) && (_UNK_001375c0 < fVar8 / fVar19)) goto LAB_001374e0;
  }
  else {
LAB_001374e0:
    uVar12 = UnityEngine.Random::Range(0,0xffffff9c,100,0);
    uVar17 = *(undefined4 *)(iVar6 + 0x2f0);
    uVar10 = UnityEngine.Random::Range(0,0xffffff9c,100,0);
    uVar18 = *(undefined4 *)(iVar6 + 0x2f4);
    uVar11 = UnityEngine.Random::Range(0,0,100,0);
    uVar16 = CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x2f8));
    uVar20 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uVar22 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x2fc)),uVar16,2,0x20);
    uVar23 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar21 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uVar20 = FloatVectorMult(uVar20,uVar22,2,0x20);
    uVar22 = FloatVectorMult(uVar23,CONCAT44(param_4,uVar17),2,0x20);
    uVar21 = FloatVectorMult(uVar21,CONCAT44(param_3,uVar18),2,0x20);
    uVar16 = FloatVectorAdd(uVar16,CONCAT44((int)((ulonglong)uVar20 >> 0x20),
                                            (float)uVar20 / _UNK_001375c4),2);
    Shot(iVar6,(float)uVar22 / _UNK_001375c4,(float)uVar21 / _UNK_001375c4,(int)uVar16);
    if (*(int *)(iVar6 + 0x2cc) == 0) {
LAB_001375bc:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    Timer::Do(*(int *)(iVar6 + 0x2cc),0);
    if (*(int *)(iVar6 + 0x2d0) == 0) goto LAB_001375bc;
    Timer::Do(*(int *)(iVar6 + 0x2d0),0);
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127dd9c;
  uVar16 = uStack_1b0;
  uVar20 = uStack_1a8;
  uVar22 = uStack_1a0;
  uStack_1a0 = CONCAT44(unaff_r10,(undefined4)uStack_1a0);
  piStack_198 = unaff_r11;
  iVar14 = AudioManager::GetInstance(0,0);
  if ((*(int *)(iVar6 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position(&uStack_1a8,*(int *)(iVar6 + 0xc),0), iVar14 != 0)) {
    uStack_1b0 = uStack_1a0 & 0xffffffff;
    iVar6 = AudioManager::PlaySoundSingleAt(iVar14,uVar12,(undefined4)uStack_1a8,uStack_1a8._4_4_);
    return iVar6;
  }
  func_0x00e899f0();
  uStack_1b4 = 0x1227a3;
  piStack_1b8 = aiStack_188;
  iVar6 = AudioManager::GetInstance(0,0);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  puStack_21c = auStack_290;
  iStack_228 = iRam00066794 + 0x663c0;
  uVar15 = (uint)bRam0141c43c;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam00066798 | 1) + 0x663da;
  ppiStack_224 = &piStack_1b8;
  uStack_210 = uVar16;
  uStack_208 = uVar20;
  uStack_200 = uVar22;
  uStack_1f8 = unaff_d11;
  uStack_1f0 = unaff_d12;
  func_0x00e0bfbc(auStack_244,iStack_220,0);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    param_1 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_240 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_240 = 0xffffffff;
  iStack_24c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_24c,0);
  uStack_240 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 == 0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_240 = 0xffffffff;
    func_0x00047c54(param_1);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      uStack_280 = extraout_r1_11;
    }
    while( true ) {
      uStack_240 = uVar15;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar6 = (*(code *)*puStack_258)(uStack_25c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar12 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      iVar6 = func_0x00055ca4(uVar12,*puStack_278);
      if (iVar6 == 0) {
        uStack_240 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_240 = 5;
      iStack_284 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_240 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_240 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_274,0);
      uVar21 = CONCAT44(puStack_270,&uStack_25c);
      uVar15 = 0x12;
      if (iVar6 != 0) {
        uStack_240 = 8;
        iStack_288 = UnityEngine.Object::get_name(iStack_284,0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        uVar12 = System.String::Concat(0,*puStack_274,uStack_280,0);
        iVar6 = iStack_288;
        if (iStack_288 == 0) {
          uStack_240 = 0xb;
          func_0x00e899f0(0xb,uVar12);
          uVar12 = extraout_r1_02;
          iVar6 = extraout_r2;
        }
        uStack_240 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar12,0);
        uVar21 = CONCAT44(puStack_270,&uStack_25c);
        uVar15 = 0x12;
        if (iVar6 == 1) {
          uStack_240 = 0xd;
          iStack_284 = UnityEngine.Component::get_gameObject(iStack_284,0);
          if (iStack_24c == 0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,iStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,iStack_284);
          uVar15 = 0x12;
          uVar21 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    param_1 = (int *)0x0;
    iVar6 = 0x85;
    uStack_240 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (iStack_24c != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,iStack_24c);
      uStack_240 = 0xffffffff;
      iVar6 = (*(code *)*puStack_250)(uStack_254);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar14 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,iStack_24c);
          uStack_240 = 0xffffffff;
          uVar12 = (*(code *)*puStack_250)(uStack_254,iVar14);
          uStack_240 = 0xffffffff;
          uVar12 = func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar12,0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_244);
      return iVar6;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3 << 4;
  aiStack_298[1] = 0x66795;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_378 + 2);
  iStack_308 = iRam00066bb8 + 0x667da;
  uVar15 = (uint)bRam0141c440;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_300 = (uRam00066bbc | 1) + 0x667f4;
  uStack_2f0 = uVar16;
  uStack_2e8 = uVar20;
  uStack_2e0 = uVar22;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  func_0x00e0bfbc(auStack_324);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    param_1 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_320 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar6,0);
  if (iVar6 == 0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
    uStack_320 = 0xffffffff;
    func_0x00047c54(param_1);
  }
  else {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_334,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_330)(uStack_334);
    if (iStack_328 == 0) {
      uStack_320 = 0x11;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_33c);
      puStack_350 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_354 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_35c = (int *)PTR_DAT_0127c380;
      uStack_364 = extraout_r1_03;
      iStack_360 = extraout_r2_00;
    }
    while( true ) {
      uStack_320 = uVar15;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_328);
      uStack_320 = 0x13;
      iVar6 = (*(code *)*puStack_338)(uStack_33c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_34c,0,*puStack_350,iStack_328);
      uStack_320 = 2;
      uVar12 = (*(code *)*puStack_348)(uStack_34c);
      uStack_320 = 3;
      iVar6 = func_0x00055ca4(uVar12,*puStack_358);
      if (iVar6 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_320 = 5;
      iStack_368 = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_320 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_354,0);
      uVar21 = CONCAT44(puStack_350,&uStack_33c);
      uVar15 = 0x12;
      if (iVar6 != 0) {
        uStack_320 = 8;
        aiStack_378[3] = UnityEngine.Object::get_name(iStack_368,0);
        if (((*(byte *)(*piStack_35c + 0xad) & 1) != 0) && (*(int *)(*piStack_35c + 0x60) == 0)) {
          uStack_320 = 9;
          func_0x00e97f1c();
        }
        uStack_320 = 10;
        aiStack_378[2] = 0;
        uVar12 = System.String::Concat(0,*puStack_354,uStack_364,iStack_360);
        iVar6 = aiStack_378[3];
        if (aiStack_378[3] == 0) {
          uStack_320 = 0xb;
          func_0x00e899f0(0xb,uVar12);
          uVar12 = extraout_r1_05;
          iVar6 = extraout_r2_01;
        }
        uStack_320 = 0xc;
        iVar6 = System.String::Equals(iVar6,uVar12,0);
        uVar21 = CONCAT44(puStack_350,&uStack_33c);
        uVar15 = 0x12;
        if (iVar6 == 1) {
          uStack_320 = 0xd;
          iStack_368 = UnityEngine.Component::get_gameObject(iStack_368,0);
          if (iStack_32c == 0) {
            uStack_320 = 0xe;
            func_0x00e899f0();
          }
          uStack_320 = 0xf;
          func_0x00e97d5c(&uStack_344,0x1e,iStack_32c);
          uStack_320 = 0x10;
          (*(code *)*puStack_340)(uStack_344,iStack_368);
          uVar15 = 0x12;
          uVar21 = CONCAT44(puStack_350,&uStack_33c);
        }
      }
    }
    param_1 = (int *)0x0;
    uStack_320 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_334,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_330)(uStack_334);
    }
    if (iStack_32c != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d5c(&uStack_334,0x17,iStack_32c);
      uStack_320 = 0xffffffff;
      iVar6 = (*(code *)*puStack_330)(uStack_334);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar14 = 0;
        do {
          uStack_320 = 0xffffffff;
          func_0x00e97d5c(&uStack_334,0x15,iStack_32c);
          uStack_320 = 0xffffffff;
          uVar12 = (*(code *)*puStack_330)(uStack_334,iVar14);
          uStack_320 = 0xffffffff;
          uVar12 = func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_320 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar12,0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar6);
      }
      iVar6 = func_0x00e0bfa4(auStack_324);
      return iVar6;
    }
  }
  uStack_320 = 0xffffffff;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  aiStack_378[0] = extraout_r3_00 << 4;
  aiStack_378[1] = 0x66bb7;
  piStack_3e4 = aiStack_378;
  puStack_3dc = (undefined1 *)(aiStack_448 + 2);
  uVar15 = (uint)bRam0141c444;
  iStack_3e0 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  iStack_3e8 = iRam00066ff4 + 0x66c10;
  uStack_410 = extraout_r1;
  uStack_3d0 = uVar16;
  uStack_3c8 = uVar20;
  uStack_3c0 = uVar22;
  uStack_3b8 = unaff_d11;
  uStack_3b0 = unaff_d12;
  func_0x00e0bfbc(auStack_404);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStack_400 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar14 = -1;
  *(undefined1 *)(iVar6 + 0x10) = uStack_410;
  uStack_400 = 0xffffffff;
  iStack_40c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_400 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_40c,0);
  uStack_400 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar6 != 0) {
    uStack_400 = 0xffffffff;
    func_0x00e97d5c(&uStack_418,4);
    uStack_400 = 0xffffffff;
    iStack_408 = (*(code *)*puStack_414)(uStack_418);
    if (iStack_408 == 0) {
      uStack_400 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_420);
      puStack_434 = (undefined4 *)PTR_DAT_0127c754;
      puStack_438 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_43c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_400 = uVar15;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_408);
      uStack_400 = 0xe;
      iVar6 = (*(code *)*puStack_41c)(uStack_420);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_400 = 1;
      func_0x00e97d9c(&uStack_430,0,*puStack_434,iStack_408);
      uStack_400 = 2;
      uVar12 = (*(code *)*puStack_42c)(uStack_430);
      uStack_400 = 3;
      iVar6 = func_0x00055ca4(uVar12,*puStack_438);
      if (iVar6 == 0) {
        uStack_400 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_400 = 5;
      aiStack_448[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_400 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_400 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_43c,0);
      uVar21 = CONCAT44(puStack_434,&uStack_420);
      uVar15 = 0xd;
      if (iVar6 != 0) {
        uStack_400 = 8;
        aiStack_448[2] = UnityEngine.Component::get_gameObject(aiStack_448[2],0);
        if (iStack_40c == 0) {
          uStack_400 = 9;
          func_0x00e899f0();
        }
        uStack_400 = 10;
        func_0x00e97d5c(&uStack_428,0x1e,iStack_40c);
        uStack_400 = 0xb;
        (*(code *)*puStack_424)(uStack_428,aiStack_448[2]);
        uVar15 = 0xd;
        uVar21 = CONCAT44(puStack_434,&uStack_420);
      }
    }
    param_1 = (int *)0x0;
    iVar14 = 0x71;
    uStack_400 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d9c(&uStack_418,0,*(undefined4 *)puVar1);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_414)(uStack_418);
    }
    if (iStack_40c != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d5c(&uStack_418,0x17,iStack_40c);
      uStack_400 = 0xffffffff;
      puStack_434 = (undefined4 *)(*(code *)*puStack_414)(uStack_418);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      param_1 = (int *)PTR_DAT_0127c388;
      if (0 < (int)puStack_434) {
        iVar14 = 0;
        puStack_438 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_400 = 0xffffffff;
          func_0x00e97d5c(&uStack_418,0x15,iStack_40c);
          uStack_400 = 0xffffffff;
          uVar12 = (*(code *)*puStack_414)(uStack_418,iVar14);
          uStack_400 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar12,*puStack_438);
          if (((*(byte *)(*param_1 + 0xad) & 1) != 0) && (*(int *)(*param_1 + 0x60) == 0)) {
            uStack_400 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_400 = 0xffffffff;
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00066fce;
          uStack_400 = 0xffffffff;
          piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar12,0);
          if (((piVar9 == (int *)0x0) || (*piVar9 != *(int *)puVar2)) || (piVar9 == (int *)0x0))
          goto LAB_00066fce;
          uStack_400 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar9,uStack_410,0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)puStack_434);
      }
      iVar6 = func_0x00e0bfa4(auStack_404);
      return iVar6;
    }
LAB_00066fce:
    uStack_400 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_400 = iVar14;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  func_0x00047c54(param_1);
  uStack_400 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_448[0] = extraout_r3_01 << 4;
  aiStack_448[1] = 0x66ff5;
  piStack_4b4 = aiStack_448;
  puStack_4ac = (undefined1 *)(aiStack_518 + 2);
  uVar15 = (uint)bRam0141c448;
  iStack_4b0 = (uRam00067504 | 1) + 0x67046;
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  iStack_4b8 = iRam00067500 + 0x6704c;
  uStack_4e0 = extraout_r1_00;
  uStack_4a0 = uVar16;
  uStack_498 = uVar20;
  uStack_490 = uVar22;
  uStack_488 = unaff_d11;
  uStack_480 = unaff_d12;
  func_0x00e0bfbc(auStack_4d4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStack_4d0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar13 = -1;
  *(undefined1 *)((iVar14 >> 5) + 0x11) = uStack_4e0;
  uStack_4d0 = 0xffffffff;
  iStack_4dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4dc,0);
  uStack_4d0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar14 >> 5,0);
  if (iVar6 != 0) {
    uStack_4d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    uStack_4d0 = 0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      uStack_4d0 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_504 = (undefined4 *)PTR_DAT_0127c754;
      puStack_508 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_4d0 = uVar15;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_4d8);
      uStack_4d0 = 0xe;
      iVar6 = (*(code *)*puStack_4ec)(uStack_4f0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_4d0 = 1;
      func_0x00e97d9c(&uStack_500,0,*puStack_504,iStack_4d8);
      uStack_4d0 = 2;
      uVar12 = (*(code *)*puStack_4fc)(uStack_500);
      uStack_4d0 = 3;
      iVar6 = func_0x00055ca4(uVar12,*puStack_508);
      if (iVar6 == 0) {
        uStack_4d0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_4d0 = 5;
      aiStack_518[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_4d0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_4d0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_50c,0);
      uVar21 = CONCAT44(puStack_504,&uStack_4f0);
      uVar15 = 0xd;
      if (iVar6 != 0) {
        uStack_4d0 = 8;
        aiStack_518[2] = UnityEngine.Component::get_gameObject(aiStack_518[2],0);
        if (iStack_4dc == 0) {
          uStack_4d0 = 9;
          func_0x00e899f0();
        }
        uStack_4d0 = 10;
        func_0x00e97d5c(&uStack_4f8,0x1e,iStack_4dc);
        uStack_4d0 = 0xb;
        (*(code *)*puStack_4f4)(uStack_4f8,aiStack_518[2]);
        uVar15 = 0xd;
        uVar21 = CONCAT44(puStack_504,&uStack_4f0);
      }
    }
    param_1 = (int *)0x0;
    uStack_4d0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_4d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar1);
      uStack_4d0 = 0xffffffff;
      (*(code *)*puStack_4e4)(uStack_4e8);
    }
    uStack_4d0 = 0xffffffff;
    iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_4d0 = 0xffffffff;
    iVar14 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar14 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_4d0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar13 = -1;
      uStack_4d0 = 0xffffffff;
      uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar6 == 0) goto LAB_000674e2;
      uStack_4d0 = 0xffffffff;
      piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar12,0);
      if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar9 != (int *)0x0)) {
        uStack_4d0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar9,uStack_4e0,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar13 = -1;
      if (iStack_4dc != 0) {
        uStack_4d0 = 0xffffffff;
        func_0x00e97d5c(&uStack_4e8,0x17,iStack_4dc);
        uStack_4d0 = 0xffffffff;
        puStack_504 = (undefined4 *)(*(code *)*puStack_4e4)(uStack_4e8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        param_1 = (int *)PTR_DAT_0127c388;
        if (0 < (int)puStack_504) {
          iVar13 = 0;
          puStack_508 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_4d0 = 0xffffffff;
            func_0x00e97d5c(&uStack_4e8,0x15,iStack_4dc);
            uStack_4d0 = 0xffffffff;
            uVar12 = (*(code *)*puStack_4e4)(uStack_4e8,iVar13);
            uStack_4d0 = 0xffffffff;
            iVar6 = func_0x00065ed8(uVar12,*puStack_508);
            if (((*(byte *)(*param_1 + 0xad) & 1) != 0) && (*(int *)(*param_1 + 0x60) == 0)) {
              uStack_4d0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_4d0 = 0xffffffff;
            uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar6 == 0) goto LAB_000674d8;
            uStack_4d0 = 0xffffffff;
            piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar12,0);
            if (((piVar9 == (int *)0x0) || (*piVar9 != *(int *)puVar2)) || (piVar9 == (int *)0x0))
            goto LAB_000674d8;
            uStack_4d0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar9,uStack_4e0,0);
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)puStack_504);
        }
        iVar6 = func_0x00e0bfa4(auStack_4d4);
        return iVar6;
      }
    }
LAB_000674d8:
    uStack_4d0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_4d0 = iVar13;
  func_0x00e899f0();
  uStack_4d0 = 0xffffffff;
  func_0x00047c54(param_1);
  uStack_4d0 = 0xffffffff;
  uVar21 = func_0x00e0bfa0();
  uStack_5b0 = (undefined4)((ulonglong)uVar21 >> 0x20);
  aiStack_518[0] = extraout_r3_02 << 4;
  aiStack_518[1] = 0x674ff;
  piStack_584 = aiStack_518;
  puStack_57c = (undefined1 *)(aiStack_5e8 + 2);
  uVar15 = (uint)bRam0141c44c;
  iStack_580 = (uRam00067940 | 1) + 0x67550;
  puStack_58c = PTR____gxx_personality_sj0_0127c070;
  iStack_588 = iRam0006793c + 0x67556;
  uStack_570 = uVar16;
  uStack_568 = uVar20;
  uStack_560 = uVar22;
  uStack_558 = unaff_d11;
  uStack_550 = unaff_d12;
  func_0x00e0bfbc(auStack_5a4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStack_5a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar14 = -1;
  *(undefined4 *)((int)uVar21 + 0x14) = uStack_5b0;
  uStack_5a0 = 0xffffffff;
  iStack_5ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5ac,0);
  uStack_5a0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar21,0);
  if (iVar6 != 0) {
    uStack_5a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5b8,4);
    uStack_5a0 = 0xffffffff;
    iStack_5a8 = (*(code *)*puStack_5b4)(uStack_5b8);
    if (iStack_5a8 == 0) {
      uStack_5a0 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_5c0);
      puStack_5d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_5dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_5a0 = uVar15;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_5a8);
      uStack_5a0 = 0xe;
      iVar6 = (*(code *)*puStack_5bc)(uStack_5c0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_5a0 = 1;
      func_0x00e97d9c(&uStack_5d0,0,*puStack_5d4,iStack_5a8);
      uStack_5a0 = 2;
      uVar12 = (*(code *)*puStack_5cc)(uStack_5d0);
      uStack_5a0 = 3;
      iVar6 = func_0x00055ca4(uVar12,*puStack_5d8);
      if (iVar6 == 0) {
        uStack_5a0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_08;
      }
      uStack_5a0 = 5;
      aiStack_5e8[2] = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_5a0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_5a0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_5dc,0);
      uVar21 = CONCAT44(puStack_5d4,&uStack_5c0);
      uVar15 = 0xd;
      if (iVar6 != 0) {
        uStack_5a0 = 8;
        aiStack_5e8[2] = UnityEngine.Component::get_gameObject(aiStack_5e8[2],0);
        if (iStack_5ac == 0) {
          uStack_5a0 = 9;
          func_0x00e899f0();
        }
        uStack_5a0 = 10;
        func_0x00e97d5c(&uStack_5c8,0x1e,iStack_5ac);
        uStack_5a0 = 0xb;
        (*(code *)*puStack_5c4)(uStack_5c8,aiStack_5e8[2]);
        uVar15 = 0xd;
        uVar21 = CONCAT44(puStack_5d4,&uStack_5c0);
      }
    }
    param_1 = (int *)0x0;
    iVar14 = 0x71;
    uStack_5a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_5a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_5a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5b8,0,*(undefined4 *)puVar1);
      uStack_5a0 = 0xffffffff;
      (*(code *)*puStack_5b4)(uStack_5b8);
    }
    if (iStack_5ac != 0) {
      uStack_5a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_5b8,0x17,iStack_5ac);
      uStack_5a0 = 0xffffffff;
      puStack_5d4 = (undefined4 *)(*(code *)*puStack_5b4)(uStack_5b8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      param_1 = (int *)PTR_DAT_0127c388;
      if (0 < (int)puStack_5d4) {
        iVar14 = 0;
        puStack_5d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_5a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_5b8,0x15,iStack_5ac);
          uStack_5a0 = 0xffffffff;
          uVar12 = (*(code *)*puStack_5b4)(uStack_5b8,iVar14);
          uStack_5a0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar12,*puStack_5d8);
          if (((*(byte *)(*param_1 + 0xad) & 1) != 0) && (*(int *)(*param_1 + 0x60) == 0)) {
            uStack_5a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_5a0 = 0xffffffff;
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067916;
          uStack_5a0 = 0xffffffff;
          piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar12,0);
          if (((piVar9 == (int *)0x0) || (*piVar9 != *(int *)puVar2)) || (piVar9 == (int *)0x0))
          goto LAB_00067916;
          uStack_5a0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar9,uStack_5b0,0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)puStack_5d4);
      }
      iVar6 = func_0x00e0bfa4(auStack_5a4);
      return iVar6;
    }
LAB_00067916:
    uStack_5a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_5a0 = iVar14;
  func_0x00e899f0();
  uStack_5a0 = 0xffffffff;
  func_0x00047c54(param_1);
  uStack_5a0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_5e8[0] = extraout_r3_03 << 4;
  iVar6 = extraout_r1_09 * 0x200;
  aiStack_5e8[1] = 0x6793d;
  piStack_654 = aiStack_5e8;
  puStack_64c = (undefined1 *)&iStack_6b0;
  uVar15 = (uint)bRam0141c450;
  iStack_650 = (uRam00067e50 | 1) + 0x6798c;
  puStack_65c = PTR____gxx_personality_sj0_0127c070;
  iStack_658 = iRam00067e4c + 0x67992;
  iStack_680 = extraout_r1_09;
  uStack_640 = uVar16;
  uStack_638 = uVar20;
  uStack_630 = uVar22;
  uStack_628 = unaff_d11;
  uStack_620 = unaff_d12;
  func_0x00e0bfbc(auStack_674);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStack_670 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar13 = -1;
  *(int *)(iVar6 + 0x18) = iStack_680;
  uStack_670 = 0xffffffff;
  iStack_67c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_670 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_67c,0);
  uStack_670 = 0xffffffff;
  iVar14 = UnityEngine.Component::get_transform(iVar6,0);
  if (iVar14 == 0) goto LAB_00067e2e;
  uStack_670 = 0xffffffff;
  func_0x00e97d5c(&uStack_688,4);
  uStack_670 = 0xffffffff;
  iStack_678 = (*(code *)*puStack_684)(uStack_688);
  if (iStack_678 == 0) {
    uStack_670 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_690);
    puStack_6a4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_6a8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_6ac = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_670 = uVar15;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_678);
    uStack_670 = 0xe;
    iVar6 = (*(code *)*puStack_68c)(uStack_690);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStack_670 = 1;
    func_0x00e97d9c(&uStack_6a0,0,*puStack_6a4,iStack_678);
    uStack_670 = 2;
    uVar12 = (*(code *)*puStack_69c)(uStack_6a0);
    uStack_670 = 3;
    iVar6 = func_0x00055ca4(uVar12,*puStack_6a8);
    if (iVar6 == 0) {
      uStack_670 = 4;
      func_0x00e899f0();
      iVar6 = extraout_r1_10;
    }
    uStack_670 = 5;
    iStack_6b0 = iVar6;
    iVar6 = UnityEngine.Object::get_name(iVar6,0);
    if (iVar6 == 0) {
      uStack_670 = 6;
      iVar6 = func_0x00e899f0();
    }
    uStack_670 = 7;
    iVar6 = System.String::StartsWith(iVar6,*puStack_6ac,0);
    uVar16 = CONCAT44(puStack_6a4,&uStack_690);
    uVar15 = 0xd;
    if (iVar6 != 0) {
      uStack_670 = 8;
      iStack_6b0 = UnityEngine.Component::get_gameObject(iStack_6b0,0);
      if (iStack_67c == 0) {
        uStack_670 = 9;
        func_0x00e899f0();
      }
      uStack_670 = 10;
      func_0x00e97d5c(&uStack_698,0x1e,iStack_67c);
      uStack_670 = 0xb;
      (*(code *)*puStack_694)(uStack_698,iStack_6b0);
      uVar15 = 0xd;
      uVar16 = CONCAT44(puStack_6a4,&uStack_690);
    }
  }
  param_1 = (int *)0x0;
  uStack_670 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStack_678,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStack_670 = 0xffffffff;
    func_0x00e97d9c(&uStack_688,0,*(undefined4 *)puVar1);
    uStack_670 = 0xffffffff;
    (*(code *)*puStack_684)(uStack_688);
  }
  uStack_670 = 0xffffffff;
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_670 = 0xffffffff;
  iVar14 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar14 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_670 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar13 = -1;
    uStack_670 = 0xffffffff;
    uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar6 == 0) goto LAB_00067e2e;
    uStack_670 = 0xffffffff;
    piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar12,0);
    if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) && (piVar9 != (int *)0x0))
    {
      uStack_670 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar9,iStack_680,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar13 = -1;
    if (iStack_67c != 0) {
      iVar6 = -1;
      uStack_670 = 0xffffffff;
      func_0x00e97d5c(&uStack_688,0x17,iStack_67c);
      uStack_670 = 0xffffffff;
      puStack_6a4 = (undefined4 *)(*(code *)*puStack_684)(uStack_688);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      param_1 = (int *)PTR_DAT_0127c388;
      if (0 < (int)puStack_6a4) {
        iVar13 = 0;
        puStack_6a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_670 = 0xffffffff;
          func_0x00e97d5c(&uStack_688,0x15,iStack_67c);
          uStack_670 = 0xffffffff;
          uVar12 = (*(code *)*puStack_684)(uStack_688,iVar13);
          uStack_670 = 0xffffffff;
          iVar14 = func_0x00065ed8(uVar12,*puStack_6a8);
          if (((*(byte *)(*param_1 + 0xad) & 1) != 0) && (*(int *)(*param_1 + 0x60) == 0)) {
            uStack_670 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_670 = 0xffffffff;
          uVar12 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar14 == 0) goto LAB_00067e24;
          uStack_670 = 0xffffffff;
          piVar9 = (int *)UnityEngine.GameObject::GetComponent(iVar14,uVar12,0);
          if (((piVar9 == (int *)0x0) || (*piVar9 != *(int *)puVar2)) || (piVar9 == (int *)0x0))
          goto LAB_00067e24;
          uStack_670 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar9,iStack_680,0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)puStack_6a4);
      }
      iVar6 = func_0x00e0bfa4(auStack_674);
      return iVar6;
    }
  }
LAB_00067e24:
  uStack_670 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_670 = iVar13;
  func_0x00e899f0();
  uStack_670 = 0xffffffff;
  func_0x00047c54(param_1);
  uStack_670 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar6 << 9;
}



// void Spider__DoContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1333b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Spider::DoContinuousShot(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  undefined4 extraout_r1_11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined4 uVar16;
  undefined8 unaff_d9;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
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
  
  if (cRam0141d3f8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x266);
    *(undefined4 *)PTR_DAT_0127dd9c = uVar5;
    cRam0141d3f8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (*(char *)(param_1 + 0x2ca) == '\0') {
    return 0;
  }
  iVar12 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar12 == 0) ||
     (iVar12 = UnityEngine.Animation::get_Item
                         (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0),
     iVar12 == 0)) goto LAB_001375bc;
  fVar6 = (float)UnityEngine.AnimationState::get_time(iVar12,0);
  if ((*(int *)(param_1 + 0x10) == 0) ||
     ((iVar12 = UnityEngine.Animation::get_Item
                          (*(int *)(param_1 + 0x10),
                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0), iVar12 == 0
      || (iVar12 = UnityEngine.AnimationState::get_clip(iVar12,0), iVar12 == 0))))
  goto LAB_001375bc;
  fVar7 = (float)UnityEngine.AnimationClip::get_length(iVar12,0);
  if (*(int *)(param_1 + 0x2d0) == 0) goto LAB_001375bc;
  iVar12 = Timer::Ready(*(int *)(param_1 + 0x2d0),0);
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if ((iVar12 != 1) || (_UNK_001375c0 <= fVar6 / fVar7)) {
    if (*(int *)(param_1 + 0x2cc) == 0) goto LAB_001375bc;
    iVar12 = Timer::Ready(*(int *)(param_1 + 0x2cc),0);
    if ((iVar12 == 1) && (_UNK_001375c0 < fVar6 / fVar7)) goto LAB_001374e0;
  }
  else {
LAB_001374e0:
    uVar8 = UnityEngine.Random::Range(0,0xffffff9c,100,0);
    uVar15 = *(undefined4 *)(param_1 + 0x2f0);
    uVar9 = UnityEngine.Random::Range(0,0xffffff9c,100,0);
    uVar16 = *(undefined4 *)(param_1 + 0x2f4);
    uVar10 = UnityEngine.Random::Range(0,0,100,0);
    uVar14 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2f8));
    uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uVar19 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x2fc)),uVar14,2,0x20);
    uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
    uVar19 = FloatVectorMult(uVar20,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15),2,0x20);
    uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar5,uVar16),2,0x20);
    uVar14 = FloatVectorAdd(uVar14,CONCAT44((int)((ulonglong)uVar17 >> 0x20),
                                            (float)uVar17 / _UNK_001375c4),2);
    Shot(param_1,(float)uVar19 / _UNK_001375c4,(float)uVar18 / _UNK_001375c4,(int)uVar14);
    if (*(int *)(param_1 + 0x2cc) == 0) {
LAB_001375bc:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    Timer::Do(*(int *)(param_1 + 0x2cc),0);
    if (*(int *)(param_1 + 0x2d0) == 0) goto LAB_001375bc;
    Timer::Do(*(int *)(param_1 + 0x2d0),0);
  }
  uVar8 = *(undefined4 *)PTR_DAT_0127dd9c;
  iVar12 = AudioManager::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (UnityEngine.Transform::get_position((int)register0x00000054 + -0x28,*(int *)(param_1 + 0xc),0)
     , iVar12 != 0)) {
    iVar12 = AudioManager::PlaySoundSingleAt(iVar12,uVar8,(int)unaff_d9,uVar5);
    return iVar12;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar12 = AudioManager::GetInstance(0,0);
  if (iVar12 == 0) {
    iVar12 = func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  iStack_a8 = iRam00066794 + 0x663c0;
  uVar13 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00066798 | 1) + 0x663da;
  ppiStack_a4 = &piStack_38;
  func_0x00e0bfbc(auStack_c4,iStack_a0,0);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  iVar12 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar12 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar12 = -1;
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
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0x12;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      uStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar12 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar5 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_f8);
      if (iVar12 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_01;
      }
      uStack_c0 = 5;
      iStack_104 = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_c0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_f4,0);
      uVar14 = CONCAT44(puStack_f0,&uStack_dc);
      uVar13 = 0x12;
      if (iVar12 != 0) {
        uStack_c0 = 8;
        iStack_108 = UnityEngine.Object::get_name(iStack_104,0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        uVar5 = System.String::Concat(0,*puStack_f4,uStack_100,0);
        iVar12 = iStack_108;
        if (iStack_108 == 0) {
          uStack_c0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar12 = extraout_r2;
        }
        uStack_c0 = 0xc;
        iVar12 = System.String::Equals(iVar12,uVar5,0);
        uVar14 = CONCAT44(puStack_f0,&uStack_dc);
        uVar13 = 0x12;
        if (iVar12 == 1) {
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
          uVar13 = 0x12;
          uVar14 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x85;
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
      iVar12 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar12) {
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
        } while (iVar3 < iVar12);
      }
      iVar12 = func_0x00e0bfa4(auStack_c4);
      return iVar12;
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
  uVar13 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  iVar12 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar12,0);
  if (iVar12 == 0) {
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
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0x12;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      uStack_1e4 = extraout_r1_03;
      iStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar12 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_1d8);
      if (iVar12 == 0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      iStack_1e8 = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_1a0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_1a0 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_1d4,0);
      uVar14 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar13 = 0x12;
      if (iVar12 != 0) {
        uStack_1a0 = 8;
        aiStack_1f8[3] = UnityEngine.Object::get_name(iStack_1e8,0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        aiStack_1f8[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_1d4,uStack_1e4,iStack_1e0);
        iVar12 = aiStack_1f8[3];
        if (aiStack_1f8[3] == 0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar12 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        iVar12 = System.String::Equals(iVar12,uVar5,0);
        uVar14 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar13 = 0x12;
        if (iVar12 == 1) {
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
          uVar13 = 0x12;
          uVar14 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (iStack_1ac != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,iStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar12 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar12) {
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
        } while (iVar3 < iVar12);
      }
      iVar12 = func_0x00e0bfa4(auStack_1a4);
      return iVar12;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  iVar12 = func_0x00e0bfa0();
  aiStack_1f8[0] = extraout_r3_00 << 4;
  aiStack_1f8[1] = 0x66bb7;
  piStack_264 = aiStack_1f8;
  puStack_25c = (undefined1 *)(aiStack_2c8 + 2);
  uVar13 = (uint)bRam0141c444;
  iStack_260 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_268 = iRam00066ff4 + 0x66c10;
  uStack_290 = extraout_r1;
  func_0x00e0bfbc(auStack_284);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  *(undefined1 *)(iVar12 + 0x10) = uStack_290;
  uStack_280 = 0xffffffff;
  iStack_28c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_28c,0);
  uStack_280 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar12 != 0) {
    uStack_280 = 0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    uStack_280 = 0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      uStack_280 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_280 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_288);
      uStack_280 = 0xe;
      iVar12 = (*(code *)*puStack_29c)(uStack_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_280 = 1;
      func_0x00e97d9c(&uStack_2b0,0,*puStack_2b4,iStack_288);
      uStack_280 = 2;
      uVar5 = (*(code *)*puStack_2ac)(uStack_2b0);
      uStack_280 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_2b8);
      if (iVar12 == 0) {
        uStack_280 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_06;
      }
      uStack_280 = 5;
      aiStack_2c8[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_280 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_280 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_2bc,0);
      uVar14 = CONCAT44(puStack_2b4,&uStack_2a0);
      uVar13 = 0xd;
      if (iVar12 != 0) {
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
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_2b4,&uStack_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_280 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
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
          iVar12 = func_0x00065ed8(uVar5,*puStack_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_280 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar12 == 0) goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar4,uStack_290,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_2b4);
      }
      iVar12 = func_0x00e0bfa4(auStack_284);
      return iVar12;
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
  uVar13 = (uint)bRam0141c448;
  iStack_330 = (uRam00067504 | 1) + 0x67046;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00067500 + 0x6704c;
  uStack_360 = extraout_r1_00;
  func_0x00e0bfbc(auStack_354);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  iVar11 = -1;
  *(undefined1 *)((iVar3 >> 5) + 0x11) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar3 >> 5,0);
  if (iVar12 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_350 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar12 = (*(code *)*puStack_36c)(uStack_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar5 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_388);
      if (iVar12 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_07;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_350 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_38c,0);
      uVar14 = CONCAT44(puStack_384,&uStack_370);
      uVar13 = 0xd;
      if (iVar12 != 0) {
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
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_350 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar1);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    uStack_350 = 0xffffffff;
    iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_350 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar11 = -1;
      uStack_350 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar12 == 0) goto LAB_000674e2;
      uStack_350 = 0xffffffff;
      piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
      if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar4 != (int *)0x0)) {
        uStack_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar11 = -1;
      if (iStack_35c != 0) {
        uStack_350 = 0xffffffff;
        func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
        uStack_350 = 0xffffffff;
        puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_384) {
          iVar11 = 0;
          puStack_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_350 = 0xffffffff;
            func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
            uStack_350 = 0xffffffff;
            uVar5 = (*(code *)*puStack_364)(uStack_368,iVar11);
            uStack_350 = 0xffffffff;
            iVar12 = func_0x00065ed8(uVar5,*puStack_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_350 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar12 == 0) goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
            if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
            goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar4,uStack_360,0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)puStack_384);
        }
        iVar12 = func_0x00e0bfa4(auStack_354);
        return iVar12;
      }
    }
LAB_000674d8:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_350 = iVar11;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  uStack_430 = (undefined4)((ulonglong)uVar14 >> 0x20);
  aiStack_398[0] = extraout_r3_02 << 4;
  aiStack_398[1] = 0x674ff;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar13 = (uint)bRam0141c44c;
  iStack_400 = (uRam00067940 | 1) + 0x67550;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_424);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  *(undefined4 *)((int)uVar14 + 0x14) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((int)uVar14,0);
  if (iVar12 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_420 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar12 = (*(code *)*puStack_43c)(uStack_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar5 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_458);
      if (iVar12 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_08;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_420 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_45c,0);
      uVar14 = CONCAT44(puStack_454,&uStack_440);
      uVar13 = 0xd;
      if (iVar12 != 0) {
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
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x71;
    uStack_420 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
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
          iVar12 = func_0x00065ed8(uVar5,*puStack_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_420 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar12 == 0) goto LAB_00067916;
          uStack_420 = 0xffffffff;
          piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
          if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)puVar2)) || (piVar4 == (int *)0x0))
          goto LAB_00067916;
          uStack_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar4,uStack_430,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)puStack_454);
      }
      iVar12 = func_0x00e0bfa4(auStack_424);
      return iVar12;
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
  iVar12 = extraout_r1_09 * 0x200;
  aiStack_468[1] = 0x6793d;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)&iStack_530;
  uVar13 = (uint)bRam0141c450;
  iStack_4d0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam00067e4c + 0x67992;
  iStack_500 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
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
  iVar11 = -1;
  *(int *)(iVar12 + 0x18) = iStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar3 == 0) goto LAB_00067e2e;
  uStack_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStack_508,4);
  uStack_4f0 = 0xffffffff;
  iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
  if (iStack_4f8 == 0) {
    uStack_4f0 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
    puStack_524 = (undefined4 *)PTR_DAT_0127c754;
    puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4f0 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_4f8);
    uStack_4f0 = 0xe;
    iVar12 = (*(code *)*puStack_50c)(uStack_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_4f0 = 1;
    func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
    uStack_4f0 = 2;
    uVar5 = (*(code *)*puStack_51c)(uStack_520);
    uStack_4f0 = 3;
    iVar12 = func_0x00055ca4(uVar5,*puStack_528);
    if (iVar12 == 0) {
      uStack_4f0 = 4;
      func_0x00e899f0();
      iVar12 = extraout_r1_10;
    }
    uStack_4f0 = 5;
    iStack_530 = iVar12;
    iVar12 = UnityEngine.Object::get_name(iVar12,0);
    if (iVar12 == 0) {
      uStack_4f0 = 6;
      iVar12 = func_0x00e899f0();
    }
    uStack_4f0 = 7;
    iVar12 = System.String::StartsWith(iVar12,*puStack_52c,0);
    uVar14 = CONCAT44(puStack_524,&uStack_510);
    uVar13 = 0xd;
    if (iVar12 != 0) {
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
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStack_524,&uStack_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4f0 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar1);
    uStack_4f0 = 0xffffffff;
    (*(code *)*puStack_504)(uStack_508);
  }
  uStack_4f0 = 0xffffffff;
  iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4f0 = 0xffffffff;
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar11 = -1;
    uStack_4f0 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar12 == 0) goto LAB_00067e2e;
    uStack_4f0 = 0xffffffff;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
    if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c9a8)) && (piVar4 != (int *)0x0))
    {
      uStack_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar4,iStack_500,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar11 = -1;
    if (iStack_4fc != 0) {
      iVar12 = -1;
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar11 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_504)(uStack_508,iVar11);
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
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStack_524);
      }
      iVar12 = func_0x00e0bfa4(auStack_4f4);
      return iVar12;
    }
  }
LAB_00067e24:
  uStack_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4f0 = iVar11;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar12 << 9;
}



// void Spider__StartContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1335c8

void Spider::StartContinuousShot(int param_1)

{
  *(undefined1 *)(param_1 + 0x2ca) = 1;
  return;
}



// void Spider__StopContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1335d0

void Spider::StopContinuousShot(int param_1)

{
  *(undefined1 *)(param_1 + 0x2ca) = 0;
  return;
}



// void Spider__NormalAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x1335d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::NormalAttack(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 *extraout_r2;
  undefined4 uVar9;
  undefined4 extraout_r3;
  float fVar10;
  code *pcVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_r8;
  undefined4 *puVar15;
  int *unaff_r10;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined4 in_stack_000000b8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 *puStack_288;
  int *piStack_284;
  int iStack_280;
  code *pcStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  code *pcStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  code *pcStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined8 uStack_234;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 *puStack_21c;
  code *pcStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  int *piStack_1cc;
  int *piStack_1c8;
  int iStack_1c4;
  code *pcStack_1c0;
  undefined4 uStack_1bc;
  int aiStack_1b8 [5];
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [8];
  undefined4 uStack_174;
  undefined4 auStack_170 [3];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  code *pcStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined4 auStack_13c [3];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [8];
  undefined4 uStack_10c;
  undefined4 auStack_108 [3];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  code *pcStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 auStack_d4 [3];
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  int iStack_b8;
  float fStack_b4;
  undefined *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 auStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  if (cRam0141d3fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar1;
    cRam0141d3fc = '\x01';
  }
  puVar12 = PTR_DAT_0127c980;
  fVar10 = *(float *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((fVar10 != 0.0) &&
     (iVar2 = UnityEngine.Animation::get_Item
                        (fVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xcc),0),
     iVar2 != 0)) {
    fVar10 = (float)UnityEngine.AnimationState::get_time(iVar2,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       ((iVar2 = UnityEngine.Animation::get_Item
                           (*(int *)(param_1 + 0x10),
                            *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xcc),0), iVar2 != 0
        && (iVar2 = UnityEngine.AnimationState::get_clip(iVar2,0), iVar2 != 0)))) {
      fVar3 = (float)UnityEngine.AnimationClip::get_length(iVar2,0);
      fVar3 = fVar10 / fVar3;
      unaff_d8 = CONCAT44(fVar10,fVar3);
      if ((fVar3 <= fRam00137934) || (fRam00137938 <= fVar3)) goto LAB_001378f8;
      if (*(int *)(param_1 + 0x2b8) != 0) {
        iVar2 = Timer::Ready(*(int *)(param_1 + 0x2b8),0);
        if (iVar2 == 1) {
          EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dda0);
          if (*(int *)(param_1 + 0x2b8) == 0) goto LAB_0013792e;
          Timer::Do(*(int *)(param_1 + 0x2b8),0);
        }
        if (fVar3 <= fRam0013793c) {
LAB_001378f8:
          if ((fVar3 <= fRam00137940) || (fRam00137944 <= fVar3)) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
          uVar5 = EnemyBoss::EnableRightArmTrail(param_1,uVar1);
          return uVar5;
        }
        if (*(int *)(param_1 + 0x2c4) != 0) {
          iVar2 = Timer::Ready(*(int *)(param_1 + 0x2c4),0);
          if (iVar2 != 1) goto LAB_001378f8;
          piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda4,0);
          unaff_r8 = (int *)0x0;
          if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
            unaff_r8 = piVar4;
          }
          if (*(int *)(param_1 + 0x298) != 0) {
            unaff_r10 = (int *)0x0;
            UnityEngine.Transform::get_position(auStack_30,*(int *)(param_1 + 0x298),0);
            if (*(int *)(param_1 + 0x298) != 0) {
              UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0x298),0);
              uStack_44 = 0;
              uStack_48 = 0;
              uStack_40 = 0;
              uStack_a4 = 0;
              UnityEngine.Vector3::_ctor(&uStack_48,auStack_30[0],0,uStack_34);
              uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
              uStack_a4 = 0;
              uStack_a0 = 0;
              UnityEngine.Quaternion::Euler(&uStack_58,0,0,uVar1);
              uStack_a4 = uStack_40;
              uStack_a0 = uStack_58;
              uStack_9c = uStack_54;
              puStack_98 = puStack_50;
              fStack_94 = fStack_4c;
              uStack_90 = 0;
              UnityEngine.Object::Instantiate(0,unaff_r8,uStack_48,uStack_44);
              piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda8,0);
              if (piVar4 != (int *)0x0) {
                if (*piVar4 != *(int *)PTR_DAT_0127c750) {
                  piVar4 = (int *)0x0;
                }
                unaff_r10 = piVar4;
              }
              fVar10 = fStack_4c;
              puVar12 = puStack_50;
              if (*(int *)(param_1 + 0x298) != 0) {
                unaff_r8 = (int *)0x0;
                UnityEngine.Transform::get_position(auStack_64,*(int *)(param_1 + 0x298),0);
                if (*(int *)(param_1 + 0x298) != 0) {
                  UnityEngine.Transform::get_position(auStack_70,*(int *)(param_1 + 0x298),0);
                  uStack_78 = 0;
                  uStack_7c = 0;
                  uStack_74 = 0;
                  uStack_a4 = 0;
                  UnityEngine.Vector3::_ctor(&uStack_7c,auStack_64[0],0x3dcccccd,uStack_68);
                  uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                  uStack_a4 = 0;
                  uStack_a0 = 0;
                  UnityEngine.Quaternion::Euler(&uStack_8c,0,0x43870000,uVar1);
                  uStack_a4 = uStack_74;
                  uStack_a0 = uStack_8c;
                  uStack_9c = uStack_88;
                  puStack_98 = puStack_84;
                  fStack_94 = fStack_80;
                  uStack_90 = 0;
                  UnityEngine.Object::Instantiate(0,unaff_r10,uStack_7c,uStack_78);
                  fVar10 = fStack_80;
                  puVar12 = puStack_84;
                  if (*(int *)(param_1 + 0x2c4) != 0) {
                    Timer::Do(*(int *)(param_1 + 0x2c4),0);
                    goto LAB_001378f8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013792e:
  uVar16 = func_0x00e899f0();
  iVar2 = (int)uVar16;
  *extraout_r2 = uVar16;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined4 **)(extraout_r2 + 2) = auStack_30 + 10;
  *(undefined **)(param_1 + 100) = puVar12 + -0xdc;
  puStack_b0 = puVar12 + -0x1c2;
  puStack_ac = &uStack_8c;
  uStack_a8 = 0x137933;
  uStack_c8 = unaff_d8;
  piStack_c0 = unaff_r8;
  piStack_bc = unaff_r10;
  iStack_b8 = param_1;
  fStack_b4 = fVar10;
  if (cRam0141d400 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar1;
    cRam0141d400 = '\x01';
  }
  puVar12 = PTR_DAT_0127c980;
  pcVar11 = *(code **)(iVar2 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pcVar11 != (code *)0x0) &&
     (iVar6 = UnityEngine.Animation::get_Item
                        (pcVar11,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 200),0),
     iVar6 != 0)) {
    pcVar11 = (code *)UnityEngine.AnimationState::get_time(iVar6,0);
    if ((*(int *)(iVar2 + 0x10) != 0) &&
       ((iVar6 = UnityEngine.Animation::get_Item
                           (*(int *)(iVar2 + 0x10),
                            *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 200),0), iVar6 != 0
        && (iVar6 = UnityEngine.AnimationState::get_clip(iVar6,0), iVar6 != 0)))) {
      fVar10 = (float)UnityEngine.AnimationClip::get_length(iVar6,0);
      fVar10 = (float)pcVar11 / fVar10;
      if ((fVar10 <= _UNK_00137c94) || (_UNK_00137c98 <= fVar10)) {
LAB_00137c70:
        if ((fVar10 <= fRam00137ef4) || (fRam00137ef8 <= fVar10)) {
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
        EnemyBoss::EnableRightArmTrail(iVar2,uVar1);
        if ((fVar10 <= fRam00137efc) || (fRam00137f00 <= fVar10)) goto LAB_00137eba;
        if (*(int *)(iVar2 + 700) != 0) {
          iVar6 = Timer::Ready(*(int *)(iVar2 + 700),0);
          if (iVar6 == 1) {
            EnemyBoss::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127dda0);
            if (*(int *)(iVar2 + 700) == 0) goto LAB_00137ef0;
            Timer::Do(*(int *)(iVar2 + 700),0);
          }
          if (fVar10 <= fRam00137f04) {
LAB_00137eba:
            if ((fVar10 <= fRam00137f08) || (fRam00137f0c <= fVar10)) {
              uVar1 = 0;
            }
            else {
              uVar1 = 1;
            }
            uVar5 = EnemyBoss::EnableLeftArmTrail(iVar2,uVar1);
            return uVar5;
          }
          if (*(int *)(iVar2 + 0x2c0) != 0) {
            iVar6 = Timer::Ready(*(int *)(iVar2 + 0x2c0),0);
            if (iVar6 != 1) goto LAB_00137eba;
            piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda4,0);
            unaff_r8 = (int *)0x0;
            if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
              unaff_r8 = piVar4;
            }
            if (*(int *)(iVar2 + 0x294) != 0) {
              unaff_r10 = (int *)0x0;
              UnityEngine.Transform::get_position(auStack_13c,*(int *)(iVar2 + 0x294),0);
              if (*(int *)(iVar2 + 0x294) != 0) {
                UnityEngine.Transform::get_position(auStack_148,*(int *)(iVar2 + 0x294),0);
                uStack_150 = 0;
                uStack_154 = 0;
                uStack_14c = 0;
                aiStack_1b8[2] = 0;
                UnityEngine.Vector3::_ctor(&uStack_154,auStack_13c[0],0,uStack_140);
                uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                aiStack_1b8[2] = 0;
                aiStack_1b8[3] = 0;
                UnityEngine.Quaternion::Euler(&uStack_164,0,0,uVar1);
                aiStack_1b8[2] = uStack_14c;
                aiStack_1b8[3] = uStack_164;
                aiStack_1b8[4] = uStack_160;
                uStack_1a4 = uStack_15c;
                pcStack_1a0 = pcStack_158;
                uStack_19c = 0;
                UnityEngine.Object::Instantiate(0,unaff_r8,uStack_154,uStack_150);
                piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda8,0);
                if (piVar4 != (int *)0x0) {
                  if (*piVar4 != *(int *)PTR_DAT_0127c750) {
                    piVar4 = (int *)0x0;
                  }
                  unaff_r10 = piVar4;
                }
                pcVar11 = pcStack_158;
                if (*(int *)(iVar2 + 0x294) != 0) {
                  unaff_r8 = (int *)0x0;
                  UnityEngine.Transform::get_position(auStack_170,*(int *)(iVar2 + 0x294),0);
                  if (*(int *)(iVar2 + 0x294) != 0) {
                    UnityEngine.Transform::get_position(auStack_17c,*(int *)(iVar2 + 0x294),0);
                    uStack_184 = 0;
                    uStack_188 = 0;
                    uStack_180 = 0;
                    aiStack_1b8[2] = 0;
                    UnityEngine.Vector3::_ctor(&uStack_188,auStack_170[0],0x3dcccccd,uStack_174);
                    uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                    aiStack_1b8[2] = 0;
                    aiStack_1b8[3] = 0;
                    UnityEngine.Quaternion::Euler(&uStack_198,0,0x43870000,uVar1);
                    aiStack_1b8[2] = uStack_180;
                    aiStack_1b8[3] = uStack_198;
                    aiStack_1b8[4] = uStack_194;
                    uStack_1a4 = uStack_190;
                    pcStack_1a0 = pcStack_18c;
                    uStack_19c = 0;
                    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_188,uStack_184);
                    pcVar11 = pcStack_18c;
                    if (*(int *)(iVar2 + 0x2c0) != 0) {
                      Timer::Do(*(int *)(iVar2 + 0x2c0),0);
                      goto LAB_00137eba;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(iVar2 + 0x2b8) != 0) {
        iVar6 = Timer::Ready(*(int *)(iVar2 + 0x2b8),0);
        if (iVar6 == 1) {
          EnemyBoss::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127dda0);
          if (*(int *)(iVar2 + 0x2b8) == 0) goto LAB_00137ef0;
          Timer::Do(*(int *)(iVar2 + 0x2b8),0);
        }
        if (fVar10 <= _UNK_00137c9c) goto LAB_00137c70;
        if (*(int *)(iVar2 + 0x2c4) != 0) {
          iVar6 = Timer::Ready(*(int *)(iVar2 + 0x2c4),0);
          if (iVar6 != 1) goto LAB_00137c70;
          piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda4,0);
          unaff_r8 = (int *)0x0;
          if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
            unaff_r8 = piVar4;
          }
          if (*(int *)(iVar2 + 0x298) != 0) {
            unaff_r10 = (int *)0x0;
            UnityEngine.Transform::get_position(auStack_d4,*(int *)(iVar2 + 0x298),0);
            if (*(int *)(iVar2 + 0x298) != 0) {
              UnityEngine.Transform::get_position(auStack_e0,*(int *)(iVar2 + 0x298),0);
              uStack_e8 = 0;
              uStack_ec = 0;
              uStack_e4 = 0;
              aiStack_1b8[2] = 0;
              UnityEngine.Vector3::_ctor(&uStack_ec,auStack_d4[0],0,uStack_d8);
              uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
              aiStack_1b8[2] = 0;
              aiStack_1b8[3] = 0;
              UnityEngine.Quaternion::Euler(&uStack_fc,0,0,uVar1);
              aiStack_1b8[2] = uStack_e4;
              aiStack_1b8[3] = uStack_fc;
              aiStack_1b8[4] = uStack_f8;
              uStack_1a4 = uStack_f4;
              pcStack_1a0 = pcStack_f0;
              uStack_19c = 0;
              UnityEngine.Object::Instantiate(0,unaff_r8,uStack_ec,uStack_e8);
              piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda8,0);
              if (piVar4 != (int *)0x0) {
                if (*piVar4 != *(int *)PTR_DAT_0127c750) {
                  piVar4 = (int *)0x0;
                }
                unaff_r10 = piVar4;
              }
              pcVar11 = pcStack_f0;
              if (*(int *)(iVar2 + 0x298) != 0) {
                unaff_r8 = (int *)0x0;
                UnityEngine.Transform::get_position(auStack_108,*(int *)(iVar2 + 0x298),0);
                if (*(int *)(iVar2 + 0x298) != 0) {
                  UnityEngine.Transform::get_position(auStack_114,*(int *)(iVar2 + 0x298),0);
                  uStack_11c = 0;
                  uStack_120 = 0;
                  uStack_118 = 0;
                  aiStack_1b8[2] = 0;
                  UnityEngine.Vector3::_ctor(&uStack_120,auStack_108[0],0x3dcccccd,uStack_10c);
                  uVar1 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                  aiStack_1b8[2] = 0;
                  aiStack_1b8[3] = 0;
                  UnityEngine.Quaternion::Euler(&uStack_130,0,0x43870000,uVar1);
                  aiStack_1b8[2] = uStack_118;
                  aiStack_1b8[3] = uStack_130;
                  aiStack_1b8[4] = uStack_12c;
                  uStack_1a4 = uStack_128;
                  pcStack_1a0 = pcStack_124;
                  uStack_19c = 0;
                  UnityEngine.Object::Instantiate(0,unaff_r10,uStack_120,uStack_11c);
                  pcVar11 = pcStack_124;
                  if (*(int *)(iVar2 + 0x2c4) != 0) {
                    Timer::Do(*(int *)(iVar2 + 0x2c4),0);
                    goto LAB_00137c70;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00137ef0:
  func_0x00e899f0();
  (*pcVar11)();
  (*pcVar11)();
  uVar9 = *(undefined4 *)(iVar2 + 4);
  uStack_1bc = *(undefined4 *)(iVar2 + 0xc);
  iVar14 = *(int *)(iVar2 + 0x10);
  iStack_1c4 = iVar2 + 0x14;
  iVar6 = iVar14 + -0x4e;
  *(short *)(*(int *)(iVar2 + 8) + 0x5b) = (short)iVar14 + -0xc4;
  aiStack_1b8[0] = iVar14 + -0x12f;
  aiStack_1b8[1] = 0x137efb;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar15 = &uStack_1fc;
  uStack_1e4 = 0;
  uStack_1fc = 0;
  uStack_1d4 = 0;
  uStack_1ec = 0;
  uVar1 = 0;
  puVar13 = &uStack_1e4;
  uStack_1e0 = uStack_1f8;
  uStack_1dc = uStack_1f4;
  uStack_1d8 = uStack_1f0;
  piStack_1cc = unaff_r8;
  piStack_1c8 = unaff_r10;
  pcStack_1c0 = pcVar11;
  if (*(int *)(iVar14 + 0x1fe) != 0) {
    uVar5 = Timer::Ready(*(int *)(iVar14 + 0x1fe),0,uVar9);
    if (uVar5 != 1) {
      return uVar5;
    }
    uVar1 = 1;
    in_stack_000000b8 = 0;
    if (*(int *)(iVar14 + 0x23e) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_214,*(int *)(iVar14 + 0x23e),0);
      uStack_1e4 = uStack_214;
      uStack_1e0 = uStack_210;
      uStack_1dc = uStack_20c;
      uStack_1d8 = uStack_208;
      uStack_1d4 = uStack_204;
      uVar1 = 0;
      in_stack_000000b8 = extraout_r1;
      pcVar11 = (code *)&uStack_214;
      if (*(int *)(iVar14 + 2) != 0) {
        unaff_r10 = (int *)0x0;
        iVar2 = Player::GetCollider(*(int *)(iVar14 + 2),0);
        uVar1 = 0;
        in_stack_000000b8 = 0;
        if (iVar2 != 0) {
          UnityEngine.Collider::get_bounds(&uStack_22c,iVar2,0);
          uStack_26c = uStack_220;
          puStack_268 = puStack_21c;
          pcStack_264 = pcStack_218;
          uStack_260 = 0;
          uVar16 = UnityEngine.Bounds::Intersects(&uStack_1e4,uStack_22c,uStack_228,uStack_224);
          in_stack_000000b8 = (undefined4)((ulonglong)uVar16 >> 0x20);
          pcVar11 = pcStack_218;
          puVar13 = puStack_21c;
          if ((int)uVar16 == 0) {
            uVar1 = 0;
            in_stack_000000b8 = 0;
            if (*(int *)(iVar14 + 0x242) != 0) {
              pcVar11 = (code *)&uStack_244;
              UnityEngine.Collider::get_bounds(pcVar11,*(int *)(iVar14 + 0x242),0);
              uStack_1fc = uStack_244;
              uStack_1f8 = uStack_240;
              uStack_1f4 = uStack_23c;
              uStack_1f0 = uStack_238;
              uStack_1ec = uStack_234;
              uVar1 = 0;
              in_stack_000000b8 = extraout_r1_00;
              if (*(int *)(iVar14 + 2) != 0) {
                puVar15 = (undefined4 *)0x0;
                iVar2 = Player::GetCollider(*(int *)(iVar14 + 2),0);
                uVar1 = 0;
                in_stack_000000b8 = 0;
                if (iVar2 != 0) {
                  UnityEngine.Collider::get_bounds(&uStack_25c,iVar2,0);
                  uStack_26c = uStack_250;
                  puStack_268 = puStack_24c;
                  pcStack_264 = pcStack_248;
                  uStack_260 = 0;
                  uVar16 = UnityEngine.Bounds::Intersects
                                     (&uStack_1fc,uStack_25c,uStack_258,uStack_254);
                  in_stack_000000b8 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  pcVar11 = pcStack_248;
                  puVar13 = puStack_24c;
                  if ((uint)uVar16 != 1) {
                    return (uint)uVar16;
                  }
                  goto LAB_00138002;
                }
              }
            }
          }
          else {
LAB_00138002:
            uVar1 = 0;
            if (*(int *)(iVar14 + 2) != 0) {
              Player::OnHit(*(int *)(iVar14 + 2),*(undefined4 *)(iVar14 + 0x5a),0);
              Enemy::CheckKnocked(iVar6,*(undefined4 *)(iVar14 + 0x2fa),0);
              uVar1 = 0;
              in_stack_000000b8 = extraout_r1_01;
              if (*(int *)(iVar14 + 0x1fe) != 0) {
                uVar5 = Timer::Do(*(int *)(iVar14 + 0x1fe),0);
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0(uVar1,in_stack_000000b8);
  uStack_270 = 0x138035;
  puStack_288 = puVar15;
  piStack_284 = unaff_r10;
  iStack_280 = iVar6;
  pcStack_27c = pcVar11;
  puStack_278 = puVar13;
  piStack_274 = aiStack_1b8;
  if (cRam0141d404 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar1;
    cRam0141d404 = '\x01';
  }
  puVar12 = PTR_DAT_0127cac4;
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2a0 = 0;
  uStack_290 = 0;
  iVar6 = *(int *)PTR_DAT_0127cac4;
  uVar5 = *(uint *)(iVar2 + 0x94);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar12;
  }
  puVar12 = PTR_DAT_0127dc9c;
  uVar7 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x14);
  if (uVar5 != uVar7) {
    iVar6 = *(int *)(iVar2 + 0x94);
    uVar7 = *(uint *)PTR_DAT_0127dc9c;
    if (((*(byte *)(uVar7 + 0xad) & 1) != 0) && (*(int *)(uVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar7 = *(uint *)puVar12;
    }
    piVar4 = *(int **)(uVar7 + 0x50);
    if (iVar6 != *piVar4) {
      uVar5 = *(uint *)(iVar2 + 0x94);
      if (((*(byte *)(uVar7 + 0xad) & 1) != 0) && (*(int *)(uVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        piVar4 = *(int **)(*(int *)puVar12 + 0x50);
      }
      uVar7 = piVar4[2];
      if (uVar5 != uVar7) {
        if (*(int *)(iVar2 + 0x248) != 0) {
          uVar5 = Timer::Ready(*(int *)(iVar2 + 0x248),0);
          if (uVar5 != 1) {
            return uVar5;
          }
          if (*(int *)(iVar2 + 500) != 0) {
            UnityEngine.Collider::get_bounds(&uStack_2b8,*(int *)(iVar2 + 500),0);
            uStack_2a0 = uStack_2b8;
            uStack_29c = uStack_2b4;
            uStack_298 = uStack_2b0;
            uStack_294 = uStack_2ac;
            uStack_290 = uStack_2a8;
            if ((*(int *)(iVar2 + 0x50) != 0) &&
               (iVar6 = Player::GetCollider(*(int *)(iVar2 + 0x50),0), iVar6 != 0)) {
              UnityEngine.Collider::get_bounds(&uStack_2d0,iVar6,0);
              uVar5 = UnityEngine.Bounds::Intersects
                                (&uStack_2a0,uStack_2d0,uStack_2cc,uStack_2c8,uStack_2c4,uStack_2c0,
                                 uStack_2bc,0);
              if (uVar5 != 1) {
                return uVar5;
              }
              iVar6 = *(int *)puVar12;
              iVar14 = *(int *)(iVar2 + 0x94);
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar12;
              }
              iVar8 = *(int *)(iVar2 + 0x50);
              if (iVar14 == *(int *)(*(int *)(iVar6 + 0x50) + 0xc)) {
                if (iVar8 == 0) goto LAB_001381e2;
                Player::OnHit(iVar8,*(undefined4 *)(iVar2 + 0xac),0);
                uVar1 = *(undefined4 *)(iVar2 + 0x34c);
              }
              else {
                if (iVar8 == 0) goto LAB_001381e2;
                Player::OnHit(iVar8,*(undefined4 *)(iVar2 + 0xb4),0);
                uVar1 = *(undefined4 *)(iVar2 + 0x284);
              }
              Enemy::CheckKnocked(iVar2,uVar1,0);
              if (*(int *)(iVar2 + 0x248) != 0) {
                uVar5 = Timer::Do(*(int *)(iVar2 + 0x248),0);
                return uVar5;
              }
            }
          }
        }
LAB_001381e2:
        iVar2 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar1 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
          uVar1 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar1;
          cRam0141d408 = '\x01';
        }
        puVar12 = PTR_DAT_0127cac4;
        iVar14 = *(int *)(iVar2 + 0x94);
        iVar6 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar12;
        }
        iVar8 = *(int *)(iVar6 + 0x50);
        if (iVar14 != *(int *)(iVar8 + 0x14)) {
          iVar14 = *(int *)(iVar2 + 0x94);
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)(*(int *)puVar12 + 0x50);
          }
          puVar12 = PTR_DAT_0127dc9c;
          if (iVar14 != *(int *)(iVar8 + 4)) {
            iVar14 = *(int *)(iVar2 + 0x94);
            iVar6 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar12;
            }
            iVar8 = *(int *)(iVar6 + 0x50);
            if (iVar14 != *(int *)(iVar8 + 4)) {
              iVar14 = *(int *)(iVar2 + 0x94);
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)(*(int *)puVar12 + 0x50);
              }
              if (iVar14 == *(int *)(iVar8 + 8)) {
                return 0;
              }
              return (uint)(*(char *)(iVar2 + 0x2c8) == '\0');
            }
          }
        }
        return 0;
      }
    }
  }
  return uVar7;
}



// void Spider__DoubleAttack (Spider_o* __this, const MethodInfo* method);
// RVA 0x133948

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::DoubleAttack(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r8;
  undefined4 *puVar14;
  int *unaff_r10;
  undefined8 uVar15;
  undefined4 in_stack_0000015c;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  undefined4 *puStack_1e4;
  int *piStack_1e0;
  int iStack_1dc;
  code *pcStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  code *pcStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  code *pcStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  code *pcStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  int *piStack_128;
  int *piStack_124;
  int iStack_120;
  code *pcStack_11c;
  undefined4 uStack_118;
  int aiStack_114 [5];
  undefined4 uStack_100;
  code *pcStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  code *pcStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  code *pcStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  undefined4 auStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  code *pcStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 auStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  if (cRam0141d400 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x267);
    *(undefined4 *)PTR_DAT_0127dda0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x268);
    *(undefined4 *)PTR_DAT_0127dda4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x269);
    *(undefined4 *)PTR_DAT_0127dda8 = uVar2;
    cRam0141d400 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  pcVar11 = *(code **)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pcVar11 != (code *)0x0) &&
     (iVar3 = UnityEngine.Animation::get_Item
                        (pcVar11,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 200),0),
     iVar3 != 0)) {
    pcVar11 = (code *)UnityEngine.AnimationState::get_time(iVar3,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       ((iVar3 = UnityEngine.Animation::get_Item
                           (*(int *)(param_1 + 0x10),
                            *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 200),0), iVar3 != 0 &&
        (iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar3 != 0)))) {
      fVar4 = (float)UnityEngine.AnimationClip::get_length(iVar3,0);
      fVar4 = (float)pcVar11 / fVar4;
      if ((fVar4 <= _UNK_00137c94) || (_UNK_00137c98 <= fVar4)) {
LAB_00137c70:
        if ((fVar4 <= fRam00137ef4) || (fRam00137ef8 <= fVar4)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        EnemyBoss::EnableRightArmTrail(param_1,uVar2);
        if ((fVar4 <= fRam00137efc) || (fRam00137f00 <= fVar4)) goto LAB_00137eba;
        if (*(int *)(param_1 + 700) != 0) {
          iVar3 = Timer::Ready(*(int *)(param_1 + 700),0);
          if (iVar3 == 1) {
            EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dda0);
            if (*(int *)(param_1 + 700) == 0) goto LAB_00137ef0;
            Timer::Do(*(int *)(param_1 + 700),0);
          }
          if (fVar4 <= fRam00137f04) {
LAB_00137eba:
            if ((fVar4 <= fRam00137f08) || (fRam00137f0c <= fVar4)) {
              uVar2 = 0;
            }
            else {
              uVar2 = 1;
            }
            uVar6 = EnemyBoss::EnableLeftArmTrail(param_1,uVar2);
            return uVar6;
          }
          if (*(int *)(param_1 + 0x2c0) != 0) {
            iVar3 = Timer::Ready(*(int *)(param_1 + 0x2c0),0);
            if (iVar3 != 1) goto LAB_00137eba;
            piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda4,0);
            unaff_r8 = (int *)0x0;
            if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
              unaff_r8 = piVar5;
            }
            if (*(int *)(param_1 + 0x294) != 0) {
              unaff_r10 = (int *)0x0;
              UnityEngine.Transform::get_position(auStack_98,*(int *)(param_1 + 0x294),0);
              if (*(int *)(param_1 + 0x294) != 0) {
                UnityEngine.Transform::get_position(auStack_a4,*(int *)(param_1 + 0x294),0);
                uStack_ac = 0;
                uStack_b0 = 0;
                uStack_a8 = 0;
                aiStack_114[2] = 0;
                UnityEngine.Vector3::_ctor(&uStack_b0,auStack_98[0],0,uStack_9c);
                uVar2 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                aiStack_114[2] = 0;
                aiStack_114[3] = 0;
                UnityEngine.Quaternion::Euler(&uStack_c0,0,0,uVar2);
                aiStack_114[2] = uStack_a8;
                aiStack_114[3] = uStack_c0;
                aiStack_114[4] = uStack_bc;
                uStack_100 = uStack_b8;
                pcStack_fc = pcStack_b4;
                uStack_f8 = 0;
                UnityEngine.Object::Instantiate(0,unaff_r8,uStack_b0,uStack_ac);
                piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda8,0);
                if (piVar5 != (int *)0x0) {
                  if (*piVar5 != *(int *)PTR_DAT_0127c750) {
                    piVar5 = (int *)0x0;
                  }
                  unaff_r10 = piVar5;
                }
                pcVar11 = pcStack_b4;
                if (*(int *)(param_1 + 0x294) != 0) {
                  unaff_r8 = (int *)0x0;
                  UnityEngine.Transform::get_position(auStack_cc,*(int *)(param_1 + 0x294),0);
                  if (*(int *)(param_1 + 0x294) != 0) {
                    UnityEngine.Transform::get_position(auStack_d8,*(int *)(param_1 + 0x294),0);
                    uStack_e0 = 0;
                    uStack_e4 = 0;
                    uStack_dc = 0;
                    aiStack_114[2] = 0;
                    UnityEngine.Vector3::_ctor(&uStack_e4,auStack_cc[0],0x3dcccccd,uStack_d0);
                    uVar2 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                    aiStack_114[2] = 0;
                    aiStack_114[3] = 0;
                    UnityEngine.Quaternion::Euler(&uStack_f4,0,0x43870000,uVar2);
                    aiStack_114[2] = uStack_dc;
                    aiStack_114[3] = uStack_f4;
                    aiStack_114[4] = uStack_f0;
                    uStack_100 = uStack_ec;
                    pcStack_fc = pcStack_e8;
                    uStack_f8 = 0;
                    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_e4,uStack_e0);
                    pcVar11 = pcStack_e8;
                    if (*(int *)(param_1 + 0x2c0) != 0) {
                      Timer::Do(*(int *)(param_1 + 0x2c0),0);
                      goto LAB_00137eba;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(param_1 + 0x2b8) != 0) {
        iVar3 = Timer::Ready(*(int *)(param_1 + 0x2b8),0);
        if (iVar3 == 1) {
          EnemyBoss::PlaySound(param_1,*(undefined4 *)PTR_DAT_0127dda0);
          if (*(int *)(param_1 + 0x2b8) == 0) goto LAB_00137ef0;
          Timer::Do(*(int *)(param_1 + 0x2b8),0);
        }
        if (fVar4 <= _UNK_00137c9c) goto LAB_00137c70;
        if (*(int *)(param_1 + 0x2c4) != 0) {
          iVar3 = Timer::Ready(*(int *)(param_1 + 0x2c4),0);
          if (iVar3 != 1) goto LAB_00137c70;
          piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda4,0);
          unaff_r8 = (int *)0x0;
          if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
            unaff_r8 = piVar5;
          }
          if (*(int *)(param_1 + 0x298) != 0) {
            unaff_r10 = (int *)0x0;
            UnityEngine.Transform::get_position(auStack_30,*(int *)(param_1 + 0x298),0);
            if (*(int *)(param_1 + 0x298) != 0) {
              UnityEngine.Transform::get_position(auStack_3c,*(int *)(param_1 + 0x298),0);
              uStack_44 = 0;
              uStack_48 = 0;
              uStack_40 = 0;
              aiStack_114[2] = 0;
              UnityEngine.Vector3::_ctor(&uStack_48,auStack_30[0],0,uStack_34);
              uVar2 = UnityEngine.Random::Range(0,0,0x43b40000,0);
              aiStack_114[2] = 0;
              aiStack_114[3] = 0;
              UnityEngine.Quaternion::Euler(&uStack_58,0,0,uVar2);
              aiStack_114[2] = uStack_40;
              aiStack_114[3] = uStack_58;
              aiStack_114[4] = uStack_54;
              uStack_100 = uStack_50;
              pcStack_fc = pcStack_4c;
              uStack_f8 = 0;
              UnityEngine.Object::Instantiate(0,unaff_r8,uStack_48,uStack_44);
              piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dda8,0);
              if (piVar5 != (int *)0x0) {
                if (*piVar5 != *(int *)PTR_DAT_0127c750) {
                  piVar5 = (int *)0x0;
                }
                unaff_r10 = piVar5;
              }
              pcVar11 = pcStack_4c;
              if (*(int *)(param_1 + 0x298) != 0) {
                unaff_r8 = (int *)0x0;
                UnityEngine.Transform::get_position(auStack_64,*(int *)(param_1 + 0x298),0);
                if (*(int *)(param_1 + 0x298) != 0) {
                  UnityEngine.Transform::get_position(auStack_70,*(int *)(param_1 + 0x298),0);
                  uStack_78 = 0;
                  uStack_7c = 0;
                  uStack_74 = 0;
                  aiStack_114[2] = 0;
                  UnityEngine.Vector3::_ctor(&uStack_7c,auStack_64[0],0x3dcccccd,uStack_68);
                  uVar2 = UnityEngine.Random::Range(0,0,0x43b40000,0);
                  aiStack_114[2] = 0;
                  aiStack_114[3] = 0;
                  UnityEngine.Quaternion::Euler(&uStack_8c,0,0x43870000,uVar2);
                  aiStack_114[2] = uStack_74;
                  aiStack_114[3] = uStack_8c;
                  aiStack_114[4] = uStack_88;
                  uStack_100 = uStack_84;
                  pcStack_fc = pcStack_80;
                  uStack_f8 = 0;
                  UnityEngine.Object::Instantiate(0,unaff_r10,uStack_7c,uStack_78);
                  pcVar11 = pcStack_80;
                  if (*(int *)(param_1 + 0x2c4) != 0) {
                    Timer::Do(*(int *)(param_1 + 0x2c4),0);
                    goto LAB_00137c70;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00137ef0:
  func_0x00e899f0();
  (*pcVar11)();
  (*pcVar11)();
  uVar10 = *(undefined4 *)(param_1 + 4);
  uStack_118 = *(undefined4 *)(param_1 + 0xc);
  iVar13 = *(int *)(param_1 + 0x10);
  iStack_120 = param_1 + 0x14;
  iVar3 = iVar13 + -0x4e;
  *(short *)(*(int *)(param_1 + 8) + 0x5b) = (short)iVar13 + -0xc4;
  aiStack_114[0] = iVar13 + -0x12f;
  aiStack_114[1] = 0x137efb;
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_158;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uVar2 = 0;
  puVar12 = &uStack_140;
  uStack_13c = uStack_154;
  uStack_138 = uStack_150;
  uStack_134 = uStack_14c;
  piStack_128 = unaff_r8;
  piStack_124 = unaff_r10;
  pcStack_11c = pcVar11;
  if (*(int *)(iVar13 + 0x1fe) != 0) {
    uVar6 = Timer::Ready(*(int *)(iVar13 + 0x1fe),0,uVar10);
    if (uVar6 != 1) {
      return uVar6;
    }
    uVar2 = 1;
    in_stack_0000015c = 0;
    if (*(int *)(iVar13 + 0x23e) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_170,*(int *)(iVar13 + 0x23e),0);
      uStack_140 = uStack_170;
      uStack_13c = uStack_16c;
      uStack_138 = uStack_168;
      uStack_134 = uStack_164;
      uStack_130 = uStack_160;
      uVar2 = 0;
      in_stack_0000015c = extraout_r1;
      pcVar11 = (code *)&uStack_170;
      if (*(int *)(iVar13 + 2) != 0) {
        unaff_r10 = (int *)0x0;
        iVar7 = Player::GetCollider(*(int *)(iVar13 + 2),0);
        uVar2 = 0;
        in_stack_0000015c = 0;
        if (iVar7 != 0) {
          UnityEngine.Collider::get_bounds(&uStack_188,iVar7,0);
          uStack_1c8 = uStack_17c;
          puStack_1c4 = puStack_178;
          pcStack_1c0 = pcStack_174;
          uStack_1bc = 0;
          uVar15 = UnityEngine.Bounds::Intersects(&uStack_140,uStack_188,uStack_184,uStack_180);
          in_stack_0000015c = (undefined4)((ulonglong)uVar15 >> 0x20);
          pcVar11 = pcStack_174;
          puVar12 = puStack_178;
          if ((int)uVar15 == 0) {
            uVar2 = 0;
            in_stack_0000015c = 0;
            if (*(int *)(iVar13 + 0x242) != 0) {
              pcVar11 = (code *)&uStack_1a0;
              UnityEngine.Collider::get_bounds(pcVar11,*(int *)(iVar13 + 0x242),0);
              uStack_158 = uStack_1a0;
              uStack_154 = uStack_19c;
              uStack_150 = uStack_198;
              uStack_14c = uStack_194;
              uStack_148 = uStack_190;
              uVar2 = 0;
              in_stack_0000015c = extraout_r1_00;
              if (*(int *)(iVar13 + 2) != 0) {
                puVar14 = (undefined4 *)0x0;
                iVar7 = Player::GetCollider(*(int *)(iVar13 + 2),0);
                uVar2 = 0;
                in_stack_0000015c = 0;
                if (iVar7 != 0) {
                  UnityEngine.Collider::get_bounds(&uStack_1b8,iVar7,0);
                  uStack_1c8 = uStack_1ac;
                  puStack_1c4 = puStack_1a8;
                  pcStack_1c0 = pcStack_1a4;
                  uStack_1bc = 0;
                  uVar15 = UnityEngine.Bounds::Intersects
                                     (&uStack_158,uStack_1b8,uStack_1b4,uStack_1b0);
                  in_stack_0000015c = (undefined4)((ulonglong)uVar15 >> 0x20);
                  pcVar11 = pcStack_1a4;
                  puVar12 = puStack_1a8;
                  if ((uint)uVar15 != 1) {
                    return (uint)uVar15;
                  }
                  goto LAB_00138002;
                }
              }
            }
          }
          else {
LAB_00138002:
            uVar2 = 0;
            if (*(int *)(iVar13 + 2) != 0) {
              Player::OnHit(*(int *)(iVar13 + 2),*(undefined4 *)(iVar13 + 0x5a),0);
              Enemy::CheckKnocked(iVar3,*(undefined4 *)(iVar13 + 0x2fa),0);
              uVar2 = 0;
              in_stack_0000015c = extraout_r1_01;
              if (*(int *)(iVar13 + 0x1fe) != 0) {
                uVar6 = Timer::Do(*(int *)(iVar13 + 0x1fe),0);
                return uVar6;
              }
            }
          }
        }
      }
    }
  }
  iVar13 = func_0x00e899f0(uVar2,in_stack_0000015c);
  uStack_1cc = 0x138035;
  puStack_1e4 = puVar14;
  piStack_1e0 = unaff_r10;
  iStack_1dc = iVar3;
  pcStack_1d8 = pcVar11;
  puStack_1d4 = puVar12;
  piStack_1d0 = aiStack_114;
  if (cRam0141d404 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    cRam0141d404 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1fc = 0;
  uStack_1ec = 0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  uVar6 = *(uint *)(iVar13 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (uVar6 != uVar8) {
    iVar3 = *(int *)(iVar13 + 0x94);
    uVar8 = *(uint *)PTR_DAT_0127dc9c;
    if (((*(byte *)(uVar8 + 0xad) & 1) != 0) && (*(int *)(uVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar8 = *(uint *)puVar1;
    }
    piVar5 = *(int **)(uVar8 + 0x50);
    if (iVar3 != *piVar5) {
      uVar6 = *(uint *)(iVar13 + 0x94);
      if (((*(byte *)(uVar8 + 0xad) & 1) != 0) && (*(int *)(uVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        piVar5 = *(int **)(*(int *)puVar1 + 0x50);
      }
      uVar8 = piVar5[2];
      if (uVar6 != uVar8) {
        if (*(int *)(iVar13 + 0x248) != 0) {
          uVar6 = Timer::Ready(*(int *)(iVar13 + 0x248),0);
          if (uVar6 != 1) {
            return uVar6;
          }
          if (*(int *)(iVar13 + 500) != 0) {
            UnityEngine.Collider::get_bounds(&uStack_214,*(int *)(iVar13 + 500),0);
            uStack_1fc = uStack_214;
            uStack_1f8 = uStack_210;
            uStack_1f4 = uStack_20c;
            uStack_1f0 = uStack_208;
            uStack_1ec = uStack_204;
            if ((*(int *)(iVar13 + 0x50) != 0) &&
               (iVar3 = Player::GetCollider(*(int *)(iVar13 + 0x50),0), iVar3 != 0)) {
              UnityEngine.Collider::get_bounds(&uStack_22c,iVar3,0);
              uVar6 = UnityEngine.Bounds::Intersects
                                (&uStack_1fc,uStack_22c,uStack_228,uStack_224,uStack_220,uStack_21c,
                                 uStack_218,0);
              if (uVar6 != 1) {
                return uVar6;
              }
              iVar3 = *(int *)puVar1;
              iVar7 = *(int *)(iVar13 + 0x94);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar1;
              }
              iVar9 = *(int *)(iVar13 + 0x50);
              if (iVar7 == *(int *)(*(int *)(iVar3 + 0x50) + 0xc)) {
                if (iVar9 == 0) goto LAB_001381e2;
                Player::OnHit(iVar9,*(undefined4 *)(iVar13 + 0xac),0);
                uVar2 = *(undefined4 *)(iVar13 + 0x34c);
              }
              else {
                if (iVar9 == 0) goto LAB_001381e2;
                Player::OnHit(iVar9,*(undefined4 *)(iVar13 + 0xb4),0);
                uVar2 = *(undefined4 *)(iVar13 + 0x284);
              }
              Enemy::CheckKnocked(iVar13,uVar2,0);
              if (*(int *)(iVar13 + 0x248) != 0) {
                uVar6 = Timer::Do(*(int *)(iVar13 + 0x248),0);
                return uVar6;
              }
            }
          }
        }
LAB_001381e2:
        iVar3 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar2 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
          uVar2 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar7 = *(int *)(iVar3 + 0x94);
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        iVar9 = *(int *)(iVar13 + 0x50);
        if (iVar7 != *(int *)(iVar9 + 0x14)) {
          iVar7 = *(int *)(iVar3 + 0x94);
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar7 != *(int *)(iVar9 + 4)) {
            iVar7 = *(int *)(iVar3 + 0x94);
            iVar13 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            iVar9 = *(int *)(iVar13 + 0x50);
            if (iVar7 != *(int *)(iVar9 + 4)) {
              iVar7 = *(int *)(iVar3 + 0x94);
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)(*(int *)puVar1 + 0x50);
              }
              if (iVar7 == *(int *)(iVar9 + 8)) {
                return 0;
              }
              return (uint)(*(char *)(iVar3 + 0x2c8) == '\0');
            }
          }
        }
        return 0;
      }
    }
  }
  return uVar8;
}



// void Spider__CheckHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x133f10

uint Spider::CheckHit(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_r5;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 unaff_r10;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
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
  
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_4c;
  uStack_34 = 0;
  uStack_4c = 0;
  uStack_24 = 0;
  uStack_3c = 0;
  puVar10 = &uStack_34;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uStack_28 = uStack_40;
  if (*(int *)(param_1 + 0x24c) != 0) {
    uVar2 = Timer::Ready(*(int *)(param_1 + 0x24c),0);
    if (uVar2 != 1) {
      return uVar2;
    }
    if (*(int *)(param_1 + 0x28c) != 0) {
      unaff_r5 = &uStack_64;
      UnityEngine.Collider::get_bounds(unaff_r5,*(int *)(param_1 + 0x28c),0);
      uStack_34 = uStack_64;
      uStack_30 = uStack_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      if (*(int *)(param_1 + 0x50) != 0) {
        unaff_r10 = 0;
        iVar3 = Player::GetCollider(*(int *)(param_1 + 0x50),0);
        if (iVar3 != 0) {
          UnityEngine.Collider::get_bounds(&uStack_7c,iVar3,0);
          uStack_bc = uStack_70;
          puStack_b8 = puStack_6c;
          puStack_b4 = puStack_68;
          uStack_b0 = 0;
          iVar3 = UnityEngine.Bounds::Intersects(&uStack_34,uStack_7c,uStack_78,uStack_74);
          unaff_r5 = puStack_68;
          puVar10 = puStack_6c;
          if (iVar3 == 0) {
            if (*(int *)(param_1 + 0x290) != 0) {
              unaff_r5 = &uStack_94;
              UnityEngine.Collider::get_bounds(unaff_r5,*(int *)(param_1 + 0x290),0);
              uStack_4c = uStack_94;
              uStack_48 = uStack_90;
              uStack_44 = uStack_8c;
              uStack_40 = uStack_88;
              uStack_3c = uStack_84;
              if (*(int *)(param_1 + 0x50) != 0) {
                puVar11 = (undefined4 *)0x0;
                iVar3 = Player::GetCollider(*(int *)(param_1 + 0x50),0);
                if (iVar3 != 0) {
                  UnityEngine.Collider::get_bounds(&uStack_ac,iVar3,0);
                  uStack_bc = uStack_a0;
                  puStack_b8 = puStack_9c;
                  puStack_b4 = puStack_98;
                  uStack_b0 = 0;
                  uVar2 = UnityEngine.Bounds::Intersects(&uStack_4c,uStack_ac,uStack_a8,uStack_a4);
                  unaff_r5 = puStack_98;
                  puVar10 = puStack_9c;
                  if (uVar2 != 1) {
                    return uVar2;
                  }
                  goto LAB_00138002;
                }
              }
            }
          }
          else {
LAB_00138002:
            if (*(int *)(param_1 + 0x50) != 0) {
              Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xa8),0);
              Enemy::CheckKnocked(param_1,*(undefined4 *)(param_1 + 0x348),0);
              if (*(int *)(param_1 + 0x24c) != 0) {
                uVar2 = Timer::Do(*(int *)(param_1 + 0x24c),0);
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_c0 = 0x138035;
  puStack_d8 = puVar11;
  uStack_d4 = unaff_r10;
  iStack_d0 = param_1;
  puStack_cc = unaff_r5;
  puStack_c8 = puVar10;
  iStack_c4 = (int)register0x00000054 + -8;
  if (cRam0141d404 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    cRam0141d404 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  uStack_e0 = 0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  uVar2 = *(uint *)(iVar3 + 0x94);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  uVar6 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x14);
  if (uVar2 != uVar6) {
    iVar5 = *(int *)(iVar3 + 0x94);
    uVar6 = *(uint *)PTR_DAT_0127dc9c;
    if (((*(byte *)(uVar6 + 0xad) & 1) != 0) && (*(int *)(uVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar6 = *(uint *)puVar1;
    }
    piVar8 = *(int **)(uVar6 + 0x50);
    if (iVar5 != *piVar8) {
      uVar2 = *(uint *)(iVar3 + 0x94);
      if (((*(byte *)(uVar6 + 0xad) & 1) != 0) && (*(int *)(uVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        piVar8 = *(int **)(*(int *)puVar1 + 0x50);
      }
      uVar6 = piVar8[2];
      if (uVar2 != uVar6) {
        if (*(int *)(iVar3 + 0x248) != 0) {
          uVar2 = Timer::Ready(*(int *)(iVar3 + 0x248),0);
          if (uVar2 != 1) {
            return uVar2;
          }
          if (*(int *)(iVar3 + 500) != 0) {
            UnityEngine.Collider::get_bounds(&uStack_108,*(int *)(iVar3 + 500),0);
            uStack_f0 = uStack_108;
            uStack_ec = uStack_104;
            uStack_e8 = uStack_100;
            uStack_e4 = uStack_fc;
            uStack_e0 = uStack_f8;
            if ((*(int *)(iVar3 + 0x50) != 0) &&
               (iVar5 = Player::GetCollider(*(int *)(iVar3 + 0x50),0), iVar5 != 0)) {
              UnityEngine.Collider::get_bounds(&uStack_120,iVar5,0);
              uVar2 = UnityEngine.Bounds::Intersects
                                (&uStack_f0,uStack_120,uStack_11c,uStack_118,uStack_114,uStack_110,
                                 uStack_10c,0);
              if (uVar2 != 1) {
                return uVar2;
              }
              iVar5 = *(int *)puVar1;
              iVar9 = *(int *)(iVar3 + 0x94);
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar1;
              }
              iVar7 = *(int *)(iVar3 + 0x50);
              if (iVar9 == *(int *)(*(int *)(iVar5 + 0x50) + 0xc)) {
                if (iVar7 == 0) goto LAB_001381e2;
                Player::OnHit(iVar7,*(undefined4 *)(iVar3 + 0xac),0);
                uVar4 = *(undefined4 *)(iVar3 + 0x34c);
              }
              else {
                if (iVar7 == 0) goto LAB_001381e2;
                Player::OnHit(iVar7,*(undefined4 *)(iVar3 + 0xb4),0);
                uVar4 = *(undefined4 *)(iVar3 + 0x284);
              }
              Enemy::CheckKnocked(iVar3,uVar4,0);
              if (*(int *)(iVar3 + 0x248) != 0) {
                uVar2 = Timer::Do(*(int *)(iVar3 + 0x248),0);
                return uVar2;
              }
            }
          }
        }
LAB_001381e2:
        iVar3 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar4 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
          uVar4 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar9 = *(int *)(iVar3 + 0x94);
        iVar5 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar7 = *(int *)(iVar5 + 0x50);
        if (iVar9 != *(int *)(iVar7 + 0x14)) {
          iVar9 = *(int *)(iVar3 + 0x94);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar9 != *(int *)(iVar7 + 4)) {
            iVar9 = *(int *)(iVar3 + 0x94);
            iVar5 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar5 + 0x50);
            if (iVar9 != *(int *)(iVar7 + 4)) {
              iVar9 = *(int *)(iVar3 + 0x94);
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar1 + 0x50);
              }
              if (iVar9 == *(int *)(iVar7 + 8)) {
                return 0;
              }
              return (uint)(*(char *)(iVar3 + 0x2c8) == '\0');
            }
          }
        }
        return 0;
      }
    }
  }
  return uVar6;
}



// void Spider__TouchPlayer (Spider_o* __this, const MethodInfo* method);
// RVA 0x134034

uint Spider::TouchPlayer(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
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
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  if (cRam0141d404 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    cRam0141d404 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_24 = 0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  uVar9 = *(uint *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  uVar4 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (uVar9 != uVar4) {
    iVar3 = *(int *)(param_1 + 0x94);
    uVar4 = *(uint *)PTR_DAT_0127dc9c;
    if (((*(byte *)(uVar4 + 0xad) & 1) != 0) && (*(int *)(uVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar4 = *(uint *)puVar1;
    }
    piVar6 = *(int **)(uVar4 + 0x50);
    if (iVar3 != *piVar6) {
      uVar9 = *(uint *)(param_1 + 0x94);
      if (((*(byte *)(uVar4 + 0xad) & 1) != 0) && (*(int *)(uVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        piVar6 = *(int **)(*(int *)puVar1 + 0x50);
      }
      uVar4 = piVar6[2];
      if (uVar9 != uVar4) {
        if (*(int *)(param_1 + 0x248) != 0) {
          uVar9 = Timer::Ready(*(int *)(param_1 + 0x248),0);
          if (uVar9 != 1) {
            return uVar9;
          }
          if (*(int *)(param_1 + 500) != 0) {
            UnityEngine.Collider::get_bounds(&uStack_4c,*(int *)(param_1 + 500),0);
            uStack_34 = uStack_4c;
            uStack_30 = uStack_48;
            uStack_2c = uStack_44;
            uStack_28 = uStack_40;
            uStack_24 = uStack_3c;
            if ((*(int *)(param_1 + 0x50) != 0) &&
               (iVar3 = Player::GetCollider(*(int *)(param_1 + 0x50),0), iVar3 != 0)) {
              UnityEngine.Collider::get_bounds(&uStack_64,iVar3,0);
              uVar9 = UnityEngine.Bounds::Intersects
                                (&uStack_34,uStack_64,uStack_60,uStack_5c,uStack_58,uStack_54,
                                 uStack_50,0);
              if (uVar9 != 1) {
                return uVar9;
              }
              iVar3 = *(int *)puVar1;
              iVar8 = *(int *)(param_1 + 0x94);
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *(int *)puVar1;
              }
              iVar5 = *(int *)(param_1 + 0x50);
              if (iVar8 == *(int *)(*(int *)(iVar3 + 0x50) + 0xc)) {
                if (iVar5 == 0) goto LAB_001381e2;
                Player::OnHit(iVar5,*(undefined4 *)(param_1 + 0xac),0);
                uVar2 = *(undefined4 *)(param_1 + 0x34c);
              }
              else {
                if (iVar5 == 0) goto LAB_001381e2;
                Player::OnHit(iVar5,*(undefined4 *)(param_1 + 0xb4),0);
                uVar2 = *(undefined4 *)(param_1 + 0x284);
              }
              Enemy::CheckKnocked(param_1,uVar2,0);
              if (*(int *)(param_1 + 0x248) != 0) {
                uVar9 = Timer::Do(*(int *)(param_1 + 0x248),0);
                return uVar9;
              }
            }
          }
        }
LAB_001381e2:
        iVar3 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar2 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
          uVar2 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar5 = *(int *)(iVar3 + 0x94);
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        iVar7 = *(int *)(iVar8 + 0x50);
        if (iVar5 != *(int *)(iVar7 + 0x14)) {
          iVar5 = *(int *)(iVar3 + 0x94);
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar5 != *(int *)(iVar7 + 4)) {
            iVar5 = *(int *)(iVar3 + 0x94);
            iVar8 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar8 + 0x50);
            if (iVar5 != *(int *)(iVar7 + 4)) {
              iVar5 = *(int *)(iVar3 + 0x94);
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar1 + 0x50);
              }
              if (iVar5 == *(int *)(iVar7 + 8)) {
                return 0;
              }
              return (uint)(*(char *)(iVar3 + 0x2c8) == '\0');
            }
          }
        }
        return 0;
      }
    }
  }
  return uVar4;
}



// bool Spider__CanTurn (Spider_o* __this, const MethodInfo* method);
// RVA 0x1341e8

bool Spider::CanTurn(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141d408 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    cRam0141d408 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar5 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (iVar5 != *(int *)(iVar4 + 0x14)) {
    iVar5 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
    }
    puVar1 = PTR_DAT_0127dc9c;
    if (iVar5 != *(int *)(iVar4 + 4)) {
      iVar5 = *(int *)(param_1 + 0x94);
      iVar3 = *(int *)PTR_DAT_0127dc9c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar4 = *(int *)(iVar3 + 0x50);
      if (iVar5 != *(int *)(iVar4 + 4)) {
        iVar5 = *(int *)(param_1 + 0x94);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)(*(int *)puVar1 + 0x50);
        }
        if (iVar5 == *(int *)(iVar4 + 8)) {
          return false;
        }
        return *(char *)(param_1 + 0x2c8) == '\0';
      }
    }
  }
  return false;
}



// bool Spider__NeedMoveDown (Spider_o* __this, const MethodInfo* method);
// RVA 0x1342dc

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::NeedMoveDown(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  uint *puVar11;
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
  undefined4 extraout_r1_12;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar13;
  undefined *unaff_r8;
  int **unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_660;
  undefined4 *puStack_65c;
  undefined4 *puStack_658;
  undefined4 *puStack_654;
  undefined4 uStack_650;
  undefined4 *puStack_64c;
  undefined4 uStack_648;
  undefined4 *puStack_644;
  undefined4 uStack_640;
  undefined4 *puStack_63c;
  undefined4 uStack_638;
  undefined4 *puStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined1 auStack_624 [4];
  uint uStack_620;
  undefined *puStack_60c;
  int iStack_608;
  int *piStack_604;
  int iStack_600;
  undefined1 *puStack_5fc;
  int aiStack_598 [3];
  undefined4 *puStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  undefined4 uStack_570;
  undefined4 *puStack_56c;
  undefined4 uStack_568;
  undefined4 *puStack_564;
  undefined4 uStack_560;
  int iStack_55c;
  int iStack_558;
  undefined1 auStack_554 [4];
  uint uStack_550;
  undefined *puStack_53c;
  int iStack_538;
  int *piStack_534;
  int iStack_530;
  undefined1 *puStack_52c;
  int aiStack_4c8 [3];
  undefined4 *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 uStack_4a8;
  undefined4 *puStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  undefined4 uStack_498;
  undefined4 *puStack_494;
  undefined1 uStack_490;
  int iStack_48c;
  int iStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  int iStack_468;
  int *piStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  int aiStack_3f8 [3];
  undefined4 *puStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  undefined1 uStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int *piStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  int aiStack_328 [4];
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int *piStack_30c;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  float fStack_2d0;
  undefined1 auStack_2c8 [4];
  undefined4 uStack_2c4;
  undefined *puStack_2bc;
  int iStack_2b8;
  int *piStack_2b4;
  undefined8 uStack_2b0;
  undefined8 in_stack_fffffd90;
  undefined4 in_stack_fffffd98;
  undefined1 auStack_25e [6];
  undefined4 uStack_258;
  undefined *puStack_254;
  int iStack_250;
  int iStack_24c;
  int aiStack_248 [3];
  undefined4 uStack_23c;
  int iStack_238;
  undefined8 uStack_234;
  int *piStack_22c;
  int **ppiStack_228;
  undefined4 *in_stack_fffffddc;
  undefined4 *puStack_220;
  int iStack_21c;
  undefined4 *puStack_218;
  int ***pppiStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined *puStack_1dc;
  int iStack_1d8;
  undefined1 *puStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 in_stack_fffffe50;
  undefined8 in_stack_fffffe58;
  undefined8 in_stack_fffffe60;
  undefined8 in_stack_fffffe68;
  undefined1 auStack_18e [2];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined1 auStack_15e [6];
  int iStack_154;
  int iStack_150;
  undefined *puStack_14c;
  int **ppiStack_148;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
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
  undefined1 auStack_c4 [8];
  undefined4 uStack_bc;
  undefined4 auStack_b8 [3];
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
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 auStack_4c [3];
  int aiStack_2c [2];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  if (cRam0141d40c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d40c = '\x01';
  }
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (param_1[3] != 0) {
    UnityEngine.Transform::get_position(auStack_24,param_1[3],0);
    puVar3 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
      uVar7 = extraout_s1_00;
    }
    uVar15 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar15 = FloatVectorSub(CONCAT44(uVar4,uStack_20),uVar15,2,0x20);
    return (uint)(fRam00138370 < (float)uVar15);
  }
  func_0x00e899f0();
  iVar5 = *param_1;
  aiStack_2c[0] = param_1[4];
  aiStack_2c[1] = 0x13836f;
  EnemyBoss::DoLogic(iVar5,extraout_r1_12,param_1[1],param_1[2]);
  iVar13 = *(int *)(iVar5 + 0x200);
  if (iVar13 != 0) {
    if (*(int *)(iVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar13 + 0x10) != 0) {
      unaff_r8 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar13 + 0x10),0);
      if (*(int *)(iVar5 + 0xc) != 0) {
        UnityEngine.Transform::get_position(auStack_4c,*(int *)(iVar5 + 0xc),0);
        if (*(int *)(iVar5 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_58,*(int *)(iVar5 + 0xc),0);
          uStack_60 = 0;
          uStack_64 = 0;
          uStack_5c = 0;
          uStack_12c = 0;
          UnityEngine.Vector3::_ctor(&uStack_64,auStack_4c[0],0x3f000000,uStack_50);
          if (*(int *)(iVar5 + 0xc) != 0) {
            unaff_r10 = (int **)0x0;
            UnityEngine.Transform::get_forward(&uStack_70,*(int *)(iVar5 + 0xc),0);
            uStack_12c = uStack_68;
            uStack_128 = 0x40800000;
            uStack_124 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_7c,0,uStack_70,uStack_6c);
            uStack_12c = uStack_5c;
            uStack_128 = uStack_7c;
            uStack_124 = uStack_78;
            uStack_120 = uStack_74;
            uStack_11c = 0;
            UnityEngine.Vector3::op_Addition(&uStack_88,0,uStack_64,uStack_60);
            if (*(int *)(iVar5 + 0xc) != 0) {
              UnityEngine.Transform::get_right(&uStack_94,*(int *)(iVar5 + 0xc),0);
              uStack_12c = uStack_8c;
              uStack_128 = 0x40000000;
              uStack_124 = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_a0,0,uStack_94,uStack_90);
              uStack_12c = uStack_80;
              uStack_128 = uStack_a0;
              uStack_124 = uStack_9c;
              uStack_120 = uStack_98;
              uStack_11c = 0;
              UnityEngine.Vector3::op_Addition(&uStack_ac,0,uStack_88,uStack_84);
              if (unaff_r8 != (undefined *)0x0) {
                uStack_12c = 0;
                UnityEngine.Transform::set_position(unaff_r8,uStack_ac,uStack_a8,uStack_a4);
                iVar13 = *(int *)(iVar5 + 0x200);
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar13 + 0x14) != 0) {
                    unaff_r8 = (undefined *)
                               UnityEngine.GameObject::get_transform(*(int *)(iVar13 + 0x14),0);
                    if (*(int *)(iVar5 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(auStack_b8,*(int *)(iVar5 + 0xc),0);
                      if (*(int *)(iVar5 + 0xc) != 0) {
                        UnityEngine.Transform::get_position(auStack_c4,*(int *)(iVar5 + 0xc),0);
                        uStack_cc = 0;
                        uStack_d0 = 0;
                        uStack_c8 = 0;
                        uStack_12c = 0;
                        UnityEngine.Vector3::_ctor(&uStack_d0,auStack_b8[0],0x3f000000,uStack_bc);
                        if (*(int *)(iVar5 + 0xc) != 0) {
                          unaff_r10 = (int **)0x0;
                          UnityEngine.Transform::get_forward(&uStack_dc,*(int *)(iVar5 + 0xc),0);
                          uStack_12c = uStack_d4;
                          uStack_128 = 0x40800000;
                          uStack_124 = 0;
                          UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_dc,uStack_d8);
                          uStack_12c = uStack_c8;
                          uStack_128 = uStack_e8;
                          uStack_124 = uStack_e4;
                          uStack_120 = uStack_e0;
                          uStack_11c = 0;
                          UnityEngine.Vector3::op_Addition(&uStack_f4,0,uStack_d0,uStack_cc);
                          if (*(int *)(iVar5 + 0xc) != 0) {
                            UnityEngine.Transform::get_right(&uStack_100,*(int *)(iVar5 + 0xc),0);
                            uStack_12c = uStack_f8;
                            uStack_128 = 0x40000000;
                            uStack_124 = 0;
                            UnityEngine.Vector3::op_Multiply(&uStack_10c,0,uStack_100,uStack_fc);
                            uStack_12c = uStack_ec;
                            uStack_128 = uStack_10c;
                            uStack_124 = uStack_108;
                            uStack_120 = uStack_104;
                            uStack_11c = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_118,0,uStack_f4,uStack_f0);
                            if (unaff_r8 != (undefined *)0x0) {
                              uStack_12c = 0;
                              uVar6 = UnityEngine.Transform::set_position
                                                (unaff_r8,uStack_118,uStack_114,uStack_110);
                              return uVar6;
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
  uStack_130 = 0x138577;
  piStack_134 = aiStack_2c;
  if (cRam0141d410 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x26a);
    *(undefined4 *)PTR_DAT_0127ddac = uVar7;
    cRam0141d410 = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  iVar13 = *(int *)(iVar5 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if ((iVar13 == 0) ||
     (iVar8 = UnityEngine.Animation::get_Item
                        (iVar13,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xd4),0),
     iVar8 == 0)) {
    iVar8 = func_0x00e899f0();
    puStack_14c = puVar3;
    uStack_188 = 0;
    uStack_18c = 0;
    uStack_184 = 0;
    uVar15 = CONCAT44(uVar4,*(undefined4 *)(iVar8 + 0x338));
    iStack_154 = iVar5;
    iStack_150 = iVar13;
    ppiStack_148 = &piStack_134;
    UnityEngine.Physics::get_gravity(auStack_18e + -10,0,0);
    if (*(int *)(iVar8 + 0x1c) != 0) {
      unaff_r8 = (undefined *)0x0;
      fVar14 = *(float *)(iVar8 + 0x33c);
      UnityEngine.Transform::get_position(auStack_18e + -0x16,*(int *)(iVar8 + 0x1c),0);
      if (*(int *)(iVar8 + 0xc) != 0) {
        uVar15 = FloatVectorNeg(uVar15,2,2);
        UnityEngine.Transform::get_position(auStack_18e + -0x22,*(int *)(iVar8 + 0xc),0);
        uStack_20c = (undefined4)((ulonglong)in_stack_fffffe60 >> 0x20);
        puStack_208 = (undefined4 *)in_stack_fffffe50;
        uStack_204 = (undefined4)((ulonglong)in_stack_fffffe50 >> 0x20);
        puStack_200 = (undefined4 *)in_stack_fffffe58;
        iStack_1fc = 0;
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_1bc,0,(int)((ulonglong)in_stack_fffffe58 >> 0x20),(int)in_stack_fffffe60)
        ;
        uStack_184 = uStack_1b4;
        uStack_188 = 0;
        fVar9 = (float)UnityEngine.Vector3::get_magnitude(&uStack_18c,0);
        UnityEngine.Vector3::get_normalized(&uStack_1c8,&uStack_18c,0);
        puStack_208 = (undefined4 *)
                      (fVar9 / (((float)uVar15 / (float)((ulonglong)in_stack_fffffe68 >> 0x20)) /
                               fVar14));
        uStack_204 = 0;
        uStack_20c = uStack_1c0;
        UnityEngine.Vector3::op_Multiply(&puStack_1d4,0,uStack_1c8,uStack_1c4);
        uVar4 = *(undefined4 *)(iVar8 + 0x338);
        UnityEngine.Vector3::get_up(&uStack_1e0,0,0);
        uStack_20c = puStack_1dc;
        puStack_208 = (undefined4 *)iStack_1d8;
        uStack_204 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_1ec,0,uVar4,uStack_1e0);
        uStack_20c = uStack_1e4;
        puStack_208 = (undefined4 *)puStack_1d4;
        uStack_204 = iStack_1d0;
        puStack_200 = (undefined4 *)puStack_1cc;
        iStack_1fc = 0;
        UnityEngine.Vector3::op_Addition(&iStack_1f8,0,uStack_1ec,uStack_1e8);
        *(uint *)(iVar8 + 0x2a8) = uStack_1f0;
        *(ulonglong *)(iVar8 + 0x2a0) = CONCAT44(uStack_1f4,iStack_1f8);
        func_0x00e97d5c(&uStack_180,0x33,iVar8);
        uVar6 = (*(code *)*puStack_17c)(uStack_180,0);
        return uVar6;
      }
    }
    uVar16 = func_0x00e899f0();
    uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar5 = (int)uVar16;
    puStack_210 = (undefined4 *)0x13875b;
    puStack_218 = (undefined4 *)puVar3;
    uStack_234 = uVar15;
    piStack_22c = (int *)unaff_r8;
    ppiStack_228 = unaff_r10;
    iStack_21c = iVar13;
    pppiStack_214 = &ppiStack_148;
    if (cRam0141d414 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcc);
      *(undefined4 *)PTR_DAT_0127ca48 = uVar12;
      cRam0141d414 = '\x01';
    }
    if (*(int *)(iVar5 + 8) == 0) {
LAB_0013889e:
      puVar11 = (uint *)func_0x00e899f0();
      uStack_2b0 = uVar15;
      if (cRam0141d418 == '\0') {
        uVar4 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
        cRam0141d418 = '\x01';
      }
      UnityEngine.Vector3::get_zero(&puStack_2bc,0,0);
      puVar11[0xaa] = (uint)piStack_2b4;
      *(ulonglong *)(puVar11 + 0xa8) = CONCAT44(iStack_2b8,puStack_2bc);
      if (puVar11[3] == 0) {
        func_0x00e899f0();
        return *puVar11;
      }
      UnityEngine.Transform::get_position(auStack_2c8,puVar11[3],0);
      puVar3 = PTR_DAT_0127cb44;
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar3;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
      UnityEngine.Physics::get_gravity(auStack_2d4,0,0);
      uVar15 = FixedToFP(CONCAT44(uVar7,uVar12),0,0,0,0x20);
      fVar14 = (float)puVar11[0xd1];
      uVar15 = FloatVectorSub(CONCAT44(uVar4,uStack_2c4),uVar15,2,0x20);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_01,uRam00138998),2);
      uVar15 = FloatVectorAdd(uVar15,uVar15,2);
      uVar6 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorAdd(CONCAT44(uVar4,SQRT(((float)uVar15 / fStack_2d0) / fVar14)),
                              CONCAT44(uVar6,uVar6),2);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_02,_UNK_0013899c),2);
      puVar11[0xdd] = (uint)uVar15;
      return uVar6;
    }
    uVar15 = CONCAT44(uVar4,uVar4);
    piVar10 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar5 + 8),0);
    piVar2 = (int *)0x0;
    if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127ca48)) {
      piVar2 = piVar10;
    }
    iVar13 = UnityEngine.Object::op_Inequality(0,piVar2,0,0);
    if (iVar13 != 0) {
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,aiStack_248 + 2,0,*(undefined4 *)(iVar5 + 0x2a0),
                 *(undefined4 *)(iVar5 + 0x2a4));
      if (piVar2 == (int *)0x0) goto LAB_0013889e;
      UnityEngine.CharacterController::Move(piVar2,aiStack_248[2],uStack_23c,iStack_238);
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x2a0);
    uVar4 = *(undefined4 *)(iVar5 + 0x2a4);
    UnityEngine.Physics::get_gravity(&iStack_24c,0,0);
    uVar12 = UnityEngine.Vector3::op_Multiply
                       (*(undefined4 *)(iVar5 + 0x33c),&uStack_258,0,iStack_24c,aiStack_248[0]);
    UnityEngine.Vector3::op_Multiply(uVar12,auStack_25e + -6,0,uStack_258,puStack_254);
    UnityEngine.Vector3::op_Addition(auStack_25e + -0x12,0,uVar7,uVar4);
    *(undefined4 *)(iVar5 + 0x2a8) = in_stack_fffffd98;
    *(undefined8 *)(iVar5 + 0x2a0) = in_stack_fffffd90;
    return (uint)(*(float *)(iVar5 + 0x2a4) < 0.0);
  }
  UnityEngine.AnimationState::set_time(iVar8,0,0);
  uVar12 = *(undefined4 *)PTR_DAT_0127ddac;
  ppiStack_148 = unaff_r10;
  iVar13 = AudioManager::GetInstance(0,0);
  if (*(int *)(iVar5 + 0xc) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&iStack_154,*(int *)(iVar5 + 0xc),0);
    if (iVar13 != 0) {
      uVar6 = AudioManager::PlaySoundSingleAt(iVar13,uVar12,iStack_154,iStack_150);
      return uVar6;
    }
  }
  func_0x00e899f0();
  puVar3 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = (undefined *)func_0x00e899f0();
  }
  uStack_1c0 = (undefined4)unaff_d8;
  uStack_1b8 = (undefined4)unaff_d9;
  uStack_18c = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_188 = (undefined4)unaff_d15;
  uStack_184 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  puStack_1cc = (undefined1 *)(aiStack_248 + 2);
  iStack_1d8 = iRam00066794 + 0x663c0;
  uVar6 = (uint)bRam0141c43c;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam00066798 | 1) + 0x663da;
  puStack_1d4 = auStack_15e + -6;
  uStack_1bc = uVar4;
  uStack_1b4 = uVar7;
  puStack_17c = (undefined4 *)unaff_r8;
  func_0x00e0bfbc(&uStack_1f4,iStack_1d0,0);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_1f0 = 0xffffffff;
  iStack_1fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1fc,0);
  uStack_1f0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(puVar3,0);
  if (iVar5 == 0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_1f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_204,4);
    uStack_1f0 = 0xffffffff;
    iStack_1f8 = (*(code *)*puStack_200)(uStack_204);
    if (iStack_1f8 == 0) {
      uStack_1f0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uStack_234 = CONCAT44(extraout_r1_11,(undefined4)uStack_234);
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_20c);
      puStack_220 = (undefined4 *)PTR_DAT_0127c754;
      ppiStack_228 = (int **)PTR_DAT_0127ccbc;
      piStack_22c = (int *)PTR_DAT_0127c380;
      in_stack_fffffddc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_1f0 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1f8);
      uStack_1f0 = 0x13;
      iVar5 = (*(code *)*puStack_208)(uStack_20c);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1f0 = 1;
      func_0x00e97d9c(&iStack_21c,0,*puStack_220,iStack_1f8);
      uStack_1f0 = 2;
      uVar4 = (*(code *)*puStack_218)(iStack_21c);
      uStack_1f0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*ppiStack_228);
      if (iVar5 == 0) {
        uStack_1f0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_1f0 = 5;
      uStack_234 = CONCAT44(uStack_234._4_4_,iVar5);
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_1f0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1f0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*in_stack_fffffddc,0);
      uVar15 = CONCAT44(puStack_220,&uStack_20c);
      uVar6 = 0x12;
      if (iVar5 != 0) {
        uStack_1f0 = 8;
        iStack_238 = UnityEngine.Object::get_name((undefined4)uStack_234,0);
        if (((*(byte *)(*piStack_22c + 0xad) & 1) != 0) && (*(int *)(*piStack_22c + 0x60) == 0)) {
          uStack_1f0 = 9;
          func_0x00e97f1c();
        }
        uStack_1f0 = 10;
        uVar4 = System.String::Concat(0,*in_stack_fffffddc,uStack_234._4_4_,0);
        iVar5 = iStack_238;
        if (iStack_238 == 0) {
          uStack_1f0 = 0xb;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_02;
          iVar5 = extraout_r2;
        }
        uStack_1f0 = 0xc;
        iVar5 = System.String::Equals(iVar5,uVar4,0);
        uVar15 = CONCAT44(puStack_220,&uStack_20c);
        uVar6 = 0x12;
        if (iVar5 == 1) {
          uStack_1f0 = 0xd;
          uVar4 = UnityEngine.Component::get_gameObject((undefined4)uStack_234,0);
          uStack_234 = CONCAT44(uStack_234._4_4_,uVar4);
          if (iStack_1fc == 0) {
            uStack_1f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1f0 = 0xf;
          func_0x00e97d5c(&pppiStack_214,0x1e,iStack_1fc);
          uStack_1f0 = 0x10;
          (*(code *)*puStack_210)(pppiStack_214,(undefined4)uStack_234);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_220,&uStack_20c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_1f0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_1f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_204,0,*(undefined4 *)puVar3);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_200)(uStack_204);
    }
    if (iStack_1fc != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_204,0x17,iStack_1fc);
      uStack_1f0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_200)(uStack_204);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar13 = 0;
        do {
          uStack_1f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_204,0x15,iStack_1fc);
          uStack_1f0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_200)(uStack_204,iVar13);
          uStack_1f0 = 0xffffffff;
          uVar4 = func_0x00065ed8(uVar4,*(undefined4 *)puVar3);
          uStack_1f0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar5);
      }
      uVar6 = func_0x00e0bfa4(&uStack_1f4);
      return uVar6;
    }
  }
  uStack_1f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_248[0] = extraout_r3 << 4;
  iStack_24c = (extraout_r2_00 + iVar5) * 0x400;
  aiStack_248[1] = 0x66795;
  piStack_2b4 = aiStack_248;
  iStack_2b8 = iRam00066bb8 + 0x667da;
  uVar6 = (uint)bRam0141c440;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  uStack_2b0 = CONCAT44(aiStack_328 + 2,(uRam00066bbc | 1) + 0x667f4);
  uStack_258 = unaff_r11;
  puStack_254 = puVar3;
  iStack_250 = iVar5;
  func_0x00e0bfbc(auStack_2d4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    fStack_2d0 = -NAN;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  fStack_2d0 = -NAN;
  iStack_2dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  fStack_2d0 = -NAN;
  System.Collections.ArrayList::_ctor(iStack_2dc,0);
  fStack_2d0 = -NAN;
  iVar5 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar5,0);
  if (iVar5 == 0) {
    fStack_2d0 = -NAN;
    func_0x00e899f0();
    fStack_2d0 = -NAN;
    func_0x00047c54(unaff_r8);
  }
  else {
    fStack_2d0 = -NAN;
    func_0x00e97d5c(&uStack_2e4,4);
    fStack_2d0 = -NAN;
    iStack_2d8 = (*(code *)*puStack_2e0)(uStack_2e4);
    if (iStack_2d8 == 0) {
      fStack_2d0 = 2.38221e-44;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2ec);
      puStack_300 = (undefined4 *)PTR_DAT_0127c754;
      puStack_308 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_304 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_30c = (int *)PTR_DAT_0127c380;
      uStack_314 = extraout_r1_03;
      iStack_310 = extraout_r2_00;
    }
    while( true ) {
      fStack_2d0 = (float)uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_2d8);
      fStack_2d0 = 2.66247e-44;
      iVar5 = (*(code *)*puStack_2e8)(uStack_2ec);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      fStack_2d0 = 1.4013e-45;
      func_0x00e97d9c(&uStack_2fc,0,*puStack_300,iStack_2d8);
      fStack_2d0 = 2.8026e-45;
      uVar4 = (*(code *)*puStack_2f8)(uStack_2fc);
      fStack_2d0 = 4.2039e-45;
      iVar5 = func_0x00055ca4(uVar4,*puStack_308);
      if (iVar5 == 0) {
        fStack_2d0 = 5.60519e-45;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      fStack_2d0 = 7.00649e-45;
      iStack_318 = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        fStack_2d0 = 8.40779e-45;
        iVar5 = func_0x00e899f0();
      }
      fStack_2d0 = 9.80909e-45;
      iVar5 = System.String::StartsWith(iVar5,*puStack_304,0);
      uVar15 = CONCAT44(puStack_300,&uStack_2ec);
      uVar6 = 0x12;
      if (iVar5 != 0) {
        fStack_2d0 = 1.12104e-44;
        aiStack_328[3] = UnityEngine.Object::get_name(iStack_318,0);
        if (((*(byte *)(*piStack_30c + 0xad) & 1) != 0) && (*(int *)(*piStack_30c + 0x60) == 0)) {
          fStack_2d0 = 1.26117e-44;
          func_0x00e97f1c();
        }
        fStack_2d0 = 1.4013e-44;
        aiStack_328[2] = 0;
        uVar4 = System.String::Concat(0,*puStack_304,uStack_314,iStack_310);
        iVar5 = aiStack_328[3];
        if (aiStack_328[3] == 0) {
          fStack_2d0 = 1.54143e-44;
          func_0x00e899f0(0xb,uVar4);
          uVar4 = extraout_r1_05;
          iVar5 = extraout_r2_01;
        }
        fStack_2d0 = 1.68156e-44;
        iVar5 = System.String::Equals(iVar5,uVar4,0);
        uVar15 = CONCAT44(puStack_300,&uStack_2ec);
        uVar6 = 0x12;
        if (iVar5 == 1) {
          fStack_2d0 = 1.82169e-44;
          iStack_318 = UnityEngine.Component::get_gameObject(iStack_318,0);
          if (iStack_2dc == 0) {
            fStack_2d0 = 1.96182e-44;
            func_0x00e899f0();
          }
          fStack_2d0 = 2.10195e-44;
          func_0x00e97d5c(&uStack_2f4,0x1e,iStack_2dc);
          fStack_2d0 = 2.24208e-44;
          (*(code *)*puStack_2f0)(uStack_2f4,iStack_318);
          uVar6 = 0x12;
          uVar15 = CONCAT44(puStack_300,&uStack_2ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    fStack_2d0 = -NAN;
    iVar5 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      fStack_2d0 = -NAN;
      func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)puVar3);
      fStack_2d0 = -NAN;
      (*(code *)*puStack_2e0)(uStack_2e4);
    }
    if (iStack_2dc != 0) {
      fStack_2d0 = -NAN;
      func_0x00e97d5c(&uStack_2e4,0x17,iStack_2dc);
      fStack_2d0 = -NAN;
      iVar5 = (*(code *)*puStack_2e0)(uStack_2e4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar13 = 0;
        do {
          fStack_2d0 = -NAN;
          func_0x00e97d5c(&uStack_2e4,0x15,iStack_2dc);
          fStack_2d0 = -NAN;
          uVar4 = (*(code *)*puStack_2e0)(uStack_2e4,iVar13);
          fStack_2d0 = -NAN;
          uVar4 = func_0x00065ed8(uVar4,*(undefined4 *)puVar3);
          fStack_2d0 = -NAN;
          UnityEngine.Object::Destroy(0,uVar4,0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar5);
      }
      uVar6 = func_0x00e0bfa4(auStack_2d4);
      return uVar6;
    }
  }
  fStack_2d0 = -NAN;
  func_0x00e899f0();
  fStack_2d0 = -NAN;
  iVar5 = func_0x00e0bfa0();
  aiStack_328[0] = extraout_r3_00 << 4;
  aiStack_328[1] = 0x66bb7;
  piStack_394 = aiStack_328;
  puStack_38c = (undefined1 *)(aiStack_3f8 + 2);
  uVar6 = (uint)bRam0141c444;
  iStack_390 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_398 = iRam00066ff4 + 0x66c10;
  uStack_3c0 = extraout_r1;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_3b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar13 = -1;
  *(undefined1 *)(iVar5 + 0x10) = uStack_3c0;
  uStack_3b0 = 0xffffffff;
  iStack_3bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3bc,0);
  uStack_3b0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar5 != 0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3c8,4);
    uStack_3b0 = 0xffffffff;
    iStack_3b8 = (*(code *)*puStack_3c4)(uStack_3c8);
    if (iStack_3b8 == 0) {
      uStack_3b0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_3d0);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_3b0 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_3b8);
      uStack_3b0 = 0xe;
      iVar5 = (*(code *)*puStack_3cc)(uStack_3d0);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_3b0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3b8);
      uStack_3b0 = 2;
      uVar4 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3b0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_3e8);
      if (iVar5 == 0) {
        uStack_3b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
      }
      uStack_3b0 = 5;
      aiStack_3f8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_3b0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_3b0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_3ec,0);
      uVar15 = CONCAT44(puStack_3e4,&uStack_3d0);
      uVar6 = 0xd;
      if (iVar5 != 0) {
        uStack_3b0 = 8;
        aiStack_3f8[2] = UnityEngine.Component::get_gameObject(aiStack_3f8[2],0);
        if (iStack_3bc == 0) {
          uStack_3b0 = 9;
          func_0x00e899f0();
        }
        uStack_3b0 = 10;
        func_0x00e97d5c(&uStack_3d8,0x1e,iStack_3bc);
        uStack_3b0 = 0xb;
        (*(code *)*puStack_3d4)(uStack_3d8,aiStack_3f8[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_3e4,&uStack_3d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar13 = 0x71;
    uStack_3b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_3b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)puVar3);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3c4)(uStack_3c8);
    }
    if (iStack_3bc != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_3c8,0x17,iStack_3bc);
      uStack_3b0 = 0xffffffff;
      puStack_3e4 = (undefined4 *)(*(code *)*puStack_3c4)(uStack_3c8);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_3e4) {
        iVar13 = 0;
        puStack_3e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_3c8,0x15,iStack_3bc);
          uStack_3b0 = 0xffffffff;
          uVar4 = (*(code *)*puStack_3c4)(uStack_3c8,iVar13);
          uStack_3b0 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,*puStack_3e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_3b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3b0 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar5 == 0) goto LAB_00066fce;
          uStack_3b0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_3b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_3c0,0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)puStack_3e4);
      }
      uVar6 = func_0x00e0bfa4(auStack_3b4);
      return uVar6;
    }
LAB_00066fce:
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_3b0 = iVar13;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_3f8[0] = extraout_r3_01 << 4;
  aiStack_3f8[1] = 0x66ff5;
  piStack_464 = aiStack_3f8;
  puStack_45c = (undefined1 *)(aiStack_4c8 + 2);
  uVar6 = (uint)bRam0141c448;
  iStack_460 = (uRam00067504 | 1) + 0x67046;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_468 = iRam00067500 + 0x6704c;
  uStack_490 = extraout_r1_00;
  func_0x00e0bfbc(auStack_484);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(undefined1 *)((iVar13 >> 5) + 0x11) = uStack_490;
  uStack_480 = 0xffffffff;
  iStack_48c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_480 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_48c,0);
  uStack_480 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar13 >> 5,0);
  if (iVar5 != 0) {
    uStack_480 = 0xffffffff;
    func_0x00e97d5c(&uStack_498,4);
    uStack_480 = 0xffffffff;
    iStack_488 = (*(code *)*puStack_494)(uStack_498);
    if (iStack_488 == 0) {
      uStack_480 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_4a0);
      puStack_4b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_4bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_480 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_488);
      uStack_480 = 0xe;
      iVar5 = (*(code *)*puStack_49c)(uStack_4a0);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_480 = 1;
      func_0x00e97d9c(&uStack_4b0,0,*puStack_4b4,iStack_488);
      uStack_480 = 2;
      uVar4 = (*(code *)*puStack_4ac)(uStack_4b0);
      uStack_480 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_4b8);
      if (iVar5 == 0) {
        uStack_480 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_480 = 5;
      aiStack_4c8[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_480 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_480 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_4bc,0);
      uVar15 = CONCAT44(puStack_4b4,&uStack_4a0);
      uVar6 = 0xd;
      if (iVar5 != 0) {
        uStack_480 = 8;
        aiStack_4c8[2] = UnityEngine.Component::get_gameObject(aiStack_4c8[2],0);
        if (iStack_48c == 0) {
          uStack_480 = 9;
          func_0x00e899f0();
        }
        uStack_480 = 10;
        func_0x00e97d5c(&uStack_4a8,0x1e,iStack_48c);
        uStack_480 = 0xb;
        (*(code *)*puStack_4a4)(uStack_4a8,aiStack_4c8[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_4b4,&uStack_4a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_480 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_488,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_498,0,*(undefined4 *)puVar3);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_494)(uStack_498);
    }
    uStack_480 = 0xffffffff;
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_480 = 0xffffffff;
    iVar13 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar13 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_480 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStack_480 = 0xffffffff;
      uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar5 == 0) goto LAB_000674e2;
      uStack_480 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_480 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_490,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (iStack_48c != 0) {
        uStack_480 = 0xffffffff;
        func_0x00e97d5c(&uStack_498,0x17,iStack_48c);
        uStack_480 = 0xffffffff;
        puStack_4b4 = (undefined4 *)(*(code *)*puStack_494)(uStack_498);
        puVar1 = PTR_DAT_0127c9a8;
        puVar3 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_4b4) {
          iVar8 = 0;
          puStack_4b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_480 = 0xffffffff;
            func_0x00e97d5c(&uStack_498,0x15,iStack_48c);
            uStack_480 = 0xffffffff;
            uVar4 = (*(code *)*puStack_494)(uStack_498,iVar8);
            uStack_480 = 0xffffffff;
            iVar5 = func_0x00065ed8(uVar4,*puStack_4b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_480 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_480 = 0xffffffff;
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
            if (iVar5 == 0) goto LAB_000674d8;
            uStack_480 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_480 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_490,0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStack_4b4);
        }
        uVar6 = func_0x00e0bfa4(auStack_484);
        return uVar6;
      }
    }
LAB_000674d8:
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_480 = iVar8;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_480 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_560 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_4c8[0] = extraout_r3_02 << 4;
  aiStack_4c8[1] = 0x674ff;
  piStack_534 = aiStack_4c8;
  puStack_52c = (undefined1 *)(aiStack_598 + 2);
  uVar6 = (uint)bRam0141c44c;
  iStack_530 = (uRam00067940 | 1) + 0x67550;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  iStack_538 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_554);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_550 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar13 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_560;
  uStack_550 = 0xffffffff;
  iStack_55c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_550 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_55c,0);
  uStack_550 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar5 != 0) {
    uStack_550 = 0xffffffff;
    func_0x00e97d5c(&uStack_568,4);
    uStack_550 = 0xffffffff;
    iStack_558 = (*(code *)*puStack_564)(uStack_568);
    if (iStack_558 == 0) {
      uStack_550 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_570);
      puStack_584 = (undefined4 *)PTR_DAT_0127c754;
      puStack_588 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_58c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_550 = uVar6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_558);
      uStack_550 = 0xe;
      iVar5 = (*(code *)*puStack_56c)(uStack_570);
      puVar3 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_550 = 1;
      func_0x00e97d9c(&uStack_580,0,*puStack_584,iStack_558);
      uStack_550 = 2;
      uVar4 = (*(code *)*puStack_57c)(uStack_580);
      uStack_550 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_588);
      if (iVar5 == 0) {
        uStack_550 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_08;
      }
      uStack_550 = 5;
      aiStack_598[2] = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_550 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_550 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_58c,0);
      uVar15 = CONCAT44(puStack_584,&uStack_570);
      uVar6 = 0xd;
      if (iVar5 != 0) {
        uStack_550 = 8;
        aiStack_598[2] = UnityEngine.Component::get_gameObject(aiStack_598[2],0);
        if (iStack_55c == 0) {
          uStack_550 = 9;
          func_0x00e899f0();
        }
        uStack_550 = 10;
        func_0x00e97d5c(&uStack_578,0x1e,iStack_55c);
        uStack_550 = 0xb;
        (*(code *)*puStack_574)(uStack_578,aiStack_598[2]);
        uVar6 = 0xd;
        uVar15 = CONCAT44(puStack_584,&uStack_570);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar13 = 0x71;
    uStack_550 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_558,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_550 = 0xffffffff;
      func_0x00e97d9c(&uStack_568,0,*(undefined4 *)puVar3);
      uStack_550 = 0xffffffff;
      (*(code *)*puStack_564)(uStack_568);
    }
    if (iStack_55c != 0) {
      uStack_550 = 0xffffffff;
      func_0x00e97d5c(&uStack_568,0x17,iStack_55c);
      uStack_550 = 0xffffffff;
      puStack_584 = (undefined4 *)(*(code *)*puStack_564)(uStack_568);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_584) {
        iVar13 = 0;
        puStack_588 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_550 = 0xffffffff;
          func_0x00e97d5c(&uStack_568,0x15,iStack_55c);
          uStack_550 = 0xffffffff;
          uVar4 = (*(code *)*puStack_564)(uStack_568,iVar13);
          uStack_550 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,*puStack_588);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_550 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_550 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar5 == 0) goto LAB_00067916;
          uStack_550 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_550 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_560,0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)puStack_584);
      }
      uVar6 = func_0x00e0bfa4(auStack_554);
      return uVar6;
    }
LAB_00067916:
    uStack_550 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_550 = iVar13;
  func_0x00e899f0();
  uStack_550 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_550 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_598[0] = extraout_r3_03 << 4;
  iVar5 = extraout_r1_09 * 0x200;
  aiStack_598[1] = 0x6793d;
  piStack_604 = aiStack_598;
  puStack_5fc = (undefined1 *)&iStack_660;
  uVar6 = (uint)bRam0141c450;
  iStack_600 = (uRam00067e50 | 1) + 0x6798c;
  puStack_60c = PTR____gxx_personality_sj0_0127c070;
  iStack_608 = iRam00067e4c + 0x67992;
  iStack_630 = extraout_r1_09;
  func_0x00e0bfbc(auStack_624);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_620 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar8 = -1;
  *(int *)(iVar5 + 0x18) = iStack_630;
  uStack_620 = 0xffffffff;
  iStack_62c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_620 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_62c,0);
  uStack_620 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar13 == 0) goto LAB_00067e2e;
  uStack_620 = 0xffffffff;
  func_0x00e97d5c(&uStack_638,4);
  uStack_620 = 0xffffffff;
  iStack_628 = (*(code *)*puStack_634)(uStack_638);
  if (iStack_628 == 0) {
    uStack_620 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar6 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_640);
    puStack_654 = (undefined4 *)PTR_DAT_0127c754;
    puStack_658 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_65c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_620 = uVar6;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_628);
    uStack_620 = 0xe;
    iVar5 = (*(code *)*puStack_63c)(uStack_640);
    puVar3 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_620 = 1;
    func_0x00e97d9c(&uStack_650,0,*puStack_654,iStack_628);
    uStack_620 = 2;
    uVar4 = (*(code *)*puStack_64c)(uStack_650);
    uStack_620 = 3;
    iVar5 = func_0x00055ca4(uVar4,*puStack_658);
    if (iVar5 == 0) {
      uStack_620 = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_10;
    }
    uStack_620 = 5;
    iStack_660 = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      uStack_620 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_620 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_65c,0);
    uVar15 = CONCAT44(puStack_654,&uStack_640);
    uVar6 = 0xd;
    if (iVar5 != 0) {
      uStack_620 = 8;
      iStack_660 = UnityEngine.Component::get_gameObject(iStack_660,0);
      if (iStack_62c == 0) {
        uStack_620 = 9;
        func_0x00e899f0();
      }
      uStack_620 = 10;
      func_0x00e97d5c(&uStack_648,0x1e,iStack_62c);
      uStack_620 = 0xb;
      (*(code *)*puStack_644)(uStack_648,iStack_660);
      uVar6 = 0xd;
      uVar15 = CONCAT44(puStack_654,&uStack_640);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_620 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_628,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_620 = 0xffffffff;
    func_0x00e97d9c(&uStack_638,0,*(undefined4 *)puVar3);
    uStack_620 = 0xffffffff;
    (*(code *)*puStack_634)(uStack_638);
  }
  uStack_620 = 0xffffffff;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_620 = 0xffffffff;
  iVar13 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar13 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_620 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar8 = -1;
    uStack_620 = 0xffffffff;
    uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar5 == 0) goto LAB_00067e2e;
    uStack_620 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_620 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_630,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar8 = -1;
    if (iStack_62c != 0) {
      iVar5 = -1;
      uStack_620 = 0xffffffff;
      func_0x00e97d5c(&uStack_638,0x17,iStack_62c);
      uStack_620 = 0xffffffff;
      puStack_654 = (undefined4 *)(*(code *)*puStack_634)(uStack_638);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_654) {
        iVar8 = 0;
        puStack_658 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_620 = 0xffffffff;
          func_0x00e97d5c(&uStack_638,0x15,iStack_62c);
          uStack_620 = 0xffffffff;
          uVar4 = (*(code *)*puStack_634)(uStack_638,iVar8);
          uStack_620 = 0xffffffff;
          iVar13 = func_0x00065ed8(uVar4,*puStack_658);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_620 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_620 = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar13 == 0) goto LAB_00067e24;
          uStack_620 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar13,uVar4,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_620 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_630,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puStack_654);
      }
      uVar6 = func_0x00e0bfa4(auStack_624);
      return uVar6;
    }
  }
LAB_00067e24:
  uStack_620 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_620 = iVar8;
  func_0x00e899f0();
  uStack_620 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_620 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar5 << 9;
}



// void Spider__DoLogic (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x134374

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::DoLogic(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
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
  int iVar11;
  int iVar12;
  undefined *unaff_r8;
  undefined4 **unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  undefined4 *puStack_634;
  undefined4 uStack_630;
  undefined4 *puStack_62c;
  undefined4 uStack_628;
  undefined4 *puStack_624;
  undefined4 uStack_620;
  undefined4 *puStack_61c;
  undefined4 uStack_618;
  undefined4 *puStack_614;
  int iStack_610;
  int iStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  uint uStack_600;
  undefined *puStack_5ec;
  int iStack_5e8;
  int *piStack_5e4;
  int iStack_5e0;
  undefined1 *puStack_5dc;
  int aiStack_578 [3];
  undefined4 *puStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined4 uStack_560;
  undefined4 *puStack_55c;
  undefined4 uStack_558;
  undefined4 *puStack_554;
  undefined4 uStack_550;
  undefined4 *puStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  int iStack_538;
  undefined1 auStack_534 [4];
  uint uStack_530;
  undefined *puStack_51c;
  int iStack_518;
  int *piStack_514;
  int iStack_510;
  undefined1 *puStack_50c;
  int aiStack_4a8 [3];
  undefined4 *puStack_49c;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined4 uStack_480;
  undefined4 *puStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  undefined1 uStack_470;
  int iStack_46c;
  int iStack_468;
  undefined1 auStack_464 [4];
  uint uStack_460;
  undefined *puStack_44c;
  int iStack_448;
  int *piStack_444;
  int iStack_440;
  undefined1 *puStack_43c;
  int aiStack_3d8 [3];
  undefined4 *puStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 *puStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined1 uStack_3a0;
  int iStack_39c;
  int iStack_398;
  undefined1 auStack_394 [4];
  uint uStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int *piStack_374;
  int iStack_370;
  undefined1 *puStack_36c;
  int aiStack_308 [4];
  int iStack_2f8;
  undefined4 uStack_2f4;
  int iStack_2f0;
  int *piStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *puStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined1 auStack_2a4 [4];
  float fStack_2a0;
  undefined *puStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  undefined4 uStack_288;
  uint uStack_284;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined *puStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined *puStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [4];
  undefined4 uStack_21c;
  int iStack_218;
  int iStack_214;
  undefined8 uStack_210;
  undefined4 *puStack_208;
  undefined4 **ppuStack_204;
  undefined4 *in_stack_fffffe00;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  undefined *puStack_1f4;
  undefined4 ***pppuStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  float fStack_1e4;
  undefined4 *puStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined *puStack_1bc;
  int iStack_1b8;
  undefined1 *puStack_1b4;
  float fStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 in_stack_fffffe60;
  undefined8 in_stack_fffffe70;
  undefined8 in_stack_fffffe78;
  undefined8 in_stack_fffffe80;
  float in_stack_fffffe90;
  undefined1 auStack_15e [2];
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined1 auStack_13a [6];
  int iStack_130;
  int iStack_12c;
  undefined *puStack_128;
  undefined4 **ppuStack_124;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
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
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined4 auStack_94 [3];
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
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  EnemyBoss::DoLogic();
  iVar11 = *(int *)(param_1 + 0x200);
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x10) != 0) {
      unaff_r8 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 0x10),0);
      if (*(int *)(param_1 + 0xc) != 0) {
        UnityEngine.Transform::get_position(auStack_28,*(int *)(param_1 + 0xc),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0xc),0);
          uStack_3c = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_108 = 0;
          UnityEngine.Vector3::_ctor(&uStack_40,auStack_28[0],0x3f000000,uStack_2c);
          if (*(int *)(param_1 + 0xc) != 0) {
            unaff_r10 = (undefined4 **)0x0;
            UnityEngine.Transform::get_forward(&uStack_4c,*(int *)(param_1 + 0xc),0);
            uStack_108 = uStack_44;
            uStack_104 = 0x40800000;
            uStack_100 = 0;
            UnityEngine.Vector3::op_Multiply(&uStack_58,0,uStack_4c,uStack_48);
            uStack_108 = uStack_38;
            uStack_104 = uStack_58;
            uStack_100 = uStack_54;
            uStack_fc = uStack_50;
            uStack_f8 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_64,0,uStack_40,uStack_3c);
            if (*(int *)(param_1 + 0xc) != 0) {
              UnityEngine.Transform::get_right(&uStack_70,*(int *)(param_1 + 0xc),0);
              uStack_108 = uStack_68;
              uStack_104 = 0x40000000;
              uStack_100 = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_7c,0,uStack_70,uStack_6c);
              uStack_108 = uStack_5c;
              uStack_104 = uStack_7c;
              uStack_100 = uStack_78;
              uStack_fc = uStack_74;
              uStack_f8 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_88,0,uStack_64,uStack_60);
              if (unaff_r8 != (undefined *)0x0) {
                uStack_108 = 0;
                UnityEngine.Transform::set_position(unaff_r8,uStack_88,uStack_84,uStack_80);
                iVar11 = *(int *)(param_1 + 0x200);
                if (iVar11 != 0) {
                  if (*(uint *)(iVar11 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar11 + 0x14) != 0) {
                    unaff_r8 = (undefined *)
                               UnityEngine.GameObject::get_transform(*(int *)(iVar11 + 0x14),0);
                    if (*(int *)(param_1 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(auStack_94,*(int *)(param_1 + 0xc),0);
                      if (*(int *)(param_1 + 0xc) != 0) {
                        UnityEngine.Transform::get_position(auStack_a0,*(int *)(param_1 + 0xc),0);
                        uStack_a8 = 0;
                        uStack_ac = 0;
                        uStack_a4 = 0;
                        uStack_108 = 0;
                        UnityEngine.Vector3::_ctor(&uStack_ac,auStack_94[0],0x3f000000,uStack_98);
                        if (*(int *)(param_1 + 0xc) != 0) {
                          unaff_r10 = (undefined4 **)0x0;
                          UnityEngine.Transform::get_forward(&uStack_b8,*(int *)(param_1 + 0xc),0);
                          uStack_108 = uStack_b0;
                          uStack_104 = 0x40800000;
                          uStack_100 = 0;
                          UnityEngine.Vector3::op_Multiply(&uStack_c4,0,uStack_b8,uStack_b4);
                          uStack_108 = uStack_a4;
                          uStack_104 = uStack_c4;
                          uStack_100 = uStack_c0;
                          uStack_fc = uStack_bc;
                          uStack_f8 = 0;
                          UnityEngine.Vector3::op_Addition(&uStack_d0,0,uStack_ac,uStack_a8);
                          if (*(int *)(param_1 + 0xc) != 0) {
                            UnityEngine.Transform::get_right(&uStack_dc,*(int *)(param_1 + 0xc),0);
                            uStack_108 = uStack_d4;
                            uStack_104 = 0x40000000;
                            uStack_100 = 0;
                            UnityEngine.Vector3::op_Multiply(&uStack_e8,0,uStack_dc,uStack_d8);
                            uStack_108 = uStack_c8;
                            uStack_104 = uStack_e8;
                            uStack_100 = uStack_e4;
                            uStack_fc = uStack_e0;
                            uStack_f8 = 0;
                            UnityEngine.Vector3::op_Subtraction(&uStack_f4,0,uStack_d0,uStack_cc);
                            if (unaff_r8 != (undefined *)0x0) {
                              uStack_108 = 0;
                              uVar4 = UnityEngine.Transform::set_position
                                                (unaff_r8,uStack_f4,uStack_f0,uStack_ec);
                              return uVar4;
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
  iVar11 = func_0x00e899f0();
  uStack_10c = 0x138577;
  puStack_110 = auStack_28 + 8;
  if (cRam0141d410 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x26a);
    *(undefined4 *)PTR_DAT_0127ddac = uVar5;
    cRam0141d410 = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  iVar12 = *(int *)(iVar11 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar12 == 0) ||
     (iVar6 = UnityEngine.Animation::get_Item
                        (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0xd4),0),
     iVar6 == 0)) {
    iVar6 = func_0x00e899f0();
    puStack_128 = puVar3;
    uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar6 + 0x338));
    iStack_130 = iVar11;
    iStack_12c = iVar12;
    ppuStack_124 = &puStack_110;
    UnityEngine.Physics::get_gravity(auStack_15e + -0x16,0,0);
    if (*(int *)(iVar6 + 0x1c) != 0) {
      unaff_r8 = (undefined *)0x0;
      fVar14 = *(float *)(iVar6 + 0x33c);
      UnityEngine.Transform::get_position(auStack_15e + -0x22,*(int *)(iVar6 + 0x1c),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        uVar15 = FloatVectorNeg(uVar15,2,2);
        UnityEngine.Transform::get_position(auStack_15e + -0x2e,*(int *)(iVar6 + 0xc),0);
        fStack_1e4 = (float)((ulonglong)in_stack_fffffe70 >> 0x20);
        puStack_1e0 = (undefined4 *)in_stack_fffffe78;
        iStack_1dc = (int)((ulonglong)in_stack_fffffe78 >> 0x20);
        iStack_1d8 = 0;
        UnityEngine.Vector3::op_Subtraction
                  (auStack_15e + -0x3a,0,(int)in_stack_fffffe80,
                   (int)((ulonglong)in_stack_fffffe80 >> 0x20));
        fVar7 = (float)UnityEngine.Vector3::get_magnitude(auStack_15e + -10,0);
        UnityEngine.Vector3::get_normalized(&uStack_1a4,auStack_15e + -10,0);
        fStack_1e4 = fVar7 / (((float)uVar15 / in_stack_fffffe90) / fVar14);
        puStack_1e8 = (undefined4 *)((ulonglong)in_stack_fffffe60 >> 0x20);
        puStack_1e0 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&fStack_1b0,0,uStack_1a4,(int)in_stack_fffffe60);
        uVar5 = *(undefined4 *)(iVar6 + 0x338);
        UnityEngine.Vector3::get_up(&puStack_1bc,0,0);
        puStack_1e8 = (undefined4 *)iStack_1b8;
        fStack_1e4 = (float)puStack_1b4;
        puStack_1e0 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_1c8,0,uVar5,puStack_1bc);
        puStack_1e8 = (undefined4 *)uStack_1c0;
        fStack_1e4 = fStack_1b0;
        puStack_1e0 = (undefined4 *)puStack_1ac;
        iStack_1dc = uStack_1a8;
        iStack_1d8 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_1d4,0,uStack_1c8,uStack_1c4);
        *(undefined4 *)(iVar6 + 0x2a8) = uStack_1cc;
        *(ulonglong *)(iVar6 + 0x2a0) = CONCAT44(uStack_1d0,uStack_1d4);
        func_0x00e97d5c(&uStack_15c,0x33,iVar6);
        uVar4 = (*(code *)*puStack_158)(uStack_15c,0);
        return uVar4;
      }
    }
    uVar16 = func_0x00e899f0();
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar11 = (int)uVar16;
    uStack_1ec = 0x13875b;
    puStack_1f4 = puVar3;
    uStack_210 = uVar15;
    puStack_208 = (undefined4 *)unaff_r8;
    ppuStack_204 = unaff_r10;
    iStack_1fc = iVar6;
    puStack_1f8 = (undefined4 *)iVar12;
    pppuStack_1f0 = &ppuStack_124;
    if (cRam0141d414 == '\0') {
      uVar8 = func_0x00e8e7f8(0xcc);
      *(undefined4 *)PTR_DAT_0127ca48 = uVar8;
      cRam0141d414 = '\x01';
    }
    if (*(int *)(iVar11 + 8) == 0) {
LAB_0013889e:
      puVar10 = (uint *)func_0x00e899f0();
      if (cRam0141d418 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        cRam0141d418 = '\x01';
      }
      UnityEngine.Vector3::get_zero(&puStack_28c,0,0);
      puVar10[0xaa] = uStack_284;
      *(ulonglong *)(puVar10 + 0xa8) = CONCAT44(uStack_288,puStack_28c);
      if (puVar10[3] == 0) {
        func_0x00e899f0();
        return *puVar10;
      }
      UnityEngine.Transform::get_position(&iStack_298,puVar10[3],0);
      puVar3 = PTR_DAT_0127cb44;
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x4c);
      UnityEngine.Physics::get_gravity(auStack_2a4,0,0);
      uVar15 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),0,0,0,0x20);
      fVar14 = (float)puVar10[0xd1];
      uVar15 = FloatVectorSub(CONCAT44(uVar5,piStack_294),uVar15,2,0x20);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1,uRam00138998),2);
      uVar15 = FloatVectorAdd(uVar15,uVar15,2);
      uVar4 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorAdd(CONCAT44(uVar5,SQRT(((float)uVar15 / fStack_2a0) / fVar14)),
                              CONCAT44(uVar4,uVar4),2);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,_UNK_0013899c),2);
      puVar10[0xdd] = (uint)uVar15;
      return uVar4;
    }
    uVar15 = CONCAT44(uVar5,uVar5);
    piVar9 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar11 + 8),0);
    piVar2 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127ca48)) {
      piVar2 = piVar9;
    }
    iVar12 = UnityEngine.Object::op_Inequality(0,piVar2,0,0);
    if (iVar12 != 0) {
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_21c,0,*(undefined4 *)(iVar11 + 0x2a0),
                 *(undefined4 *)(iVar11 + 0x2a4));
      if (piVar2 == (int *)0x0) goto LAB_0013889e;
      UnityEngine.CharacterController::Move(piVar2,uStack_21c,iStack_218,iStack_214);
    }
    uVar8 = *(undefined4 *)(iVar11 + 0x2a0);
    uVar5 = *(undefined4 *)(iVar11 + 0x2a4);
    UnityEngine.Physics::get_gravity(&iStack_228,0,0);
    uVar13 = UnityEngine.Vector3::op_Multiply
                       (*(undefined4 *)(iVar11 + 0x33c),&puStack_234,0,iStack_228,uStack_224);
    UnityEngine.Vector3::op_Multiply(uVar13,&puStack_240,0,puStack_234,iStack_230);
    UnityEngine.Vector3::op_Addition(&uStack_24c,0,uVar8,uVar5);
    *(undefined4 *)(iVar11 + 0x2a8) = uStack_244;
    *(ulonglong *)(iVar11 + 0x2a0) = CONCAT44(uStack_248,uStack_24c);
    return (uint)(*(float *)(iVar11 + 0x2a4) < 0.0);
  }
  UnityEngine.AnimationState::set_time(iVar6,0,0);
  uVar5 = *(undefined4 *)PTR_DAT_0127ddac;
  ppuStack_124 = unaff_r10;
  iVar12 = AudioManager::GetInstance(0,0);
  if (*(int *)(iVar11 + 0xc) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&iStack_130,*(int *)(iVar11 + 0xc),0);
    if (iVar12 != 0) {
      uVar4 = AudioManager::PlaySoundSingleAt(iVar12,uVar5,iStack_130,iStack_12c);
      return uVar4;
    }
  }
  func_0x00e899f0();
  puVar3 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = (undefined *)func_0x00e899f0();
  }
  puStack_1ac = auStack_220;
  iStack_1b8 = iRam00066794 + 0x663c0;
  uVar4 = (uint)bRam0141c43c;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  fStack_1b0 = (float)((uRam00066798 | 1) + 0x663da);
  puStack_1b4 = auStack_13a + -6;
  puStack_158 = (undefined4 *)unaff_r8;
  func_0x00e0bfbc(&uStack_1d4,fStack_1b0,0);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1d0 = 0xffffffff;
  iStack_1dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1dc,0);
  uStack_1d0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(puVar3,0);
  if (iVar11 == 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    iVar11 = -1;
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&fStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(fStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      ppuStack_204 = (undefined4 **)PTR_DAT_0127cf5c;
      uStack_210 = CONCAT44(PTR_DAT_0127c380,extraout_r1_11);
      in_stack_fffffe00 = (undefined4 *)PTR_DAT_0127c754;
    }
    while( true ) {
      uStack_1d0 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar11 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&iStack_1fc,0,*in_stack_fffffe00,iStack_1d8);
      uStack_1d0 = 2;
      uVar5 = (*(code *)*puStack_1f8)(iStack_1fc);
      uStack_1d0 = 3;
      iVar11 = func_0x00055ca4(uVar5,*puStack_208);
      if (iVar11 == 0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_01;
      }
      uStack_1d0 = 5;
      iStack_214 = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_1d0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_1d0 = 7;
      iVar11 = System.String::StartsWith(iVar11,*ppuStack_204,0);
      uVar15 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
      uVar4 = 0x12;
      if (iVar11 != 0) {
        uStack_1d0 = 8;
        iStack_218 = UnityEngine.Object::get_name(iStack_214,0);
        if (((*(byte *)(*uStack_210._4_4_ + 0xad) & 1) != 0) &&
           (*(int *)(*uStack_210._4_4_ + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        uVar5 = System.String::Concat(0,*ppuStack_204,(undefined4)uStack_210,0);
        iVar11 = iStack_218;
        if (iStack_218 == 0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar11 = extraout_r2;
        }
        uStack_1d0 = 0xc;
        iVar11 = System.String::Equals(iVar11,uVar5,0);
        uVar15 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
        uVar4 = 0x12;
        if (iVar11 == 1) {
          uStack_1d0 = 0xd;
          iStack_214 = UnityEngine.Component::get_gameObject(iStack_214,0);
          if (iStack_1dc == 0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&puStack_1f4,0x1e,iStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*pppuStack_1f0)(puStack_1f4,iStack_214);
          uVar4 = 0x12;
          uVar15 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar11 = 0x85;
    uStack_1d0 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&fStack_1e4,0,*(undefined4 *)puVar3);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(fStack_1e4);
    }
    if (iStack_1dc != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&fStack_1e4,0x17,iStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_1e0)(fStack_1e4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar12 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&fStack_1e4,0x15,iStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_1e0)(fStack_1e4,iVar12);
          uStack_1d0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar3);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
      uVar4 = func_0x00e0bfa4(&uStack_1d4);
      return uVar4;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_228 = extraout_r3 << 4;
  iStack_22c = (extraout_r2_00 + iVar11) * 0x400;
  uStack_224 = 0x66795;
  piStack_294 = &iStack_228;
  uStack_24c = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_248 = (undefined4)unaff_d15;
  uStack_244 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  puStack_28c = (undefined1 *)(aiStack_308 + 2);
  iStack_298 = iRam00066bb8 + 0x667da;
  uVar4 = (uint)bRam0141c440;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00066bbc | 1) + 0x667f4;
  puStack_240 = unaff_r8;
  uStack_23c = extraout_r1_11;
  uStack_238 = unaff_r11;
  puStack_234 = puVar3;
  iStack_230 = iVar11;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_2b0 = 0xffffffff;
  iStack_2bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2bc,0);
  uStack_2b0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar11,0);
  if (iVar11 == 0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_2b0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c4,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c0)(uStack_2c4);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2cc);
      puStack_2e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2e4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2ec = (int *)PTR_DAT_0127c380;
      uStack_2f4 = extraout_r1_03;
      iStack_2f0 = extraout_r2_00;
    }
    while( true ) {
      uStack_2b0 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_2b8);
      uStack_2b0 = 0x13;
      iVar11 = (*(code *)*puStack_2c8)(uStack_2cc);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2dc,0,*puStack_2e0,iStack_2b8);
      uStack_2b0 = 2;
      uVar5 = (*(code *)*puStack_2d8)(uStack_2dc);
      uStack_2b0 = 3;
      iVar11 = func_0x00055ca4(uVar5,*puStack_2e8);
      if (iVar11 == 0) {
        uStack_2b0 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_04;
      }
      uStack_2b0 = 5;
      iStack_2f8 = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_2b0 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_2b0 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_2e4,0);
      uVar15 = CONCAT44(puStack_2e0,&uStack_2cc);
      uVar4 = 0x12;
      if (iVar11 != 0) {
        uStack_2b0 = 8;
        aiStack_308[3] = UnityEngine.Object::get_name(iStack_2f8,0);
        if (((*(byte *)(*piStack_2ec + 0xad) & 1) != 0) && (*(int *)(*piStack_2ec + 0x60) == 0)) {
          uStack_2b0 = 9;
          func_0x00e97f1c();
        }
        uStack_2b0 = 10;
        aiStack_308[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_2e4,uStack_2f4,iStack_2f0);
        iVar11 = aiStack_308[3];
        if (aiStack_308[3] == 0) {
          uStack_2b0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar11 = extraout_r2_01;
        }
        uStack_2b0 = 0xc;
        iVar11 = System.String::Equals(iVar11,uVar5,0);
        uVar15 = CONCAT44(puStack_2e0,&uStack_2cc);
        uVar4 = 0x12;
        if (iVar11 == 1) {
          uStack_2b0 = 0xd;
          iStack_2f8 = UnityEngine.Component::get_gameObject(iStack_2f8,0);
          if (iStack_2bc == 0) {
            uStack_2b0 = 0xe;
            func_0x00e899f0();
          }
          uStack_2b0 = 0xf;
          func_0x00e97d5c(&uStack_2d4,0x1e,iStack_2bc);
          uStack_2b0 = 0x10;
          (*(code *)*puStack_2d0)(uStack_2d4,iStack_2f8);
          uVar4 = 0x12;
          uVar15 = CONCAT44(puStack_2e0,&uStack_2cc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_2b0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c4,0,*(undefined4 *)puVar3);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c0)(uStack_2c4);
    }
    if (iStack_2bc != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2c4,0x17,iStack_2bc);
      uStack_2b0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_2c0)(uStack_2c4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar12 = 0;
        do {
          uStack_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2c4,0x15,iStack_2bc);
          uStack_2b0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_2c0)(uStack_2c4,iVar12);
          uStack_2b0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar3);
          uStack_2b0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
      uVar4 = func_0x00e0bfa4(auStack_2b4);
      return uVar4;
    }
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  iVar11 = func_0x00e0bfa0();
  aiStack_308[0] = extraout_r3_00 << 4;
  aiStack_308[1] = 0x66bb7;
  piStack_374 = aiStack_308;
  puStack_36c = (undefined1 *)(aiStack_3d8 + 2);
  uVar4 = (uint)bRam0141c444;
  iStack_370 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_378 = iRam00066ff4 + 0x66c10;
  uStack_3a0 = extraout_r1;
  func_0x00e0bfbc(auStack_394);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_390 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c444 = 1;
  }
  iVar12 = -1;
  *(undefined1 *)(iVar11 + 0x10) = uStack_3a0;
  uStack_390 = 0xffffffff;
  iStack_39c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_390 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_39c,0);
  uStack_390 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar11 != 0) {
    uStack_390 = 0xffffffff;
    func_0x00e97d5c(&uStack_3a8,4);
    uStack_390 = 0xffffffff;
    iStack_398 = (*(code *)*puStack_3a4)(uStack_3a8);
    if (iStack_398 == 0) {
      uStack_390 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_3b0);
      puStack_3c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_390 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_398);
      uStack_390 = 0xe;
      iVar11 = (*(code *)*puStack_3ac)(uStack_3b0);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_390 = 1;
      func_0x00e97d9c(&uStack_3c0,0,*puStack_3c4,iStack_398);
      uStack_390 = 2;
      uVar5 = (*(code *)*puStack_3bc)(uStack_3c0);
      uStack_390 = 3;
      iVar11 = func_0x00055ca4(uVar5,*puStack_3c8);
      if (iVar11 == 0) {
        uStack_390 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_06;
      }
      uStack_390 = 5;
      aiStack_3d8[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_390 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_390 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_3cc,0);
      uVar15 = CONCAT44(puStack_3c4,&uStack_3b0);
      uVar4 = 0xd;
      if (iVar11 != 0) {
        uStack_390 = 8;
        aiStack_3d8[2] = UnityEngine.Component::get_gameObject(aiStack_3d8[2],0);
        if (iStack_39c == 0) {
          uStack_390 = 9;
          func_0x00e899f0();
        }
        uStack_390 = 10;
        func_0x00e97d5c(&uStack_3b8,0x1e,iStack_39c);
        uStack_390 = 0xb;
        (*(code *)*puStack_3b4)(uStack_3b8,aiStack_3d8[2]);
        uVar4 = 0xd;
        uVar15 = CONCAT44(puStack_3c4,&uStack_3b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_390 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_398,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_390 = 0xffffffff;
      func_0x00e97d9c(&uStack_3a8,0,*(undefined4 *)puVar3);
      uStack_390 = 0xffffffff;
      (*(code *)*puStack_3a4)(uStack_3a8);
    }
    if (iStack_39c != 0) {
      uStack_390 = 0xffffffff;
      func_0x00e97d5c(&uStack_3a8,0x17,iStack_39c);
      uStack_390 = 0xffffffff;
      puStack_3c4 = (undefined4 *)(*(code *)*puStack_3a4)(uStack_3a8);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_3c4) {
        iVar12 = 0;
        puStack_3c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_390 = 0xffffffff;
          func_0x00e97d5c(&uStack_3a8,0x15,iStack_39c);
          uStack_390 = 0xffffffff;
          uVar5 = (*(code *)*puStack_3a4)(uStack_3a8,iVar12);
          uStack_390 = 0xffffffff;
          iVar11 = func_0x00065ed8(uVar5,*puStack_3c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_390 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_390 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar11 == 0) goto LAB_00066fce;
          uStack_390 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_390 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_3a0,0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_3c4);
      }
      uVar4 = func_0x00e0bfa4(auStack_394);
      return uVar4;
    }
LAB_00066fce:
    uStack_390 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_390 = iVar12;
  func_0x00e899f0();
  uStack_390 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_390 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_3d8[0] = extraout_r3_01 << 4;
  aiStack_3d8[1] = 0x66ff5;
  piStack_444 = aiStack_3d8;
  puStack_43c = (undefined1 *)(aiStack_4a8 + 2);
  uVar4 = (uint)bRam0141c448;
  iStack_440 = (uRam00067504 | 1) + 0x67046;
  puStack_44c = PTR____gxx_personality_sj0_0127c070;
  iStack_448 = iRam00067500 + 0x6704c;
  uStack_470 = extraout_r1_00;
  func_0x00e0bfbc(auStack_464);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_460 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((iVar12 >> 5) + 0x11) = uStack_470;
  uStack_460 = 0xffffffff;
  iStack_46c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_460 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_46c,0);
  uStack_460 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform(iVar12 >> 5,0);
  if (iVar11 != 0) {
    uStack_460 = 0xffffffff;
    func_0x00e97d5c(&uStack_478,4);
    uStack_460 = 0xffffffff;
    iStack_468 = (*(code *)*puStack_474)(uStack_478);
    if (iStack_468 == 0) {
      uStack_460 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_480);
      puStack_494 = (undefined4 *)PTR_DAT_0127c754;
      puStack_498 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_49c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_460 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_468);
      uStack_460 = 0xe;
      iVar11 = (*(code *)*puStack_47c)(uStack_480);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_460 = 1;
      func_0x00e97d9c(&uStack_490,0,*puStack_494,iStack_468);
      uStack_460 = 2;
      uVar5 = (*(code *)*puStack_48c)(uStack_490);
      uStack_460 = 3;
      iVar11 = func_0x00055ca4(uVar5,*puStack_498);
      if (iVar11 == 0) {
        uStack_460 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_07;
      }
      uStack_460 = 5;
      aiStack_4a8[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_460 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_460 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_49c,0);
      uVar15 = CONCAT44(puStack_494,&uStack_480);
      uVar4 = 0xd;
      if (iVar11 != 0) {
        uStack_460 = 8;
        aiStack_4a8[2] = UnityEngine.Component::get_gameObject(aiStack_4a8[2],0);
        if (iStack_46c == 0) {
          uStack_460 = 9;
          func_0x00e899f0();
        }
        uStack_460 = 10;
        func_0x00e97d5c(&uStack_488,0x1e,iStack_46c);
        uStack_460 = 0xb;
        (*(code *)*puStack_484)(uStack_488,aiStack_4a8[2]);
        uVar4 = 0xd;
        uVar15 = CONCAT44(puStack_494,&uStack_480);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_460 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_468,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_460 = 0xffffffff;
      func_0x00e97d9c(&uStack_478,0,*(undefined4 *)puVar3);
      uStack_460 = 0xffffffff;
      (*(code *)*puStack_474)(uStack_478);
    }
    uStack_460 = 0xffffffff;
    iVar11 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_460 = 0xffffffff;
    iVar12 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_460 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_460 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar11 == 0) goto LAB_000674e2;
      uStack_460 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar5,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_460 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_470,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (iStack_46c != 0) {
        uStack_460 = 0xffffffff;
        func_0x00e97d5c(&uStack_478,0x17,iStack_46c);
        uStack_460 = 0xffffffff;
        puStack_494 = (undefined4 *)(*(code *)*puStack_474)(uStack_478);
        puVar1 = PTR_DAT_0127c9a8;
        puVar3 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_494) {
          iVar6 = 0;
          puStack_498 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_460 = 0xffffffff;
            func_0x00e97d5c(&uStack_478,0x15,iStack_46c);
            uStack_460 = 0xffffffff;
            uVar5 = (*(code *)*puStack_474)(uStack_478,iVar6);
            uStack_460 = 0xffffffff;
            iVar11 = func_0x00065ed8(uVar5,*puStack_498);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_460 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_460 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
            if (iVar11 == 0) goto LAB_000674d8;
            uStack_460 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar5,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_460 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_470,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_494);
        }
        uVar4 = func_0x00e0bfa4(auStack_464);
        return uVar4;
      }
    }
LAB_000674d8:
    uStack_460 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_460 = iVar6;
  func_0x00e899f0();
  uStack_460 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_460 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_540 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_4a8[0] = extraout_r3_02 << 4;
  aiStack_4a8[1] = 0x674ff;
  piStack_514 = aiStack_4a8;
  puStack_50c = (undefined1 *)(aiStack_578 + 2);
  uVar4 = (uint)bRam0141c44c;
  iStack_510 = (uRam00067940 | 1) + 0x67550;
  puStack_51c = PTR____gxx_personality_sj0_0127c070;
  iStack_518 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_534);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_530 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_540;
  uStack_530 = 0xffffffff;
  iStack_53c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_530 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_53c,0);
  uStack_530 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar11 != 0) {
    uStack_530 = 0xffffffff;
    func_0x00e97d5c(&uStack_548,4);
    uStack_530 = 0xffffffff;
    iStack_538 = (*(code *)*puStack_544)(uStack_548);
    if (iStack_538 == 0) {
      uStack_530 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_550);
      puStack_564 = (undefined4 *)PTR_DAT_0127c754;
      puStack_568 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_56c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_530 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_538);
      uStack_530 = 0xe;
      iVar11 = (*(code *)*puStack_54c)(uStack_550);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_530 = 1;
      func_0x00e97d9c(&uStack_560,0,*puStack_564,iStack_538);
      uStack_530 = 2;
      uVar5 = (*(code *)*puStack_55c)(uStack_560);
      uStack_530 = 3;
      iVar11 = func_0x00055ca4(uVar5,*puStack_568);
      if (iVar11 == 0) {
        uStack_530 = 4;
        func_0x00e899f0();
        iVar11 = extraout_r1_08;
      }
      uStack_530 = 5;
      aiStack_578[2] = iVar11;
      iVar11 = UnityEngine.Object::get_name(iVar11,0);
      if (iVar11 == 0) {
        uStack_530 = 6;
        iVar11 = func_0x00e899f0();
      }
      uStack_530 = 7;
      iVar11 = System.String::StartsWith(iVar11,*puStack_56c,0);
      uVar15 = CONCAT44(puStack_564,&uStack_550);
      uVar4 = 0xd;
      if (iVar11 != 0) {
        uStack_530 = 8;
        aiStack_578[2] = UnityEngine.Component::get_gameObject(aiStack_578[2],0);
        if (iStack_53c == 0) {
          uStack_530 = 9;
          func_0x00e899f0();
        }
        uStack_530 = 10;
        func_0x00e97d5c(&uStack_558,0x1e,iStack_53c);
        uStack_530 = 0xb;
        (*(code *)*puStack_554)(uStack_558,aiStack_578[2]);
        uVar4 = 0xd;
        uVar15 = CONCAT44(puStack_564,&uStack_550);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_530 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_538,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_530 = 0xffffffff;
      func_0x00e97d9c(&uStack_548,0,*(undefined4 *)puVar3);
      uStack_530 = 0xffffffff;
      (*(code *)*puStack_544)(uStack_548);
    }
    if (iStack_53c != 0) {
      uStack_530 = 0xffffffff;
      func_0x00e97d5c(&uStack_548,0x17,iStack_53c);
      uStack_530 = 0xffffffff;
      puStack_564 = (undefined4 *)(*(code *)*puStack_544)(uStack_548);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_564) {
        iVar12 = 0;
        puStack_568 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_530 = 0xffffffff;
          func_0x00e97d5c(&uStack_548,0x15,iStack_53c);
          uStack_530 = 0xffffffff;
          uVar5 = (*(code *)*puStack_544)(uStack_548,iVar12);
          uStack_530 = 0xffffffff;
          iVar11 = func_0x00065ed8(uVar5,*puStack_568);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_530 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_530 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar11 == 0) goto LAB_00067916;
          uStack_530 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_530 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_540,0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_564);
      }
      uVar4 = func_0x00e0bfa4(auStack_534);
      return uVar4;
    }
LAB_00067916:
    uStack_530 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_530 = iVar12;
  func_0x00e899f0();
  uStack_530 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_530 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_578[0] = extraout_r3_03 << 4;
  iVar11 = extraout_r1_09 * 0x200;
  aiStack_578[1] = 0x6793d;
  piStack_5e4 = aiStack_578;
  puStack_5dc = (undefined1 *)&iStack_640;
  uVar4 = (uint)bRam0141c450;
  iStack_5e0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  iStack_5e8 = iRam00067e4c + 0x67992;
  iStack_610 = extraout_r1_09;
  func_0x00e0bfbc(auStack_604);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    uStack_600 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  *(int *)(iVar11 + 0x18) = iStack_610;
  uStack_600 = 0xffffffff;
  iStack_60c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_60c,0);
  uStack_600 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar12 == 0) goto LAB_00067e2e;
  uStack_600 = 0xffffffff;
  func_0x00e97d5c(&uStack_618,4);
  uStack_600 = 0xffffffff;
  iStack_608 = (*(code *)*puStack_614)(uStack_618);
  if (iStack_608 == 0) {
    uStack_600 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar4 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_620);
    puStack_634 = (undefined4 *)PTR_DAT_0127c754;
    puStack_638 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_63c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_600 = uVar4;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_608);
    uStack_600 = 0xe;
    iVar11 = (*(code *)*puStack_61c)(uStack_620);
    puVar3 = PTR_DAT_0127c314;
    if (iVar11 == 0) break;
    uStack_600 = 1;
    func_0x00e97d9c(&uStack_630,0,*puStack_634,iStack_608);
    uStack_600 = 2;
    uVar5 = (*(code *)*puStack_62c)(uStack_630);
    uStack_600 = 3;
    iVar11 = func_0x00055ca4(uVar5,*puStack_638);
    if (iVar11 == 0) {
      uStack_600 = 4;
      func_0x00e899f0();
      iVar11 = extraout_r1_10;
    }
    uStack_600 = 5;
    iStack_640 = iVar11;
    iVar11 = UnityEngine.Object::get_name(iVar11,0);
    if (iVar11 == 0) {
      uStack_600 = 6;
      iVar11 = func_0x00e899f0();
    }
    uStack_600 = 7;
    iVar11 = System.String::StartsWith(iVar11,*puStack_63c,0);
    uVar15 = CONCAT44(puStack_634,&uStack_620);
    uVar4 = 0xd;
    if (iVar11 != 0) {
      uStack_600 = 8;
      iStack_640 = UnityEngine.Component::get_gameObject(iStack_640,0);
      if (iStack_60c == 0) {
        uStack_600 = 9;
        func_0x00e899f0();
      }
      uStack_600 = 10;
      func_0x00e97d5c(&uStack_628,0x1e,iStack_60c);
      uStack_600 = 0xb;
      (*(code *)*puStack_624)(uStack_628,iStack_640);
      uVar4 = 0xd;
      uVar15 = CONCAT44(puStack_634,&uStack_620);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_600 = 0xffffffff;
  iVar11 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar11 != 0) {
    uStack_600 = 0xffffffff;
    func_0x00e97d9c(&uStack_618,0,*(undefined4 *)puVar3);
    uStack_600 = 0xffffffff;
    (*(code *)*puStack_614)(uStack_618);
  }
  uStack_600 = 0xffffffff;
  iVar11 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_600 = 0xffffffff;
  iVar12 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if (iVar12 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_600 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStack_600 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar11 == 0) goto LAB_00067e2e;
    uStack_600 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar11,uVar5,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_600 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_610,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (iStack_60c != 0) {
      iVar11 = -1;
      uStack_600 = 0xffffffff;
      func_0x00e97d5c(&uStack_618,0x17,iStack_60c);
      uStack_600 = 0xffffffff;
      puStack_634 = (undefined4 *)(*(code *)*puStack_614)(uStack_618);
      puVar1 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_634) {
        iVar6 = 0;
        puStack_638 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_600 = 0xffffffff;
          func_0x00e97d5c(&uStack_618,0x15,iStack_60c);
          uStack_600 = 0xffffffff;
          uVar5 = (*(code *)*puStack_614)(uStack_618,iVar6);
          uStack_600 = 0xffffffff;
          iVar12 = func_0x00065ed8(uVar5,*puStack_638);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_600 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_600 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar3,0);
          if (iVar12 == 0) goto LAB_00067e24;
          uStack_600 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_600 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_610,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_634);
      }
      uVar4 = func_0x00e0bfa4(auStack_604);
      return uVar4;
    }
  }
LAB_00067e24:
  uStack_600 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_600 = iVar6;
  func_0x00e899f0();
  uStack_600 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_600 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar11 << 9;
}



// void Spider__StartRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x134578

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::StartRush(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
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
  int iVar11;
  int iVar12;
  undefined *unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar15;
  undefined8 uVar16;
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
  float fStack_1a0;
  undefined1 auStack_198 [4];
  undefined4 uStack_194;
  undefined *puStack_18c;
  int iStack_188;
  int *piStack_184;
  undefined8 uStack_180;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined *puStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined *puStack_100;
  int *in_stack_ffffff04;
  undefined4 *in_stack_ffffff08;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  float fStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined *puStack_ac;
  float fStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 in_stack_ffffff78;
  undefined8 in_stack_ffffff80;
  undefined8 in_stack_ffffff88;
  float in_stack_ffffff98;
  undefined8 in_stack_ffffffa8;
  undefined4 *in_stack_ffffffb0;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d410 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x26a);
    *(undefined4 *)PTR_DAT_0127ddac = uVar5;
    cRam0141d410 = '\x01';
  }
  puVar4 = PTR_DAT_0127c980;
  iVar12 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar12 == 0) ||
     (iVar6 = UnityEngine.Animation::get_Item
                        (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xd4),0),
     iVar6 == 0)) {
    iVar6 = func_0x00e899f0();
    uStack_20 = puVar4;
    uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar6 + 0x338));
    uStack_28 = param_1;
    iStack_24 = iVar12;
    UnityEngine.Physics::get_gravity((int)register0x00000054 + -0x6c,0,0);
    if (*(int *)(iVar6 + 0x1c) != 0) {
      unaff_r8 = (undefined *)0x0;
      fVar14 = *(float *)(iVar6 + 0x33c);
      UnityEngine.Transform::get_position((int)register0x00000054 + -0x78,*(int *)(iVar6 + 0x1c),0);
      if (*(int *)(iVar6 + 0xc) != 0) {
        uVar15 = FloatVectorNeg(uVar15,2,2);
        UnityEngine.Transform::get_position((int)register0x00000054 + -0x84,*(int *)(iVar6 + 0xc),0)
        ;
        fStack_dc = (float)((ulonglong)in_stack_ffffff78 >> 0x20);
        puStack_d8 = (undefined4 *)in_stack_ffffff80;
        uStack_d4 = (undefined4)((ulonglong)in_stack_ffffff80 >> 0x20);
        puStack_d0 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Subtraction
                  ((int)register0x00000054 + -0x90,0,(int)in_stack_ffffff88,
                   (int)((ulonglong)in_stack_ffffff88 >> 0x20));
        fVar7 = (float)UnityEngine.Vector3::get_magnitude((int)register0x00000054 + -0x60,0);
        UnityEngine.Vector3::get_normalized(&puStack_9c,(int)register0x00000054 + -0x60,0);
        fStack_dc = fVar7 / (((float)uVar15 / in_stack_ffffff98) / fVar14);
        puStack_d8 = (undefined4 *)0x0;
        puStack_e0 = (undefined4 *)uStack_94;
        UnityEngine.Vector3::op_Multiply(&fStack_a8,0,puStack_9c,uStack_98);
        uVar5 = *(undefined4 *)(iVar6 + 0x338);
        UnityEngine.Vector3::get_up(&uStack_b4,0,0);
        puStack_e0 = (undefined4 *)uStack_b0;
        fStack_dc = (float)puStack_ac;
        puStack_d8 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_c0,0,uVar5,uStack_b4);
        puStack_e0 = (undefined4 *)uStack_b8;
        fStack_dc = fStack_a8;
        puStack_d8 = (undefined4 *)iStack_a4;
        uStack_d4 = iStack_a0;
        puStack_d0 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Addition(&iStack_cc,0,uStack_c0,uStack_bc);
        *(undefined4 *)(iVar6 + 0x2a8) = uStack_c4;
        *(ulonglong *)(iVar6 + 0x2a0) = CONCAT44(iStack_c8,iStack_cc);
        func_0x00e97d5c((int)register0x00000054 + -0x54,0x33,iVar6);
        uVar3 = (*(code *)*in_stack_ffffffb0)((int)((ulonglong)in_stack_ffffffa8 >> 0x20),0);
        return uVar3;
      }
    }
    uVar16 = func_0x00e899f0();
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar12 = (int)uVar16;
    uStack_e4 = 0x13875b;
    puStack_ec = puVar4;
    uStack_108 = uVar15;
    puStack_100 = unaff_r8;
    puStack_e8 = (undefined4 *)((int)register0x00000054 + -0x1c);
    if (cRam0141d414 == '\0') {
      uVar8 = func_0x00e8e7f8(0xcc);
      *(undefined4 *)PTR_DAT_0127ca48 = uVar8;
      cRam0141d414 = '\x01';
    }
    if (*(int *)(iVar12 + 8) == 0) {
LAB_0013889e:
      puVar10 = (uint *)func_0x00e899f0();
      uStack_180 = uVar15;
      if (cRam0141d418 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        cRam0141d418 = '\x01';
      }
      UnityEngine.Vector3::get_zero(&puStack_18c,0,0);
      puVar10[0xaa] = (uint)piStack_184;
      *(ulonglong *)(puVar10 + 0xa8) = CONCAT44(iStack_188,puStack_18c);
      if (puVar10[3] == 0) {
        func_0x00e899f0();
        return *puVar10;
      }
      UnityEngine.Transform::get_position(auStack_198,puVar10[3],0);
      puVar4 = PTR_DAT_0127cb44;
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar12 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar4;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x4c);
      UnityEngine.Physics::get_gravity(auStack_1a4,0,0);
      uVar15 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),0,0,0,0x20);
      fVar14 = (float)puVar10[0xd1];
      uVar15 = FloatVectorSub(CONCAT44(uVar5,uStack_194),uVar15,2,0x20);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1,uRam00138998),2);
      uVar15 = FloatVectorAdd(uVar15,uVar15,2);
      uVar3 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorAdd(CONCAT44(uVar5,SQRT(((float)uVar15 / fStack_1a0) / fVar14)),
                              CONCAT44(uVar3,uVar3),2);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,_UNK_0013899c),2);
      puVar10[0xdd] = (uint)uVar15;
      return uVar3;
    }
    uVar15 = CONCAT44(uVar5,uVar5);
    piVar9 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar12 + 8),0);
    piVar2 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127ca48)) {
      piVar2 = piVar9;
    }
    iVar6 = UnityEngine.Object::op_Inequality(0,piVar2,0,0);
    if (iVar6 != 0) {
      UnityEngine.Vector3::op_Multiply
                (extraout_s0,&uStack_114,0,*(undefined4 *)(iVar12 + 0x2a0),
                 *(undefined4 *)(iVar12 + 0x2a4));
      if (piVar2 == (int *)0x0) goto LAB_0013889e;
      UnityEngine.CharacterController::Move(piVar2,uStack_114,uStack_110,uStack_10c);
    }
    uVar8 = *(undefined4 *)(iVar12 + 0x2a0);
    uVar5 = *(undefined4 *)(iVar12 + 0x2a4);
    UnityEngine.Physics::get_gravity(&iStack_120,0,0);
    uVar13 = UnityEngine.Vector3::op_Multiply
                       (*(undefined4 *)(iVar12 + 0x33c),&uStack_12c,0,iStack_120,iStack_11c);
    UnityEngine.Vector3::op_Multiply(uVar13,auStack_198 + 0x60,0,uStack_12c,uStack_128);
    UnityEngine.Vector3::op_Addition(&uStack_144,0,uVar8,uVar5);
    *(undefined4 *)(iVar12 + 0x2a8) = uStack_13c;
    *(ulonglong *)(iVar12 + 0x2a0) = CONCAT44(uStack_140,uStack_144);
    return (uint)(*(float *)(iVar12 + 0x2a4) < 0.0);
  }
  UnityEngine.AnimationState::set_time(iVar6,0,0);
  uVar5 = *(undefined4 *)PTR_DAT_0127ddac;
  iVar12 = AudioManager::GetInstance(0,0);
  if (*(int *)(param_1 + 0xc) != 0) {
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_28,*(int *)(param_1 + 0xc),0);
    if (iVar12 != 0) {
      uVar3 = AudioManager::PlaySoundSingleAt(iVar12,uVar5,uStack_28,iStack_24);
      return uVar3;
    }
  }
  func_0x00e899f0();
  puVar4 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)func_0x00e899f0();
  }
  puStack_9c = (undefined1 *)&uStack_110;
  fStack_a8 = (float)(iRam00066794 + 0x663c0);
  uVar3 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00066798 | 1) + 0x663da;
  iStack_a4 = (int)register0x00000054 + -0x38;
  func_0x00e0bfbc(&uStack_c4,iStack_a0,0);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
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
  iVar12 = UnityEngine.Component::get_transform(puVar4,0);
  if (iVar12 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar12 = -1;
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
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar3 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&fStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      puStack_100 = (undefined *)extraout_r1_11;
      in_stack_ffffff04 = (int *)PTR_DAT_0127c380;
      in_stack_ffffff08 = (undefined4 *)PTR_DAT_0127ccbc;
    }
    while( true ) {
      uStack_c0 = uVar3;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar12 = (*(code *)*puStack_d8)(fStack_dc);
      puVar4 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&puStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar5 = (*(code *)*puStack_e8)(puStack_ec);
      uStack_c0 = 3;
      iVar12 = func_0x00055ca4(uVar5,*in_stack_ffffff08);
      if (iVar12 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_01;
      }
      uStack_c0 = 5;
      uStack_108 = CONCAT44(iVar12,(int)uStack_108);
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_c0 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_f4,0);
      uVar15 = CONCAT44(puStack_f0,&fStack_dc);
      uVar3 = 0x12;
      if (iVar12 != 0) {
        uStack_c0 = 8;
        uVar5 = UnityEngine.Object::get_name(uStack_108._4_4_,0);
        uStack_108 = CONCAT44(uStack_108._4_4_,uVar5);
        if (((*(byte *)(*in_stack_ffffff04 + 0xad) & 1) != 0) &&
           (*(int *)(*in_stack_ffffff04 + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        uVar5 = System.String::Concat(0,*puStack_f4,puStack_100,0);
        iVar12 = (int)uStack_108;
        if ((int)uStack_108 == 0) {
          uStack_c0 = 0xb;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_02;
          iVar12 = extraout_r2;
        }
        uStack_c0 = 0xc;
        iVar12 = System.String::Equals(iVar12,uVar5,0);
        uVar15 = CONCAT44(puStack_f0,&fStack_dc);
        uVar3 = 0x12;
        if (iVar12 == 1) {
          uStack_c0 = 0xd;
          uVar5 = UnityEngine.Component::get_gameObject(uStack_108._4_4_,0);
          uStack_108 = CONCAT44(uVar5,(int)uStack_108);
          if (iStack_cc == 0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,iStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,uStack_108._4_4_);
          uVar3 = 0x12;
          uVar15 = CONCAT44(puStack_f0,&fStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar4);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (iStack_cc != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,iStack_cc);
      uStack_c0 = 0xffffffff;
      iVar12 = (*(code *)*puStack_d0)(uStack_d4);
      puVar4 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar6 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,iStack_cc);
          uStack_c0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_d0)(uStack_d4,iVar6);
          uStack_c0 = 0xffffffff;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar4);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar12);
      }
      uVar3 = func_0x00e0bfa4(&uStack_c4);
      return uVar3;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_118 = extraout_r3 << 4;
  iStack_11c = (extraout_r2_00 + iVar12) * 0x400;
  uStack_114 = 0x66795;
  piStack_184 = &iStack_118;
  uStack_144 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uStack_140 = (undefined4)unaff_d14;
  uStack_13c = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  iStack_188 = iRam00066bb8 + 0x667da;
  uVar3 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  uStack_180 = CONCAT44(aiStack_1f8 + 2,(uRam00066bbc | 1) + 0x667f4);
  uStack_12c = extraout_r1_11;
  uStack_128 = unaff_r11;
  puStack_124 = puVar4;
  iStack_120 = iVar12;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    fStack_1a0 = -NAN;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  fStack_1a0 = -NAN;
  iStack_1ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  fStack_1a0 = -NAN;
  System.Collections.ArrayList::_ctor(iStack_1ac,0);
  fStack_1a0 = -NAN;
  iVar12 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar12,0);
  if (iVar12 == 0) {
    fStack_1a0 = -NAN;
    func_0x00e899f0();
    fStack_1a0 = -NAN;
    func_0x00047c54(unaff_r8);
  }
  else {
    fStack_1a0 = -NAN;
    func_0x00e97d5c(&uStack_1b4,4);
    fStack_1a0 = -NAN;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      fStack_1a0 = 2.38221e-44;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar3 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      uStack_1e4 = extraout_r1_03;
      iStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      fStack_1a0 = (float)uVar3;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1a8);
      fStack_1a0 = 2.66247e-44;
      iVar12 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar4 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      fStack_1a0 = 1.4013e-45;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      fStack_1a0 = 2.8026e-45;
      uVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      fStack_1a0 = 4.2039e-45;
      iVar12 = func_0x00055ca4(uVar5,*puStack_1d8);
      if (iVar12 == 0) {
        fStack_1a0 = 5.60519e-45;
        func_0x00e899f0();
        iVar12 = extraout_r1_04;
      }
      fStack_1a0 = 7.00649e-45;
      iStack_1e8 = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        fStack_1a0 = 8.40779e-45;
        iVar12 = func_0x00e899f0();
      }
      fStack_1a0 = 9.80909e-45;
      iVar12 = System.String::StartsWith(iVar12,*puStack_1d4,0);
      uVar15 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar3 = 0x12;
      if (iVar12 != 0) {
        fStack_1a0 = 1.12104e-44;
        aiStack_1f8[3] = UnityEngine.Object::get_name(iStack_1e8,0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          fStack_1a0 = 1.26117e-44;
          func_0x00e97f1c();
        }
        fStack_1a0 = 1.4013e-44;
        aiStack_1f8[2] = 0;
        uVar5 = System.String::Concat(0,*puStack_1d4,uStack_1e4,iStack_1e0);
        iVar12 = aiStack_1f8[3];
        if (aiStack_1f8[3] == 0) {
          fStack_1a0 = 1.54143e-44;
          func_0x00e899f0(0xb,uVar5);
          uVar5 = extraout_r1_05;
          iVar12 = extraout_r2_01;
        }
        fStack_1a0 = 1.68156e-44;
        iVar12 = System.String::Equals(iVar12,uVar5,0);
        uVar15 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar3 = 0x12;
        if (iVar12 == 1) {
          fStack_1a0 = 1.82169e-44;
          iStack_1e8 = UnityEngine.Component::get_gameObject(iStack_1e8,0);
          if (iStack_1ac == 0) {
            fStack_1a0 = 1.96182e-44;
            func_0x00e899f0();
          }
          fStack_1a0 = 2.10195e-44;
          func_0x00e97d5c(&uStack_1c4,0x1e,iStack_1ac);
          fStack_1a0 = 2.24208e-44;
          (*(code *)*puStack_1c0)(uStack_1c4,iStack_1e8);
          uVar3 = 0x12;
          uVar15 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    fStack_1a0 = -NAN;
    iVar12 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      fStack_1a0 = -NAN;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar4);
      fStack_1a0 = -NAN;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (iStack_1ac != 0) {
      fStack_1a0 = -NAN;
      func_0x00e97d5c(&uStack_1b4,0x17,iStack_1ac);
      fStack_1a0 = -NAN;
      iVar12 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar4 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar6 = 0;
        do {
          fStack_1a0 = -NAN;
          func_0x00e97d5c(&uStack_1b4,0x15,iStack_1ac);
          fStack_1a0 = -NAN;
          uVar5 = (*(code *)*puStack_1b0)(uStack_1b4,iVar6);
          fStack_1a0 = -NAN;
          uVar5 = func_0x00065ed8(uVar5,*(undefined4 *)puVar4);
          fStack_1a0 = -NAN;
          UnityEngine.Object::Destroy(0,uVar5,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar12);
      }
      uVar3 = func_0x00e0bfa4(auStack_1a4);
      return uVar3;
    }
  }
  fStack_1a0 = -NAN;
  func_0x00e899f0();
  fStack_1a0 = -NAN;
  iVar12 = func_0x00e0bfa0();
  aiStack_1f8[0] = extraout_r3_00 << 4;
  aiStack_1f8[1] = 0x66bb7;
  piStack_264 = aiStack_1f8;
  puStack_25c = (undefined1 *)(aiStack_2c8 + 2);
  uVar3 = (uint)bRam0141c444;
  iStack_260 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_268 = iRam00066ff4 + 0x66c10;
  uStack_290 = extraout_r1;
  func_0x00e0bfbc(auStack_284);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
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
  iVar6 = -1;
  *(undefined1 *)(iVar12 + 0x10) = uStack_290;
  uStack_280 = 0xffffffff;
  iStack_28c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_28c,0);
  uStack_280 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar12 != 0) {
    uStack_280 = 0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    uStack_280 = 0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      uStack_280 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar3 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_280 = uVar3;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_288);
      uStack_280 = 0xe;
      iVar12 = (*(code *)*puStack_29c)(uStack_2a0);
      puVar4 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_280 = 1;
      func_0x00e97d9c(&uStack_2b0,0,*puStack_2b4,iStack_288);
      uStack_280 = 2;
      uVar5 = (*(code *)*puStack_2ac)(uStack_2b0);
      uStack_280 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_2b8);
      if (iVar12 == 0) {
        uStack_280 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_06;
      }
      uStack_280 = 5;
      aiStack_2c8[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_280 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_280 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_2bc,0);
      uVar15 = CONCAT44(puStack_2b4,&uStack_2a0);
      uVar3 = 0xd;
      if (iVar12 != 0) {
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
        uVar3 = 0xd;
        uVar15 = CONCAT44(puStack_2b4,&uStack_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_280 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d9c(&uStack_298,0,*(undefined4 *)puVar4);
      uStack_280 = 0xffffffff;
      (*(code *)*puStack_294)(uStack_298);
    }
    if (iStack_28c != 0) {
      uStack_280 = 0xffffffff;
      func_0x00e97d5c(&uStack_298,0x17,iStack_28c);
      uStack_280 = 0xffffffff;
      puStack_2b4 = (undefined4 *)(*(code *)*puStack_294)(uStack_298);
      puVar1 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2b4) {
        iVar6 = 0;
        puStack_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_280 = 0xffffffff;
          func_0x00e97d5c(&uStack_298,0x15,iStack_28c);
          uStack_280 = 0xffffffff;
          uVar5 = (*(code *)*puStack_294)(uStack_298,iVar6);
          uStack_280 = 0xffffffff;
          iVar12 = func_0x00065ed8(uVar5,*puStack_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_280 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar12 == 0) goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00066fce;
          uStack_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar2,uStack_290,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_2b4);
      }
      uVar3 = func_0x00e0bfa4(auStack_284);
      return uVar3;
    }
LAB_00066fce:
    uStack_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_280 = iVar6;
  func_0x00e899f0();
  uStack_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_2c8[0] = extraout_r3_01 << 4;
  aiStack_2c8[1] = 0x66ff5;
  piStack_334 = aiStack_2c8;
  puStack_32c = (undefined1 *)(aiStack_398 + 2);
  uVar3 = (uint)bRam0141c448;
  iStack_330 = (uRam00067504 | 1) + 0x67046;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  iStack_338 = iRam00067500 + 0x6704c;
  uStack_360 = extraout_r1_00;
  func_0x00e0bfbc(auStack_354);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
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
  iVar11 = -1;
  *(undefined1 *)((iVar6 >> 5) + 0x11) = uStack_360;
  uStack_350 = 0xffffffff;
  iStack_35c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_35c,0);
  uStack_350 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform(iVar6 >> 5,0);
  if (iVar12 != 0) {
    uStack_350 = 0xffffffff;
    func_0x00e97d5c(&uStack_368,4);
    uStack_350 = 0xffffffff;
    iStack_358 = (*(code *)*puStack_364)(uStack_368);
    if (iStack_358 == 0) {
      uStack_350 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar3 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_370);
      puStack_384 = (undefined4 *)PTR_DAT_0127c754;
      puStack_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_350 = uVar3;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_358);
      uStack_350 = 0xe;
      iVar12 = (*(code *)*puStack_36c)(uStack_370);
      puVar4 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_350 = 1;
      func_0x00e97d9c(&uStack_380,0,*puStack_384,iStack_358);
      uStack_350 = 2;
      uVar5 = (*(code *)*puStack_37c)(uStack_380);
      uStack_350 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_388);
      if (iVar12 == 0) {
        uStack_350 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_07;
      }
      uStack_350 = 5;
      aiStack_398[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_350 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_350 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_38c,0);
      uVar15 = CONCAT44(puStack_384,&uStack_370);
      uVar3 = 0xd;
      if (iVar12 != 0) {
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
        uVar3 = 0xd;
        uVar15 = CONCAT44(puStack_384,&uStack_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_350 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_350 = 0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*(undefined4 *)puVar4);
      uStack_350 = 0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
    }
    uStack_350 = 0xffffffff;
    iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_350 = 0xffffffff;
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar11 = -1;
      uStack_350 = 0xffffffff;
      uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar12 == 0) goto LAB_000674e2;
      uStack_350 = 0xffffffff;
      piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
      if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar2 != (int *)0x0)) {
        uStack_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar2,uStack_360,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar11 = -1;
      if (iStack_35c != 0) {
        uStack_350 = 0xffffffff;
        func_0x00e97d5c(&uStack_368,0x17,iStack_35c);
        uStack_350 = 0xffffffff;
        puStack_384 = (undefined4 *)(*(code *)*puStack_364)(uStack_368);
        puVar1 = PTR_DAT_0127c9a8;
        puVar4 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_384) {
          iVar11 = 0;
          puStack_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_350 = 0xffffffff;
            func_0x00e97d5c(&uStack_368,0x15,iStack_35c);
            uStack_350 = 0xffffffff;
            uVar5 = (*(code *)*puStack_364)(uStack_368,iVar11);
            uStack_350 = 0xffffffff;
            iVar12 = func_0x00065ed8(uVar5,*puStack_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_350 = 0xffffffff;
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
            if (iVar12 == 0) goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
            if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
            goto LAB_000674d8;
            uStack_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar2,uStack_360,0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)puStack_384);
        }
        uVar3 = func_0x00e0bfa4(auStack_354);
        return uVar3;
      }
    }
LAB_000674d8:
    uStack_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_350 = iVar11;
  func_0x00e899f0();
  uStack_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_350 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  uStack_430 = (undefined4)((ulonglong)uVar15 >> 0x20);
  aiStack_398[0] = extraout_r3_02 << 4;
  aiStack_398[1] = 0x674ff;
  piStack_404 = aiStack_398;
  puStack_3fc = (undefined1 *)(aiStack_468 + 2);
  uVar3 = (uint)bRam0141c44c;
  iStack_400 = (uRam00067940 | 1) + 0x67550;
  puStack_40c = PTR____gxx_personality_sj0_0127c070;
  iStack_408 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_424);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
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
  iVar6 = -1;
  *(undefined4 *)((int)uVar15 + 0x14) = uStack_430;
  uStack_420 = 0xffffffff;
  iStack_42c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_42c,0);
  uStack_420 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar12 != 0) {
    uStack_420 = 0xffffffff;
    func_0x00e97d5c(&uStack_438,4);
    uStack_420 = 0xffffffff;
    iStack_428 = (*(code *)*puStack_434)(uStack_438);
    if (iStack_428 == 0) {
      uStack_420 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar3 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_440);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_420 = uVar3;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_428);
      uStack_420 = 0xe;
      iVar12 = (*(code *)*puStack_43c)(uStack_440);
      puVar4 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_420 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_428);
      uStack_420 = 2;
      uVar5 = (*(code *)*puStack_44c)(uStack_450);
      uStack_420 = 3;
      iVar12 = func_0x00055ca4(uVar5,*puStack_458);
      if (iVar12 == 0) {
        uStack_420 = 4;
        func_0x00e899f0();
        iVar12 = extraout_r1_08;
      }
      uStack_420 = 5;
      aiStack_468[2] = iVar12;
      iVar12 = UnityEngine.Object::get_name(iVar12,0);
      if (iVar12 == 0) {
        uStack_420 = 6;
        iVar12 = func_0x00e899f0();
      }
      uStack_420 = 7;
      iVar12 = System.String::StartsWith(iVar12,*puStack_45c,0);
      uVar15 = CONCAT44(puStack_454,&uStack_440);
      uVar3 = 0xd;
      if (iVar12 != 0) {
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
        uVar3 = 0xd;
        uVar15 = CONCAT44(puStack_454,&uStack_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_420 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d9c(&uStack_438,0,*(undefined4 *)puVar4);
      uStack_420 = 0xffffffff;
      (*(code *)*puStack_434)(uStack_438);
    }
    if (iStack_42c != 0) {
      uStack_420 = 0xffffffff;
      func_0x00e97d5c(&uStack_438,0x17,iStack_42c);
      uStack_420 = 0xffffffff;
      puStack_454 = (undefined4 *)(*(code *)*puStack_434)(uStack_438);
      puVar1 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_454) {
        iVar6 = 0;
        puStack_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_420 = 0xffffffff;
          func_0x00e97d5c(&uStack_438,0x15,iStack_42c);
          uStack_420 = 0xffffffff;
          uVar5 = (*(code *)*puStack_434)(uStack_438,iVar6);
          uStack_420 = 0xffffffff;
          iVar12 = func_0x00065ed8(uVar5,*puStack_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_420 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar12 == 0) goto LAB_00067916;
          uStack_420 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067916;
          uStack_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,uStack_430,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_454);
      }
      uVar3 = func_0x00e0bfa4(auStack_424);
      return uVar3;
    }
LAB_00067916:
    uStack_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_420 = iVar6;
  func_0x00e899f0();
  uStack_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_468[0] = extraout_r3_03 << 4;
  iVar12 = extraout_r1_09 * 0x200;
  aiStack_468[1] = 0x6793d;
  piStack_4d4 = aiStack_468;
  puStack_4cc = (undefined1 *)&iStack_530;
  uVar3 = (uint)bRam0141c450;
  iStack_4d0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d8 = iRam00067e4c + 0x67992;
  iStack_500 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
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
  iVar11 = -1;
  *(int *)(iVar12 + 0x18) = iStack_500;
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar12,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStack_508,4);
  uStack_4f0 = 0xffffffff;
  iStack_4f8 = (*(code *)*puStack_504)(uStack_508);
  if (iStack_4f8 == 0) {
    uStack_4f0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar3 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_510);
    puStack_524 = (undefined4 *)PTR_DAT_0127c754;
    puStack_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4f0 = uVar3;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4f8);
    uStack_4f0 = 0xe;
    iVar12 = (*(code *)*puStack_50c)(uStack_510);
    puVar4 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_4f0 = 1;
    func_0x00e97d9c(&uStack_520,0,*puStack_524,iStack_4f8);
    uStack_4f0 = 2;
    uVar5 = (*(code *)*puStack_51c)(uStack_520);
    uStack_4f0 = 3;
    iVar12 = func_0x00055ca4(uVar5,*puStack_528);
    if (iVar12 == 0) {
      uStack_4f0 = 4;
      func_0x00e899f0();
      iVar12 = extraout_r1_10;
    }
    uStack_4f0 = 5;
    iStack_530 = iVar12;
    iVar12 = UnityEngine.Object::get_name(iVar12,0);
    if (iVar12 == 0) {
      uStack_4f0 = 6;
      iVar12 = func_0x00e899f0();
    }
    uStack_4f0 = 7;
    iVar12 = System.String::StartsWith(iVar12,*puStack_52c,0);
    uVar15 = CONCAT44(puStack_524,&uStack_510);
    uVar3 = 0xd;
    if (iVar12 != 0) {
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
      uVar3 = 0xd;
      uVar15 = CONCAT44(puStack_524,&uStack_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4f0 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStack_508,0,*(undefined4 *)puVar4);
    uStack_4f0 = 0xffffffff;
    (*(code *)*puStack_504)(uStack_508);
  }
  uStack_4f0 = 0xffffffff;
  iVar12 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4f0 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar12,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar11 = -1;
    uStack_4f0 = 0xffffffff;
    uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar12 == 0) goto LAB_00067e2e;
    uStack_4f0 = 0xffffffff;
    piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar12,uVar5,0);
    if (((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a8)) && (piVar2 != (int *)0x0))
    {
      uStack_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar2,iStack_500,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar11 = -1;
    if (iStack_4fc != 0) {
      iVar12 = -1;
      uStack_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_508,0x17,iStack_4fc);
      uStack_4f0 = 0xffffffff;
      puStack_524 = (undefined4 *)(*(code *)*puStack_504)(uStack_508);
      puVar1 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_524) {
        iVar11 = 0;
        puStack_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_508,0x15,iStack_4fc);
          uStack_4f0 = 0xffffffff;
          uVar5 = (*(code *)*puStack_504)(uStack_508,iVar11);
          uStack_4f0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar5,*puStack_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4f0 = 0xffffffff;
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          piVar2 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar5,0);
          if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)puVar1)) || (piVar2 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar2,iStack_500,0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStack_524);
      }
      uVar3 = func_0x00e0bfa4(auStack_4f4);
      return uVar3;
    }
  }
LAB_00067e24:
  uStack_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4f0 = iVar11;
  func_0x00e899f0();
  uStack_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar12 << 9;
}



// void Spider__StartJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x134618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::StartJump(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 unaff_d9;
  undefined8 uVar13;
  undefined1 auStack_194 [4];
  float fStack_190;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  undefined8 uStack_17c;
  uint uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined1 auStack_124 [12];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [12];
  ulonglong uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  uStack_4c = 0;
  uStack_44 = 0;
  uVar12 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x338));
  UnityEngine.Physics::get_gravity(auStack_58,0,0);
  if (*(int *)(param_1 + 0x1c) != 0) {
    unaff_r8 = 0;
    UnityEngine.Transform::get_position(&uStack_64,*(int *)(param_1 + 0x1c),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      FloatVectorNeg(uVar12,2,2);
      UnityEngine.Transform::get_position(auStack_70,*(int *)(param_1 + 0xc),0);
      UnityEngine.Vector3::op_Subtraction(&uStack_7c,0,uStack_64,uStack_60);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(&uStack_4c,0);
      UnityEngine.Vector3::get_normalized(&uStack_88,&uStack_4c,0);
      UnityEngine.Vector3::op_Multiply(auStack_94,0,uStack_88,uStack_84);
      uVar8 = *(undefined4 *)(param_1 + 0x338);
      UnityEngine.Vector3::get_up(auStack_a0,0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_ac,0,uVar8,auStack_a0[0]);
      UnityEngine.Vector3::op_Addition(&uStack_b8,0,uStack_ac,uStack_a8);
      *(undefined4 *)(param_1 + 0x2a8) = uStack_b0;
      *(undefined8 *)(param_1 + 0x2a0) = uStack_b8;
      func_0x00e97d5c(&uStack_40,0x33,param_1);
      uVar2 = (*(code *)*puStack_3c)(uStack_40,0);
      return uVar2;
    }
  }
  uVar13 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar7 = (int)uVar13;
  uStack_f4 = uVar12;
  uStack_ec = unaff_r8;
  if (cRam0141d414 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d414 = '\x01';
  }
  if (*(int *)(iVar7 + 8) == 0) {
LAB_0013889e:
    puVar6 = (uint *)func_0x00e899f0();
    uStack_170 = uVar12;
    if (cRam0141d418 == '\0') {
      uVar8 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
      cRam0141d418 = '\x01';
    }
    UnityEngine.Vector3::get_zero(&uStack_17c,0,0);
    puVar6[0xaa] = uStack_174;
    *(undefined8 *)(puVar6 + 0xa8) = uStack_17c;
    if (puVar6[3] == 0) {
      func_0x00e899f0();
      return *puVar6;
    }
    UnityEngine.Transform::get_position(auStack_188,puVar6[3],0);
    puVar1 = PTR_DAT_0127cb44;
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
    UnityEngine.Physics::get_gravity(auStack_194,0,0);
    uVar12 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
    fVar11 = (float)puVar6[0xd1];
    uVar12 = FloatVectorSub(CONCAT44(uVar8,uStack_184),uVar12,2,0x20);
    uVar12 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1,uRam00138998),2);
    uVar12 = FloatVectorAdd(uVar12,uVar12,2);
    uVar2 = UnityEngine.Time::get_time(0,0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar8,SQRT(((float)uVar12 / fStack_190) / fVar11)),
                            CONCAT44(uVar2,uVar2),2);
    uVar12 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1_00,_UNK_0013899c),2);
    puVar6[0xdd] = (uint)uVar12;
    return uVar2;
  }
  uVar12 = CONCAT44(uVar8,uVar8);
  piVar4 = (int *)UnityEngine.GameObject::get_collider(*(int *)(iVar7 + 8),0);
  piVar9 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127ca48)) {
    piVar9 = piVar4;
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
  if (iVar5 != 0) {
    UnityEngine.Vector3::op_Multiply
              (extraout_s0,&uStack_100,0,*(undefined4 *)(iVar7 + 0x2a0),
               *(undefined4 *)(iVar7 + 0x2a4));
    if (piVar9 == (int *)0x0) goto LAB_0013889e;
    UnityEngine.CharacterController::Move(piVar9,uStack_100,uStack_fc,uStack_f8);
  }
  uVar3 = *(undefined4 *)(iVar7 + 0x2a0);
  uVar8 = *(undefined4 *)(iVar7 + 0x2a4);
  UnityEngine.Physics::get_gravity(&uStack_10c,0,0);
  uVar10 = UnityEngine.Vector3::op_Multiply
                     (*(undefined4 *)(iVar7 + 0x33c),&uStack_118,0,uStack_10c,uStack_108);
  UnityEngine.Vector3::op_Multiply(uVar10,auStack_124,0,uStack_118,uStack_114);
  UnityEngine.Vector3::op_Addition(&uStack_130,0,uVar3,uVar8);
  *(undefined4 *)(iVar7 + 0x2a8) = uStack_128;
  *(undefined8 *)(iVar7 + 0x2a0) = uStack_130;
  return (uint)(*(float *)(iVar7 + 0x2a4) < 0.0);
}



// bool Spider__Jump (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x13475c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Spider::Jump(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined1 auStack_c4 [4];
  float fStack_c0;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined8 uStack_ac;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d414 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar2;
    cRam0141d414 = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_0013889e:
    puVar5 = (uint *)func_0x00e899f0();
    uStack_a0 = unaff_d8;
    if (cRam0141d418 == '\0') {
      uVar2 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
      cRam0141d418 = '\x01';
    }
    UnityEngine.Vector3::get_zero(&uStack_ac,0,0);
    puVar5[0xaa] = uStack_a4;
    *(undefined8 *)(puVar5 + 0xa8) = uStack_ac;
    if (puVar5[3] == 0) {
      func_0x00e899f0();
      return *puVar5;
    }
    UnityEngine.Transform::get_position(auStack_b8,puVar5[3],0);
    puVar1 = PTR_DAT_0127cb44;
    uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
    UnityEngine.Physics::get_gravity(auStack_c4,0,0);
    uVar11 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),0,0,0,0x20);
    fVar10 = (float)puVar5[0xd1];
    uVar11 = FloatVectorSub(CONCAT44(uVar2,uStack_b4),uVar11,2,0x20);
    uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1,uRam00138998),2);
    uVar11 = FloatVectorAdd(uVar11,uVar11,2);
    uVar6 = UnityEngine.Time::get_time(0,0);
    uVar11 = FloatVectorAdd(CONCAT44(uVar2,SQRT(((float)uVar11 / fStack_c0) / fVar10)),
                            CONCAT44(uVar6,uVar6),2);
    uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_s1_00,_UNK_0013899c),2);
    puVar5[0xdd] = (uint)uVar11;
    return uVar6;
  }
  unaff_d8 = CONCAT44(param_2,param_2);
  piVar3 = (int *)UnityEngine.GameObject::get_collider(*(int *)(param_1 + 8),0);
  piVar7 = (int *)0x0;
  if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127ca48)) {
    piVar7 = piVar3;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,piVar7,0,0);
  if (iVar4 != 0) {
    UnityEngine.Vector3::op_Multiply
              (extraout_s0,&uStack_34,0,*(undefined4 *)(param_1 + 0x2a0),
               *(undefined4 *)(param_1 + 0x2a4));
    if (piVar7 == (int *)0x0) goto LAB_0013889e;
    UnityEngine.CharacterController::Move(piVar7,uStack_34,uStack_30,uStack_2c);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x2a0);
  uVar2 = *(undefined4 *)(param_1 + 0x2a4);
  UnityEngine.Physics::get_gravity(&uStack_40,0,0);
  uVar9 = UnityEngine.Vector3::op_Multiply
                    (*(undefined4 *)(param_1 + 0x33c),&uStack_4c,0,uStack_40,uStack_3c);
  UnityEngine.Vector3::op_Multiply(uVar9,auStack_58,0,uStack_4c,uStack_48);
  UnityEngine.Vector3::op_Addition(&uStack_64,0,uVar8,uVar2);
  *(undefined4 *)(param_1 + 0x2a8) = uStack_5c;
  *(undefined8 *)(param_1 + 0x2a0) = uStack_64;
  return (uint)(*(float *)(param_1 + 0x2a4) < 0.0);
}



// void Spider__StartLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1348a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Spider::StartLand(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar4;
  undefined8 unaff_d8;
  undefined4 uVar5;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined1 auStack_44 [4];
  float fStack_40;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d418 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d418 = '\x01';
  }
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  param_1[0xaa] = uStack_24;
  *(undefined8 *)(param_1 + 0xa8) = uStack_2c;
  if (param_1[3] == 0) {
    func_0x00e899f0();
    return *param_1;
  }
  UnityEngine.Transform::get_position(auStack_38,param_1[3],0);
  puVar1 = PTR_DAT_0127cb44;
  uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  UnityEngine.Physics::get_gravity(auStack_44,0,0);
  uVar6 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),0,0,0,0x20);
  fVar4 = (float)param_1[0xd1];
  uVar6 = FloatVectorSub(CONCAT44(uVar2,uStack_34),uVar6,2,0x20);
  uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s1,uRam00138998),2);
  uVar6 = FloatVectorAdd(uVar6,uVar6,2);
  uVar5 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar2,SQRT(((float)uVar6 / fStack_40) / fVar4)),
                         CONCAT44(uVar5,uVar5),2);
  uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s1_00,_UNK_0013899c),2);
  param_1[0xdd] = (int)uVar6;
  return uVar5;
}



// void Spider__Land (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1349a0

uint Spider::Land(int *param_1,int *param_2)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_r1;
  int *piVar13;
  int *piVar14;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  undefined4 auStack_138 [3];
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [8];
  undefined4 uStack_114;
  undefined4 auStack_110 [3];
  undefined8 uStack_104;
  undefined4 uStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int aiStack_c8 [3];
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined4 auStack_94 [3];
  undefined1 auStack_88 [4];
  float fStack_84;
  undefined8 uStack_7c;
  int iStack_74;
  int *piStack_70;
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
  
  if (cRam0141d41c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d41c = '\x01';
  }
  if (*(byte *)((int)param_1 + 0x2c9) != 0) {
    return (uint)*(byte *)((int)param_1 + 0x2c9);
  }
  piVar4 = param_2;
  if (param_1[2] != 0) {
    piVar4 = (int *)UnityEngine.GameObject::get_collider(param_1[2],0);
    piVar13 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127ca48)) {
      piVar13 = piVar4;
    }
    unaff_r8 = 0;
    iVar5 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
    if (iVar5 != 0) {
      aiStack_c8[2] = param_1[0xaa];
      uStack_b8 = 0;
      piStack_bc = param_2;
      UnityEngine.Vector3::op_Multiply(extraout_s0,&uStack_4c,0,param_1[0xa8],param_1[0xa9]);
      piVar4 = (int *)0x0;
      if (piVar13 == (int *)0x0) goto LAB_00138bd2;
      aiStack_c8[2] = 0;
      UnityEngine.CharacterController::Move(piVar13,uStack_4c,uStack_48,uStack_44);
    }
    piVar4 = param_1 + 0xa8;
    unaff_r10 = param_1[0xa8];
    unaff_r11 = param_1[0xa9];
    iVar5 = param_1[0xaa];
    UnityEngine.Physics::get_gravity(&uStack_58,0,0);
    piStack_bc = (int *)param_1[0xd1];
    uStack_b8 = 0;
    aiStack_c8[2] = uStack_50;
    uVar3 = UnityEngine.Vector3::op_Multiply(piStack_bc,&uStack_64,0,uStack_58,uStack_54);
    uStack_b8 = 0;
    aiStack_c8[2] = uStack_5c;
    piStack_bc = param_2;
    UnityEngine.Vector3::op_Multiply(uVar3,&piStack_70,0,uStack_64,uStack_60);
    piStack_bc = piStack_70;
    uStack_b8 = uStack_6c;
    uStack_b4 = uStack_68;
    uStack_b0 = 0;
    aiStack_c8[2] = iVar5;
    UnityEngine.Vector3::op_Addition(&uStack_7c,0,unaff_r10,unaff_r11);
    param_1[0xaa] = iStack_74;
    *(undefined8 *)piVar4 = uStack_7c;
    if (param_1[3] != 0) {
      UnityEngine.Transform::get_position(auStack_88,param_1[3],0);
      puVar1 = PTR_DAT_0127cb44;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      uVar3 = extraout_s1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
        uVar3 = extraout_s1_00;
      }
      uVar15 = CONCAT44(param_2,uRam00138bd8);
      uVar16 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(uint *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20)
      ;
      uVar16 = FloatVectorAdd(uVar16,uVar15,2);
      if ((float)uVar16 <= fStack_84) {
        return *(uint *)(iVar5 + 0x50);
      }
      piVar4 = (int *)param_1[3];
      if (piVar4 != (int *)0x0) {
        UnityEngine.Transform::get_position(auStack_94,piVar4,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (param_1[3] != 0) {
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
          UnityEngine.Transform::get_position(auStack_a0,param_1[3],0);
          uVar16 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
          uStack_a8 = 0;
          uStack_ac = 0;
          uVar16 = FloatVectorAdd(uVar16,uVar15,2);
          uStack_a4 = 0;
          aiStack_c8[2] = 0;
          UnityEngine.Vector3::_ctor(&uStack_ac,auStack_94[0],(int)uVar16,uStack_98);
          aiStack_c8[2] = 0;
          UnityEngine.Transform::set_position(piVar4,uStack_ac,uStack_a8,uStack_a4);
          OnLand(param_1);
          *(undefined1 *)((int)param_1 + 0x2c9) = 1;
          return 1;
        }
      }
    }
  }
LAB_00138bd2:
  func_0x00e899f0();
  iVar5 = *param_1;
  iStack_cc = param_1[3];
  aiStack_c8[0] = param_1[4];
  piStack_d4 = param_1 + 5;
  piVar4 = piVar4 + -0x33;
  aiStack_c8[1] = 0x138bd7;
  piVar13 = (int *)0x141d420;
  uStack_e0 = unaff_r8;
  iStack_dc = unaff_r10;
  iStack_d8 = unaff_r11;
  piStack_d0 = piVar4;
  if (cRam0141d420 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a,extraout_r1,param_1[1],param_1[2]);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26b);
    *(undefined4 *)PTR_DAT_0127ddb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26c);
    *(undefined4 *)PTR_DAT_0127ddb4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26d);
    *(undefined4 *)PTR_DAT_0127ddb8 = uVar3;
    cRam0141d420 = '\x01';
  }
  uStack_e8 = 0;
  piStack_ec = (int *)0x0;
  piStack_f4 = (int *)0x0;
  piStack_f8 = (int *)0x0;
  uStack_104 = 0;
  piStack_e4 = (int *)0x0;
  piStack_f0 = (int *)0x0;
  uStack_fc = 0;
  piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddb0,0);
  piVar14 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar14 = piVar6;
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
LAB_00138e62:
    iVar5 = func_0x00e899f0();
    uStack_194 = 0x138e67;
    piStack_1a4 = piVar13;
    piStack_1a0 = piVar4;
    piStack_19c = piVar14;
    piStack_198 = aiStack_c8;
    if (cRam0141d424 == '\0') {
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x220);
      *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
      cRam0141d424 = '\x01';
    }
    iVar8 = UnityEngine.Random::Range(0,0,100,0);
    iVar11 = get_Probability1(iVar5);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar8 < iVar11) {
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
      func_0x00e97d5c(&uStack_1ac,0xd,iVar5);
      (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar5 + 0x260) = uVar3;
      bVar2 = 0x1e;
    }
    else {
      iVar11 = get_Probability2(iVar5);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar8 < iVar11) {
        iVar8 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_1ac,0xd,iVar5);
        (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
        bVar2 = 0x24;
      }
      else {
        iVar11 = get_Probability3(iVar5);
        puVar1 = PTR_DAT_0127dc9c;
        if (iVar8 < iVar11) {
          iVar8 = *(int *)PTR_DAT_0127dc9c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_1ac,0xd,iVar5);
          (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
          bVar2 = 0x23;
        }
        else {
          iVar11 = get_Probability4(iVar5);
          puVar1 = PTR_DAT_0127dc9c;
          iVar12 = *(int *)PTR_DAT_0127dc9c;
          if (iVar8 < iVar11) {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            uVar3 = **(undefined4 **)(iVar12 + 0x50);
            func_0x00e97d5c(&uStack_1ac,0xd,iVar5);
            (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
            bVar2 = 0x21;
          }
          else {
            if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x28);
            func_0x00e97d5c(&uStack_1ac,0xd,iVar5);
            (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
            bVar2 = 0x22;
          }
        }
      }
    }
    return (uint)bVar2;
  }
  UnityEngine.Transform::get_position(auStack_110,*(int *)(iVar5 + 0xc),0);
  if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_11c,*(int *)(iVar5 + 0xc),0);
  piStack_190 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_ec,auStack_110[0],0x3f800000,uStack_114);
  piVar13 = piStack_e4;
  uVar3 = uStack_e8;
  piVar4 = piStack_ec;
  UnityEngine.Quaternion::get_identity(&uStack_12c,0,0);
  piStack_190 = piVar13;
  uStack_18c = uStack_12c;
  piStack_188 = piStack_128;
  piStack_184 = piStack_124;
  uStack_180 = uStack_120;
  uStack_17c = 0;
  UnityEngine.Object::Instantiate(0,piVar14,piVar4,uVar3);
  piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddb4,0);
  piVar6 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    if (*piVar7 != *(int *)PTR_DAT_0127c750) {
      piVar7 = (int *)0x0;
    }
    piVar6 = piVar7;
  }
  if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_138,*(int *)(iVar5 + 0xc),0);
  if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_144,*(int *)(iVar5 + 0xc),0);
  piStack_190 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_f8,auStack_138[0],0x3f000000,uStack_13c);
  piVar14 = piStack_f0;
  piVar4 = piStack_f4;
  piVar13 = piStack_f8;
  UnityEngine.Quaternion::get_identity(&uStack_154,0,0);
  piStack_190 = piVar14;
  uStack_18c = uStack_154;
  piStack_188 = piStack_150;
  piStack_184 = piStack_14c;
  uStack_180 = uStack_148;
  uStack_17c = 0;
  UnityEngine.Object::Instantiate(0,piVar6,piVar13,piVar4);
  if ((*(int *)(iVar5 + 0x50) == 0) ||
     (iVar8 = Player::GetTransform(*(int *)(iVar5 + 0x50),0), iVar8 == 0)) goto LAB_00138e62;
  piVar13 = (int *)0x0;
  UnityEngine.Transform::get_position(&uStack_160,iVar8,0);
  if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(&uStack_16c,*(int *)(iVar5 + 0xc),0);
  piStack_190 = piStack_158;
  uStack_18c = uStack_16c;
  piStack_188 = piStack_168;
  piStack_184 = piStack_164;
  uStack_180 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_178,0,uStack_160,uStack_15c);
  uStack_fc = uStack_170;
  uStack_104 = uStack_178;
  fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_104,0);
  uVar16 = CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x330));
  uVar16 = FloatVectorMult(uVar16,uVar16,2,0x20);
  piVar4 = piStack_164;
  piVar14 = piStack_168;
  if ((float)uVar16 <= fVar9) {
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar5 + 0x334));
    uVar16 = FloatVectorMult(uVar16,uVar16,2,0x20);
    if ((float)uVar16 <= fVar9) goto LAB_00138e46;
    if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00138e62;
    Player::OnHit(*(int *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x32c),0);
    uVar3 = *(undefined4 *)(iVar5 + 0x354);
  }
  else {
    if (*(int *)(iVar5 + 0x50) == 0) goto LAB_00138e62;
    Player::OnHit(*(int *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x328),0);
    uVar3 = *(undefined4 *)(iVar5 + 0x350);
  }
  Enemy::CheckKnocked(iVar5,uVar3,0);
LAB_00138e46:
  uVar10 = EnemyBoss::PlaySoundSingle(iVar5,*(undefined4 *)PTR_DAT_0127ddb8);
  return uVar10;
}



// void Spider__OnLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x134bdc

uint Spider::OnLand(int param_1)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 unaff_r5;
  int *piVar13;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 auStack_50 [3];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  
  piVar12 = (int *)0x141d420;
  if (cRam0141d420 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26b);
    *(undefined4 *)PTR_DAT_0127ddb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26c);
    *(undefined4 *)PTR_DAT_0127ddb4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26d);
    *(undefined4 *)PTR_DAT_0127ddb8 = uVar3;
    cRam0141d420 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  piStack_38 = (int *)0x0;
  uStack_44 = 0;
  piStack_24 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_3c = 0;
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddb0,0);
  piVar13 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar4;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_00138e62:
    iVar6 = func_0x00e899f0();
    uStack_d4 = 0x138e67;
    piStack_e4 = piVar12;
    uStack_e0 = unaff_r5;
    piStack_dc = piVar13;
    puStack_d8 = auStack_50 + 0x12;
    if (cRam0141d424 == '\0') {
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x220);
      *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
      cRam0141d424 = '\x01';
    }
    iVar9 = UnityEngine.Random::Range(0,0,100,0);
    iVar10 = get_Probability1(iVar6);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar9 < iVar10) {
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
      func_0x00e97d5c(&uStack_ec,0xd,iVar6);
      (*(code *)*puStack_e8)(uStack_ec,uVar3);
      uVar3 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(iVar6 + 0x260) = uVar3;
      bVar2 = 0x1e;
    }
    else {
      iVar10 = get_Probability2(iVar6);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar9 < iVar10) {
        iVar9 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_ec,0xd,iVar6);
        (*(code *)*puStack_e8)(uStack_ec,uVar3);
        bVar2 = 0x24;
      }
      else {
        iVar10 = get_Probability3(iVar6);
        puVar1 = PTR_DAT_0127dc9c;
        if (iVar9 < iVar10) {
          iVar9 = *(int *)PTR_DAT_0127dc9c;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_ec,0xd,iVar6);
          (*(code *)*puStack_e8)(uStack_ec,uVar3);
          bVar2 = 0x23;
        }
        else {
          iVar10 = get_Probability4(iVar6);
          puVar1 = PTR_DAT_0127dc9c;
          iVar11 = *(int *)PTR_DAT_0127dc9c;
          if (iVar9 < iVar10) {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar1;
            }
            uVar3 = **(undefined4 **)(iVar11 + 0x50);
            func_0x00e97d5c(&uStack_ec,0xd,iVar6);
            (*(code *)*puStack_e8)(uStack_ec,uVar3);
            bVar2 = 0x21;
          }
          else {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x28);
            func_0x00e97d5c(&uStack_ec,0xd,iVar6);
            (*(code *)*puStack_e8)(uStack_ec,uVar3);
            bVar2 = 0x22;
          }
        }
      }
    }
    return (uint)bVar2;
  }
  UnityEngine.Transform::get_position(auStack_50,*(int *)(param_1 + 0xc),0);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_5c,*(int *)(param_1 + 0xc),0);
  piStack_d0 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_2c,auStack_50[0],0x3f800000,uStack_54);
  piVar12 = piStack_24;
  uVar3 = uStack_28;
  unaff_r5 = uStack_2c;
  UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
  piStack_d0 = piVar12;
  uStack_cc = uStack_6c;
  piStack_c8 = piStack_68;
  uStack_c4 = uStack_64;
  uStack_c0 = uStack_60;
  uStack_bc = 0;
  UnityEngine.Object::Instantiate(0,piVar13,unaff_r5,uVar3);
  piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ddb4,0);
  piVar4 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != *(int *)PTR_DAT_0127c750) {
      piVar5 = (int *)0x0;
    }
    piVar4 = piVar5;
  }
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_78,*(int *)(param_1 + 0xc),0);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(auStack_84,*(int *)(param_1 + 0xc),0);
  piStack_d0 = (int *)0x0;
  UnityEngine.Vector3::_ctor(&piStack_38,auStack_78[0],0x3f000000,uStack_7c);
  piVar13 = piStack_30;
  unaff_r5 = uStack_34;
  piVar12 = piStack_38;
  UnityEngine.Quaternion::get_identity(&uStack_94,0,0);
  piStack_d0 = piVar13;
  uStack_cc = uStack_94;
  piStack_c8 = piStack_90;
  uStack_c4 = uStack_8c;
  uStack_c0 = uStack_88;
  uStack_bc = 0;
  UnityEngine.Object::Instantiate(0,piVar4,piVar12,unaff_r5);
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_00138e62;
  iVar6 = Player::GetTransform(*(int *)(param_1 + 0x50),0);
  if (iVar6 == 0) goto LAB_00138e62;
  piVar12 = (int *)0x0;
  UnityEngine.Transform::get_position(&uStack_a0,iVar6,0);
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_00138e62;
  UnityEngine.Transform::get_position(&uStack_ac,*(int *)(param_1 + 0xc),0);
  piStack_d0 = piStack_98;
  uStack_cc = uStack_ac;
  piStack_c8 = piStack_a8;
  uStack_c4 = uStack_a4;
  uStack_c0 = 0;
  UnityEngine.Vector3::op_Subtraction(&uStack_b8,0,uStack_a0,uStack_9c);
  uStack_3c = uStack_b0;
  uStack_44 = uStack_b8;
  fVar7 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_44,0);
  uVar14 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x330));
  uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
  unaff_r5 = uStack_a4;
  piVar13 = piStack_a8;
  if ((float)uVar14 <= fVar7) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(param_1 + 0x334));
    uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
    if ((float)uVar14 <= fVar7) goto LAB_00138e46;
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_00138e62;
    Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x32c),0);
    uVar3 = *(undefined4 *)(param_1 + 0x354);
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_00138e62;
    Player::OnHit(*(int *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x328),0);
    uVar3 = *(undefined4 *)(param_1 + 0x350);
  }
  Enemy::CheckKnocked(param_1,uVar3,0);
LAB_00138e46:
  uVar8 = EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127ddb8);
  return uVar8;
}



// uint8_t Spider__ChangeStateFar (Spider_o* __this, const MethodInfo* method);
// RVA 0x134e68

undefined1 Spider::ChangeStateFar(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d424 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    cRam0141d424 = '\x01';
  }
  iVar4 = UnityEngine.Random::Range(0,0,100,0);
  iVar5 = get_Probability1(param_1);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,param_1);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    uVar3 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x260) = uVar3;
    uVar2 = 0x1e;
  }
  else {
    iVar5 = get_Probability2(param_1);
    puVar1 = PTR_DAT_0127dc9c;
    if (iVar4 < iVar5) {
      iVar4 = *(int *)PTR_DAT_0127dc9c;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      uVar2 = 0x24;
    }
    else {
      iVar5 = get_Probability3(param_1);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar4 < iVar5) {
        iVar4 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_1c,0xd,param_1);
        (*(code *)*puStack_18)(uStack_1c,uVar3);
        uVar2 = 0x23;
      }
      else {
        iVar5 = get_Probability4(param_1);
        puVar1 = PTR_DAT_0127dc9c;
        iVar6 = *(int *)PTR_DAT_0127dc9c;
        if (iVar4 < iVar5) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar3 = **(undefined4 **)(iVar6 + 0x50);
          func_0x00e97d5c(&uStack_1c,0xd,param_1);
          (*(code *)*puStack_18)(uStack_1c,uVar3);
          uVar2 = 0x21;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x28);
          func_0x00e97d5c(&uStack_1c,0xd,param_1);
          (*(code *)*puStack_18)(uStack_1c,uVar3);
          uVar2 = 0x22;
        }
      }
    }
  }
  return uVar2;
}



// uint8_t Spider__ChangeStateNear (Spider_o* __this, const MethodInfo* method);
// RVA 0x135020

undefined1 Spider::ChangeStateNear(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d428 == '\0') {
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    cRam0141d428 = '\x01';
  }
  uVar2 = Enemy::GetNearestPlayer(param_1,0);
  Enemy::ChangeTargetPlayer(param_1,uVar2,0);
  func_0x00e97d5c(&uStack_1c,0x1c,param_1);
  fVar3 = (float)(*(code *)*puStack_18)(uStack_1c);
  puVar1 = PTR_DAT_0127dc9c;
  if (*(float *)(param_1 + 0x280) <= fVar3) {
    iVar5 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability5(param_1);
    puVar1 = PTR_DAT_0127dc9c;
    iVar4 = *(int *)PTR_DAT_0127dc9c;
    if (iVar5 < iVar6) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_1c,0xd,param_1);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return 0x1f;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18);
  func_0x00e97d5c(&uStack_1c,0xd,param_1);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  return 0x20;
}



// void Spider__OnIdle (Spider_o* __this, const MethodInfo* method);
// RVA 0x13513c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

undefined * Spider::OnIdle(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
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
  int iVar10;
  uint uVar11;
  undefined *unaff_r8;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar12;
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
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d42c == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d42c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0013943a;
      puVar4 = (undefined *)GameMode::IsSingle(iVar3,0);
      if (puVar4 != (undefined *)0x1) {
        return puVar4;
      }
    }
    iVar3 = Enemy::GetTargetPlayer(param_1,0);
    if (iVar3 != 0) {
      Player::GetUserID(iVar3,0);
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar12 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                              CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2ac)),2,0x20);
      puVar4 = (undefined *)get_MaxIdleTime(param_1);
      if ((float)uVar12 <= (float)puVar4) {
        return puVar4;
      }
      func_0x00e97d5c(&uStack_30,0x1b,param_1);
      fVar5 = (float)(*(code *)*puStack_2c)(uStack_30);
      unaff_d8 = CONCAT44(fVar5,fVar5);
      fVar6 = (float)Enemy::get_AttackRange(param_1,0);
      puVar4 = PTR_DAT_0127dc9c;
      if (fVar6 <= fVar5) {
        if (*(float *)(param_1 + 0x2dc) <= fVar5) {
          iVar3 = *(int *)PTR_DAT_0127dc9c;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar4;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28);
          func_0x00e97d5c(&uStack_30,0xd,param_1);
          (*(code *)*puStack_2c)(uStack_30,uVar2);
          unaff_r8 = (undefined *)Enemy::GetFarthestPlayer(param_1,0);
          Enemy::ChangeTargetPlayer(param_1,unaff_r8,0);
LAB_00139358:
          StartRush(param_1);
          iVar3 = 0x22;
        }
        else {
          iVar3 = ChangeStateFar(param_1);
          if (iVar3 != 0x1e) {
            unaff_r8 = (undefined *)Enemy::GetRandomPlayer(param_1,0);
            goto LAB_00139334;
          }
          unaff_r8 = (undefined *)Enemy::GetNearestPlayer();
          Enemy::ChangeTargetPlayer(param_1,unaff_r8,0);
          iVar3 = 0x1e;
        }
      }
      else {
        iVar3 = ChangeStateNear(param_1);
        unaff_r8 = (undefined *)Enemy::GetNearestPlayer(param_1,0);
LAB_00139334:
        if (iVar3 == 0) {
          return unaff_r8;
        }
        Enemy::ChangeTargetPlayer(param_1,unaff_r8,0);
        if (iVar3 == 0x21) {
          StartJump(param_1);
          iVar3 = 0x21;
        }
        else if (iVar3 == 0x22) goto LAB_00139358;
      }
      func_0x00e97d5c(&uStack_30,0x18,param_1);
      (*(code *)*puStack_2c)(uStack_30);
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
        puVar8 = (undefined *)GameMode::IsMultiPlayer(iVar7,0);
        if (puVar8 != (undefined *)0x1) {
          return puVar8;
        }
        uVar2 = Enemy::get_EnemyID(param_1,0);
        iVar7 = Enemy::GetTransform(param_1,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position(&uStack_3c,iVar7,0);
          uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_4c = uStack_38;
          uStack_48 = uStack_34;
          uStack_40 = 0;
          puStack_44 = unaff_r8;
          EnemyStateRequest::_ctor(uVar9,uVar2,iVar3,uStack_3c);
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            puVar4 = (undefined *)NetworkManager::SendRequest(iVar3,uVar9,0);
            return puVar4;
          }
        }
      }
    }
  }
LAB_0013943a:
  func_0x00e899f0();
  uStack_50 = 0x13943f;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d430 == '\0') {
    uVar2 = func_0x00e8f1d0(0x26e);
    *(undefined4 *)PTR_DAT_0127ddbc = uVar2;
    uVar2 = func_0x00e8f1d0(0x26f);
    *(undefined4 *)PTR_DAT_0127ddc0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x270);
    *(undefined4 *)PTR_DAT_0127ddc4 = uVar2;
    cRam0141d430 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127ddbc,*(undefined4 *)PTR_DAT_0127ddbc);
  EnemyBoss::StopSound(PTR_DAT_0127ddc0,*(undefined4 *)PTR_DAT_0127ddc0);
  uVar2 = *(undefined4 *)PTR_DAT_0127ddc4;
  iVar3 = AudioManager::GetInstance(0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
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
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uStack_e0 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uStack_e0 = 0xffffffff;
  iStack_ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_ec,0);
  uStack_e0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar3 == 0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iVar3 = -1;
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
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar11 = 0x12;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_fc);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_118 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_114 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_11c = (int *)PTR_DAT_0127c380;
      uStack_120 = uVar2;
    }
    while( true ) {
      uStack_e0 = uVar11;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_e8);
      uStack_e0 = 0x13;
      iVar3 = (*(code *)*puStack_f8)(uStack_fc);
      puVar4 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStack_e0 = 1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      uStack_e0 = 2;
      uVar2 = (*(code *)*puStack_108)(uStack_10c);
      uStack_e0 = 3;
      iVar3 = func_0x00055ca4(uVar2,*puStack_118);
      if (iVar3 == 0) {
        uStack_e0 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_01;
      }
      uStack_e0 = 5;
      iStack_124 = iVar3;
      iVar3 = UnityEngine.Object::get_name(iVar3,0);
      if (iVar3 == 0) {
        uStack_e0 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_e0 = 7;
      iVar3 = System.String::StartsWith(iVar3,*puStack_114,0);
      uVar12 = CONCAT44(puStack_110,&uStack_fc);
      uVar11 = 0x12;
      if (iVar3 != 0) {
        uStack_e0 = 8;
        iStack_128 = UnityEngine.Object::get_name(iStack_124,0);
        if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
          uStack_e0 = 9;
          func_0x00e97f1c();
        }
        uStack_e0 = 10;
        uVar2 = System.String::Concat(0,*puStack_114,uStack_120,0);
        iVar3 = iStack_128;
        if (iStack_128 == 0) {
          uStack_e0 = 0xb;
          func_0x00e899f0(0xb,uVar2);
          uVar2 = extraout_r1_02;
          iVar3 = extraout_r2;
        }
        uStack_e0 = 0xc;
        iVar3 = System.String::Equals(iVar3,uVar2,0);
        uVar12 = CONCAT44(puStack_110,&uStack_fc);
        uVar11 = 0x12;
        if (iVar3 == 1) {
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
          uVar12 = CONCAT44(puStack_110,&uStack_fc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar3 = 0x85;
    uStack_e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)puVar4);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_f0)(uStack_f4);
    }
    if (iStack_ec != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_f4,0x17,iStack_ec);
      uStack_e0 = 0xffffffff;
      iVar3 = (*(code *)*puStack_f0)(uStack_f4);
      puVar4 = PTR_DAT_0127c750;
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          uStack_e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_f4,0x15,iStack_ec);
          uStack_e0 = 0xffffffff;
          uVar2 = (*(code *)*puStack_f0)(uStack_f4,iVar7);
          uStack_e0 = 0xffffffff;
          uVar2 = func_0x00065ed8(uVar2,*(undefined4 *)puVar4);
          uStack_e0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar2,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      puVar4 = (undefined *)func_0x00e0bfa4(auStack_e4);
      return puVar4;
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
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uStack_1c0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
  }
  uStack_1c0 = 0xffffffff;
  iStack_1cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1cc,0);
  uStack_1c0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar3,0);
  if (iVar3 == 0) {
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
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar11 = 0x12;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_1dc);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      uStack_204 = extraout_r1_03;
      iStack_200 = extraout_r2_00;
    }
    while( true ) {
      uStack_1c0 = uVar11;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_1c8);
      uStack_1c0 = 0x13;
      iVar3 = (*(code *)*puStack_1d8)(uStack_1dc);
      puVar4 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar2 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      iVar3 = func_0x00055ca4(uVar2,*puStack_1f8);
      if (iVar3 == 0) {
        uStack_1c0 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_04;
      }
      uStack_1c0 = 5;
      iStack_208 = iVar3;
      iVar3 = UnityEngine.Object::get_name(iVar3,0);
      if (iVar3 == 0) {
        uStack_1c0 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_1c0 = 7;
      iVar3 = System.String::StartsWith(iVar3,*puStack_1f4,0);
      uVar12 = CONCAT44(puStack_1f0,&uStack_1dc);
      uVar11 = 0x12;
      if (iVar3 != 0) {
        uStack_1c0 = 8;
        aiStack_218[3] = UnityEngine.Object::get_name(iStack_208,0);
        if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
          uStack_1c0 = 9;
          func_0x00e97f1c();
        }
        uStack_1c0 = 10;
        aiStack_218[2] = 0;
        uVar2 = System.String::Concat(0,*puStack_1f4,uStack_204,iStack_200);
        iVar3 = aiStack_218[3];
        if (aiStack_218[3] == 0) {
          uStack_1c0 = 0xb;
          func_0x00e899f0(0xb,uVar2);
          uVar2 = extraout_r1_05;
          iVar3 = extraout_r2_01;
        }
        uStack_1c0 = 0xc;
        iVar3 = System.String::Equals(iVar3,uVar2,0);
        uVar12 = CONCAT44(puStack_1f0,&uStack_1dc);
        uVar11 = 0x12;
        if (iVar3 == 1) {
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
          uVar12 = CONCAT44(puStack_1f0,&uStack_1dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1c0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)puVar4);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d0)(uStack_1d4);
    }
    if (iStack_1cc != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1d4,0x17,iStack_1cc);
      uStack_1c0 = 0xffffffff;
      iVar3 = (*(code *)*puStack_1d0)(uStack_1d4);
      puVar4 = PTR_DAT_0127c750;
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d4,0x15,iStack_1cc);
          uStack_1c0 = 0xffffffff;
          uVar2 = (*(code *)*puStack_1d0)(uStack_1d4,iVar7);
          uStack_1c0 = 0xffffffff;
          uVar2 = func_0x00065ed8(uVar2,*(undefined4 *)puVar4);
          uStack_1c0 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar2,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      puVar4 = (undefined *)func_0x00e0bfa4(auStack_1c4);
      return puVar4;
    }
  }
  uStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1c0 = 0xffffffff;
  iVar3 = func_0x00e0bfa0();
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
    uVar2 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
    uStack_2a0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    bRam0141c444 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)(iVar3 + 0x10) = uStack_2b0;
  uStack_2a0 = 0xffffffff;
  iStack_2ac = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2ac,0);
  uStack_2a0 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar3 != 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2b8,4);
    uStack_2a0 = 0xffffffff;
    iStack_2a8 = (*(code *)*puStack_2b4)(uStack_2b8);
    if (iStack_2a8 == 0) {
      uStack_2a0 = 0xc;
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_2c0);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_2a0 = uVar11;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_2a8);
      uStack_2a0 = 0xe;
      iVar3 = (*(code *)*puStack_2bc)(uStack_2c0);
      puVar4 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStack_2a0 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_2a8);
      uStack_2a0 = 2;
      uVar2 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_2a0 = 3;
      iVar3 = func_0x00055ca4(uVar2,*puStack_2d8);
      if (iVar3 == 0) {
        uStack_2a0 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_06;
      }
      uStack_2a0 = 5;
      aiStack_2e8[2] = iVar3;
      iVar3 = UnityEngine.Object::get_name(iVar3,0);
      if (iVar3 == 0) {
        uStack_2a0 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_2a0 = 7;
      iVar3 = System.String::StartsWith(iVar3,*puStack_2dc,0);
      uVar12 = CONCAT44(puStack_2d4,&uStack_2c0);
      uVar11 = 0xd;
      if (iVar3 != 0) {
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
        uVar12 = CONCAT44(puStack_2d4,&uStack_2c0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_2a0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_2a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2b8,0,*(undefined4 *)puVar4);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2b4)(uStack_2b8);
    }
    if (iStack_2ac != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2b8,0x17,iStack_2ac);
      uStack_2a0 = 0xffffffff;
      puStack_2d4 = (undefined4 *)(*(code *)*puStack_2b4)(uStack_2b8);
      puVar8 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_2d4) {
        iVar7 = 0;
        puStack_2d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_2a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2b8,0x15,iStack_2ac);
          uStack_2a0 = 0xffffffff;
          uVar2 = (*(code *)*puStack_2b4)(uStack_2b8,iVar7);
          uStack_2a0 = 0xffffffff;
          iVar3 = func_0x00065ed8(uVar2,*puStack_2d8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_2a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_2a0 = 0xffffffff;
          uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar3 == 0) goto LAB_00066fce;
          uStack_2a0 = 0xffffffff;
          piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar2,0);
          if (((piVar1 == (int *)0x0) || (*piVar1 != *(int *)puVar8)) || (piVar1 == (int *)0x0))
          goto LAB_00066fce;
          uStack_2a0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar1,uStack_2b0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_2d4);
      }
      puVar4 = (undefined *)func_0x00e0bfa4(auStack_2a4);
      return puVar4;
    }
LAB_00066fce:
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2a0 = iVar7;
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
    uVar2 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
    uStack_370 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
    bRam0141c448 = 1;
  }
  iVar10 = -1;
  *(undefined1 *)((iVar7 >> 5) + 0x11) = uStack_380;
  uStack_370 = 0xffffffff;
  iStack_37c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_370 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_37c,0);
  uStack_370 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform(iVar7 >> 5,0);
  if (iVar3 != 0) {
    uStack_370 = 0xffffffff;
    func_0x00e97d5c(&uStack_388,4);
    uStack_370 = 0xffffffff;
    iStack_378 = (*(code *)*puStack_384)(uStack_388);
    if (iStack_378 == 0) {
      uStack_370 = 0xc;
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_390);
      puStack_3a4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3ac = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_370 = uVar11;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_378);
      uStack_370 = 0xe;
      iVar3 = (*(code *)*puStack_38c)(uStack_390);
      puVar4 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStack_370 = 1;
      func_0x00e97d9c(&uStack_3a0,0,*puStack_3a4,iStack_378);
      uStack_370 = 2;
      uVar2 = (*(code *)*puStack_39c)(uStack_3a0);
      uStack_370 = 3;
      iVar3 = func_0x00055ca4(uVar2,*puStack_3a8);
      if (iVar3 == 0) {
        uStack_370 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_07;
      }
      uStack_370 = 5;
      aiStack_3b8[2] = iVar3;
      iVar3 = UnityEngine.Object::get_name(iVar3,0);
      if (iVar3 == 0) {
        uStack_370 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_370 = 7;
      iVar3 = System.String::StartsWith(iVar3,*puStack_3ac,0);
      uVar12 = CONCAT44(puStack_3a4,&uStack_390);
      uVar11 = 0xd;
      if (iVar3 != 0) {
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
        uVar12 = CONCAT44(puStack_3a4,&uStack_390);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_370 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_378,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_370 = 0xffffffff;
      func_0x00e97d9c(&uStack_388,0,*(undefined4 *)puVar4);
      uStack_370 = 0xffffffff;
      (*(code *)*puStack_384)(uStack_388);
    }
    uStack_370 = 0xffffffff;
    iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_370 = 0xffffffff;
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_370 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar10 = -1;
      uStack_370 = 0xffffffff;
      uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar3 == 0) goto LAB_000674e2;
      uStack_370 = 0xffffffff;
      piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar2,0);
      if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar1 != (int *)0x0)) {
        uStack_370 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar1,uStack_380,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar10 = -1;
      if (iStack_37c != 0) {
        uStack_370 = 0xffffffff;
        func_0x00e97d5c(&uStack_388,0x17,iStack_37c);
        uStack_370 = 0xffffffff;
        puStack_3a4 = (undefined4 *)(*(code *)*puStack_384)(uStack_388);
        puVar8 = PTR_DAT_0127c9a8;
        puVar4 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_3a4) {
          iVar10 = 0;
          puStack_3a8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_370 = 0xffffffff;
            func_0x00e97d5c(&uStack_388,0x15,iStack_37c);
            uStack_370 = 0xffffffff;
            uVar2 = (*(code *)*puStack_384)(uStack_388,iVar10);
            uStack_370 = 0xffffffff;
            iVar3 = func_0x00065ed8(uVar2,*puStack_3a8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_370 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_370 = 0xffffffff;
            uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
            if (iVar3 == 0) goto LAB_000674d8;
            uStack_370 = 0xffffffff;
            piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar2,0);
            if (((piVar1 == (int *)0x0) || (*piVar1 != *(int *)puVar8)) || (piVar1 == (int *)0x0))
            goto LAB_000674d8;
            uStack_370 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar1,uStack_380,0);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)puStack_3a4);
        }
        puVar4 = (undefined *)func_0x00e0bfa4(auStack_374);
        return puVar4;
      }
    }
LAB_000674d8:
    uStack_370 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_370 = iVar10;
  func_0x00e899f0();
  uStack_370 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_370 = 0xffffffff;
  uVar12 = func_0x00e0bfa0();
  uStack_450 = (undefined4)((ulonglong)uVar12 >> 0x20);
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
    uVar2 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
    uStack_440 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar2;
    bRam0141c44c = 1;
  }
  iVar7 = -1;
  *(undefined4 *)((int)uVar12 + 0x14) = uStack_450;
  uStack_440 = 0xffffffff;
  iStack_44c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_440 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_44c,0);
  uStack_440 = 0xffffffff;
  iVar3 = UnityEngine.Component::get_transform((int)uVar12,0);
  if (iVar3 != 0) {
    uStack_440 = 0xffffffff;
    func_0x00e97d5c(&uStack_458,4);
    uStack_440 = 0xffffffff;
    iStack_448 = (*(code *)*puStack_454)(uStack_458);
    if (iStack_448 == 0) {
      uStack_440 = 0xc;
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar11 = 0xd;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_460);
      puStack_474 = (undefined4 *)PTR_DAT_0127c754;
      puStack_478 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_47c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_440 = uVar11;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_448);
      uStack_440 = 0xe;
      iVar3 = (*(code *)*puStack_45c)(uStack_460);
      puVar4 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStack_440 = 1;
      func_0x00e97d9c(&uStack_470,0,*puStack_474,iStack_448);
      uStack_440 = 2;
      uVar2 = (*(code *)*puStack_46c)(uStack_470);
      uStack_440 = 3;
      iVar3 = func_0x00055ca4(uVar2,*puStack_478);
      if (iVar3 == 0) {
        uStack_440 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_08;
      }
      uStack_440 = 5;
      aiStack_488[2] = iVar3;
      iVar3 = UnityEngine.Object::get_name(iVar3,0);
      if (iVar3 == 0) {
        uStack_440 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_440 = 7;
      iVar3 = System.String::StartsWith(iVar3,*puStack_47c,0);
      uVar12 = CONCAT44(puStack_474,&uStack_460);
      uVar11 = 0xd;
      if (iVar3 != 0) {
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
        uVar12 = CONCAT44(puStack_474,&uStack_460);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar7 = 0x71;
    uStack_440 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStack_448,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStack_440 = 0xffffffff;
      func_0x00e97d9c(&uStack_458,0,*(undefined4 *)puVar4);
      uStack_440 = 0xffffffff;
      (*(code *)*puStack_454)(uStack_458);
    }
    if (iStack_44c != 0) {
      uStack_440 = 0xffffffff;
      func_0x00e97d5c(&uStack_458,0x17,iStack_44c);
      uStack_440 = 0xffffffff;
      puStack_474 = (undefined4 *)(*(code *)*puStack_454)(uStack_458);
      puVar8 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_474) {
        iVar7 = 0;
        puStack_478 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_440 = 0xffffffff;
          func_0x00e97d5c(&uStack_458,0x15,iStack_44c);
          uStack_440 = 0xffffffff;
          uVar2 = (*(code *)*puStack_454)(uStack_458,iVar7);
          uStack_440 = 0xffffffff;
          iVar3 = func_0x00065ed8(uVar2,*puStack_478);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_440 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_440 = 0xffffffff;
          uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar3 == 0) goto LAB_00067916;
          uStack_440 = 0xffffffff;
          piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar2,0);
          if (((piVar1 == (int *)0x0) || (*piVar1 != *(int *)puVar8)) || (piVar1 == (int *)0x0))
          goto LAB_00067916;
          uStack_440 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar1,uStack_450,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_474);
      }
      puVar4 = (undefined *)func_0x00e0bfa4(auStack_444);
      return puVar4;
    }
LAB_00067916:
    uStack_440 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_440 = iVar7;
  func_0x00e899f0();
  uStack_440 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_440 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_488[0] = extraout_r3_03 << 4;
  iVar3 = extraout_r1_09 * 0x200;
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
    uVar2 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar2;
    uStack_510 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar2;
    bRam0141c450 = 1;
  }
  iVar10 = -1;
  *(int *)(iVar3 + 0x18) = iStack_520;
  uStack_510 = 0xffffffff;
  iStack_51c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_510 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_51c,0);
  uStack_510 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar7 == 0) goto LAB_00067e2e;
  uStack_510 = 0xffffffff;
  func_0x00e97d5c(&uStack_528,4);
  uStack_510 = 0xffffffff;
  iStack_518 = (*(code *)*puStack_524)(uStack_528);
  if (iStack_518 == 0) {
    uStack_510 = 0xc;
    uVar12 = func_0x00e899f0();
  }
  else {
    uVar11 = 0xd;
    uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_530);
    puStack_544 = (undefined4 *)PTR_DAT_0127c754;
    puStack_548 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_54c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_510 = uVar11;
    func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_518);
    uStack_510 = 0xe;
    iVar3 = (*(code *)*puStack_52c)(uStack_530);
    puVar4 = PTR_DAT_0127c314;
    if (iVar3 == 0) break;
    uStack_510 = 1;
    func_0x00e97d9c(&uStack_540,0,*puStack_544,iStack_518);
    uStack_510 = 2;
    uVar2 = (*(code *)*puStack_53c)(uStack_540);
    uStack_510 = 3;
    iVar3 = func_0x00055ca4(uVar2,*puStack_548);
    if (iVar3 == 0) {
      uStack_510 = 4;
      func_0x00e899f0();
      iVar3 = extraout_r1_10;
    }
    uStack_510 = 5;
    iStack_550 = iVar3;
    iVar3 = UnityEngine.Object::get_name(iVar3,0);
    if (iVar3 == 0) {
      uStack_510 = 6;
      iVar3 = func_0x00e899f0();
    }
    uStack_510 = 7;
    iVar3 = System.String::StartsWith(iVar3,*puStack_54c,0);
    uVar12 = CONCAT44(puStack_544,&uStack_530);
    uVar11 = 0xd;
    if (iVar3 != 0) {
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
      uVar12 = CONCAT44(puStack_544,&uStack_530);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_510 = 0xffffffff;
  iVar3 = func_0x00e91ac4(iStack_518,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar3 != 0) {
    uStack_510 = 0xffffffff;
    func_0x00e97d9c(&uStack_528,0,*(undefined4 *)puVar4);
    uStack_510 = 0xffffffff;
    (*(code *)*puStack_524)(uStack_528);
  }
  uStack_510 = 0xffffffff;
  iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_510 = 0xffffffff;
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_510 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar10 = -1;
    uStack_510 = 0xffffffff;
    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar3 == 0) goto LAB_00067e2e;
    uStack_510 = 0xffffffff;
    piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar3,uVar2,0);
    if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c9a8)) && (piVar1 != (int *)0x0))
    {
      uStack_510 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar1,iStack_520,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar10 = -1;
    if (iStack_51c != 0) {
      iVar3 = -1;
      uStack_510 = 0xffffffff;
      func_0x00e97d5c(&uStack_528,0x17,iStack_51c);
      uStack_510 = 0xffffffff;
      puStack_544 = (undefined4 *)(*(code *)*puStack_524)(uStack_528);
      puVar8 = PTR_DAT_0127c9a8;
      puVar4 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_544) {
        iVar10 = 0;
        puStack_548 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_510 = 0xffffffff;
          func_0x00e97d5c(&uStack_528,0x15,iStack_51c);
          uStack_510 = 0xffffffff;
          uVar2 = (*(code *)*puStack_524)(uStack_528,iVar10);
          uStack_510 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar2,*puStack_548);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_510 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_510 = 0xffffffff;
          uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar4,0);
          if (iVar7 == 0) goto LAB_00067e24;
          uStack_510 = 0xffffffff;
          piVar1 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar2,0);
          if (((piVar1 == (int *)0x0) || (*piVar1 != *(int *)puVar8)) || (piVar1 == (int *)0x0))
          goto LAB_00067e24;
          uStack_510 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar1,iStack_520,0);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)puStack_544);
      }
      puVar4 = (undefined *)func_0x00e0bfa4(auStack_514);
      return puVar4;
    }
  }
LAB_00067e24:
  uStack_510 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_510 = iVar10;
  func_0x00e899f0();
  uStack_510 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_510 = 0xffffffff;
  func_0x00e0bfa0();
  return (undefined *)(iVar3 << 9);
}



// void Spider__StopSoundOnHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x135440

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int Spider::StopSoundOnHit(void)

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
  
  if (cRam0141d430 == '\0') {
    uVar7 = func_0x00e8f1d0(0x26e);
    *(undefined4 *)PTR_DAT_0127ddbc = uVar7;
    uVar7 = func_0x00e8f1d0(0x26f);
    *(undefined4 *)PTR_DAT_0127ddc0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x270);
    *(undefined4 *)PTR_DAT_0127ddc4 = uVar7;
    cRam0141d430 = '\x01';
  }
  EnemyBoss::StopSound(PTR_DAT_0127ddbc,*(undefined4 *)PTR_DAT_0127ddbc);
  EnemyBoss::StopSound(PTR_DAT_0127ddc0,*(undefined4 *)PTR_DAT_0127ddc0);
  uVar7 = *(undefined4 *)PTR_DAT_0127ddc4;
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



// void Spider__OnHit (Spider_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1354d4

int Spider::OnHit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r8;
  int *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined8 uVar13;
  undefined8 uVar14;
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
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  undefined *puStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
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
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d434 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x271);
    *(undefined4 *)PTR_DAT_0127ddc8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    cRam0141d434 = '\x01';
  }
  puVar10 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  iVar12 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (iVar12 == iVar3) {
    return iVar3;
  }
  iVar3 = 0;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - *(int *)(param_2 + 0x14);
    UnityEngine.Vector3::get_zero(&uStack_40,0,0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,param_1);
    iVar3 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    uVar2 = extraout_s1;
    if (iVar3 == 1) {
      piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da94,0);
      uStack_84 = uStack_2c;
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != *(int *)PTR_DAT_0127c750) {
          piVar4 = (int *)0x0;
        }
        piVar8 = piVar4;
      }
      uVar2 = (undefined4)uStack_34;
      unaff_r8 = uStack_34._4_4_;
      UnityEngine.Quaternion::get_identity(&uStack_50,0,0);
      uStack_80 = uStack_50;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      UnityEngine.Object::Instantiate(0,piVar8,uVar2,unaff_r8);
      uVar2 = extraout_s1_00;
    }
    puVar1 = PTR_DAT_0127dc9c;
    iVar12 = *(int *)(param_1 + 0x94);
    iVar3 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar2 = extraout_s1_01;
    }
    piVar8 = *(int **)(iVar3 + 0x50);
    if (iVar12 == *piVar8) {
      return iVar3;
    }
    iVar12 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      piVar8 = *(int **)(iVar3 + 0x50);
      uVar2 = extraout_s1_02;
    }
    if (iVar12 == piVar8[1]) {
      return iVar3;
    }
    iVar12 = *(int *)(param_1 + 0x94);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      piVar8 = *(int **)(iVar3 + 0x50);
      uVar2 = extraout_s1_03;
    }
    if (iVar12 == piVar8[2]) {
      return iVar3;
    }
    iVar12 = *(int *)(param_1 + 0x70);
    puVar10 = (undefined *)(*(int *)(param_1 + 0x26c) * iVar12);
    iVar9 = iVar12 - *(int *)(param_1 + 0x6c);
    uVar13 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar14 = FixedToFP(CONCAT44(puVar10,puVar10),0,0,0,0x20);
    uVar14 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x264)),uVar14,2,0x20);
    if ((float)uVar13 <= (float)uVar14) {
      return iVar3;
    }
    *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + 1;
    *(undefined1 *)(param_1 + 0x22c) = 1;
    *(undefined1 *)(param_1 + 0x2c8) = 0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      piVar8 = *(int **)(*(int *)puVar1 + 0x50);
    }
    iVar3 = piVar8[9];
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*uStack_24)(uStack_28,iVar3);
    DisableAllEffect(param_1);
    func_0x00e97d5c(&uStack_28,0x32,param_1);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127ddc8);
    piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da3c,0);
    unaff_r10 = (int *)0x0;
    if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar8;
    }
    if (*(int *)(param_1 + 0x204) != 0) {
      unaff_r8 = 0;
      iVar9 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0);
      if (iVar9 != 0) {
        UnityEngine.Transform::get_position(&uStack_5c,iVar9,0);
        UnityEngine.Quaternion::get_identity(&uStack_6c,0,0);
        uStack_84 = uStack_54;
        uStack_80 = uStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        iVar3 = UnityEngine.Object::Instantiate(0,unaff_r10,uStack_5c,uStack_58);
        return iVar3;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_88 = 0x1397e9;
  uStack_a4 = unaff_r8;
  piStack_a0 = unaff_r10;
  iStack_9c = param_1;
  puStack_98 = puVar10;
  iStack_94 = iVar3;
  iStack_90 = iVar12;
  iStack_8c = (int)register0x00000054 + -8;
  if (cRam0141d438 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x271);
    *(undefined4 *)PTR_DAT_0127ddc8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    cRam0141d438 = '\x01';
  }
  puVar10 = PTR_DAT_0127cac4;
  uStack_b8 = 0;
  uStack_b0 = 0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  iVar12 = *(int *)(iVar9 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  if (iVar12 == iVar3) {
    return iVar3;
  }
  UnityEngine.Vector3::get_zero(&uStack_c4,0,0);
  uStack_b0 = uStack_bc;
  uStack_b8 = uStack_c4;
  iVar3 = EnemyBoss::GetHitResponsePoint(iVar9,&uStack_b8);
  uVar2 = extraout_s1_04;
  if (iVar3 == 1) {
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da94,0);
    piVar8 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar8 = piVar4;
    }
    uVar2 = (undefined4)uStack_b8;
    uVar6 = uStack_b8._4_4_;
    UnityEngine.Quaternion::get_identity(auStack_d4,0,0);
    UnityEngine.Object::Instantiate(0,piVar8,uVar2,uVar6);
    uVar2 = extraout_s1_05;
  }
  puVar10 = PTR_DAT_0127dc9c;
  iVar12 = *(int *)(iVar9 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127dc9c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
    uVar2 = extraout_s1_06;
  }
  piVar8 = *(int **)(iVar3 + 0x50);
  if (iVar12 == *piVar8) {
    return iVar3;
  }
  iVar12 = *(int *)(iVar9 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
    piVar8 = *(int **)(iVar3 + 0x50);
    uVar2 = extraout_s1_07;
  }
  if (iVar12 == piVar8[1]) {
    return iVar3;
  }
  iVar12 = *(int *)(iVar9 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
    piVar8 = *(int **)(iVar3 + 0x50);
    uVar2 = extraout_s1_08;
  }
  if (iVar12 == piVar8[2]) {
    return iVar3;
  }
  iVar11 = *(int *)(iVar9 + 0x26c) * *(int *)(iVar9 + 0x70);
  iVar12 = *(int *)(iVar9 + 0x70) - *(int *)(iVar9 + 0x6c);
  uVar13 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  uVar14 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar14 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(iVar9 + 0x264)),uVar14,2,0x20);
  if ((float)uVar13 <= (float)uVar14) {
    return iVar3;
  }
  *(int *)(iVar9 + 0x26c) = *(int *)(iVar9 + 0x26c) + 1;
  *(undefined1 *)(iVar9 + 0x22c) = 1;
  *(undefined1 *)(iVar9 + 0x2c8) = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar8 = *(int **)(*(int *)puVar10 + 0x50);
  }
  iVar3 = piVar8[9];
  func_0x00e97d5c(&uStack_ac,0xd,iVar9);
  (*(code *)*puStack_a8)(uStack_ac,iVar3);
  DisableAllEffect(iVar9);
  func_0x00e97d5c(&uStack_ac,0x32,iVar9);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle(iVar9,*(undefined4 *)PTR_DAT_0127ddc8);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da3c,0);
  piVar8 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar4;
  }
  if ((*(int *)(iVar9 + 0x204) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(iVar9 + 0x204),0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(&uStack_e0,iVar3,0);
    UnityEngine.Quaternion::get_identity(auStack_f0,0,0);
    iVar3 = UnityEngine.Object::Instantiate(0,piVar8,uStack_e0,uStack_dc);
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d43c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d43c = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar14 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s1_09,*(undefined4 *)(iVar3 + 0x260)),2,0x20);
  fVar5 = (float)EnemyBoss::get_MaxCatchingTime(iVar3);
  puVar10 = PTR_DAT_0127cac4;
  if (fVar5 < (float)uVar14) {
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar10;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 4);
  }
  fVar5 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(iVar3,0);
  uVar2 = Enemy::get_AttackRange(iVar3,0);
  uVar6 = Enemy::get_AttackRange(iVar3,0);
  uVar14 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar6,uVar6),2,0x20);
  if ((float)uVar14 <= fVar5) {
    return 0;
  }
  func_0x00e97d5c(&uStack_138,0x1c,iVar3);
  fVar5 = (float)(*(code *)*puStack_134)(uStack_138);
  puVar10 = PTR_DAT_0127dc9c;
  if (*(float *)(iVar3 + 0x280) <= fVar5) {
    iVar12 = UnityEngine.Random::Range(0,0,100,0);
    iVar9 = get_Probability5(iVar3);
    puVar10 = PTR_DAT_0127dc9c;
    iVar11 = *(int *)PTR_DAT_0127dc9c;
    if (iVar12 < iVar9) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar10;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_138,0xd,iVar3);
      (*(code *)*puStack_134)(uStack_138,uVar2);
      iVar12 = 0;
      uVar2 = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar10;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_138,0xd,iVar3);
    (*(code *)*puStack_134)(uStack_138,uVar2);
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar10;
    }
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x18);
  }
  uVar2 = 0x20;
LAB_00139cb4:
  func_0x00e97d5c(&uStack_138,0x18,iVar3);
  (*(code *)*puStack_134)(uStack_138);
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsMultiPlayer(iVar9,0);
    if (iVar9 != 1) {
      return iVar12;
    }
    uVar6 = Enemy::get_EnemyID(iVar3,0);
    iVar3 = Enemy::GetTransform(iVar3,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_144,iVar3,0);
      UnityEngine.Vector3::get_zero(&uStack_150,0,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar7,uVar6,uVar2,uStack_144,uStack_140,uStack_13c,uStack_150,uStack_14c,uStack_148
                 ,0);
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,uVar7,0);
        return iVar12;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d440 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x24) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam014249f4)(iVar3);
  return iVar3;
}



// void Spider__OnHitResponse (Spider_o* __this, const MethodInfo* method);
// RVA 0x1357e8

int Spider::OnHitResponse(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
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
  
  if (cRam0141d438 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1fe);
    *(undefined4 *)PTR_DAT_0127da94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x271);
    *(undefined4 *)PTR_DAT_0127ddc8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar2;
    cRam0141d438 = '\x01';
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
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da94,0);
    piVar9 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar9 = piVar4;
    }
    uVar2 = (undefined4)uStack_34;
    uVar6 = uStack_34._4_4_;
    UnityEngine.Quaternion::get_identity(auStack_50,0,0);
    UnityEngine.Object::Instantiate(0,piVar9,uVar2,uVar6);
    uVar2 = extraout_s1_00;
  }
  puVar1 = PTR_DAT_0127dc9c;
  iVar10 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)PTR_DAT_0127dc9c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar2 = extraout_s1_01;
  }
  piVar9 = *(int **)(iVar3 + 0x50);
  if (iVar10 == *piVar9) {
    return iVar3;
  }
  iVar10 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    piVar9 = *(int **)(iVar3 + 0x50);
    uVar2 = extraout_s1_02;
  }
  if (iVar10 == piVar9[1]) {
    return iVar3;
  }
  iVar10 = *(int *)(param_1 + 0x94);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    piVar9 = *(int **)(iVar3 + 0x50);
    uVar2 = extraout_s1_03;
  }
  if (iVar10 == piVar9[2]) {
    return iVar3;
  }
  iVar11 = *(int *)(param_1 + 0x26c) * *(int *)(param_1 + 0x70);
  iVar10 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
  uVar12 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar13 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar13 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x264)),uVar13,2,0x20);
  if ((float)uVar12 <= (float)uVar13) {
    return iVar3;
  }
  *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + 1;
  *(undefined1 *)(param_1 + 0x22c) = 1;
  *(undefined1 *)(param_1 + 0x2c8) = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar9 = *(int **)(*(int *)puVar1 + 0x50);
  }
  iVar3 = piVar9[9];
  func_0x00e97d5c(&uStack_28,0xd,param_1);
  (*(code *)*puStack_24)(uStack_28,iVar3);
  DisableAllEffect(param_1);
  func_0x00e97d5c(&uStack_28,0x32,param_1);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle(param_1,*(undefined4 *)PTR_DAT_0127ddc8);
  piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127da3c,0);
  piVar9 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar4;
  }
  if ((*(int *)(param_1 + 0x204) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x204),0), iVar3 != 0)) {
    UnityEngine.Transform::get_position(&uStack_5c,iVar3,0);
    UnityEngine.Quaternion::get_identity(auStack_6c,0,0);
    iVar3 = UnityEngine.Object::Instantiate(0,piVar9,uStack_5c,uStack_58);
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d43c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d43c = '\x01';
  }
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar13 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x260)),2,0x20);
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
  puVar1 = PTR_DAT_0127dc9c;
  if (*(float *)(iVar3 + 0x280) <= fVar5) {
    iVar10 = UnityEngine.Random::Range(0,0,100,0);
    iVar11 = get_Probability5(iVar3);
    puVar1 = PTR_DAT_0127dc9c;
    iVar7 = *(int *)PTR_DAT_0127dc9c;
    if (iVar10 < iVar11) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_b4,0xd,iVar3);
      (*(code *)*puStack_b0)(uStack_b4,uVar2);
      iVar10 = 0;
      uVar2 = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_b4,0xd,iVar3);
    (*(code *)*puStack_b0)(uStack_b4,uVar2);
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x18);
  }
  uVar2 = 0x20;
LAB_00139cb4:
  func_0x00e97d5c(&uStack_b4,0x18,iVar3);
  (*(code *)*puStack_b0)(uStack_b4);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
    iVar11 = GameMode::IsMultiPlayer(iVar11,0);
    if (iVar11 != 1) {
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
  if (cRam0141d440 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x24) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*pcRam014249f4)(iVar3);
  return iVar3;
}



// EnemyState_o* Spider__EnterSpecialState (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x135adc

undefined4 Spider::EnterSpecialState(int param_1)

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
  
  if (cRam0141d43c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d43c = '\x01';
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
  puVar1 = PTR_DAT_0127dc9c;
  if (*(float *)(param_1 + 0x280) <= fVar3) {
    iVar4 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = get_Probability5(param_1);
    puVar1 = PTR_DAT_0127dc9c;
    iVar7 = *(int *)PTR_DAT_0127dc9c;
    if (iVar4 < iVar6) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar2);
      uVar2 = 0;
      uVar5 = 0x1f;
      goto LAB_00139cb4;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_30,0xd,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar2);
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x18);
  }
  uVar5 = 0x20;
LAB_00139cb4:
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
  if (cRam0141d440 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141d440 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x24) = 0x40a00000;
  *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x18) = 0x40a00000;
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam014249f4)(iVar4);
  return uVar2;
}



