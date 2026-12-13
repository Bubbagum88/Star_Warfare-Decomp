// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__OnSelect (UITextList_o* __this, bool selected, const MethodInfo* method);
// RVA 0x52400c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnSelect(UITextList *__this,bool selected,void *method)

{
  __this->mSelected = selected;
  return;
}
