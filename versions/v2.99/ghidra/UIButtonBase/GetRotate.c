// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIButtonBase__GetRotate (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6c08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIButtonBase::GetRotate(UIButtonBase *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = method;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = ((int)unaff_r7 >> 0x20) << 1;
  unaff_r7[4] = unaff_r5;
  unaff_r7[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
