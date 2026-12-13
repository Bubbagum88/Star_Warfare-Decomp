// MainMantisInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisInitState__NextState (MainMantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x278d08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitState::NextState
               (MainMantisInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar3;
  float extraout_r0_01;
  void *method_00;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  float fVar6;
  float percent;
  
  if (cRam00e72763 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19f3);
    cRam00e72763 = '\x01';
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
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar5 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar4 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_00288ea4:
                    /* WARNING: Could not recover jumptable at 0x00288eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar4,uVar5);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
                  -4) != _DAT_00e65054) {
        enemy = (Enemy *)0x0;
      }
      if ((CoopMantis *)enemy != (CoopMantis *)0x0) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        fVar6 = ((CoopMantis *)enemy)->lastGroundIdleTime;
        CoopMantis::get_InitIdleTime((CoopMantis *)enemy,(void *)0x0);
        if (extraout_r0 - fVar6 < extraout_r0_00) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x00288e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((CoopMantis *)enemy)->klass + 0xe4))
                    (enemy,**(undefined4 **)(_DAT_00e65040 + 0x50),2,
                     *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xe8));
          return;
        }
        pSVar3 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
        (**(code **)((int)((CoopMantis *)enemy)->klass + 0xe4))
                  (enemy,pSVar3,8,*(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xe8));
        Mantis::CriticalAttack((Mantis *)enemy,method_00);
        pSVar3 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
        bVar1 = Enemy::AnimationPlayed(enemy,pSVar3,percent,(void *)0x3f800000);
        if (bVar1) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((CoopMantis *)enemy)->lastGroundIdleTime = extraout_r0_01;
          if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UNRECOVERED_JUMPTABLE = *(code **)((int)((CoopMantis *)enemy)->klass + 0x11c);
          uVar5 = *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x120);
          uVar4 = **(undefined4 **)(_DAT_00e6506c + 0x50);
          goto LAB_00288ea4;
        }
      }
    }
  }
  return;
}
