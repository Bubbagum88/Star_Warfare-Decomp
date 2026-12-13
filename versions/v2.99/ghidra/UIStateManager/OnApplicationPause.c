// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__OnApplicationPause (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationPause(UIStateManager *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr7,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
