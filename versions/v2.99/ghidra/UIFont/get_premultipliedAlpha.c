// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__get_premultipliedAlpha (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_premultipliedAlpha(UIFont *__this,void *method)

{
  int unaff_r8;
  int unaff_r11;
  
  *(void **)(iRame24bd024 + 0x6c) = method;
  return (bool)((char)unaff_r11 + (char)((int)method + unaff_r11 + unaff_r8 >> 0x1f));
}
