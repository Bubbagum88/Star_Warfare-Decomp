// FlyRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyRushState__NextState (FlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x24221c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyRushState::NextState
               (FlyRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  if (cRam00e7266e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1235);
    cRam00e7266e = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else if (0 < enemy->hp) {
    if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
                  -4) != _DAT_00e65268) {
        enemy = (Enemy *)0x0;
      }
      if ((Dragon *)enemy != (Dragon *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Dragon *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x98),2,
                   *(undefined4 *)((int)((Dragon *)enemy)->klass + 0xe8));
        Dragon::Rush((Dragon *)enemy,(void *)0x0);
        Dragon::CheckRushHit((Dragon *)enemy,(void *)0x0);
        bVar1 = Dragon::CloseToRushTarget((Dragon *)enemy,(void *)0x0);
        if (bVar1) {
          iVar2 = (**(code **)((int)((Dragon *)enemy)->klass + 0x21c))
                            (enemy,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x220));
          if (iVar2 == 1) {
            if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pcVar5 = *(code **)((int)((Dragon *)enemy)->klass + 0x11c);
            uVar4 = *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120);
            uVar3 = **(undefined4 **)(_DAT_00e65268 + 0x50);
          }
          else {
            if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                      (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x3c),
                       *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
            uVar3 = 1;
            pcVar5 = *(code **)((int)((Dragon *)enemy)->klass + 0x24c);
            uVar4 = *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x250);
          }
          (*pcVar5)(enemy,uVar3,uVar4);
                    /* WARNING: Could not recover jumptable at 0x00252498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Dragon *)enemy)->klass + 0x23c))
                    (enemy,0,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x240));
          return;
        }
      }
    }
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0025241c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
