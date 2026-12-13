// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI___ctor (OptionsInGameUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2ebb98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::_ctor(OptionsInGameUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  __this->bPlayMusic = true;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
