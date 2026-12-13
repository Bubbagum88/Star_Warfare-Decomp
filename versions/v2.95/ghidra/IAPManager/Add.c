// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPManager__Add (IAPManager_o* __this, int32_t iap, const MethodInfo* method);
// RVA 0x161c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Add(IAPManager *__this,int iap,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  code *pcVar8;
  
  if (cRam0141d878 == '\0') {
    uVar1 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar1;
    cRam0141d878 = '\x01';
  }
  pvVar2 = __this->m_iaps;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
  }
  iVar4 = *(int *)PTR_DAT_0127e3c8;
  iVar5 = *(int *)((int)pvVar2 + 8);
  pvVar7 = *(void **)((int)pvVar2 + 0xc);
  pvVar3 = pvVar2;
  if (iVar5 != 0) {
    pvVar3 = *(void **)(iVar5 + 0xc);
  }
  if (iVar5 == 0 || pvVar7 == pvVar3) {
    iVar5 = *(int *)(iVar4 + 0xc);
    func_0x00e87108(iVar5);
    iVar6 = *(int *)(iVar4 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar5 + 0x54) + 0xc);
    func_0x00e87108(iVar6);
    iVar4 = (int)pvVar7 << 1;
    if (pvVar7 == (void *)0x0) {
      iVar4 = 0x10;
    }
    (*pcVar8)(0,(int *)((int)pvVar2 + 8),iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0xc));
    iVar5 = *(int *)((int)pvVar2 + 8);
    pvVar7 = *(void **)((int)pvVar2 + 0xc);
  }
  *(int *)((int)pvVar2 + 0xc) = (int)pvVar7 + 1;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(void **)(iVar5 + 0xc) <= pvVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(int *)(iVar5 + (int)pvVar7 * 4 + 0x10) = iap;
  return;
}
