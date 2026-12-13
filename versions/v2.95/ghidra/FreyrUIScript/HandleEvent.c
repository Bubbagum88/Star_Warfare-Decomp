// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FreyrUIScript__HandleEvent (FreyrUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x216188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::HandleEvent
               (FreyrUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  if ((UIImage *)control == __this->splashImg && command == 0) {
    UIStateManager::FrGoToPhase((UIStateManager *)__this,0x13,false,false,false,(void *)0x0);
  }
  return;
}
