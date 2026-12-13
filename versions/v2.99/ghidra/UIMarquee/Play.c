// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Play (UIMarquee_o* __this, float velocity, float acceleration, int32_t dest, const MethodInfo* method);
// RVA 0x4146d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Play(UIMarquee *__this,float velocity,float acceleration,int dest,void *method)

{
  undefined1 *puVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  *(int *)(unaff_r4 + 0x7c) = unaff_r7;
  *(int *)((int)method + 0x70) = unaff_r4;
  puVar1 = &uStack00000000 + unaff_lr;
  coprocessor_load(6,in_cr6,puVar1 + 0x104);
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(undefined1 **)((int)puVar1 * 2) = puVar1;
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
