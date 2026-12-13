// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__StartLoading (StartMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x11826c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::StartLoading(StartMenuScript *__this,byte mode,int nMax,void *method)

{
  Res2DManager *__this_00;
  
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::LoadResInit(__this_00,mode,nMax,(void *)0x0);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
  return;
}
