// EarthwormDrilloutState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormDrilloutState__NextState (EarthwormDrilloutState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3702a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrilloutState::NextState
               (EarthwormDrilloutState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  float extraout_r0;
  void *method_00;
  void *method_01;
  Earthworm *__this_00;
  float percent;
  
  if (cRam00e72b72 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf20);
    cRam00e72b72 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    __this_00 = (Earthworm *)0x0;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 + -4
                ) == _DAT_00e652b4) {
      __this_00 = (Earthworm *)enemy;
    }
    if (__this_00 != (Earthworm *)0x0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this_00->klass + 0xec))
                (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x134),8,0x3f800000,
                 *(undefined4 *)((int)__this_00->klass + 0xf0));
      Earthworm::DrillOut(__this_00,method_00);
      Earthworm::CheckDrillout(__this_00,method_01);
      bVar1 = Enemy::AnimationPlayed
                        ((Enemy *)__this_00,
                         *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134),percent,
                         (void *)0x3f800000);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_00->klass + 0x11c))
                  (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)__this_00->klass + 0x120));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_00->lastIdleTime = extraout_r0;
      }
    }
  }
  return;
}
