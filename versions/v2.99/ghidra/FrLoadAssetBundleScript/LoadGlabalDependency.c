// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadGlabalDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, int32_t type, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x148984

/* WARNING: Removing unreachable block (ram,0x00158d64) */
/* WARNING: Removing unreachable block (ram,0x00158d6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadGlabalDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,int type,
               FrAssetBundleConfig *abConfig,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  PrefabDependency *__this_00;
  System_Xml_XmlAttributeCollection *__this_01;
  System_Xml_XmlAttribute *pSVar6;
  void *pvVar7;
  GlobalDependency *pGVar8;
  ushort uVar9;
  undefined4 uStack_28;
  
  if (cRam00e62fdb == '\0') {
    func_0x00b9583c(0x1269);
    cRam00e62fdb = '\x01';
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
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_00158a9c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_00158a9c:
    iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
    if (iVar2 == 0) break;
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_00158b1c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_00158b1c:
    piVar4 = (int *)(*(code *)*puVar3)(piVar1,puVar3[1]);
    if (piVar4 == (int *)0x0) {
LAB_00158b8c:
      piVar4 = (int *)0x0;
    }
    else {
      iVar2 = *piVar4;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e64a78 + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e64a78 + 0xac) * 4 + -4) !=
          _DAT_00e64a78)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar2 + 0x18));
        uVar5 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_00158b8c;
      }
    }
    __this_00 = (PrefabDependency *)func_0x00bcd2dc(_DAT_00e653e4);
    PrefabDependency::_ctor(__this_00,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = (System_Xml_XmlAttributeCollection *)
                (**(code **)(*piVar4 + 0xe4))(piVar4,*(undefined4 *)(*piVar4 + 0xe8));
    if (__this_01 == (System_Xml_XmlAttributeCollection *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(__this_01,_DAT_00e6e5a0,(void *)0x0);
    if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = (void *)(**(code **)((int)pSVar6->klass + 0x17c))
                               (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
    if (__this_00 == (PrefabDependency *)0x0) {
      func_0x00bbf674();
      pvRam00000008 = pvVar7;
      func_0x00bbf674();
    }
    else {
      __this_00->m_name = pvVar7;
    }
    __this_00->m_refCount = 0;
    if (abConfig == (FrAssetBundleConfig *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = abConfig->m_globalDependency;
    if (pGVar8 == (GlobalDependency *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = pGVar8->m_dependency;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::get_Item
                       (pvVar7,type,_DAT_00e68c74);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar7,(UnityEngine_Renderer *)__this_00,_DAT_00e68cb4);
  } while( true );
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_00158d50;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_00158d50:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  return;
}
