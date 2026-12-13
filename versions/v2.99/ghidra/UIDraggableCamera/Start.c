// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__Start (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa7fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Start(UIDraggableCamera *__this,void *method)

{
  UnityEngine_GameObject *go;
  UIInput *pUVar1;
  
  if (cRam00e72f28 == '\0') {
    func_0x00b9583c(0x2c4a);
    cRam00e72f28 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar1 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e692cc);
  __this->mRoot = (UIRoot *)pUVar1;
  return;
}
