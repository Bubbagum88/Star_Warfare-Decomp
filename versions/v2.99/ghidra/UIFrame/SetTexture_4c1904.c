// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4c1904

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  ui->klass = ui;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
