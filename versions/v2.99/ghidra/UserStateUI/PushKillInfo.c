// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2c165c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushKillInfo
               (UserStateUI *__this,int killerID,int action,int killedID,void *method)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(killerID + 0xc);
  __this->klass = *(void **)(killerID + 8);
  __this->monitor = pvVar1;
  return;
}
