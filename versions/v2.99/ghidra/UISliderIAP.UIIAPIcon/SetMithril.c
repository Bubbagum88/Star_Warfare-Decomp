// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetMithril (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* mithril, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4feef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetMithril
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *mithril,
               UnityEngine_Rect rct,void *method)

{
  Anim *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  undefined1 auStack_18 [8];
  
  *(UISliderIAP_UIIAPIcon **)((int)&__this->klass + (int)&ui->klass) = __this;
  coprocessor_load(0,in_cr13,auStack_18);
  *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = unaff_r5;
  *(undefined4 *)(frame + 0xc) = unaff_r6;
  ui->klass = (void *)frame;
  ui->monitor = mithril;
  ui->vAnim = unaff_r4;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
