// MantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisInitState___ctor (MantisInitState_o* __this, const MethodInfo* method);
// RVA 0x1418fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::_ctor(MantisInitState *__this,void *method)

{
  return;
}



// void MantisInitState__NextState (MantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::NextState
               (MantisInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d58c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x277);
    *(undefined4 *)PTR_DAT_0127dfb4 = uVar4;
    cRam0141d58c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d7ec;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    Mantis::GetGroundIdleDuration((Mantis *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (extraout_r0 < 0.0) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_24,6,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4,2);
      return;
    }
    if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar5 = *(int *)puVar1;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xbc);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,8);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dfb4,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),percent,
                       (void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    iVar5 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
    Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
    func_0x00e97d5c(&uStack_24,0x18,enemy);
    (*(code *)*puStack_20)(uStack_24);
    Mantis::SetFlyTimeNow((Mantis *)enemy,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  }
  func_0x00e97d5c(&uStack_24,0xd,enemy);
  (*(code *)*puStack_20)(uStack_24,uVar4);
  return;
}



// void MantisInitState__OnHit (MantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x141b1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisInitState::OnHit(MantisInitState *__this,Enemy *enemy,void *method)

{
  return;
}



