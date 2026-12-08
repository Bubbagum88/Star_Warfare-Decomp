// AssistMantisSeePlayerState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisSeePlayerState___ctor (AssistMantisSeePlayerState_o* __this, const MethodInfo* method);
// RVA 0x137844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::_ctor(AssistMantisSeePlayerState *__this,void *method)

{
  return;
}



// void AssistMantisSeePlayerState__NextState (AssistMantisSeePlayerState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13784c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::NextState
               (AssistMantisSeePlayerState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  uint uVar5;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d470 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d470 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d674;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d674) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)((int)&enemy[1].bombRange + 1)),2,
                           0x20);
    CoopMantis::get_SeePlayerIdleTime((CoopMantis *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if ((float)uVar6 < extraout_r0_00) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      return;
    }
    CoopMantis::SetTargetPoint((CoopMantis *)enemy,0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)&enemy[1].shotDamage + 1) = extraout_r0_01;
    iVar4 = *(int *)puVar2;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar2;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_20,0xd,enemy);
  (*(code *)*puStack_1c)(uStack_20,uVar3);
  return;
}



// void AssistMantisSeePlayerState__OnHit (AssistMantisSeePlayerState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1379dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::OnHit(AssistMantisSeePlayerState *__this,Enemy *enemy,void *method)

{
  return;
}



