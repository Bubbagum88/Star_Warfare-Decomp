// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Create (UISliderStorage_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50a3e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Create(UISliderStorage *__this,UnitUI *ui,int BGIndex,void *method)

{
  int *unaff_r6;
  
  *unaff_r6 = BGIndex;
  unaff_r6[1] = (int)ui;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[BGIndex] = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
