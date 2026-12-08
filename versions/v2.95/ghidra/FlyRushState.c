// FlyRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyRushState___ctor (FlyRushState_o* __this, const MethodInfo* method);
// RVA 0x13aa2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyRushState::_ctor(FlyRushState *__this,void *method)

{
  return;
}



// void FlyRushState__NextState (FlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13aa34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyRushState::NextState
               (FlyRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  float extraout_s0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4cc = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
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
    pcVar8 = (code *)*puStack_1c;
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar7) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x98);
    func_0x00e97d5c(&uStack_20,6,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4,2);
    Dragon::Rush((Dragon *)enemy,(void *)0x0);
    Dragon::CheckRushHit((Dragon *)enemy,(void *)0x0);
    bVar3 = Dragon::CloseToRushTarget((Dragon *)enemy,(void *)0x0);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_20,0x2d,enemy);
    iVar5 = (*(code *)*puStack_1c)(uStack_20);
    iVar6 = *(int *)puVar2;
    if (iVar5 == 1) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
      func_0x00e97d5c(&uStack_20,0xd,enemy);
      pcVar8 = (code *)*puStack_1c;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
      func_0x00e97d5c(&uStack_20,0xd,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar4);
      func_0x00e97d5c(&uStack_20,0x33,enemy);
      uVar4 = 1;
      pcVar8 = (code *)*puStack_1c;
    }
    (*pcVar8)(uStack_20,uVar4);
    func_0x00e97d5c(&uStack_20,0x31,enemy);
    uVar4 = 0;
    pcVar8 = (code *)*puStack_1c;
  }
  (*pcVar8)(uStack_20,uVar4);
  return;
}



// void FlyRushState__OnHit (FlyRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13ac30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyRushState::OnHit(FlyRushState *__this,Enemy *enemy,void *method)

{
  return;
}



