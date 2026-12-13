// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbb2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIFont::get_spriteName(UIFont *__this,void *method)

{
  int unaff_r4;
  int unaff_r11;
  
  *(char *)((int)method + 7) = (char)unaff_r4;
  return (System_String *)(unaff_r11 + ((unaff_r4 >> 1) + 0x18 >> 0x1f));
}
