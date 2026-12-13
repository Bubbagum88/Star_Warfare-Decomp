// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Destory (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a8fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Destory(UIDialog *__this,void *method)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)((int)&(__this->m_Rect).m_XMin + 2) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
