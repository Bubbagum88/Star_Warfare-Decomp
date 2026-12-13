// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetRankDes (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fdfe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0050ecdc) overlaps instruction at (ram,0x0050ecda)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetRankDes
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 unaff_r6;
  void *unaff_r7;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  ui->klass = in_r12;
  *(undefined4 *)frame = 0;
  *(UnitUI **)(frame + 4) = ui;
  *(int *)(frame + 8) = frame;
  *(void **)(frame + 0xc) = unaff_r7;
  *(void **)((int)method + (int)ui) = unaff_r7;
  ui->klass = unaff_r7;
  if (unaff_r7 == (void *)0x0) {
    ui = (UnitUI *)0x0;
    *(undefined4 *)method = 0;
  }
  else {
    *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  }
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = 0xe28d0008;
  *(undefined4 *)(frame + 0xc) = unaff_r6;
  ui->klass = (void *)frame;
  ui->monitor = method;
  ui->vAnim = (Anim *)0x8a340020;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
