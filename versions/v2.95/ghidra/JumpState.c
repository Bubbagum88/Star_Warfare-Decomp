// JumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void JumpState___ctor (JumpState_o* __this, const MethodInfo* method);
// RVA 0x13ee98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::_ctor(JumpState *__this,void *method)

{
  return;
}



// void JumpState__NextState (JumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13eea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::NextState
               (JumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *__this_01;
  GameMode *__this_02;
  uint uVar5;
  float deltaTime_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d544 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141d544 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
LAB_00143076:
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
  if (*(byte *)((int)enemy->klass + 0xa8) < uVar5) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127dca8) {
    return;
  }
  bVar2 = Zergling::JumpInOne((Zergling *)enemy,deltaTime_00,player);
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_00143076;
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_01 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 == (GameMode *)0x0))
      goto LAB_00143076;
      bVar2 = GameMode::IsSingle(__this_02,(void *)0x0);
      if (!bVar2) goto LAB_0014301a;
    }
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
LAB_0014301a:
  Zergling::CheckPuAttack((Zergling *)enemy,(void *)0x0);
  return;
}



// void JumpState__OnHit (JumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13f07c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::OnHit(JumpState *__this,Enemy *enemy,void *method)

{
  return;
}



