// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUITools__CalculateNextDepth (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e7068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::CalculateNextDepth(void *__this,UnityEngine_GameObject *go,void *method)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int b;
  UIWidget *__this_00;
  uint uVar4;
  uint uVar5;
  
  if (cRam00e7296c == '\0') {
    func_0x00b9583c(0x1d31);
    cRam00e7296c = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(go,_DAT_00e69120);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar1 + 0xc);
  iVar2 = 0;
  if (0 < (int)uVar5) {
    uVar4 = 0;
    iVar2 = -1;
    do {
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_00 = *(UIWidget **)((int)pvVar1 + uVar4 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      b = UIWidget::get_depth(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = UnityEngine.Mathf::Max((void *)0x0,iVar2,b,(void *)0x0);
      uVar4 = uVar4 + 1;
    } while (uVar5 != uVar4);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
