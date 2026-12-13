// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__Awake (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ade2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::Awake(UICamera *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  int iVar2;
  undefined4 uVar3;
  void *__this_00;
  UnityEngine_LayerMask UVar4;
  int iVar5;
  void *method_00;
  void *pvVar6;
  void *__this_01;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 auStack_24 [3];
  
  if (cRam00e723ca == '\0') {
    func_0x00b9583c(0x2beb);
    method = (void *)0x1;
    cRam00e723ca = '\x01';
  }
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_eventMask(pUVar1,0,(void *)0x0);
  iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar2 == 0xb) ||
     (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 == 8)) {
    __this->useMouse = false;
    __this->useTouch = true;
    iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar2 == 8) {
      __this->useKeyboard = false;
      __this->useController = false;
    }
  }
  else {
    iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if ((iVar2 == 9) ||
       (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 == 10)) {
      __this->useMouse = false;
      __this->useTouch = false;
      __this->useKeyboard = false;
      __this->useController = true;
    }
    else {
      iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if ((iVar2 == 7) ||
         (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 == 0)) {
        __this->mIsEditor = true;
      }
    }
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Input::get_mousePosition(auStack_24,(void *)0x0);
  *(undefined4 *)(iVar2 + 8) = auStack_24[0];
  iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Input::get_mousePosition(auStack_30,(void *)0x0);
  *(undefined4 *)(iVar2 + 0xc) = uStack_2c;
  iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  iVar5 = *(int *)(_DAT_00e65258 + 0x50);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  pvVar6 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar6,(UnityEngine_Renderer *)__this,_DAT_00e694c8);
  pvVar6 = _DAT_00e694cc;
  __this_01 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
  if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x84) == 0) {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65bec);
    System.Comparison<UpdateManager.UpdateEntry>::_ctor(__this_00,(void *)0x0,pvVar6,_DAT_00e694d0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x84) = __this_00;
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar6 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x84);
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UpdateManager.UpdateEntry>::Sort(__this_01,pvVar6,_DAT_00e694d4);
  iVar2 = UnityEngine.LayerMask::op_Implicit
                    ((void *)0x0,(UnityEngine_LayerMask)(__this->eventReceiverMask).m_Mask,
                     (void *)0x0);
  if (iVar2 == -1) {
    pUVar1 = get_cachedCamera(__this,method_00);
    if (pUVar1 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.Camera::get_cullingMask(pUVar1,(void *)0x0);
    UVar4 = UnityEngine.LayerMask::op_Implicit((void *)0x0,iVar2,(void *)0x0);
    (__this->eventReceiverMask).m_Mask = UVar4.m_Mask;
  }
  return;
}
