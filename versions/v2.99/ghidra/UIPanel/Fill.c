// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__Fill (UIPanel_o* __this, UnityEngine_Material_o* mat, const MethodInfo* method);
// RVA 0x41b034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Fill(UIPanel *__this,UnityEngine_Material *mat,void *method)

{
  void *unaff_r4;
  int unaff_r5;
  void *apvStack_18 [2];
  
  mat->klass = unaff_r4;
  apvStack_18[0] = method;
  func_0x005295f8((int)(apvStack_18 + unaff_r5 * 4) >> 0x20,
                  (int)(apvStack_18 + unaff_r5 * 4) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
