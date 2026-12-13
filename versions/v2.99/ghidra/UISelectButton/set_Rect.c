// UISelectButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISelectButton__set_Rect (UISelectButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x428270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::set_Rect(UISelectButton *__this,UnityEngine_Rect value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_moveto(10,4,0,(uint)*(ushort *)&(__this->m_Rect).m_XMin,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  return;
}
