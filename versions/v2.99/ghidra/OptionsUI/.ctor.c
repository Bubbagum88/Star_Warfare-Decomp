// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI___ctor (OptionsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2ee3c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::_ctor(OptionsUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  __this->bPlayMusic = true;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  __this->sensitivity = 1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
