// EarthwormShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormShotState__NextState (EarthwormShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x218114

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormShotState::NextState
               (EarthwormShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  Earthworm *__this_00;
  Earthworm *__this_01;
  float percent;
  float extraout_s0;
  float extraout_s0_00;
  
  if (cRam00e725be == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf27);
    cRam00e725be = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x002283bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    __this_00 = (Earthworm *)enemy;
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 + -4
                ) != _DAT_00e652b4) {
      __this_00 = (Earthworm *)0x0;
    }
    if (__this_00 != (Earthworm *)0x0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      percent = (float)(**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x110),
                                  8,*(undefined4 *)((int)__this_00->klass + 0xe8));
      __this_01 = (Earthworm *)enemy;
      if ((__this_00->canShot != false) &&
         (percent = (float)(**(code **)((int)__this_00->klass + 0x174))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178)),
         __this_00->canShot != false)) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          percent = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          ((Enemy *)__this_00,
                           *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x110),percent,
                           (void *)0x3ef5c28f);
        __this_01 = __this_00;
        percent = extraout_s0;
        if (bVar1) {
          Earthworm::Shot(__this_00,(void *)0x0);
          __this_00->canShot = false;
          __this_01 = (Earthworm *)enemy;
          percent = extraout_s0_00;
        }
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        percent = (float)func_0x00ba83b8();
      }
      bVar1 = Enemy::AnimationPlayed
                        ((Enemy *)__this_01,
                         *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x110),percent,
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
      Earthworm::SetIdleTimeNow(__this_00,(void *)0x0);
      __this_00->canShot = true;
    }
  }
  return;
}
