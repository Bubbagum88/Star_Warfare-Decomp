// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIStateManager__FrIsInitPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIStateManager::FrIsInitPhase(UIStateManager *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(6,0,3,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr11,in_cr5);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr7,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
