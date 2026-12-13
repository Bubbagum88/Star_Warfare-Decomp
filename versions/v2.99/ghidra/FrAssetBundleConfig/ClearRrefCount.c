// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig__ClearRrefCount (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x243fa4

/* WARNING: Removing unreachable block (ram,0x002541d8) */
/* WARNING: Removing unreachable block (ram,0x002541ec) */
/* WARNING: Removing unreachable block (ram,0x00254378) */
/* WARNING: Removing unreachable block (ram,0x00254380) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::ClearRrefCount(FrAssetBundleConfig *__this,void *method)

{
  int iVar1;
  GlobalDependency *pGVar2;
  void *pvVar3;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_78 [24];
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  
  if (cRam00e72675 == '\0') {
    func_0x00b9583c(0x1250);
    cRam00e72675 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00112de0(&uStack_48,0x14);
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  func_0x00112de0(auStack_78,0x14);
  pGVar2 = __this->m_globalDependency;
  if (pGVar2 == (GlobalDependency *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pGVar2->m_dependency;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
            (&uStack_90,pvVar3);
  uStack_48 = uStack_90;
  uStack_44 = uStack_8c;
  uStack_40 = uStack_88;
  uStack_3c = uStack_84;
  uStack_38 = uStack_80;
  while (iVar1 = func_0x00868050(&uStack_48,_DAT_00e68c48), iVar1 != 0) {
    func_0x008682c8(&uStack_98,&uStack_48,_DAT_00e68c30);
    uStack_2c = uStack_94;
    uStack_30 = uStack_98;
    pvVar3 = (void *)func_0x0097b5b0(&uStack_30,_DAT_00e68c34);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_a8,pvVar3);
    uStack_58 = uStack_a8;
    uStack_54 = uStack_a4;
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    while (iVar1 = func_0x0097fc68(&uStack_58,_DAT_00e68c40), iVar1 != 0) {
      iVar1 = func_0x0097fd2c(&uStack_58,_DAT_00e68c3c);
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    func_0x0097fc48(&uStack_58,_DAT_00e68c44);
  }
  func_0x00868338(&uStack_48,_DAT_00e68c4c);
  pvVar3 = __this->m_prefabDependencys;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::GetEnumerator
            (auStack_78,pvVar3);
  while (iVar1 = func_0x0086b0f8(auStack_78,_DAT_00e68c5c), iVar1 != 0) {
    func_0x0086b370(&uStack_b0,auStack_78,_DAT_00e68c54);
    uStack_5c = uStack_ac;
    uStack_60 = uStack_b0;
    iVar1 = func_0x0097d1c8(&uStack_60,_DAT_00e68c58);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  func_0x0086b3e0(auStack_78,_DAT_00e68c60);
  return;
}
