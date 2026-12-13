// SpiderInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderInitState__NextState (SpiderInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x104d4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::NextState
               (SpiderInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  float fVar5;
  float extraout_s0;
  float extraout_s0_00;
  
  if (cRam00e62f03 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26a2);
    cRam00e62f03 = '\x01';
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
LAB_00114edc:
                    /* WARNING: Could not recover jumptable at 0x00114ee4. Too many branches */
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
      if ((Spider *)enemy != (Spider *)0x0) {
        Spider::GetIdleTimeDuration((Spider *)enemy,(void *)0x0);
        if (extraout_r0 < 2.0) {
          if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x00114e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                    (enemy,**(undefined4 **)(_DAT_00e65040 + 0x50),2,
                     *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
          return;
        }
        if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar5 = (float)(**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                                 (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xc4),8,
                                  *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc4),fVar5,
                           (void *)0x3e4ccccd);
        fVar5 = extraout_s0;
        if (bVar1) {
          EnemyBoss::PlaySoundSingle((EnemyBoss *)enemy,_DAT_00e71bc0,(void *)0x0);
          fVar5 = extraout_s0_00;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          fVar5 = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc4),fVar5,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UNRECOVERED_JUMPTABLE = *(code **)((int)((Spider *)enemy)->klass + 0x11c);
        uVar4 = *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120);
        uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
        goto LAB_00114edc;
      }
    }
  }
  return;
}
