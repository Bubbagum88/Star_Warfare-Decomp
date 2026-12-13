// EarthwormNormalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormNormalAttackState__NextState (EarthwormNormalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2176ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormNormalAttackState::NextState
               (EarthwormNormalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  float extraout_r0;
  float percent;
  float extraout_s0;
  float extraout_s0_00;
  float percent_00;
  
  if (cRam00e725ba == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf23);
    cRam00e725ba = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00227964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 + -4
                ) != _DAT_00e652b4) {
      enemy = (Enemy *)0x0;
    }
    if ((Earthworm *)enemy != (Earthworm *)0x0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((Earthworm *)enemy)->klass + 0xec))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c),8,0x3fc00000,
                 *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xf0));
      (**(code **)((int)((Earthworm *)enemy)->klass + 0x124))
                (enemy,*(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x128));
      Earthworm::CheckNormalAttackHit((Earthworm *)enemy,(void *)0x0);
      Earthworm::NormalAttack((Earthworm *)enemy,(void *)0x0);
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c),percent,
                         (void *)0x3f23d70a);
      percent_00 = extraout_s0;
      if (!bVar1) {
        Earthworm::LookAtTargetInNormalAttack((Earthworm *)enemy,(void *)0x0);
        percent_00 = extraout_s0_00;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        percent_00 = (float)func_0x00ba83b8();
      }
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c),
                         percent_00,(void *)0x3f800000);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        ((Earthworm *)enemy)->lastIdleTime = extraout_r0;
        return;
      }
    }
  }
  return;
}
