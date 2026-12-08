// PlayerWaitVSRebirthState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerWaitVSRebirthState___ctor (PlayerWaitVSRebirthState_o* __this, const MethodInfo* method);
// RVA 0x71350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerWaitVSRebirthState::_ctor(PlayerWaitVSRebirthState *__this,void *method)

{
  return;
}



// void PlayerWaitVSRebirthState__NextState (PlayerWaitVSRebirthState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerWaitVSRebirthState::NextState
               (PlayerWaitVSRebirthState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *method_00;
  uint uVar3;
  float extraout_s0;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c604 == '\0') {
    uVar2 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar2;
    cRam0141c604 = '\x01';
    deltaTime = extraout_s0;
  }
  if (player == (Player *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  func_0x00e97d5c(&uStack_18,4,player);
  uVar4 = (*(code *)*puStack_14)(uStack_18);
  if (((int)uVar4 == 1) &&
     (bVar1 = Player::DoWaitVSRebirth(player,(void *)((ulonglong)uVar4 >> 0x20)), bVar1)) {
    uVar3 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
    if ((uVar3 <= *(byte *)((int)player->klass + 0xa8)) &&
       (method_00 = *(void **)(*(int *)((int)player->klass + 0x58) + uVar3 * 4 + -4),
       method_00 == *(void **)PTR_DAT_0127cbe8)) {
      LocalPlayer::SendRebirthRequest((LocalPlayer *)player,method_00);
    }
  }
  return;
}



