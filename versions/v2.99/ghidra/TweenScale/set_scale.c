// TweenScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenScale__set_scale (TweenScale_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x19c4b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::set_scale(TweenScale *__this,UnityEngine_Vector3 value,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_90 [128];
  
  uRame8bd88f0 = in_r2;
  iRame8bd88f4 = in_r3;
  uRame8bd88f8 = unaff_r4;
  iRame8bd88fc = unaff_r5;
  uRame8bd8900 = unaff_r6;
  *(int *)in_r3 = in_r3;
  *(undefined4 *)(in_r3 + 4) = unaff_r4;
  *(undefined4 *)(in_r3 + 8) = unaff_r6;
  *(int *)(in_r3 + 0xc) = unaff_r7;
  *(undefined4 *)(in_r3 + 0x10) = unaff_r8;
  *(undefined4 *)(in_r3 + 0x14) = unaff_r10;
  uRame8bd8904 = 0x8904;
  *(undefined4 *)(unaff_r7 + 4) = 0xe8bd8904;
  coprocessor_store(0,in_cr0,auStack_90 + 0x80);
  *(undefined1 **)((int)(auStack_90 + unaff_r5 + 0x80) * 2) = auStack_90 + unaff_r5 + 0x80;
  coprocessor_load(0xc,in_cr4,auStack_90 + 0x80);
  return;
}
