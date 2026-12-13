// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4071b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ProcessText(UILabel *__this,void *method)

{
  *(UnityEngine_Vector3 **)((int)&__this->mSize * 2) = &__this->mSize;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
