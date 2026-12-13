// AssistMantisWatchState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisWatchState__NextState (AssistMantisWatchState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f4a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchState::NextState
               (AssistMantisWatchState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int extraout_r0;
  int iVar2;
  float percent;
  
  if (cRam00e72d16 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5a7);
    cRam00e72d16 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x00404b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 + -4
                ) == _DAT_00e65060)) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      percent = (float)(**(code **)((int)enemy->klass + 0xe4))
                                 (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x100),8,
                                  *(undefined4 *)((int)enemy->klass + 0xe8));
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x100),percent,
                         (void *)0x3f800000);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0xc),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      enemy[1].lootCash = extraout_r0;
      return;
    }
  }
  return;
}
