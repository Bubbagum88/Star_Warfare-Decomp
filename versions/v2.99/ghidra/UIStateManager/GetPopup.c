// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ed1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIManager * UIStateManager::GetPopup(UIStateManager *__this,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 unaff_s18;
  
  iVar1 = in_r2 * 4;
  *(int *)(iVar1 + 0x4c) = iVar1;
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = (undefined2)iVar1;
  iRam1a000004 = (int)method << 4;
  uRam1a000000 = 0;
  uRam1a000008 = 0x1a000000;
  *(int *)((int)method * 8) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
