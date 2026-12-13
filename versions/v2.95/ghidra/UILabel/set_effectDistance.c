// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_effectDistance (UILabel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4f690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectDistance(UILabel *__this,UnityEngine_Vector2 value,void *method)

{
  bool bVar1;
  float in_r2;
  UnityEngine_Vector2 in_d1;
  
  bVar1 = UnityEngine.Vector2::op_Inequality
                    ((void *)0x0,value,in_d1,(void *)(__this->mEffectDistance).x);
  if (bVar1) {
    (__this->mEffectDistance).x = (float)method;
    (__this->mEffectDistance).y = in_r2;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
