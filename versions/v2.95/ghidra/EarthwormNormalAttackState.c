// EarthwormNormalAttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormNormalAttackState___ctor (EarthwormNormalAttackState_o* __this, const MethodInfo* method);
// RVA 0x13cb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::_ctor(EarthwormNormalAttackState *__this,void *method)

{
  return;
}



// void EarthwormNormalAttackState__NextState (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13cb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::NextState
               (EarthwormNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  float percent;
  float extraout_s0_00;
  float extraout_s0_01;
  float percent_00;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d508 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d508 = '\x01';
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
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d734))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x11c);
      func_0x00e97d5c(&uStack_20,7,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar3,8,0x3fc00000,puStack_1c);
      func_0x00e97d5c(&uStack_20,0xe,enemy);
      (*(code *)*puStack_1c)(uStack_20);
      Earthworm::CheckNormalAttackHit((Earthworm *)enemy,(void *)0x0);
      Earthworm::NormalAttack((Earthworm *)enemy,(void *)0x0);
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x11c),percent,
                         (void *)0x3f23d70a);
      percent_00 = extraout_s0_00;
      if (!bVar2) {
        Earthworm::LookAtTargetInNormalAttack((Earthworm *)enemy,(void *)0x0);
        percent_00 = extraout_s0_01;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        percent_00 = (float)func_0x00e97f1c();
      }
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x11c),
                         percent_00,(void *)0x3f800000);
      puVar1 = PTR_DAT_0127cac4;
      if (bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3);
        Earthworm::SetIdleTimeNow((Earthworm *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void EarthwormNormalAttackState__OnHit (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13cd98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::OnHit(EarthwormNormalAttackState *__this,Enemy *enemy,void *method)

{
  return;
}



