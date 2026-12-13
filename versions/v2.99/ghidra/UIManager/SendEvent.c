// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x413aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SendEvent
               (UIManager *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr7);
  *(undefined4 *)(unaff_r6 + 100) = *(undefined4 *)(unaff_r6 + 4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)(command + unaff_r4) = (char)(undefined1 *)(command + unaff_r4);
  } while( true );
}
