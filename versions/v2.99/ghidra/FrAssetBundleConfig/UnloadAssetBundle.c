// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig__UnloadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x243f9c

/* WARNING: Removing unreachable block (ram,0x00253be4) */
/* WARNING: Removing unreachable block (ram,0x00253bc4) */
/* WARNING: Removing unreachable block (ram,0x00253ba0) */
/* WARNING: Removing unreachable block (ram,0x00253be0) */
/* WARNING: Removing unreachable block (ram,0x00253ed8) */
/* WARNING: Removing unreachable block (ram,0x00253eec) */
/* WARNING: Removing unreachable block (ram,0x00253f30) */
/* WARNING: Removing unreachable block (ram,0x00253df0) */
/* WARNING: Removing unreachable block (ram,0x00253df8) */
/* WARNING: Removing unreachable block (ram,0x00253dfc) */
/* WARNING: Removing unreachable block (ram,0x00253e58) */
/* WARNING: Removing unreachable block (ram,0x00253e1c) */
/* WARNING: Removing unreachable block (ram,0x00253e68) */
/* WARNING: Removing unreachable block (ram,0x00253f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UnloadAssetBundle
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,void *method)

{
  int iVar1;
  void *pvVar2;
  GlobalDependency *pGVar3;
  void *pvVar4;
  PrefabDependency *pPVar5;
  PrefabDependency *pPVar6;
  int *piVar7;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72676 == '\0') {
    func_0x00b9583c(0x1252);
    cRam00e72676 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00112de0(&uStack_48,0x14);
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  if (pd == (PrefabDependencys *)0x0) {
    func_0x00bbf674();
    pPVar5 = pPRam00000008;
    func_0x00bbf674();
    pPVar6 = pPRam00000008;
  }
  else {
    pPVar5 = pd->m_prefab;
    pPVar6 = pPVar5;
  }
  if (pPVar6 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = pPVar6->m_refCount;
  if (pPVar5 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  pPVar5->m_refCount = iVar1 + -1;
  if (pd == (PrefabDependencys *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = pd->m_dependency;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
            (&uStack_70,pvVar2);
  uStack_48 = uStack_70;
  uStack_44 = uStack_6c;
  uStack_40 = uStack_68;
  uStack_3c = uStack_64;
  uStack_38 = uStack_60;
  while (iVar1 = func_0x00868050(&uStack_48,_DAT_00e68c8c), iVar1 != 0) {
    func_0x008682c8(&uStack_78,&uStack_48,_DAT_00e68c68);
    uStack_2c = uStack_74;
    uStack_30 = uStack_78;
    iVar1 = func_0x0097b598(&uStack_30,_DAT_00e68c6c);
    pvVar2 = (void *)func_0x0097b5b0(&uStack_30,_DAT_00e68c70);
    pGVar3 = __this->m_globalDependency;
    if (pGVar3 == (GlobalDependency *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = pGVar3->m_dependency;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::get_Item
                       (pvVar4,iVar1,_DAT_00e68c74);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<short>::GetEnumerator(&uStack_88,pvVar2);
    uStack_58 = uStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    uStack_4c = uStack_7c;
    while (iVar1 = func_0x0097f514(&uStack_58,_DAT_00e68c84), iVar1 != 0) {
      iVar1 = func_0x0097f5d8(&uStack_58,_DAT_00e68c7c);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar1,_DAT_00e68c80);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
        iVar1 = iRam0000000c;
        piVar7 = (int *)0xc;
        func_0x00bbf674();
      }
      else {
        piVar7 = (int *)((int)pvVar2 + 0xc);
        iVar1 = *piVar7;
      }
      *piVar7 = iVar1 + -1;
    }
    func_0x0097f4f4(&uStack_58,_DAT_00e68c88);
  }
  func_0x00868338(&uStack_48,_DAT_00e68c90);
  return;
}
