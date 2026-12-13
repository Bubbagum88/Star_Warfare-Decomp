// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4c18d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(undefined4 *)(unaff_r11 + ((uint)(((int)ui >> 0x1f & 1U) != 0) << 0x1f | SetTexture >> 1)) =
       unaff_r4;
  *(char *)((int)ui >> 0x20) = (char)unaff_r11 + in_r12;
  *(undefined4 *)((char *)((int)ui >> 0x20) + 0xc) = unaff_r4;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  ui->klass = ui;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
