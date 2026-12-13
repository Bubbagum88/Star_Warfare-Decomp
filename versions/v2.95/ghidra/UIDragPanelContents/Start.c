// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragPanelContents__Start (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x2f82c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Start(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UIDraggablePanel *pUVar3;
  
  if (cRam0141be7c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
    cRam0141be7c = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar3 = (UIDraggablePanel *)
           NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c4);
  __this->draggablePanel = pUVar3;
  return;
}
