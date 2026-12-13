// SatanMachineRageEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineRageEndState__NextState (SatanMachineRageEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c91c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineRageEndState::NextState
               (SatanMachineRageEndState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  int extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  System_String *name;
  float percent;
  
  if (cRam00e72442 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23b1);
    cRam00e72442 = '\x01';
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
    uVar4 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_001d93a4:
                    /* WARNING: Could not recover jumptable at 0x001d93b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar3,uVar4);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4
                ) == _DAT_00e6537c)) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x160);
      percent = (float)(**(code **)((int)enemy->klass + 0xec))
                                 (enemy,name,8,0x3f800000,*(undefined4 *)((int)enemy->klass + 0xf0))
      ;
      bVar1 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        enemy[1].rushDamage = extraout_r0;
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
        uVar4 = *(undefined4 *)((int)enemy->klass + 0x120);
        uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
        goto LAB_001d93a4;
      }
    }
  }
  return;
}
