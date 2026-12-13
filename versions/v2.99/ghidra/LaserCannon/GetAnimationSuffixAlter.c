// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* LaserCannon__GetAnimationSuffixAlter (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fde60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LaserCannon::GetAnimationSuffixAlter(LaserCannon *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  *(LaserCannon **)(unaff_r5 + 4) = __this;
  *(LaserCannon **)((int)__this << 1) = __this;
  uVar1 = unaff_r7 >> 0x18;
  if ((uVar1 & 0x1fffffff) == 0) {
    *(int *)(uVar1 * 8 + 0x14) = (int)*(short *)(unaff_r7 + (int)__this * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)((int)__this * 8 + 8) +
           (in_r12 + (uint)*(ushort *)(uVar1 + 0x10) * 0x10000000) * 4) = uVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
