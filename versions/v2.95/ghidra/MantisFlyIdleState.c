// MantisFlyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyIdleState___ctor (MantisFlyIdleState_o* __this, const MethodInfo* method);
// RVA 0x1407c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyIdleState::_ctor(MantisFlyIdleState *__this,void *method)

{
  return;
}



// void MantisFlyIdleState__NextState (MantisFlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1407cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyIdleState::NextState
               (MantisFlyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float extraout_s0;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d574 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d574 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar3 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if ((uVar4 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d7ec))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x8c);
      func_0x00e97d5c(&uStack_1c,6,enemy);
      (*(code *)*puStack_18)(uStack_1c,uVar2,2);
      func_0x00e97d5c(&uStack_1c,0x34,enemy);
      (*(code *)*puStack_18)(uStack_1c);
      func_0x00e97d5c(&uStack_1c,0x18,enemy);
      (*(code *)*puStack_18)(uStack_1c);
    }
  }
  return;
}



// void MantisFlyIdleState__OnHit (MantisFlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x140924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyIdleState::OnHit(MantisFlyIdleState *__this,Enemy *enemy,void *method)

{
  return;
}



