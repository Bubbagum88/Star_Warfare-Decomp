// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIStateManager__FrGetPreviousPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetPreviousPhase(UIStateManager *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 unaff_s18;
  
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = SUB42(method,0);
  *unaff_r5 = 0;
  unaff_r5[1] = (int)method << 4;
  unaff_r5[2] = unaff_r5;
  *(int *)((int)method * 8) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
