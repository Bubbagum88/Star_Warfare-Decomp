// DragDropRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropRoot__Awake (DragDropRoot_o* __this, const MethodInfo* method);
// RVA 0x359710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropRoot::Awake(DragDropRoot *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  
  if (cRam00e72b09 == '\0') {
    func_0x00b9583c(0xe08);
    cRam00e72b09 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  **(undefined4 **)(_DAT_00e6525c + 0x50) = pUVar1;
  return;
}
