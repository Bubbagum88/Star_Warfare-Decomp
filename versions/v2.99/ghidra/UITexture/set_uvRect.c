// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__set_uvRect (UITexture_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x52418c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_uvRect(UITexture *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  float in_r2;
  float in_r3;
  UnityEngine_Rect in_q1;
  float in_stack_00000000;
  
  bVar1 = UnityEngine.Rect::op_Inequality((void *)0x0,value,in_q1,(void *)(__this->mRect).m_XMin);
  if (bVar1) {
    (__this->mRect).m_XMin = (float)method;
    (__this->mRect).m_YMin = in_r2;
    (__this->mRect).m_Width = in_r3;
    (__this->mRect).m_Height = in_stack_00000000;
                    /* WARNING: Could not recover jumptable at 0x00534208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0xf4))(__this,*(undefined4 *)((int)__this->klass + 0xf8));
    return;
  }
  return;
}
