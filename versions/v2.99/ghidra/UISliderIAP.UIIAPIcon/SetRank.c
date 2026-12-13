// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetRank (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fd880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0050ecdc) overlaps instruction at (ram,0x0050ecda)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetRank(UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 *puVar1;
  Anim *pAVar2;
  void *unaff_r7;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  
  ui->klass = in_r12;
  puVar1 = *(undefined4 **)method;
  pAVar2 = *(Anim **)((int)method + 4);
  coprocessor_store(0,in_cr13,pAVar2 + 8);
  *(char *)&__this->klass = (char)__this;
  *puVar1 = __this;
  puVar1[1] = ui;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7;
  *(void **)((int)method + (int)ui) = unaff_r7;
  ui->klass = unaff_r7;
  if (unaff_r7 == (void *)0x0) {
    ui = (UnitUI *)0x0;
    *(undefined4 *)method = 0;
  }
  else {
    *(undefined4 *)((int)puVar1 + (int)ui) = 0xdc;
  }
  *puVar1 = 0;
  puVar1[1] = puVar1;
  puVar1[2] = 0xe50b703c;
  puVar1[3] = __this;
  ui->klass = puVar1;
  ui->monitor = method;
  ui->vAnim = pAVar2;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
