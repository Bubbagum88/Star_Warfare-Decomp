// StartJumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartJumpState__NextState (StartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x116978

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartJumpState::NextState
               (StartJumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  
  if (cRam00e62f49 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2751);
    cRam00e62f49 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar1 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar1 = Enemy::get_HP(enemy,(void *)0x0);
  }
  if (0 < iVar1) {
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00126a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
