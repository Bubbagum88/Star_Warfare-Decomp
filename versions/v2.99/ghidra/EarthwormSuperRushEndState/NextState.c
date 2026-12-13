// EarthwormSuperRushEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSuperRushEndState__NextState (EarthwormSuperRushEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x219940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushEndState::NextState
               (EarthwormSuperRushEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int iVar1;
  bool bVar2;
  float extraout_r0;
  float percent;
  
  if (cRam00e725c6 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf2f);
    cRam00e725c6 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar1 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar1) {
      return;
    }
  }
  else if (0 < enemy->hp) {
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        enemy = (Enemy *)0x0;
      }
      if (enemy != (Enemy *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        percent = (float)(**(code **)((int)enemy->klass + 0xe4))
                                   (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 300),8,
                                    *(undefined4 *)((int)enemy->klass + 0xe8));
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 300),percent,
                           (void *)0x3f800000);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          enemy[1].attackFrequency = extraout_r0;
          return;
        }
      }
    }
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00229b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
