// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5b04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIDrawCall::get_clipRange(UIDrawCall *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  
  *(int *)(unaff_r6 + unaff_r7 * 0x400) = unaff_r7;
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
