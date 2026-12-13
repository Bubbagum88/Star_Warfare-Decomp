// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonPlayAnimation__OnEnable (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a991c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnEnable(UIButtonPlayAnimation *__this,void *method)

{
  ushort uVar1;
  bool forward;
  bool bVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  
  if (cRam00e723a2 == '\0') {
    func_0x00b9583c(0x2bd5);
    cRam00e723a2 = '\x01';
  }
  uVar1._0_1_ = __this->mStarted;
  uVar1._1_1_ = __this->mHighlighted;
  if ((uVar1 & 0xff) == 0) {
    return;
  }
  if (uVar1 < 0x100) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = _DAT_00e65258;
  method_00 = extraout_r2;
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method_00 = extraout_r2_00;
  }
  forward = UICamera::IsHighlighted(__this_00,go,method_00);
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar3 = __this->trigger;
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      if (!forward) goto LAB_001b9a28;
    }
    else if (iVar3 != 4 || forward) goto LAB_001b9a28;
  }
  Play(__this,forward,method_01);
LAB_001b9a28:
  __this->mHighlighted = forward;
  return;
}
