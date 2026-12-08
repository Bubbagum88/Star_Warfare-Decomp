// GameMode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// bool GameMode__IsSingle (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1410d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsSingle(GameMode *__this,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField == 0;
}



// bool GameMode__IsMultiPlayer (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1410e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsMultiPlayer(GameMode *__this,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField != 0;
}



// void GameMode___ctor (GameMode_o* __this, int32_t nType, int32_t gMode, const MethodInfo* method);
// RVA 0x151bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::_ctor(GameMode *__this,int nType,int gMode,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this-><TypeOfNetwork>k__BackingField = nType;
  __this-><ModePlay>k__BackingField = gMode;
  return;
}



// bool GameMode__IsVSMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x152458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,void *method)

{
  uint uVar1;
  
  if ((__this-><TypeOfNetwork>k__BackingField == 0) ||
     (uVar1 = __this-><ModePlay>k__BackingField - 3, 6 < uVar1)) {
    return false;
  }
  return (bool)((byte)(0x6f >> (uVar1 & 0x7f)) & 1);
}



// int32_t GameMode__get_ModePlay (GameMode_o* __this, const MethodInfo* method);
// RVA 0x153284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameMode::get_ModePlay(GameMode *__this,void *method)

{
  return __this-><ModePlay>k__BackingField;
}



// void GameMode__set_TypeOfNetwork (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157d64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::set_TypeOfNetwork(GameMode *__this,int value,void *method)

{
  __this-><TypeOfNetwork>k__BackingField = value;
  return;
}



// void GameMode__set_ModePlay (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::set_ModePlay(GameMode *__this,int value,void *method)

{
  __this-><ModePlay>k__BackingField = value;
  return;
}



// int32_t GameMode__get_TypeOfNetwork (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameMode::get_TypeOfNetwork(GameMode *__this,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField;
}



// bool GameMode__IsVSMode (GameMode_o* __this, int32_t mode, const MethodInfo* method);
// RVA 0x157d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,int mode,void *method)

{
  if ((__this-><TypeOfNetwork>k__BackingField == 0) || (6 < mode - 3U)) {
    return false;
  }
  return (bool)((byte)(0x6f >> (mode - 3U & 0x7f)) & 1);
}



// bool GameMode__IsCatchTheFlagMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCatchTheFlagMode(GameMode *__this,void *method)

{
  if ((__this-><TypeOfNetwork>k__BackingField == 0) || (1 < __this-><ModePlay>k__BackingField - 5U))
  {
    return false;
  }
  return true;
}



// bool GameMode__IsCoopMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,void *method)

{
  if ((__this-><TypeOfNetwork>k__BackingField == 0) || (1 < __this-><ModePlay>k__BackingField - 1U))
  {
    return false;
  }
  return true;
}



// bool GameMode__IsTeamMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157db8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsTeamMode(GameMode *__this,void *method)

{
  uint uVar1;
  
  if ((__this-><TypeOfNetwork>k__BackingField == 0) ||
     (uVar1 = __this-><ModePlay>k__BackingField - 4, 5 < uVar1)) {
    return false;
  }
  return (bool)((byte)(0x33 >> (uVar1 & 0x3f)) & 1);
}



// bool GameMode__IsCoopMode (GameMode_o* __this, int32_t gameMode, const MethodInfo* method);
// RVA 0x157dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,int gameMode,void *method)

{
  return __this-><TypeOfNetwork>k__BackingField != 0 && gameMode - 1U < 2;
}



