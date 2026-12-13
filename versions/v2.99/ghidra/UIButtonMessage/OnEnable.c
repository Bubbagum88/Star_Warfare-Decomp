// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__OnEnable (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8d4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnEnable(UIButtonMessage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  bool bVar3;
  
  if (cRam00e7239a == '\0') {
    func_0x00b9583c(0x2bcd);
    cRam00e7239a = '\x01';
  }
  bVar3 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar3) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar3 || cVar1 == '\0') {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = _DAT_00e65258;
  method_01 = extraout_r2;
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method_01 = extraout_r2_00;
  }
  bVar3 = UICamera::IsHighlighted(__this_00,go,method_01);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (bVar3) {
    if (__this->trigger != 1) goto LAB_001b8e48;
  }
  else if (__this->trigger != 2) goto LAB_001b8e48;
  Send(__this,method_00);
LAB_001b8e48:
  __this->mHighlighted = bVar3;
  return;
}
