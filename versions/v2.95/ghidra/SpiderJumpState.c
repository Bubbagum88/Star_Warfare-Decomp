// SpiderJumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderJumpState___ctor (SpiderJumpState_o* __this, const MethodInfo* method);
// RVA 0x144ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderJumpState::_ctor(SpiderJumpState *__this,void *method)

{
  return;
}



// void SpiderJumpState__NextState (SpiderJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x144ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderJumpState::NextState
               (SpiderJumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar5;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d5e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5e8 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127dc9c;
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar3);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127dc9c))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
      func_0x00e97d5c(&uStack_24,5,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Spider::GetJumpIdleTimeDuration((Spider *)enemy,(void *)0x0);
      Spider::get_MaxJumpIdleTime((Spider *)enemy,(void *)0x0);
      if (extraout_r0_00 < extraout_r0) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
        func_0x00e97d5c(&uStack_24,0xd,enemy);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        Spider::StartLand((Spider *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void SpiderJumpState__OnHit (SpiderJumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x145084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderJumpState::OnHit(SpiderJumpState *__this,Enemy *enemy,void *method)

{
  return;
}



