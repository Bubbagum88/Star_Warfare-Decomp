// AssistMantisInitStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisInitStartFlyState__NextState (AssistMantisInitStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x3f38b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitStartFlyState::NextState
               (AssistMantisInitStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  Enemy *pEVar3;
  float percent;
  
  if (cRam00e72d10 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5a1);
    cRam00e72d10 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pEVar3 = (Enemy *)0x0;
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar2 < 1) goto LAB_004039c0;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar2 < 1) {
LAB_004039c0:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x00403a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pEVar3 = (Enemy *)0x0;
    if ((((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
        (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
                 -4) == _DAT_00e65060)) && (pEVar3 = enemy, enemy != (Enemy *)0x0)) {
      bVar1 = false;
      goto LAB_0040399c;
    }
  }
  func_0x00bbf674();
  enemy = (Enemy *)0x0;
  bVar1 = true;
LAB_0040399c:
  (**(code **)((int)((CoopMantis *)enemy)->klass + 0x24c))
            (pEVar3,0,*(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x250));
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)((CoopMantis *)enemy)->klass + 0xe4))
            (pEVar3,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
             *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xe8));
  CoopMantis::StartFlyHigh((CoopMantis *)enemy,(void *)0x0);
  CoopMantis::LookAtTargetPoint((CoopMantis *)enemy,(void *)0x0);
  bVar1 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),percent,
                     (void *)0x3f800000);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00403b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)((CoopMantis *)enemy)->klass + 0x11c))
              (pEVar3,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 8),
               *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x120));
    return;
  }
  return;
}
