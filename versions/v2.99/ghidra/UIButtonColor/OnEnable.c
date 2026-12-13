// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor__OnEnable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a5f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnEnable(UIButtonColor *__this,void *method)

{
  ushort uVar1;
  bool bVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  
  if (cRam00e72392 == '\0') {
    func_0x00b9583c(0x2bc6);
    cRam00e72392 = '\x01';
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
  bVar2 = UICamera::IsHighlighted(__this_00,go,method_00);
                    /* WARNING: Could not recover jumptable at 0x001b6038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))(__this,bVar2,*(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
