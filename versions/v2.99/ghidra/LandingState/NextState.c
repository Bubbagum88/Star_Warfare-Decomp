// LandingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LandingState__NextState (LandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1fcd40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LandingState::NextState
               (LandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  Dragon *__this_00;
  float percent;
  
  if (cRam00e72558 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x17c7);
    cRam00e72558 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (Dragon *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4
                    + -4) == _DAT_00e65268) {
          __this_00 = (Dragon *)enemy;
        }
        if (__this_00 == (Dragon *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_00->klass + 0xe4))
                  (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),8,
                   *(undefined4 *)((int)__this_00->klass + 0xe8));
        Dragon::Land(__this_00,(void *)0x0);
        bVar1 = Enemy::AnimationPlayed
                          ((Enemy *)__this_00,
                           *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa8),percent,
                           (void *)0x3f800000);
        if (bVar1) {
          bVar1 = Dragon::get_NeedLandToRage(__this_00,(void *)0x0);
          if (bVar1) {
            Dragon::set_NeedLandToRage(__this_00,false,(void *)0x0);
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
                    /* WARNING: Could not recover jumptable at 0x0020cee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((int)__this_00->klass + 0x11c))
                      (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x2c),
                       *(undefined4 *)((int)__this_00->klass + 0x120));
            return;
          }
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          Dragon::SetGroundIdleTimeNow(__this_00,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00->lastLandingTime = extraout_r0;
          return;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0020cf7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
