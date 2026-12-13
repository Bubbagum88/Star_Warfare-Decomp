// FlameState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlameState__NextState (FlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23a304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlameState::NextState
               (FlameState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_s0;
  float percent;
  
  if (cRam00e72649 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x120c);
    cRam00e72649 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x0024a4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4
                ) != _DAT_00e65268) {
      enemy = (Enemy *)0x0;
    }
    if ((Dragon *)enemy != (Dragon *)0x0) {
      Dragon::OnFlame((Dragon *)enemy,(void *)0x0);
      Dragon::CheckFlame((Dragon *)enemy,(void *)0x0);
      percent = extraout_s0;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        percent = (float)func_0x00ba83b8();
      }
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xb4),percent,
                         (void *)0x3f800000);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                 *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      ((Dragon *)enemy)->lastGroundIdleTime = extraout_r0;
      return;
    }
  }
  return;
}
