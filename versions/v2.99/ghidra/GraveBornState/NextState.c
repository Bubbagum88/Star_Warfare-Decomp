// GraveBornState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GraveBornState__NextState (GraveBornState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x168e28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GraveBornState::NextState
               (GraveBornState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam00e6306f == '\0') {
    deltaTime = (float)func_0x00b9583c(0x13a8);
    cRam00e6306f = '\x01';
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
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)enemy->klass + 0xe4))(enemy,uVar2,2,*(undefined4 *)((int)enemy->klass + 0xe8));
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)enemy->klass + 0xfc))
                    (enemy,player,*(undefined4 *)((int)enemy->klass + 0x100));
  if (iVar1 != 1) {
    return;
  }
  (**(code **)((int)enemy->klass + 0xf4))(enemy,0,*(undefined4 *)((int)enemy->klass + 0xf8));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00178ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
