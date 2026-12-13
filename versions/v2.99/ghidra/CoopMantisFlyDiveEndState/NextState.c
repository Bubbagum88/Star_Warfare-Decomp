// CoopMantisFlyDiveEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisFlyDiveEndState__NextState (CoopMantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x268084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::NextState
               (CoopMantisFlyDiveEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  int extraout_r0;
  float percent;
  
  if (cRam00e7272e == '\0') {
    deltaTime = (float)func_0x00b9583c(0xa96);
    cRam00e7272e = '\x01';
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
      if (((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65054 + 0xac)) ||
         (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
                  -4) != _DAT_00e65054)) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),8,
                 *(undefined4 *)((int)enemy->klass + 0xe8));
      Mantis::FlyUp((Mantis *)enemy,(void *)0x0);
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),percent,
                         (void *)0x3f800000);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0xc),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      enemy[1].score = extraout_r0;
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x002781b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
