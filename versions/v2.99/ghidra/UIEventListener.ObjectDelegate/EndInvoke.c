// UIEventListener.ObjectDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_ObjectDelegate__EndInvoke (UIEventListener_ObjectDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b96d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.ObjectDelegate::EndInvoke
               (UIEventListener_ObjectDelegate *__this,void *result,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  if (__this == (UIEventListener_ObjectDelegate *)0x0) {
    VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (__this < (UIEventListener_ObjectDelegate *)0xffffffe8) {
    coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
    coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
