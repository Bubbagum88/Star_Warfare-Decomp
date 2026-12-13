// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameMode___ctor (GameMode_o* __this, int32_t nType, int32_t gMode, const MethodInfo* method);
// RVA 0x14e004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::_ctor(GameMode *__this,int nType,int gMode,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this-><TypeOfNetwork>k__BackingField = nType;
  __this-><ModePlay>k__BackingField = gMode;
  return;
}
