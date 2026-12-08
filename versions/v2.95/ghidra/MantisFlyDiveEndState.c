// MantisFlyDiveEndState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyDiveEndState___ctor (MantisFlyDiveEndState_o* __this, const MethodInfo* method);
// RVA 0x14034c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyDiveEndState::_ctor(MantisFlyDiveEndState *__this,void *method)

{
  return;
}



// void MantisFlyDiveEndState__NextState (MantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x140354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyDiveEndState::NextState
               (MantisFlyDiveEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  uint uVar7;
  float extraout_s0;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d56c == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d56c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar6 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar6 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar3 = PTR_DAT_0127d7ec;
    puVar2 = PTR_DAT_0127c980;
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar7) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar5,8);
    Mantis::FlyUp((Mantis *)enemy,(void *)0x0);
    bVar4 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0xe8),percent,
                       (void *)0x3f800000);
    if (!bVar4) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,enemy);
    iVar6 = (*(code *)*puStack_20)(uStack_24);
    if (iVar6 == 1) {
      Mantis::GetFlyTimeDuration((Mantis *)enemy,(void *)0x0);
      Mantis::get_MaxFlyTime((Mantis *)enemy,(void *)0x0);
      iVar6 = *(int *)puVar3;
      uVar1 = *(ushort *)(iVar6 + 0xac);
      if (extraout_r0 <= extraout_r0_00) {
        if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,enemy);
        (*(code *)*puStack_20)(uStack_24,uVar5);
        Mantis::SetFlyIdleTimeNow((Mantis *)enemy,(void *)0x0);
        return;
      }
    }
    else {
      Mantis::GetLandingTimeDuration((Mantis *)enemy,(void *)0x0);
      Mantis::get_MaxGroundTime((Mantis *)enemy,(void *)0x0);
      iVar6 = *(int *)puVar3;
      uVar1 = *(ushort *)(iVar6 + 0xac);
      if (extraout_r0_02 < extraout_r0_01) {
        if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,enemy);
        (*(code *)*puStack_20)(uStack_24,uVar5);
        Mantis::SetFlyTimeNow((Mantis *)enemy,(void *)0x0);
        return;
      }
    }
    if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x28);
  }
  func_0x00e97d5c(&uStack_24,0xd,enemy);
  (*(code *)*puStack_20)(uStack_24,uVar5);
  return;
}



// void MantisFlyDiveEndState__OnHit (MantisFlyDiveEndState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1405bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyDiveEndState::OnHit(MantisFlyDiveEndState *__this,Enemy *enemy,void *method)

{
  return;
}



