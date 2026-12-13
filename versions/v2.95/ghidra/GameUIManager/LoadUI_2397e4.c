// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x2397e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI
               (GameUIManager *__this,int status,GameUIBundle *bundle,void *listener,void *method)

{
  GameUIBundle *bundle_00;
  undefined8 uVar1;
  void *in_stack_ffffffd4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->mNextStatusList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x16);
    (*(code *)*puStack_1c)(uStack_20,status);
    if (__this->mNextGameUIBundleList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x16);
      (*(code *)*puStack_1c)(uStack_20,bundle);
      if (__this->mNextGameUIListenerList != (void *)0x0) {
        func_0x00e97d5c(&uStack_20,0x16);
        (*(code *)*puStack_1c)(uStack_20,listener);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  LoadUI((GameUIManager *)uVar1,(int)((ulonglong)uVar1 >> 0x20),bundle_00,(void *)0x0,
         in_stack_ffffffd4);
  return;
}
