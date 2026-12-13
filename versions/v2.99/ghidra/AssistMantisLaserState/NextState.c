// AssistMantisLaserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisLaserState__NextState (AssistMantisLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f3dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisLaserState::NextState
               (AssistMantisLaserState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_s0;
  float extraout_s0_00;
  float fVar3;
  float extraout_s0_01;
  float extraout_s0_02;
  
  if (cRam00e72d12 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5a3);
    cRam00e72d12 = '\x01';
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
      if (((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65060 + 0xac)) ||
         (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
                  -4) != _DAT_00e65060)) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x108),8,
                 *(undefined4 *)((int)enemy->klass + 0xe8));
      bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)enemy,(void *)0x0);
      if (bVar1) {
        (**(code **)((int)enemy->klass + 0x174))(enemy,*(undefined4 *)((int)enemy->klass + 0x178));
      }
      else {
        fVar3 = extraout_s0;
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          fVar3 = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x108),fVar3,
                           (void *)0x3f547ae1);
        if (bVar1) {
          Mantis::FlyLaserStop((Mantis *)enemy,(void *)0x0);
        }
      }
      bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)enemy,(void *)0x0);
      fVar3 = extraout_s0_00;
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          fVar3 = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x108),fVar3,
                           (void *)0x3ef0a3d7);
        fVar3 = extraout_s0_01;
        if (bVar1) {
          Mantis::FlyLaserStart((Mantis *)enemy,(void *)0x0);
          EnemyBoss::set_CanShot((EnemyBoss *)enemy,false,(void *)0x0);
          fVar3 = extraout_s0_02;
        }
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        fVar3 = (float)func_0x00ba83b8();
      }
      bVar1 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x108),fVar3,
                         (void *)0x3f800000);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      Mantis::LaserFireStop((Mantis *)enemy,(void *)0x0);
      Mantis::SetGroundIdleTimeNow((Mantis *)enemy,(void *)0x0);
      *(undefined1 *)&enemy[1].lastTarget.x = 1;
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00403f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
