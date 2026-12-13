// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1b2f58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_cctor(void *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  UICamera_MouseOrTouch *pUVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e723d3 == '\0') {
    func_0x00b9583c(0x2be9);
    cRam00e723d3 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e65258 + 0x50) + 4) = 1;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack_20,(void *)0x0);
  iVar1 = *(int *)(_DAT_00e65258 + 0x50);
  *(undefined4 *)(iVar1 + 8) = uStack_20;
  *(undefined4 *)(iVar1 + 0xc) = uStack_1c;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44) = 0xffffffff;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) = 0;
  *(undefined1 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x4c) = 0;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65bf0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e694e0);
  *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65bf4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e694e4);
  *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c) = pvVar2;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x60) = 0;
  uVar5 = _DAT_00e65bf8;
  func_0x00b89484(_DAT_00e65bf8);
  piVar3 = (int *)func_0x00bd28a4(uVar5,3);
  pUVar4 = (UICamera_MouseOrTouch *)func_0x00bcd2dc(_DAT_00e65be8);
  UICamera.MouseOrTouch::_ctor(pUVar4,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar4 != (UICamera_MouseOrTouch *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar3[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[4] = (int)pUVar4;
  pUVar4 = (UICamera_MouseOrTouch *)func_0x00bcd2dc(_DAT_00e65be8);
  UICamera.MouseOrTouch::_ctor(pUVar4,(void *)0x0);
  if ((pUVar4 != (UICamera_MouseOrTouch *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[5] = (int)pUVar4;
  pUVar4 = (UICamera_MouseOrTouch *)func_0x00bcd2dc(_DAT_00e65be8);
  UICamera.MouseOrTouch::_ctor(pUVar4,(void *)0x0);
  if ((pUVar4 != (UICamera_MouseOrTouch *)0x0) &&
     (iVar1 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[6] = (int)pUVar4;
  *(int **)(*(int *)(_DAT_00e65258 + 0x50) + 100) = piVar3;
  pUVar4 = (UICamera_MouseOrTouch *)func_0x00bcd2dc(_DAT_00e65be8);
  UICamera.MouseOrTouch::_ctor(pUVar4,(void *)0x0);
  *(UICamera_MouseOrTouch **)(*(int *)(_DAT_00e65258 + 0x50) + 0x6c) = pUVar4;
  *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x70) = 0;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65bfc);
  System.Collections.Generic.Dictionary<int,_UICamera.MouseOrTouch>::_ctor(pvVar2,_DAT_00e694e8);
  *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x74) = pvVar2;
  *(undefined1 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x78) = 0;
  return;
}
