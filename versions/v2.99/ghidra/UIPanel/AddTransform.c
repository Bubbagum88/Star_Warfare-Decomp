// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UINode_o* UIPanel__AddTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::AddTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  uint *puVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r10;
  void *apvStack_30 [2];
  uint uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  void *apvStack_18 [2];
  
  puStack_20 = (undefined1 *)apvStack_18;
  puVar1 = (uint *)(unaff_r10 * 2);
  *puVar1 = (uint)puVar1;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *puVar1 = uStack_28;
  apvStack_30[0] = method;
  apvStack_18[0] = method;
  func_0x005295f8((int)(apvStack_30 + unaff_r5 * 4) >> 0x20,
                  (int)(apvStack_30 + unaff_r5 * 4) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
