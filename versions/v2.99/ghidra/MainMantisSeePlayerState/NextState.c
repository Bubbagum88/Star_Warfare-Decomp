// MainMantisSeePlayerState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisSeePlayerState__NextState (MainMantisSeePlayerState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x279210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisSeePlayerState::NextState
               (MainMantisSeePlayerState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  float fVar4;
  
  if (cRam00e72764 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19f4);
    cRam00e72764 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar1 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar1 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar3 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar2 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_0028931c:
                    /* WARNING: Could not recover jumptable at 0x00289328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar2,uVar3);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6506c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6506c + 0xac) * 4 + -4
                ) == _DAT_00e6506c)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar4 = (float)enemy[1].lootCash;
      CoopMantis::get_SeePlayerIdleTime((CoopMantis *)enemy,(void *)0x0);
      if (extraout_r0 - fVar4 < extraout_r0_00) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
                    /* WARNING: Could not recover jumptable at 0x002893b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)enemy->klass + 0xe4))
                  (enemy,**(undefined4 **)(_DAT_00e65040 + 0x50),2,
                   *(undefined4 *)((int)enemy->klass + 0xe8));
        return;
      }
      CoopMantis::SetTargetPoint((CoopMantis *)enemy,1,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      enemy[1].bombRange = extraout_r0_01;
      if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
      uVar3 = *(undefined4 *)((int)enemy->klass + 0x120);
      uVar2 = *(undefined4 *)(*(int *)(_DAT_00e6506c + 0x50) + 4);
      goto LAB_0028931c;
    }
  }
  return;
}
