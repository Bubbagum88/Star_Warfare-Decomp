// MantisFlyLaserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyLaserState__NextState (MantisFlyLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x294558

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyLaserState::NextState
               (MantisFlyLaserState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  Mantis *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  float fVar3;
  float extraout_s0_01;
  float extraout_s0_02;
  
  if (cRam00e727b7 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4b);
    cRam00e727b7 = '\x01';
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
      if ((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (Mantis *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4
                    + -4) == _DAT_00e65068) {
          __this_00 = (Mantis *)enemy;
        }
        if (__this_00 != (Mantis *)0x0) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0xe4))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xf4),8,
                     *(undefined4 *)((int)__this_00->klass + 0xe8));
          Mantis::FlySound(__this_00,method_00);
          bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_00,(void *)0x0);
          if (bVar1) {
            (**(code **)((int)__this_00->klass + 0x174))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
          }
          else {
            fVar3 = extraout_s0;
            if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
              fVar3 = (float)func_0x00ba83b8();
            }
            bVar1 = Enemy::AnimationPlayed
                              ((Enemy *)__this_00,
                               *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf4),fVar3,
                               (void *)0x3f547ae1);
            if (bVar1) {
              Mantis::FlyLaserStop(__this_00,method_01);
            }
          }
          bVar1 = EnemyBoss::get_CanShot((EnemyBoss *)__this_00,(void *)0x0);
          fVar3 = extraout_s0_00;
          if (bVar1) {
            if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
              fVar3 = (float)func_0x00ba83b8();
            }
            bVar1 = Enemy::AnimationPlayed
                              ((Enemy *)__this_00,
                               *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf4),fVar3,
                               (void *)0x3ef0a3d7);
            fVar3 = extraout_s0_01;
            if (bVar1) {
              Mantis::FlyLaserStart(__this_00,method_02);
              EnemyBoss::set_CanShot((EnemyBoss *)__this_00,false,(void *)0x0);
              fVar3 = extraout_s0_02;
            }
          }
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            fVar3 = (float)func_0x00ba83b8();
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf4),fVar3,
                             (void *)0x3f800000);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this_00->klass + 0x11c))
                      (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                       *(undefined4 *)((int)__this_00->klass + 0x120));
            Mantis::LaserFireStop(__this_00,method_03);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_00->lastFlyIdleTime = extraout_r0;
            __this_00->canShot = true;
            return;
          }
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
                    /* WARNING: Could not recover jumptable at 0x002a4718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
