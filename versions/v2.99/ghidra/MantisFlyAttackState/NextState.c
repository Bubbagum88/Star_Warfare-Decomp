// MantisFlyAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyAttackState__NextState (MantisFlyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x29376c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyAttackState::NextState
               (MantisFlyAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  void *method_00;
  void *method_01;
  float percent;
  
  if (cRam00e727b2 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a46);
    cRam00e727b2 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x002a3984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
                  -4) != _DAT_00e65068) {
        enemy = (Enemy *)0x0;
      }
      if ((Mantis *)enemy != (Mantis *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Mantis *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0),8,
                   *(undefined4 *)((int)((Mantis *)enemy)->klass + 0xe8));
        (**(code **)((int)((Mantis *)enemy)->klass + 0x124))
                  (enemy,*(undefined4 *)((int)((Mantis *)enemy)->klass + 0x128));
        Mantis::FlyAttack((Mantis *)enemy,method_00);
        Mantis::FlySound((Mantis *)enemy,method_01);
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf0),percent,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Mantis *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                   *(undefined4 *)((int)((Mantis *)enemy)->klass + 0x120));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        ((Mantis *)enemy)->lastFlyIdleTime = extraout_r0;
      }
    }
  }
  return;
}
