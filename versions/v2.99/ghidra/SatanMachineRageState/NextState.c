// SatanMachineRageState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineRageState__NextState (SatanMachineRageState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c93dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineRageState::NextState
               (SatanMachineRageState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  System_String *name;
  float percent;
  
  if (cRam00e72443 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23b2);
    cRam00e72443 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x001d9588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
                  -4) != _DAT_00e6537c) {
        enemy = (Enemy *)0x0;
      }
      if (enemy != (Enemy *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x14c);
        percent = (float)(**(code **)((int)enemy->klass + 0xec))
                                   (enemy,name,8,0x3f800000,
                                    *(undefined4 *)((int)enemy->klass + 0xf0));
        bVar1 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
        if (bVar1) {
          if (cRam00e72414 == '\0') {
            func_0x00b9583c(0x2391);
            cRam00e72414 = '\x01';
          }
          (**(code **)((int)enemy->klass + 0x174))(enemy,*(undefined4 *)((int)enemy->klass + 0x178))
          ;
          if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pcVar3 = *(code **)((int)enemy->klass + 0x11c);
          (*pcVar3)(enemy,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x24),
                    *(undefined4 *)((int)enemy->klass + 0x120),pcVar3,unaff_r4);
          enemy[1].path = (void *)((int)enemy[1].path + 1);
          *(undefined1 *)&enemy[1].attackDamage = 0;
          return;
        }
      }
    }
  }
  return;
}
