// EarthwormDrillIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormDrillIdleState___ctor (EarthwormDrillIdleState_o* __this, const MethodInfo* method);
// RVA 0x13c3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillIdleState::_ctor(EarthwormDrillIdleState *__this,void *method)

{
  return;
}



// void EarthwormDrillIdleState__NextState (EarthwormDrillIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillIdleState::NextState
               (EarthwormDrillIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  int iVar3;
  uint uVar4;
  float extraout_s0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    cRam0141d4f4 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127d734;
  uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if ((uVar4 <= *(byte *)((int)enemy->klass + 0xa8)) &&
     (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
    Earthworm::DrillIdle((Earthworm *)enemy,(void *)0x0);
    Earthworm::GetDrillIdleTimeDuration((Earthworm *)enemy,(void *)0x0);
    Earthworm::get_MaxDrillIdleTime((Earthworm *)enemy,(void *)0x0);
    if (extraout_r0_00 < extraout_r0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_20,0xd,enemy);
      (*(code *)*puStack_1c)(uStack_20,uVar2);
    }
  }
  return;
}



// void EarthwormDrillIdleState__OnHit (EarthwormDrillIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillIdleState::OnHit(EarthwormDrillIdleState *__this,Enemy *enemy,void *method)

{
  return;
}



