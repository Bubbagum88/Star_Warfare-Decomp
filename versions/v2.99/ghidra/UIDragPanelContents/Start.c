// UIDragPanelContents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragPanelContents__Start (UIDragPanelContents_o* __this, const MethodInfo* method);
// RVA 0x4b543c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::Start(UIDragPanelContents *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UIDraggablePanel *pUVar2;
  
  if (cRam00e72f67 == '\0') {
    func_0x00b9583c(0x2c89);
    cRam00e72f67 = '\x01';
  }
  pUVar2 = __this->draggablePanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar2 = (UIDraggablePanel *)NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e694ec);
  __this->draggablePanel = pUVar2;
  return;
}
