// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__HandleEvent (FreyrUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x245d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::HandleEvent
               (FreyrUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  
  bVar1 = command == 0;
  if (bVar1) {
    command = (int)__this->splashImg;
  }
  if (bVar1 && control == (UIControl *)command) {
    UIStateManager::FrGoToPhase((UIStateManager *)__this,0x13,false,false,false,(void *)0x0);
  }
  return;
}
