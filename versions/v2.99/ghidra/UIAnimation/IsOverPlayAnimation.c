// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAnimation__IsOverPlayAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a02bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimation::IsOverPlayAnimation(UIAnimation *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  
  if (__this->m_CurrentAnimation == (UIAnimation_Animation *)0x0) {
    bVar1 = false;
  }
  else {
    pvVar3 = __this->m_CurrentAnimation->Frames;
    iVar2 = __this->m_currentFrame;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = *(int *)((int)pvVar3 + 0xc) + -1 <= iVar2;
  }
  return bVar1;
}
