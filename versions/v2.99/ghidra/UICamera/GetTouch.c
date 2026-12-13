// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UICamera_MouseOrTouch_o* UICamera__GetTouch (Il2CppObject* __this, int32_t id, const MethodInfo* method);
// RVA 0x1adbf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera_MouseOrTouch * UICamera::GetTouch(void *__this,int id,void *method)

{
  bool bVar1;
  UICamera_MouseOrTouch *pUVar2;
  void *pvVar3;
  UICamera_MouseOrTouch *pUStack_1c;
  
  if (cRam00e723c8 == '\0') {
    func_0x00b9583c(0x2bf7);
    cRam00e723c8 = '\x01';
  }
  pUStack_1c = (UICamera_MouseOrTouch *)0x0;
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x74);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<int,_UICamera.MouseOrTouch>::TryGetValue
                    (pvVar3,id,&pUStack_1c,_DAT_00e694bc);
  if (!bVar1) {
    pUVar2 = (UICamera_MouseOrTouch *)func_0x00bcd2dc(_DAT_00e65be8);
    UICamera.MouseOrTouch::_ctor(pUVar2,(void *)0x0);
    pUStack_1c = pUVar2;
    if (pUVar2 == (UICamera_MouseOrTouch *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->touchBegan = true;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar2 = pUStack_1c;
    pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x74);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<int,_object>::Add(pvVar3,id,pUVar2,_DAT_00e694c0);
  }
  return pUStack_1c;
}
