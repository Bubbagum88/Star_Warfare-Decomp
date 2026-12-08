// MainMantisFlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantisFlyDiveState___ctor (MainMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x123290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::_ctor(MainMantisFlyDiveState *__this,void *method)

{
  return;
}



// void MainMantisFlyDiveState__NextState (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13f44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::NextState
               (MainMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  void *method_01;
  uint uVar5;
  float extraout_s0;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d54c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d54c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d7e8))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe4);
      func_0x00e97d5c(&uStack_20,7,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar3,2,0x40000000,puStack_1c);
      Mantis::Dive((Mantis *)enemy,method_00);
      Mantis::CheckDiveHit((Mantis *)enemy,method_01);
      func_0x00e97d5c(&uStack_20,0x2c,enemy);
      uVar6 = (*(code *)*puStack_1c)(uStack_20);
      if (((int)uVar6 != 0) ||
         (bVar2 = Mantis::CloseToDiveTarget((Mantis *)enemy,(void *)((ulonglong)uVar6 >> 0x20)),
         bVar2)) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
        func_0x00e97d5c(&uStack_20,6,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3,8);
        puVar1 = PTR_DAT_0127d7ec;
        iVar4 = *(int *)PTR_DAT_0127d7ec;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_20,0xd,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3);
        func_0x00e97d5c(&uStack_20,0x31,enemy);
        (*(code *)*puStack_1c)(uStack_20,0);
        func_0x00e97d5c(&uStack_20,0x3b,enemy);
        (*(code *)*puStack_1c)(uStack_20);
      }
    }
  }
  return;
}



// void MainMantisFlyDiveState__OnHit (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13f674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::OnHit(MainMantisFlyDiveState *__this,Enemy *enemy,void *method)

{
  return;
}



