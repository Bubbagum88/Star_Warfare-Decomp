// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_effectDistance (UILabel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x406f7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectDistance(UILabel *__this,UnityEngine_Vector2 value,void *method)

{
  bool bVar1;
  float in_r2;
  void *method_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  UnityEngine_Vector2 in_d1;
  float extraout_s3;
  float extraout_s3_00;
  
  if (cRam00e72d76 == '\0') {
    value.x = (float)func_0x00b9583c(0x2d22);
    in_d1.y = extraout_s3;
    in_d1.x = extraout_s2;
    value.y = extraout_s1;
    cRam00e72d76 = '\x01';
  }
  method_00 = (void *)(__this->mEffectDistance).x;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    value.x = (float)func_0x00ba83b8();
    in_d1.y = extraout_s3_00;
    in_d1.x = extraout_s2_00;
    value.y = extraout_s1_00;
  }
  bVar1 = UnityEngine.Vector2::op_Inequality((void *)0x0,value,in_d1,method_00);
  if (bVar1) {
    (__this->mEffectDistance).x = (float)method;
    (__this->mEffectDistance).y = in_r2;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
