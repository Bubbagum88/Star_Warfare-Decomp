// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__MarkParentAsChanged (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e8f48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MarkParentAsChanged(void *__this,UnityEngine_GameObject *go,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  UIWidget *__this_00;
  uint uVar3;
  uint uVar4;
  
  if (cRam00e7297e == '\0') {
    func_0x00b9583c(0x1d42);
    cRam00e7297e = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(go,_DAT_00e69120);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)((int)pvVar1 + 0xc);
  if (0 < (int)uVar4) {
    uVar3 = 0;
    do {
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar3) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(UIWidget **)((int)pvVar1 + uVar3 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UIWidget::ParentHasChanged(__this_00,(void *)0x0);
      uVar3 = uVar3 + 1;
    } while (uVar4 != uVar3);
  }
  return;
}
