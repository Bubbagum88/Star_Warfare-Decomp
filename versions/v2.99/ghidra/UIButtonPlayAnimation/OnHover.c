// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonPlayAnimation__OnHover (UIButtonPlayAnimation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a99d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnHover(UIButtonPlayAnimation *__this,bool isOver,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  iVar2 = __this->trigger;
  if (iVar2 != 1) {
    if (iVar2 == 3) {
      if (!isOver) goto LAB_001b9a28;
    }
    else if (iVar2 != 4 || isOver) goto LAB_001b9a28;
  }
  Play(__this,isOver,method_00);
LAB_001b9a28:
  __this->mHighlighted = isOver;
  return;
}
