// LandingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LandingState___ctor (LandingState_o* __this, const MethodInfo* method);
// RVA 0x13b3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::_ctor(LandingState *__this,void *method)

{
  return;
}



// void LandingState__NextState (LandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::NextState
               (LandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4d8 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,8);
    Dragon::Land((Dragon *)enemy,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),percent,
                       (void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    bVar3 = Dragon::get_NeedLandToRage((Dragon *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127cac4;
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      Dragon::SetGroundIdleTimeNow((Dragon *)enemy,(void *)0x0);
      Dragon::SetLandingTimeNow((Dragon *)enemy,(void *)0x0);
      return;
    }
    Dragon::set_NeedLandToRage((Dragon *)enemy,false,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
  }
  func_0x00e97d5c(&uStack_24,0xd,enemy);
  (*(code *)*puStack_20)(uStack_24,uVar4);
  return;
}



// void LandingState__OnHit (LandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::OnHit(LandingState *__this,Enemy *enemy,void *method)

{
  return;
}



