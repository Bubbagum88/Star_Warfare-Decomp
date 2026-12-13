// GotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GotHitState__NextState (GotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x168c24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GotHitState::NextState
               (GotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *name;
  undefined4 uVar3;
  float percent;
  
  if (cRam00e6306e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1374);
    cRam00e6306e = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x00178df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  percent = (float)(**(code **)((int)enemy->klass + 0xe4))
                             (enemy,uVar3,8,*(undefined4 *)((int)enemy->klass + 0xe8));
  name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c);
  if (enemy == (Enemy *)0x0) {
    percent = (float)func_0x00bbf674();
  }
  bVar1 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00178d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))(enemy,uVar3,*(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
