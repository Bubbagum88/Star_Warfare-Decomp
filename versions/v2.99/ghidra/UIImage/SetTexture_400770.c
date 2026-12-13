// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x400770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,int module,void *method)

{
  int unaff_r4;
  int unaff_r6;
  void *unaff_r7;
  
  *(int *)((int)&ui->klass + unaff_r6) = unaff_r6;
  ui->klass = unaff_r7;
  *(short *)((int)ui * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
