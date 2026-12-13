// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPManager__Test (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x162244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Test(IAPManager *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  code *pcVar8;
  
  if (__this->m_deliver != false) {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar2 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR__objc_msgSend_012884dc)(uVar2,PTR_s_provideContent_01355930);
    return;
  }
  if (cRam0141d878 == '\0') {
    uVar2 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar2;
    cRam0141d878 = '\x01';
  }
  pvVar1 = __this->m_iaps;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)func_0x00e899f0();
  }
  iVar4 = *(int *)PTR_DAT_0127e3c8;
  iVar5 = *(int *)((int)pvVar1 + 8);
  pvVar7 = *(void **)((int)pvVar1 + 0xc);
  pvVar3 = pvVar1;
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
    (*pcVar8)(0,(int *)((int)pvVar1 + 8),iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0xc));
    iVar5 = *(int *)((int)pvVar1 + 8);
    pvVar7 = *(void **)((int)pvVar1 + 0xc);
  }
  *(int *)((int)pvVar1 + 0xc) = (int)pvVar7 + 1;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  if (iVar5 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(void **)(iVar5 + 0xc) <= pvVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar5 + (int)pvVar7 * 4 + 0x10) = 5;
  return;
}
