// EarthwormRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormRushingState___ctor (EarthwormRushingState_o* __this, const MethodInfo* method);
// RVA 0x13d0fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormRushingState::_ctor(EarthwormRushingState *__this,void *method)

{
  return;
}



// void EarthwormRushingState__NextState (EarthwormRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13d104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormRushingState::NextState
               (EarthwormRushingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  float extraout_s0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d514 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d514 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d734;
  puVar1 = PTR_DAT_0127c980;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    pcVar7 = (code *)*puStack_1c;
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x120);
    func_0x00e97d5c(&uStack_20,7,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4,2,0x40000000,puStack_1c);
    Earthworm::Rush((Earthworm *)enemy,(void *)0x0);
    bVar3 = Earthworm::CloseToRushTarget((Earthworm *)enemy,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4);
    func_0x00e97d5c(&uStack_20,0x31,enemy);
    uVar4 = 0;
    pcVar7 = (code *)*puStack_1c;
  }
  (*pcVar7)(uStack_20,uVar4);
  return;
}



// void EarthwormRushingState__OnHit (EarthwormRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13d298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormRushingState::OnHit(EarthwormRushingState *__this,Enemy *enemy,void *method)

{
  return;
}



