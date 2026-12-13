// MantisFlyIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyIdleState__NextState (MantisFlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x294380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyIdleState::NextState
               (MantisFlyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  
  if (cRam00e727b6 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4a);
    cRam00e727b6 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar1 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar1) {
      return;
    }
  }
  else {
    iVar1 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar1) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65068 + 0xac)) {
        return;
      }
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
                  -4) != _DAT_00e65068) {
        return;
      }
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x8c),2,
                 *(undefined4 *)((int)enemy->klass + 0xe8));
      (**(code **)((int)enemy->klass + 0x254))(enemy,*(undefined4 *)((int)enemy->klass + 600));
                    /* WARNING: Could not recover jumptable at 0x002a4530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x174))(enemy,*(undefined4 *)((int)enemy->klass + 0x178));
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x002a449c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
