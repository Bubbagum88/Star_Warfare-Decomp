// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Scroll (UIDraggablePanel_o* __this, float delta, const MethodInfo* method);
// RVA 0x4ae4d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Scroll(UIDraggablePanel *__this,float delta,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  float extraout_s0;
  float fVar2;
  void *method_02;
  
  if (cRam00e72f3e == '\0') {
    func_0x00b9583c(0x2c5a);
    cRam00e72f3e = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if ((bVar1) && (__this->scrollWheelFactor != 0.0)) {
      DisableSpring(__this,method_00);
      bVar1 = get_shouldMove(__this,method_01);
      __this->mShouldMove = bVar1;
      method_02 = (void *)__this->mScroll;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,method_02);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,method);
      bVar1 = extraout_r0 != extraout_r0_00;
      if (bVar1) {
        __this->mScroll = 0.0;
      }
      fVar2 = extraout_r0_00;
      if (bVar1) {
        fVar2 = 0.0;
      }
      if (!bVar1) {
        fVar2 = __this->mScroll;
      }
      __this->mScroll = fVar2 + __this->scrollWheelFactor * (float)method;
    }
  }
  return;
}
