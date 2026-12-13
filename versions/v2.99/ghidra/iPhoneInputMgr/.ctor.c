// iPhoneInputMgr - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void iPhoneInputMgr___ctor (iPhoneInputMgr_o* __this, const MethodInfo* method);
// RVA 0x1f8c08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void iPhoneInputMgr::_ctor(iPhoneInputMgr *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,6,in_cr1,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
