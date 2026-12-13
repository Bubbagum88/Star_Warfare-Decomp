// MantisFlyDiveEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyDiveEndState__NextState (MantisFlyDiveEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x293ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyDiveEndState::NextState
               (MantisFlyDiveEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  Mantis *pMVar1;
  bool bVar2;
  int iVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  void *method_00;
  void *method_01;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  float percent;
  float fVar6;
  
  if (cRam00e727b4 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a48);
    cRam00e727b4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar3) {
      return;
    }
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar3) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65068 + 0xac)) {
        return;
      }
      pMVar1 = (Mantis *)0x0;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
                  -4) == _DAT_00e65068) {
        pMVar1 = (Mantis *)enemy;
      }
      enemy = (Enemy *)pMVar1;
      if ((Mantis *)enemy == (Mantis *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((Mantis *)enemy)->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),8,
                 *(undefined4 *)((int)((Mantis *)enemy)->klass + 0xe8));
      Mantis::FlyUp((Mantis *)enemy,method_00);
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),percent,
                         (void *)0x3f800000);
      if (!bVar2) {
        return;
      }
      iVar3 = (**(code **)((int)((Mantis *)enemy)->klass + 0x21c))
                        (enemy,*(undefined4 *)((int)((Mantis *)enemy)->klass + 0x220));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar3 == 1) {
        fVar6 = ((Mantis *)enemy)->lastFlyTime;
        Mantis::get_MaxFlyTime((Mantis *)enemy,method_01);
        if (extraout_r0 - fVar6 <= extraout_r0_00) {
          if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Mantis *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                     *(undefined4 *)((int)((Mantis *)enemy)->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((Mantis *)enemy)->lastFlyIdleTime = extraout_r0_03;
          return;
        }
        if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      else {
        fVar6 = ((Mantis *)enemy)->lastLandingTime;
        Mantis::get_MaxGroundTime((Mantis *)enemy,method_01);
        if (extraout_r0_01 < extraout_r0 - fVar6) {
          if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Mantis *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                     *(undefined4 *)((int)((Mantis *)enemy)->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((Mantis *)enemy)->lastFlyTime = extraout_r0_02;
          return;
        }
        if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)((Mantis *)enemy)->klass + 0x11c);
      uVar5 = *(undefined4 *)((int)((Mantis *)enemy)->klass + 0x120);
      uVar4 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x28);
      goto LAB_002a3f34;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar5 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar4 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002a3f34:
                    /* WARNING: Could not recover jumptable at 0x002a3f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar4,uVar5);
  return;
}
