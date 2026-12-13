// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__RemoveWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveWidget(UIPanel *__this,UIWidget *w,void *method)

{
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined4 *)(int)*(char *)((int)&w->klass + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
