// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__OnScroll (UIDragCamera_o* __this, float delta, const MethodInfo* method);
// RVA 0x4aa2d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnScroll(UIDragCamera *__this,float delta,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  float extraout_r0;
  float extraout_r0_00;
  UIDraggableCamera *pUVar3;
  float extraout_s0;
  float fVar4;
  void *method_00;
  
  if (cRam00e72f25 == '\0') {
    func_0x00b9583c(0x2c42);
    cRam00e72f25 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
    if (bVar1) {
      pUVar3 = __this->draggableCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar3 = __this->draggableCamera;
      if (pUVar3 == (UIDraggableCamera *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72f2d == '\0') {
        func_0x00b9583c(0x2c49);
        cRam00e72f2d = '\x01';
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar3,(void *)0x0);
      if (bVar1) {
        pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
        if (bVar1) {
          method_00 = (void *)pUVar3->mScroll;
          fVar4 = extraout_s0;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            fVar4 = (float)func_0x00ba83b8();
          }
          fVar4 = UnityEngine.Mathf::Sign((void *)0x0,fVar4,method_00);
          UnityEngine.Mathf::Sign((void *)0x0,fVar4,method);
          bVar1 = extraout_r0 != extraout_r0_00;
          if (bVar1) {
            pUVar3->mScroll = 0.0;
          }
          fVar4 = extraout_r0_00;
          if (bVar1) {
            fVar4 = 0.0;
          }
          if (!bVar1) {
            fVar4 = pUVar3->mScroll;
          }
          pUVar3->mScroll = fVar4 + pUVar3->scrollWheelFactor * (float)method;
        }
      }
      return;
    }
  }
  return;
}
