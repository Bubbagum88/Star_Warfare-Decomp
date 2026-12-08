// SpiderInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderInitState___ctor (SpiderInitState_o* __this, const MethodInfo* method);
// RVA 0x144cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::_ctor(SpiderInitState *__this,void *method)

{
  return;
}



// void SpiderInitState__NextState (SpiderInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x144cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::NextState
               (SpiderInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  uint uVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x27d);
    *(undefined4 *)PTR_DAT_0127dfcc = uVar3;
    cRam0141d5e4 = '\x01';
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
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127dc9c) {
      return;
    }
    Spider::GetIdleTimeDuration((Spider *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (extraout_r0 < 0.0) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      return;
    }
    if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc4);
    func_0x00e97d5c(&uStack_20,6,enemy);
    fVar6 = (float)(*(code *)*puStack_1c)(uStack_20,uVar3,8);
    bVar2 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),fVar6,
                       (void *)0x3e4ccccd);
    fVar6 = extraout_s0_00;
    if (bVar2) {
      EnemyBoss::PlaySoundSingle((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dfcc,(void *)0x0)
      ;
      fVar6 = extraout_s0_01;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar6 = (float)func_0x00e97f1c();
    }
    bVar2 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),fVar6,
                       (void *)0x3f800000);
    if (!bVar2) {
      return;
    }
    Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127cac4;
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



// void SpiderInitState__OnHit (SpiderInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x144eec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::OnHit(SpiderInitState *__this,Enemy *enemy,void *method)

{
  return;
}



