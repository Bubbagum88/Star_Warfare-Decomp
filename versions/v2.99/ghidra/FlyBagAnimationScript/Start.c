// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyBagAnimationScript__Start (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23a594

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::Start(FlyBagAnimationScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr2;
  
  *(undefined4 *)(unaff_r7 + 0x20) = in_r3;
  *unaff_r6 = in_r2;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r6;
  unaff_r6[0x1e] = unaff_r4 + unaff_r7 * -4;
  coprocessor_movefromRt(2,0,2,in_cr2,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
