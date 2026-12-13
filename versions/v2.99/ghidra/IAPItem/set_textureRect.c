// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPItem__set_textureRect (IAPItem_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x1721cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_textureRect(IAPItem *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this-><textureRect>k__BackingField).m_XMin = (float)method;
  (__this-><textureRect>k__BackingField).m_YMin = in_r2;
  (__this-><textureRect>k__BackingField).m_Width = in_r3;
  (__this-><textureRect>k__BackingField).m_Height = in_stack_00000000;
  return;
}
