// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__SetSelection (UISliderItem_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4ffee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetSelection(UISliderItem *__this,int index,void *method)

{
  *(int *)index = (int)__this << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
