// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__set_fullSize (UISlider_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x428ee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_fullSize(UISlider *__this,UnityEngine_Vector2 value,void *method)

{
  UnityEngine_BoxCollider *unaff_r4;
  int unaff_r6;
  
  *(UnityEngine_BoxCollider **)(unaff_r6 + 0x30) = unaff_r4;
  __this->mCol = unaff_r4;
  unaff_r4[2].m_CachedPtr = (void *)((int)unaff_r4 << 2);
  __this->thumb = (UnityEngine_Transform *)0x0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
