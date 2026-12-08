// GraveBornState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GraveBornState___ctor (GraveBornState_o* __this, const MethodInfo* method);
// RVA 0x13ebf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GraveBornState::_ctor(GraveBornState *__this,void *method)

{
  return;
}



// void GraveBornState__NextState (GraveBornState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13ebfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GraveBornState::NextState
               (GraveBornState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_s0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d53c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d53c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar3 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x5c);
  func_0x00e97d5c(&uStack_20,6,enemy);
  (*(code *)*puStack_1c)(uStack_20,uVar2,2);
  func_0x00e97d5c(&uStack_20,9,enemy);
  iVar3 = (*(code *)*puStack_1c)(uStack_20,player);
  if (iVar3 == 1) {
    func_0x00e97d5c(&uStack_20,8,enemy);
    (*(code *)*puStack_1c)(uStack_20,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  return;
}



