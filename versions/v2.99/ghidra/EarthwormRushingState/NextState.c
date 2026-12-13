// EarthwormRushingState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormRushingState__NextState (EarthwormRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x217ef4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormRushingState::NextState
               (EarthwormRushingState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (cRam00e725bd == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf26);
    cRam00e725bd = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  if (enemy->hp < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar3 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar2 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002280d4:
                    /* WARNING: Could not recover jumptable at 0x002280dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar2,uVar3);
    return;
  }
  if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 + -4
                ) != _DAT_00e652b4) {
      enemy = (Enemy *)0x0;
    }
    if ((Earthworm *)enemy != (Earthworm *)0x0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((Earthworm *)enemy)->klass + 0xec))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x120),2,0x40000000,
                 *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0xf0));
      Earthworm::Rush((Earthworm *)enemy,(void *)0x0);
      bVar1 = Earthworm::CloseToRushTarget((Earthworm *)enemy,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Earthworm *)enemy)->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x1c),
                   *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x120));
        uVar2 = 0;
        UNRECOVERED_JUMPTABLE = *(code **)((int)((Earthworm *)enemy)->klass + 0x23c);
        uVar3 = *(undefined4 *)((int)((Earthworm *)enemy)->klass + 0x240);
        goto LAB_002280d4;
      }
    }
  }
  return;
}
