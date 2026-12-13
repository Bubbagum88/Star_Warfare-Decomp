// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// DragState_o* UIDragList__get_DragState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b13ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DragState * UIDragList::get_DragState(UIDragList *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int *unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 uStack0000006c;
  
  coprocessor_loadlong(0xb,in_cr14,&uStack0000006c);
  *(int *)(in_r3 * 0x10) = unaff_r5 + 0xc1;
  ((int *)(in_r3 * 0x10))[1] = (int)unaff_r6;
  coprocessor_storelong(0xb,in_cr14,0xe1a00f98);
  coprocessor_movefromRt(0xb,3,0,in_cr2,in_cr11);
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = in_r3 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
