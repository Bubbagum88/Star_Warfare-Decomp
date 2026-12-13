// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIInput__get_text (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4014dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_text(UIInput *__this,void *method)

{
  if (__this->mDoInit != false) {
    Init(__this,method);
  }
  return __this->mText;
}
