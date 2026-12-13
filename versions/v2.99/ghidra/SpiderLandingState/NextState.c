// SpiderLandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderLandingState__NextState (SpiderLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1052a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderLandingState::NextState
               (SpiderLandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float deltaTime_00;
  float percent;
  
  if (cRam00e62f05 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26a4);
    cRam00e62f05 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00115474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
                  -4) != _DAT_00e65378) {
        enemy = (Enemy *)0x0;
      }
      if ((Spider *)enemy != (Spider *)0x0) {
        bVar1 = Spider::get_HasLanded((Spider *)enemy,(void *)0x0);
        if (!bVar1) {
          Spider::Land((Spider *)enemy,deltaTime_00,player);
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        Spider::get_StartLandTime((Spider *)enemy,(void *)0x0);
        if (extraout_r0 < extraout_r0_00) {
          if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x001153fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x7c),2,
                     *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
          return;
        }
        if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        percent = (float)(**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                                   (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x80),8,
                                    *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x80),percent,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
        Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
        (**(code **)((int)((Spider *)enemy)->klass + 0x24c))
                  (enemy,1,*(undefined4 *)((int)((Spider *)enemy)->klass + 0x250));
        (**(code **)((int)((Spider *)enemy)->klass + 0x174))
                  (enemy,*(undefined4 *)((int)((Spider *)enemy)->klass + 0x178));
        ((Spider *)enemy)->hasLanded = false;
        return;
      }
    }
  }
  return;
}
