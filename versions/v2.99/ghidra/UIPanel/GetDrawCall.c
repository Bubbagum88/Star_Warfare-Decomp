// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIDrawCall_o* UIPanel__GetDrawCall (UIPanel_o* __this, UnityEngine_Material_o* mat, bool createIfMissing, const MethodInfo* method);
// RVA 0x419c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDrawCall *
UIPanel::GetDrawCall(UIPanel *__this,UnityEngine_Material *mat,bool createIfMissing,void *method)

{
  int iVar1;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  uRame3a00000 = 0;
  *(short *)(unaff_r5 * 2) = (short)*(char *)((int)&__this->klass + unaff_r5) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(void **)(iVar1 >> 0x20) = method;
  *(short *)((int)method + unaff_r5) = (short)(iVar1 >> 0x1f);
  return method;
}
