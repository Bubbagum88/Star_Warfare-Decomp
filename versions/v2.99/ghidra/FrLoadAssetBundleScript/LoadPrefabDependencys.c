// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadPrefabDependencys (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x148dd4

/* WARNING: Removing unreachable block (ram,0x001591a8) */
/* WARNING: Removing unreachable block (ram,0x001591b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependencys
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,
               FrAssetBundleConfig *abConfig,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  System_Xml_XmlNode *subNode_00;
  void *pvVar4;
  undefined4 uVar5;
  FrAssetBundleConfig *value;
  System_Xml_XmlAttributeCollection *__this_00;
  System_Xml_XmlAttribute *pSVar6;
  void *extraout_r3;
  void *extraout_r3_00;
  System_String *key;
  ushort uVar7;
  GlobalDependency *pGVar8;
  undefined4 uStack_28;
  
  if (cRam00e62fdc == '\0') {
    func_0x00b9583c(0x126e);
    cRam00e62fdc = '\x01';
  }
  if (subNode == (System_Xml_XmlNode *)0x0) {
    func_0x00bbf674();
  }
  piVar1 = System.Xml.XmlNode::GetEnumerator(subNode,(void *)0x0);
  do {
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xbc);
          goto LAB_00158ee4;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_00158ee4:
    iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
    if (iVar2 == 0) break;
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00158f68;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_00158f68:
    subNode_00 = (System_Xml_XmlNode *)(*(code *)*puVar3)(piVar1,puVar3[1]);
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
LAB_00158fd8:
      subNode_00 = (System_Xml_XmlNode *)0x0;
    }
    else {
      pvVar4 = subNode_00->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e64a78 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e64a78 + 0xac) * 4 + -4) !=
          _DAT_00e64a78)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar5 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_00158fd8;
      }
    }
    value = (FrAssetBundleConfig *)func_0x00bcd2dc(_DAT_00e653e8);
    PrefabDependencys::_ctor((PrefabDependencys *)value,(void *)0x0);
    if (value == (FrAssetBundleConfig *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = value->m_globalDependency;
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (System_Xml_XmlAttributeCollection *)
                (**(code **)((int)subNode_00->klass + 0xe4))
                          (subNode_00,*(undefined4 *)((int)subNode_00->klass + 0xe8));
    if (__this_00 == (System_Xml_XmlAttributeCollection *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(__this_00,_DAT_00e6c6a8,(void *)0x0);
    if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pSVar6->klass + 0x17c))
                      (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
    pvVar4 = extraout_r3;
    if (pGVar8 == (GlobalDependency *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r3_00;
    }
    pGVar8->Priority = iVar2;
    LoadPrefabDependency(__this,subNode_00,(PrefabDependencys *)value,pvVar4);
    if (abConfig == (FrAssetBundleConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = abConfig->m_prefabDependencys;
    if (value == (FrAssetBundleConfig *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = value->m_globalDependency;
    if (pGVar8 == (GlobalDependency *)0x0) {
      func_0x00bbf674();
    }
    key = (System_String *)pGVar8->Priority;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::Add
              (pvVar4,key,value,_DAT_00e68cb8);
  } while( true );
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar7 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
          goto LAB_00159194;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_00159194:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  return;
}
