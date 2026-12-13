// EarthwormDrillIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormDrillIdleState__NextState (EarthwormDrillIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x36ff78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillIdleState::NextState
               (EarthwormDrillIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  Earthworm *__this_00;
  float fVar1;
  
  if (cRam00e72b70 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf1e);
    cRam00e72b70 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  if ((uint)*(byte *)((int)_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    method_00 = *(void **)(*(int *)((int)enemy->klass + 0x58) +
                           (uint)*(byte *)((int)_DAT_00e652b4 + 0xac) * 4 + -4);
    __this_00 = (Earthworm *)0x0;
    if (method_00 == _DAT_00e652b4) {
      __this_00 = (Earthworm *)enemy;
    }
    if (__this_00 != (Earthworm *)0x0) {
      Earthworm::DrillIdle(__this_00,method_00);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar1 = __this_00->lastDrillIdleTime;
      Earthworm::get_MaxDrillIdleTime(__this_00,method_01);
      if (extraout_r0_00 < extraout_r0 - fVar1) {
        if (((*(byte *)((int)_DAT_00e652b4 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
                    /* WARNING: Could not recover jumptable at 0x00380098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)__this_00->klass + 0x11c))
                  (__this_00,*(undefined4 *)(*(int *)((int)_DAT_00e652b4 + 0x50) + 0x24),
                   *(undefined4 *)((int)__this_00->klass + 0x120));
        return;
      }
    }
  }
  return;
}
