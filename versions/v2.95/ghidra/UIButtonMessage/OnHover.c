// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonMessage__OnHover (UIButtonMessage_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2a974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnHover(UIButtonMessage *__this,bool isOver,void *method)

{
  bool bVar1;
  void *method_00;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (isOver) {
    if (__this->trigger != 1) goto LAB_0002e99e;
  }
  else if (__this->trigger != 2) goto LAB_0002e99e;
  Send(__this,method_00);
LAB_0002e99e:
  __this->mHighlighted = isOver;
  return;
}
