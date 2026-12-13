// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x40c0ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Create(UIListRoom *__this,UnitUI *ui,void *method)

{
  undefined2 unaff_r4;
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr3,unaff_pc);
  *(undefined2 *)(unaff_r7 + 0x3c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
