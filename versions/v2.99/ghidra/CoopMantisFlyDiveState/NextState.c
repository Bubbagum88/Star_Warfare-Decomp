// CoopMantisFlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisFlyDiveState__NextState (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2682d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveState::NextState
               (CoopMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  CoopMantis *pCVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  
  if (cRam00e7272f == '\0') {
    deltaTime = (float)func_0x00b9583c(0xa97);
    cRam00e7272f = '\x01';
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
      if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65054 + 0xac)) {
        return;
      }
      pCVar1 = (CoopMantis *)0x0;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
                  -4) == _DAT_00e65054) {
        pCVar1 = (CoopMantis *)enemy;
      }
      enemy = (Enemy *)pCVar1;
      if ((CoopMantis *)enemy == (CoopMantis *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((CoopMantis *)enemy)->klass + 0xec))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe4),2,0x40000000,
                 *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xf0));
      Mantis::Dive((Mantis *)enemy,(void *)0x0);
      Mantis::CheckDiveHit((Mantis *)enemy,(void *)0x0);
      uVar6 = (**(code **)((int)((CoopMantis *)enemy)->klass + 0x214))
                        (enemy,*(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x218));
      if (((int)uVar6 == 0) &&
         (bVar2 = CoopMantis::CloseToTargetPoint
                            ((CoopMantis *)enemy,(void *)((ulonglong)uVar6 >> 0x20)), !bVar2)) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((CoopMantis *)enemy)->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),8,
                 *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xe8));
      if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((CoopMantis *)enemy)->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x20),
                 *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x120));
      uVar4 = 0;
      UNRECOVERED_JUMPTABLE = *(code **)((int)((CoopMantis *)enemy)->klass + 0x23c);
      uVar5 = *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x240);
      goto LAB_0027856c;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar5 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar4 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_0027856c:
                    /* WARNING: Could not recover jumptable at 0x00278574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar4,uVar5);
  return;
}
