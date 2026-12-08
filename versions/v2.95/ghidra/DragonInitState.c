// DragonInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonInitState___ctor (DragonInitState_o* __this, const MethodInfo* method);
// RVA 0x139910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::_ctor(DragonInitState *__this,void *method)

{
  return;
}



// void DragonInitState__NextState (DragonInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::NextState
               (DragonInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  uint uVar6;
  code *pcVar7;
  float extraout_s0;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4ac == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4ac = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d6f4;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    pcVar7 = (code *)*puStack_1c;
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    Dragon::GetGroundIdleDuration((Dragon *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (extraout_r0 < 0.0) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar4,2);
      return;
    }
    if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar5 = *(int *)puVar1;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xbc);
    func_0x00e97d5c(&uStack_20,6,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4,8);
    Dragon::OnRage((Dragon *)enemy,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),percent,
                       (void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    iVar5 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
    Enemy::ChangeTargetPlayer(enemy,iVar5,(void *)0x0);
    func_0x00e97d5c(&uStack_20,0x18,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    Dragon::SetFlyTimeNow((Dragon *)enemy,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4);
    func_0x00e97d5c(&uStack_20,0x33,enemy);
    uVar4 = 0;
    pcVar7 = (code *)*puStack_1c;
  }
  (*pcVar7)(uStack_20,uVar4);
  return;
}



// void DragonInitState__OnHit (DragonInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::OnHit(DragonInitState *__this,Enemy *enemy,void *method)

{
  return;
}



