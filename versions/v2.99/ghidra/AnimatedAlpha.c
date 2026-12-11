// AnimatedAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimatedAlpha___ctor (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x3e6e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::_ctor(AnimatedAlpha *__this,void *method)

{
  return;
}



// void AnimatedAlpha__Awake (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x3e6e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::Awake(AnimatedAlpha *__this,void *method)

{
  uRam0000003a = 0;
  uRame59f7524 = 0xe59f7524;
  return;
}



// void AnimatedAlpha__Update (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x3e6f24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedAlpha::Update(AnimatedAlpha *__this,void *method)

{
  uint uVar1;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_pc;
  
  uVar1 = unaff_pc + unaff_r5;
  if ((unaff_r4 & 0x40000000) == 0) {
    in_r3 = unaff_r4 << 2;
    if ((unaff_r4 & 0x3fffffff) == 0) goto LAB_003f74ec;
    uVar1 = (uint)*(ushort *)(unaff_r4 * 4);
    *(short *)(unaff_r6 + 0x3a) = (short)(unaff_r4 << 4);
    unaff_r4 = unaff_r4 << 6;
  }
  *(short *)(unaff_r5 + 0x3c) = (short)uVar1;
  *(short *)(in_r3 + 0x3e) = (short)(unaff_r4 << 2);
  *(short *)(uVar1 + 0x3a) = (short)uVar1;
  uVar1 = 0xe59f7524;
LAB_003f74ec:
  *(uint *)uVar1 = uVar1;
  return;
}



