// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__Animate (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x41eb44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::Animate
               (UIPopupList *__this,UIWidget *widget,bool placeAbove,float bottom,void *method)

{
  UIPopupList *__this_00;
  float bottom_00;
  
  AnimateColor(__this,widget,(void *)(uint)placeAbove);
  AnimatePosition(__this_00,widget,placeAbove,bottom_00,method);
  return;
}
