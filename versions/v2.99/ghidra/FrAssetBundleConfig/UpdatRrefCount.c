// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig__UpdatRrefCount (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, bool positive, const MethodInfo* method);
// RVA 0x243b14

/* WARNING: Removing unreachable block (ram,0x00253ed8) */
/* WARNING: Removing unreachable block (ram,0x00253eec) */
/* WARNING: Removing unreachable block (ram,0x00253f30) */
/* WARNING: Removing unreachable block (ram,0x00253f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UpdatRrefCount
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,bool positive,void *method)

{
  int iVar1;
  int iVar2;
  PrefabDependency *pPVar3;
  void *pvVar4;
  GlobalDependency *pGVar5;
  void *pvVar6;
  PrefabDependency *pPVar7;
  PrefabDependency *pPVar8;
  int *piVar9;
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
    pPVar7 = pPRam00000008;
    func_0x00bbf674();
    pPVar3 = pPVar7;
    pPVar8 = pPRam00000008;
    if (positive) {
      pPVar3 = (PrefabDependency *)0x0;
    }
  }
  else {
    pPVar7 = pd->m_prefab;
    pPVar3 = pPVar7;
    pPVar8 = pPVar7;
    if (positive) {
      pPVar3 = (PrefabDependency *)0x0;
    }
  }
  if (pPVar8 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = pPVar8->m_refCount;
  iVar2 = -1;
  if (positive) {
    iVar2 = 1;
    pPVar3 = pPVar7;
  }
  if (pPVar3 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  pPVar3->m_refCount = iVar1 + iVar2;
  if (pd == (PrefabDependencys *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pd->m_dependency;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
            (&uStack_70,pvVar4);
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
    pvVar4 = (void *)func_0x0097b5b0(&uStack_30,_DAT_00e68c70);
    pGVar5 = __this->m_globalDependency;
    if (pGVar5 == (GlobalDependency *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = pGVar5->m_dependency;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::get_Item
                       (pvVar6,iVar1,_DAT_00e68c74);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<short>::GetEnumerator(&uStack_88,pvVar4);
    uStack_58 = uStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    uStack_4c = uStack_7c;
    while (iVar1 = func_0x0097f514(&uStack_58,_DAT_00e68c84), iVar1 != 0) {
      iVar1 = func_0x0097f5d8(&uStack_58,_DAT_00e68c7c);
      if (positive) {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar6,iVar1,_DAT_00e68c80);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          iVar1 = iRam0000000c;
          piVar9 = (int *)0xc;
          func_0x00bbf674();
        }
        else {
          piVar9 = (int *)((int)pvVar4 + 0xc);
          iVar1 = *piVar9;
        }
        iVar1 = iVar1 + 1;
      }
      else {
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar6,iVar1,_DAT_00e68c80);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
          iVar1 = iRam0000000c;
          piVar9 = (int *)0xc;
          func_0x00bbf674();
        }
        else {
          piVar9 = (int *)((int)pvVar4 + 0xc);
          iVar1 = *piVar9;
        }
        iVar1 = iVar1 + -1;
      }
      *piVar9 = iVar1;
    }
    func_0x0097f4f4(&uStack_58,_DAT_00e68c88);
  }
  func_0x00868338(&uStack_48,_DAT_00e68c90);
  return;
}
