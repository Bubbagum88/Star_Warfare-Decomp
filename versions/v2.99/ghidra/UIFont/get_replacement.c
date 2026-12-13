// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIFont_o* UIFont__get_replacement (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIFont * UIFont::get_replacement(UIFont *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  int unaff_r11;
  
  *(undefined1 *)((int)method + 7) = unaff_r4;
  return (UIFont *)(unaff_r11 + (unaff_r6 + 0x18 >> 0x1f));
}
