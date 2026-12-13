// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__StopAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a0308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::StopAnimation(UIAnimation *__this,void *method)

{
  __this->m_CurrentAnimation = (UIAnimation_Animation *)0x0;
  __this->m_AnimationTime = 0.0;
  __this->m_currentFrame = 0;
  return;
}
