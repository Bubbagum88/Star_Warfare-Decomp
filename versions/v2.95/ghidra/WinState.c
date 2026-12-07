// WinState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WinState___ctor (WinState_o* __this, const MethodInfo* method);
// RVA 0x71338

void WinState::_ctor(void)

{
  return;
}



// void WinState__NextState (WinState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d6e4

void WinState::NextState(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c608 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141c608 = '\x01';
  }
  if (param_2 == 0) {
LAB_00081774:
    iVar2 = func_0x00e899f0();
    System.Object::_ctor(iVar2,0);
    *(undefined4 *)(iVar2 + 0x10) = 0x5dc;
    return;
  }
  iVar2 = Player::DoWin(param_2);
  if (iVar2 == 1) {
    func_0x00e97d5c(&uStack_18,4,param_2);
    iVar2 = (*(code *)*puStack_14)(uStack_18);
    if (iVar2 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) goto LAB_00081774;
      GameWorld::set_State(iVar2,2,0);
    }
  }
  return;
}



