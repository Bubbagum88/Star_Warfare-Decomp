// MantisGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisGotHitState___ctor (MantisGotHitState_o* __this, const MethodInfo* method);
// RVA 0x141650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::_ctor(MantisGotHitState *__this,void *method)

{
  return;
}



// void MantisGotHitState__NextState (MantisGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::NextState
               (MantisGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  System_String *name;
  float extraout_s0;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d588 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d588 = '\x01';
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
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d7ec;
    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar9) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,enemy);
    iVar5 = (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar6 + 0x50);
    if (iVar5 == 1) {
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)(*(int *)puVar1 + 0x50);
      }
      puVar7 = (undefined4 *)(iVar8 + 0xb8);
    }
    else {
      puVar7 = (undefined4 *)(iVar8 + 0x6c);
    }
    name = (System_String *)*puVar7;
    func_0x00e97d5c(&uStack_24,7,enemy);
    percent = (float)(*(code *)*puStack_20)(uStack_24,name,8,0x3f800000,puStack_20);
    bVar3 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    bVar3 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127cac4;
    if (!bVar3) {
      if (iVar5 == 1) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,enemy);
        (*(code *)*puStack_20)(uStack_24,uVar4);
        Mantis::SetFlyIdleTimeNow((Mantis *)enemy,(void *)0x0);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      Mantis::SetGroundIdleTimeNow((Mantis *)enemy,(void *)0x0);
      return;
    }
    if (iVar5 == 1) {
      Mantis::set_NeedLandToRage((Mantis *)enemy,true,(void *)0x0);
      iVar5 = *(int *)puVar2;
      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
        if (*(int *)(iVar5 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar5 = *(int *)puVar2;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      func_0x00e97d5c(&uStack_24,0x33,enemy);
      (*(code *)*puStack_20)(uStack_24,1);
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  }
  func_0x00e97d5c(&uStack_24,0xd,enemy);
  (*(code *)*puStack_20)(uStack_24,uVar4);
  return;
}



// void MantisGotHitState__OnHit (MantisGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1418f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::OnHit(MantisGotHitState *__this,Enemy *enemy,void *method)

{
  return;
}



