// DragonInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragonInitState__NextState (DragonInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x362440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::NextState
               (DragonInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  float percent;
  
  if (cRam00e72b37 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xe36);
    cRam00e72b37 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x003725dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
                  -4) != _DAT_00e65268) {
        enemy = (Enemy *)0x0;
      }
      if ((Dragon *)enemy != (Dragon *)0x0) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (extraout_r0 - ((Dragon *)enemy)->lastGroundIdleTime < 2.0) {
          if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x00372564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Dragon *)enemy)->klass + 0xe4))
                    (enemy,**(undefined4 **)(_DAT_00e65040 + 0x50),2,
                     *(undefined4 *)((int)((Dragon *)enemy)->klass + 0xe8));
          return;
        }
        if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Dragon *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc),8,
                   *(undefined4 *)((int)((Dragon *)enemy)->klass + 0xe8));
        Dragon::OnRage((Dragon *)enemy,method_00);
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc),percent,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        iVar2 = Enemy::GetFarthestPlayer(enemy,(void *)0x0);
        Enemy::ChangeTargetPlayer(enemy,iVar2,(void *)0x0);
        (**(code **)((int)((Dragon *)enemy)->klass + 0x174))
                  (enemy,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x178));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        ((Dragon *)enemy)->lastFlyTime = extraout_r0_00;
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Dragon *)enemy)->klass + 0x11c))
                  (enemy,**(undefined4 **)(_DAT_00e65268 + 0x50),
                   *(undefined4 *)((int)((Dragon *)enemy)->klass + 0x120));
                    /* WARNING: Could not recover jumptable at 0x00372700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)((Dragon *)enemy)->klass + 0x24c))
                  (enemy,0,*(undefined4 *)((int)((Dragon *)enemy)->klass + 0x250));
        return;
      }
    }
  }
  return;
}
