// UIDragPanelContents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragPanelContents__Awake (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x4b5290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Awake(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  UnityEngine_GameObject *__this_00;
  UIPanel *pUVar2;
  UIDraggablePanel *pUVar3;
  
  if (cRam00e72f66 == '\0') {
    func_0x00b9583c(0x2c85);
    cRam00e72f66 = '\x01';
  }
  pUVar2 = __this->panel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->draggablePanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = __this->panel;
    if (pUVar2 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar2,_DAT_00e69308)
    ;
    __this->draggablePanel = (UIDraggablePanel *)x;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->panel;
      if (pUVar2 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = (UIDraggablePanel *)
               UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e69594);
      __this->draggablePanel = pUVar3;
    }
  }
  __this->panel = (UIPanel *)0x0;
  return;
}
