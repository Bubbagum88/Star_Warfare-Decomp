// EarthwormInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormInitState__NextState (EarthwormInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x370734

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormInitState::NextState
               (EarthwormInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  float percent;
  
  if (cRam00e72b74 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf22);
    cRam00e72b74 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x003808d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        enemy = (Enemy *)0x0;
      }
      if ((Earthworm *)enemy != (Earthworm *)0x0) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (extraout_r0 - ((Earthworm *)enemy)->lastIdleTime < 2.0) {
          if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x00380858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Earthworm *)enemy)->klass + 0xe4))
                    (enemy,**(undefined4 **)(_DAT_00e65040 + 0x50),2,
                     *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xe8));
          return;
        }
        if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc),8,
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xe8));
        Earthworm::Rage((Earthworm *)enemy,method_00);
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xbc),percent,
                           (void *)0x3f800000);
        if (!bVar1) {
          return;
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        ((Earthworm *)enemy)->lastIdleTime = extraout_r0_00;
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
        ((Earthworm *)enemy)->canShot = true;
        return;
      }
    }
  }
  return;
}
