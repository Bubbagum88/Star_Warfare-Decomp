// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x244efc

/* WARNING: Removing unreachable block (ram,0x002549e4) */
/* WARNING: Removing unreachable block (ram,0x00254734) */
/* WARNING: Removing unreachable block (ram,0x00254744) */
/* WARNING: Removing unreachable block (ram,0x002549ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::UnloadAssetBundle
               (FrAssetBundleManager *__this,System_String *path,bool immediately,void *method)

{
  bool bVar1;
  int iVar2;
  FrAssetBundleConfig *__this_00;
  PrefabDependencys *pd;
  void *extraout_r2;
  void *method_00;
  GlobalDependency *pGVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_AssetBundle *pUVar5;
  void *pvVar6;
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
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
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
  
  pvVar6 = (void *)(uint)immediately;
  if (cRam00e7267b == '\0') {
    func_0x00b9583c(0x1259);
    cRam00e7267b = '\x01';
    pvVar6 = extraout_r2;
  }
  __this_00 = GetConfig(__this,path,pvVar6);
  if (__this_00 == (FrAssetBundleConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = __this_00->m_prefabDependencys;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pd = System.Collections.Generic.Dictionary<string,_object>::get_Item(pvVar6,path,_DAT_00e68c98);
  FrAssetBundleConfig::UpdatRrefCount(__this_00,pd,false,method_00);
  if ((void *)(uint)immediately != (void *)0x1) {
    return;
  }
  if (cRam00e72677 == '\0') {
    func_0x00b9583c(0x1251);
    cRam00e72677 = '\x01';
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
  func_0x00112de0(&uStack_78,0x14);
  pGVar3 = __this_00->m_globalDependency;
  if (pGVar3 == (GlobalDependency *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pGVar3->m_dependency;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
            (&uStack_90,pvVar6);
  uStack_48 = uStack_90;
  uStack_44 = uStack_8c;
  uStack_40 = uStack_88;
  uStack_3c = uStack_84;
  uStack_38 = uStack_80;
  while( true ) {
    iVar2 = func_0x00868050(&uStack_48,_DAT_00e68c48);
    if (iVar2 == 0) break;
    func_0x008682c8(&uStack_98,&uStack_48,_DAT_00e68c30);
    uStack_2c = uStack_94;
    uStack_30 = uStack_98;
    pvVar6 = (void *)func_0x0097b5b0(&uStack_30,_DAT_00e68c34);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_a8,pvVar6);
    uStack_58 = uStack_a8;
    uStack_54 = uStack_a4;
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    while (iVar2 = func_0x0097fc68(&uStack_58,_DAT_00e68c40), iVar2 != 0) {
      iVar2 = func_0x0097fd2c(&uStack_58,_DAT_00e68c3c);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar2 + 0xc) < 1) {
        pUVar4 = *(UnityEngine_Object **)(iVar2 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (iVar2 == 0) {
            func_0x00bbf674();
          }
          pUVar4 = *(UnityEngine_Object **)(iVar2 + 0x10);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (iVar2 == 0) {
              func_0x00bbf674();
            }
            pUVar5 = *(UnityEngine_AssetBundle **)(iVar2 + 0x10);
            if (pUVar5 == (UnityEngine_AssetBundle *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.AssetBundle::Unload(pUVar5,true,(void *)0x0);
            if (iVar2 == 0) {
              func_0x00bbf674();
              uRam00000010 = 0;
              func_0x00bbf674();
            }
            else {
              *(undefined4 *)(iVar2 + 0x10) = 0;
            }
            *(undefined1 *)(iVar2 + 0x14) = 0;
          }
        }
      }
    }
    func_0x0097fc48(&uStack_58,_DAT_00e68c44);
  }
  func_0x00868338(&uStack_48,_DAT_00e68c4c);
  pvVar6 = __this_00->m_prefabDependencys;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::GetEnumerator
            (&uStack_90,pvVar6);
  uStack_78 = uStack_90;
  uStack_74 = uStack_8c;
  uStack_70 = uStack_88;
  uStack_6c = uStack_84;
  uStack_68 = uStack_80;
  while (iVar2 = func_0x0086b0f8(&uStack_78,_DAT_00e68c5c), iVar2 != 0) {
    func_0x0086b370(&uStack_b0,&uStack_78,_DAT_00e68c54);
    uStack_5c = uStack_ac;
    uStack_60 = uStack_b0;
    iVar2 = func_0x0097d1c8(&uStack_60,_DAT_00e68c58);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar2 + 0xc) < 1) {
      pUVar4 = *(UnityEngine_Object **)(iVar2 + 0x10);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (iVar2 == 0) {
          func_0x00bbf674();
        }
        pUVar4 = *(UnityEngine_Object **)(iVar2 + 0x10);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (iVar2 == 0) {
            func_0x00bbf674();
          }
          pUVar5 = *(UnityEngine_AssetBundle **)(iVar2 + 0x10);
          if (pUVar5 == (UnityEngine_AssetBundle *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.AssetBundle::Unload(pUVar5,true,(void *)0x0);
          if (iVar2 == 0) {
            func_0x00bbf674();
            uRam00000010 = 0;
            func_0x00bbf674();
          }
          else {
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          *(undefined1 *)(iVar2 + 0x14) = 0;
        }
      }
    }
  }
  func_0x0086b3e0(&uStack_78,_DAT_00e68c60);
  return;
}
