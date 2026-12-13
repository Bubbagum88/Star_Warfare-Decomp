// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIMarquee__GetVelocity (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41468c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetVelocity(UIMarquee *__this,void *method)

{
  uint in_r2;
  int in_r3;
  int unaff_r5;
  undefined4 in_r12;
  uint uVar1;
  int unaff_lr;
  
  uVar1 = in_r2 & ((uint)__this >> 0x13 | (int)__this << 0xd);
  *(undefined4 *)(uVar1 - 4) = 0x424386;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_r12;
  *(int *)(uVar1 - 0x10) = in_r3 << 1;
  *(int *)(uVar1 - 0x14) = unaff_r5 >> 0xb;
  *(int *)((unaff_lr + in_r3 * 8) * 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
