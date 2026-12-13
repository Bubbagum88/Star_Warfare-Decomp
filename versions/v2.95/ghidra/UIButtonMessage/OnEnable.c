// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonMessage__OnEnable (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2a8f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnEnable(UIButtonMessage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  void *method_00;
  bool bVar4;
  
  if (cRam0141bdec == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141bdec = '\x01';
  }
  bVar4 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar4) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar4 || cVar1 == '\0') {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar4 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (bVar4) {
    if (__this->trigger != 1) goto LAB_0002e99e;
  }
  else if (__this->trigger != 2) goto LAB_0002e99e;
  Send(__this,method_00);
LAB_0002e99e:
  __this->mHighlighted = bVar4;
  return;
}
