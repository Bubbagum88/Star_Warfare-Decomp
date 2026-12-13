// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AssaultRifle__GetAnimationSuffix (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3eef94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AssaultRifle::GetAnimationSuffix(AssaultRifle *__this,void *method)

{
  int iVar1;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,1,4,in_cr0,in_cr0,in_cr6);
  if ((uint)method >> 5 == 0 || SBORROW4(unaff_r7,0x24)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = ((uint)method >> 5) << 4;
  if (SBORROW4(unaff_r7,0x24)) {
    iVar1 = 0;
  }
  func_0x005347e8(0,unaff_lr + (int)__this * 0x1000 >> 4,(int)__this * 8 + -8,iVar1 << 2,iVar1 << 2)
  ;
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
