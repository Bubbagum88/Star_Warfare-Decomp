// EarthwormStartSuperRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormStartSuperRushState__NextState (EarthwormStartSuperRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x219698

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormStartSuperRushState::NextState
               (EarthwormStartSuperRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float percent;
  
  if (cRam00e725c5 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf2e);
    cRam00e725c5 = '\x01';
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
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        enemy = (Enemy *)0x0;
      }
      if ((Earthworm *)enemy != (Earthworm *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x128),8,
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xe8));
        percent = (float)(**(code **)((int)((Earthworm *)enemy)->klass + 0x174))
                                   (enemy,*(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x178))
        ;
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x128),percent
                           ,(void *)0x3f800000);
        if (bVar1) {
          if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x30),
                     *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
          Earthworm::SetStartRushTimeNow((Earthworm *)enemy,(void *)0x0);
          if (0 < ((Earthworm *)enemy)->attackCount) {
            Earthworm::CreateEnterBlackhole((Earthworm *)enemy,(void *)0x0);
          }
          iVar3 = ((Earthworm *)enemy)->attackCount;
          iVar2 = Earthworm::get_MaxRushTimes((Earthworm *)enemy,(void *)0x0);
          if (iVar3 == iVar2 + -1) {
            Earthworm::OnRush((Earthworm *)enemy,(void *)0x0);
          }
          else {
            Earthworm::OnSuperRush((Earthworm *)enemy,(void *)0x0);
          }
          ((Earthworm *)enemy)->attackCount = ((Earthworm *)enemy)->attackCount + 1;
        }
      }
    }
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x002298d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
