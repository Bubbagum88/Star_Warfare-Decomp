// StartJumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartJumpState__NextState (StartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x146104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartJumpState::NextState
               (StartJumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_s0;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d608 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar2;
    cRam0141d608 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar3 = Enemy::get_HP(enemy,(void *)0x0);
  if (0 < iVar3) {
    return;
  }
  func_0x00e97d5c(&uStack_18,0x1f,enemy);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127cac4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_18,0xd,enemy);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}
