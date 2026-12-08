// GotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GotHitState___ctor (GotHitState_o* __this, const MethodInfo* method);
// RVA 0x13eabc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::_ctor(GotHitState *__this,void *method)

{
  return;
}



// void GotHitState__NextState (GotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13eac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::NextState
               (GotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_s0;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d538 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d538 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x6c);
    func_0x00e97d5c(&uStack_20,6,enemy);
    percent = (float)(*(code *)*puStack_1c)(uStack_20,uVar3,8);
    bVar2 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),percent,
                       (void *)0x3f800000);
    puVar1 = PTR_DAT_0127cac4;
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_20,0xd,enemy);
  (*(code *)*puStack_1c)(uStack_20,uVar3);
  return;
}



