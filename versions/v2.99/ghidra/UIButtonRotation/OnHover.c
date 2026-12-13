// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnHover (UIButtonRotation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aa1ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnHover(UIButtonRotation *__this,bool isOver,void *method)

{
  void *in_r3;
  
  __this->klass = in_r3;
  __this->monitor = in_r3;
  *(void ***)((int)&__this->m_CachedPtr * 2) = &__this->m_CachedPtr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
