// MainMantisFlyDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisFlyDiveState__NextState (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2780ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisFlyDiveState::NextState
               (MainMantisFlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  void *method_01;
  undefined8 uVar3;
  
  if (cRam00e72760 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19f0);
    cRam00e72760 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if (((uint)*(byte *)(_DAT_00e6506c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
         (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6506c + 0xac) * 4 +
                  -4) == _DAT_00e6506c)) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)enemy->klass + 0xec))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe4),2,0x40000000,
                   *(undefined4 *)((int)enemy->klass + 0xf0));
        Mantis::Dive((Mantis *)enemy,method_00);
        Mantis::CheckDiveHit((Mantis *)enemy,method_01);
        uVar3 = (**(code **)((int)enemy->klass + 0x214))
                          (enemy,*(undefined4 *)((int)enemy->klass + 0x218));
        if (((int)uVar3 != 0) ||
           (bVar1 = Mantis::CloseToDiveTarget((Mantis *)enemy,(void *)((ulonglong)uVar3 >> 0x20)),
           bVar1)) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0xe4))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe8),8,
                     *(undefined4 *)((int)enemy->klass + 0xe8));
          if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x14),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          (**(code **)((int)enemy->klass + 0x23c))
                    (enemy,0,*(undefined4 *)((int)enemy->klass + 0x240));
                    /* WARNING: Could not recover jumptable at 0x002882f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)enemy->klass + 0x28c))(enemy,*(undefined4 *)((int)enemy->klass + 0x290))
          ;
          return;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00288394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
