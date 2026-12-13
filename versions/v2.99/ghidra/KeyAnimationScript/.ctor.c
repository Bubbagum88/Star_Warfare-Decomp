// KeyAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void KeyAnimationScript___ctor (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1fc270

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::_ctor(KeyAnimationScript *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uRame3431ca3 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 4) = uRame3431ca3;
  uVar1 = unaff_r7 >> 0x18;
  if ((uVar1 & 0x1fffffff) == 0) {
    *(int *)(uVar1 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uRame3431ca3 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uRame3431ca3 * 8 + 8) +
           (in_r12 + (uint)*(ushort *)(uVar1 + 0x10) * 0x10000000) * 4) = uVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
