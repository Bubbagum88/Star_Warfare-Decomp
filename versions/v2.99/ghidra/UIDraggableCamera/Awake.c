// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Awake(UIDraggableCamera *__this,void *method)

{
  int in_r3;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
  coprocessor_function(4,1,3,in_cr11,in_cr1,in_cr14);
  if (SCARRY4(unaff_r8,in_r12 >> 0x14 | in_r12 << 0xc)) {
    uRame1a0a001 = 0xe3500001;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = in_r3 << 4;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (*(int *)(in_r12 + 0x44) >> 1)) + 0x15) =
       (char)((int)*(undefined4 *)(in_r12 + 0x68) >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
