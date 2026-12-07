// GameUITouchEvent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameUITouchEvent___ctor (GameUITouchEvent_o* __this, const MethodInfo* method);
// RVA 0x233c2c

void GameUITouchEvent::_ctor(void)

{
  return;
}



// void GameUITouchEvent__set_EventID (GameUITouchEvent_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x233c34

void GameUITouchEvent::set_EventID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void GameUITouchEvent__set_EventAction (GameUITouchEvent_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x233c38

void GameUITouchEvent::set_EventAction(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void GameUITouchEvent__set_ArgObject (GameUITouchEvent_o* __this, Il2CppObject* value, const MethodInfo* method);
// RVA 0x233c3c

void GameUITouchEvent::set_ArgObject(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// int32_t GameUITouchEvent__get_EventID (GameUITouchEvent_o* __this, const MethodInfo* method);
// RVA 0x237510

undefined4 GameUITouchEvent::get_EventID(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t GameUITouchEvent__get_EventAction (GameUITouchEvent_o* __this, const MethodInfo* method);
// RVA 0x2385e0

undefined4 GameUITouchEvent::get_EventAction(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// Il2CppObject* GameUITouchEvent__get_ArgObject (GameUITouchEvent_o* __this, const MethodInfo* method);
// RVA 0x2385e4

undefined4 GameUITouchEvent::get_ArgObject(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



