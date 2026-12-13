// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o FrUIText__get_Rect (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14bab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect FrUIText::get_Rect(FrUIText *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}
