// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonColor__OnEnable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnEnable(UIButtonColor *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  bool bVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141bdcc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdcc = '\x01';
  }
  bVar3 = __this->mStarted != false;
  cVar1 = '\0';
  if (bVar3) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar3 && cVar1 != '\0') {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    func_0x00e97d5c(&uStack_18,6,__this);
    (*(code *)*puStack_14)(uStack_18,bVar3);
  }
  return;
}
