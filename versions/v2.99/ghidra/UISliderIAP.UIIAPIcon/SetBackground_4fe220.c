// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fe220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  Anim *pAVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  Frame *pFVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  
  pFVar3 = (Frame *)*unaff_r6;
  pAVar1 = *(Anim **)method;
  uVar2 = *(undefined4 *)((int)method + 4);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr11);
  coprocessor_store(0,in_cr13,pAVar1 + 10);
  *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = uVar2;
  *(UnitUI **)(frame + 0xc) = ui;
  ui->klass = (void *)frame;
  ui->monitor = method;
  ui->vAnim = pAVar1;
  ui->vFrame = pFVar3;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
