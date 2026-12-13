// EarthwormContinuousShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormContinuousShotState__NextState (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x36f980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::NextState
               (EarthwormContinuousShotState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  void *method_00;
  Earthworm *__this_00;
  Earthworm *__this_01;
  float extraout_s0;
  float fVar3;
  float extraout_s0_00;
  float extraout_s0_01;
  
  if (cRam00e72b6e == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf1c);
    cRam00e72b6e = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x0037fce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      __this_00 = (Earthworm *)enemy;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        __this_00 = (Earthworm *)0x0;
      }
      if (__this_00 != (Earthworm *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_00->klass + 0xe4))
                  (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x114),8,
                   *(undefined4 *)((int)__this_00->klass + 0xe8));
        Earthworm::DoContinuousShot(__this_00,method_00);
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_00,(void *)0x0);
        if (bVar1) {
          (**(code **)((int)__this_00->klass + 0x174))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
        }
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_00,(void *)0x0);
        __this_01 = (Earthworm *)enemy;
        if (bVar1) {
          fVar3 = extraout_s0;
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            fVar3 = (float)func_0x00ba83b8();
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x114),fVar3,
                             (void *)0x3e8a3d71);
          __this_01 = __this_00;
          if (bVar1) {
            __this_00->isContinuousShot = true;
            EnemyBoss::set_CanShot((EnemyBoss *)__this_00,false,(void *)0x0);
            __this_01 = (Earthworm *)enemy;
          }
        }
        bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_00,(void *)0x0);
        fVar3 = extraout_s0_00;
        if (!bVar1) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            fVar3 = (float)func_0x00ba83b8();
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_01,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x114),fVar3,
                             (void *)0x3f3ae148);
          fVar3 = extraout_s0_01;
          if (bVar1) {
            __this_00->isContinuousShot = false;
          }
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          fVar3 = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          ((Enemy *)__this_01,
                           *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x114),fVar3,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_00->klass + 0x11c))
                  (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)__this_00->klass + 0x120));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_00->lastIdleTime = extraout_r0;
        __this_00->canShot = true;
        return;
      }
    }
  }
  return;
}
