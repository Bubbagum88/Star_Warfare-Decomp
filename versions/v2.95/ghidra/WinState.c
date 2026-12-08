// WinState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WinState___ctor (WinState_o* __this, const MethodInfo* method);
// RVA 0x71338

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WinState::_ctor(WinState *__this,void *method)

{
  return;
}



// void WinState__NextState (WinState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WinState::NextState(WinState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *__this_02;
  Player *method_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  method_00 = player;
  if (cRam0141c608 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    method_00 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c608 = '\x01';
  }
  if (player == (Player *)0x0) {
LAB_00081774:
    __this_02 = (void *)func_0x00e899f0();
    System.Object::_ctor(__this_02,(void *)0x0);
    *(undefined4 *)((int)__this_02 + 0x10) = 0x5dc;
    return;
  }
  bVar1 = Player::DoWin(player,method_00);
  if (bVar1) {
    func_0x00e97d5c(&uStack_18,4,player);
    iVar3 = (*(code *)*puStack_14)(uStack_18);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_00 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0))
      goto LAB_00081774;
      GameWorld::set_State(__this_01,2,(void *)0x0);
    }
  }
  return;
}



