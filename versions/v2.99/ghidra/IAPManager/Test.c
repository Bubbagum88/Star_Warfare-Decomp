// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPManager__Test (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x1725e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Test(IAPManager *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  void *pvVar5;
  int iVar6;
  
  if (__this->m_deliver != false) {
    return;
  }
  if (cRam00e63099 == '\0') {
    func_0x00b9583c(0x1533);
    cRam00e63099 = '\x01';
  }
  pvVar4 = __this->m_iaps;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  pvVar5 = *(void **)((int)pvVar4 + 0xc);
  pvVar1 = pvVar4;
  if (iVar6 != 0) {
    pvVar1 = *(void **)(iVar6 + 0xc);
  }
  if (iVar6 == 0 || pvVar5 == pvVar1) {
    iVar6 = (int)pvVar5 << 1;
    if (pvVar5 == (void *)0x0) {
      iVar6 = 0x10;
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(_DAT_00e68e68 + 0xc) + 0x54) + 0xc);
    (*(code *)*puVar3)(0,(int *)((int)pvVar4 + 8),iVar6,puVar3,unaff_r4,unaff_r5);
    iVar6 = *(int *)((int)pvVar4 + 8);
    pvVar5 = *(void **)((int)pvVar4 + 0xc);
  }
  *(int *)((int)pvVar4 + 0xc) = (int)pvVar5 + 1;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar6 + 0xc) <= pvVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar6 + (int)pvVar5 * 4 + 0x10) = 5;
  return;
}
