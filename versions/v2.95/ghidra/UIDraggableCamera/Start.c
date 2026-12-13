// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableCamera__Start (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Start(UIDraggableCamera *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *go;
  UIInput *pUVar2;
  
  if (cRam0141be90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141be90 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar2 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7cc);
  __this->mRoot = (UIRoot *)pUVar2;
  return;
}
