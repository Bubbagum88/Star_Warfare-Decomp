// Round - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Round___ctor (Round_o* __this, const MethodInfo* method);
// RVA 0x11fc2c

void Round::_ctor(void)

{
  return;
}



// System_Collections_Generic_List_EnemySpawnInfo__o* Round__get_EnemyInfos (Round_o* __this, const MethodInfo* method);
// RVA 0x11fc34

undefined4 Round::get_EnemyInfos(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void Round__set_EnemyInfos (Round_o* __this, System_Collections_Generic_List_EnemySpawnInfo__o* value, const MethodInfo* method);
// RVA 0x11fc38

void Round::set_EnemyInfos(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// float Round__get_intermission (Round_o* __this, const MethodInfo* method);
// RVA 0x11fc3c

undefined4 Round::get_intermission(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void Round__set_intermission (Round_o* __this, float value, const MethodInfo* method);
// RVA 0x11fc40

void Round::set_intermission(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



