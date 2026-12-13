// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DAnimated__StopAnimation (Sprite2DAnimated_o* __this, const MethodInfo* method);
// RVA 0x10f014

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::StopAnimation(Sprite2DAnimated *__this,void *method)

{
  __this->m_CurrentAnimation = (Sprite2DAnimated_Animation *)0x0;
  __this->m_AnimationTime = 0.0;
  __this->m_currentFrame = 0;
  return;
}
