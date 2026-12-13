// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x400710

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int unaff_r4;
  
  *(short *)((int)ui * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
