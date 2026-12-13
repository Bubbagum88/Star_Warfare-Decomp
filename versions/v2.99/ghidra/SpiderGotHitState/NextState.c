// SpiderGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderGotHitState__NextState (SpiderGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x104a9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderGotHitState::NextState
               (SpiderGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  float percent;
  
  if (cRam00e62f02 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26a1);
    cRam00e62f02 = '\x01';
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
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar4 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_00114c98:
                    /* WARNING: Could not recover jumptable at 0x00114ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar3,uVar4);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
                  -4) != _DAT_00e65378) {
        enemy = (Enemy *)0x0;
      }
      if ((EnemyBoss *)enemy != (EnemyBoss *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        percent = (float)(**(code **)((int)((EnemyBoss *)enemy)->klass + 0xec))
                                   (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c),8,
                                    0x3f800000,
                                    *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0xf0));
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c),percent,
                           (void *)0x3f800000);
        if (bVar1) {
          bVar1 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
          if (!bVar1) {
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)((EnemyBoss *)enemy)->klass + 0x11c))
                      (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                       *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0x120));
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            (((EnemyBoss *)((int)enemy + 0x294))->spawnCenter).y = extraout_r0;
            return;
          }
          if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UNRECOVERED_JUMPTABLE = *(code **)((int)((EnemyBoss *)enemy)->klass + 0x11c);
          uVar4 = *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0x120);
          uVar3 = *(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x20);
          goto LAB_00114c98;
        }
      }
    }
  }
  return;
}
