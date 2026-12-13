// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Hide (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00424c50) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Hide(UIMarquee *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined1 uStack000000f4;
  undefined1 auStack_10 [8];
  
  iRame1a00080 = unaff_r7;
  *(undefined4 *)(in_r2 + 0x70) = 0xe1a00004;
  coprocessor_load(6,in_cr6,&uStack000000f4 + unaff_lr);
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(undefined1 **)((int)(auStack_10 + unaff_lr) * 2) = auStack_10 + unaff_lr;
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
