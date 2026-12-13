// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAnimation__IsOverPlayAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf6210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimation::IsOverPlayAnimation(UIAnimation *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if (__this->m_CurrentAnimation != (UIAnimation_Animation *)0x0) {
    pvVar2 = __this->m_CurrentAnimation->Frames;
    if (pvVar2 == (void *)0x0) {
      iVar1 = func_0x00e899f0();
      *(undefined8 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      return SUB41(iVar1,0);
    }
    if (*(int *)((int)pvVar2 + 0xc) + -1 <= __this->m_currentFrame) {
      return true;
    }
  }
  return false;
}
