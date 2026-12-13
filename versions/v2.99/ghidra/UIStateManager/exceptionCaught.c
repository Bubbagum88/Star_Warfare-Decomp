// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x51ebec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::exceptionCaught(void *__this,System_Exception *e,int location,void *method)

{
  undefined2 unaff_r4;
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
  uRam0000002a = unaff_r4;
  *unaff_r5 = 0;
  unaff_r5[1] = location << 2;
  unaff_r5[2] = unaff_r5;
  *(int *)(location * 2) = location << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
