// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragPanelContents__Awake (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Awake(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIDraggablePanel *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Component *__this_00;
  UIInput *pUVar5;
  
  if (cRam0141be78 == '\0') {
    uVar2 = func_0x00e8e864(0x8000006e);
    *(undefined4 *)PTR_DAT_0127c68c = uVar2;
    uVar2 = func_0x00e8e864(0x8000006f);
    *(undefined4 *)PTR_DAT_0127c704 = uVar2;
    cRam0141be78 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->panel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->panel == (UIPanel *)0x0) {
LAB_00033828:
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      if (cRam0141be7c == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        uVar2 = func_0x00e8e864(0x80000064);
        *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
        cRam0141be7c = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00[1].klass = pUVar5;
      return;
    }
    pUVar3 = (UIDraggablePanel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->panel,*(void **)PTR_DAT_0127c68c);
    __this->draggablePanel = pUVar3;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((__this->panel == (UIPanel *)0x0) ||
         (pUVar4 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this->panel,(void *)0x0),
         pUVar4 == (UnityEngine_GameObject *)0x0)) goto LAB_00033828;
      pUVar3 = (UIDraggablePanel *)
               UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar4,*(void **)PTR_DAT_0127c704);
      __this->draggablePanel = pUVar3;
    }
  }
  __this->panel = (UIPanel *)0x0;
  return;
}
