// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a5e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)((int)&__this->klass + unaff_r4) = unaff_r6;
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
