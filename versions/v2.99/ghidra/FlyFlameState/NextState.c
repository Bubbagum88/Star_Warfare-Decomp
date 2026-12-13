// FlyFlameState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyFlameState__NextState (FlyFlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23acec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyFlameState::NextState
               (FlyFlameState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  bool bVar2;
  float extraout_r0;
  float extraout_s0;
  float percent;
  
  if (cRam00e7264e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1215);
    cRam00e7264e = '\x01';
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
    if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
                  -4) != _DAT_00e65268) {
        enemy = (Enemy *)0x0;
      }
      if ((Dragon *)enemy != (Dragon *)0x0) {
        Dragon::FlyOnFlame((Dragon *)enemy,(void *)0x0);
        Dragon::FlyCheckFlame((Dragon *)enemy,(void *)0x0);
        percent = extraout_s0;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          percent = (float)func_0x00ba83b8();
        }
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb0),percent,
                           (void *)0x3f800000);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 8),
                     *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((Dragon *)enemy)->lastFlyIdleTime = extraout_r0;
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
                    /* WARNING: Could not recover jumptable at 0x0024aebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
