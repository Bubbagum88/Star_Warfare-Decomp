// SpiderGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderGotHitState___ctor (SpiderGotHitState_o* __this, const MethodInfo* method);
// RVA 0x144af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderGotHitState::_ctor(SpiderGotHitState *__this,void *method)

{
  return;
}



// void SpiderGotHitState__NextState (SpiderGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x144af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderGotHitState::NextState
               (SpiderGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d5e0 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127dc9c;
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
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127dc9c) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c);
    func_0x00e97d5c(&uStack_20,7,enemy);
    percent = (float)(*(code *)*puStack_1c)(uStack_20,uVar4,8,0x3f800000,puStack_1c);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),percent,
                       (void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    bVar3 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127cac4;
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_20,0xd,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar4);
      Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
      return;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
  }
  func_0x00e97d5c(&uStack_20,0xd,enemy);
  (*(code *)*puStack_1c)(uStack_20,uVar4);
  return;
}



// void SpiderGotHitState__OnHit (SpiderGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x144cb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderGotHitState::OnHit(SpiderGotHitState *__this,Enemy *enemy,void *method)

{
  return;
}



