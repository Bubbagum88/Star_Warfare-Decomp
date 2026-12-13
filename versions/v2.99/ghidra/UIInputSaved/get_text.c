// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIInputSaved__get_text (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4042ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInputSaved::get_text(UIInputSaved *__this,void *method)

{
  if (__this->mDoInit != false) {
    UIInput::Init((UIInput *)__this,method);
  }
  return __this->mText;
}
