// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonPlayAnimation__OnEnable (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x2aff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnEnable(UIButtonPlayAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  int iVar4;
  void *method_00;
  bool bVar5;
  
  if (cRam0141be00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141be00 = '\x01';
  }
  bVar5 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar5 || cVar1 == '\0') {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar5 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar4 = __this->trigger;
  if (iVar4 != 1) {
    if (iVar4 == 3) {
      if (!bVar5) goto LAB_0002f0a2;
    }
    else if (iVar4 != 4 || bVar5) goto LAB_0002f0a2;
  }
  Play(__this,bVar5,method_00);
LAB_0002f0a2:
  __this->mHighlighted = bVar5;
  return;
}
