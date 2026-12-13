// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, int32_t type, const MethodInfo* method);
// RVA 0x149790

/* WARNING: Removing unreachable block (ram,0x00159b18) */
/* WARNING: Removing unreachable block (ram,0x00159b20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               int type,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  System_Xml_XmlAttributeCollection *__this_00;
  System_Xml_XmlAttribute *pSVar6;
  System_String *s;
  void *pvVar7;
  ushort uVar8;
  undefined4 uStack_28;
  
  if (cRam00e62fde == '\0') {
    func_0x00b9583c(0x126d);
    cRam00e62fde = '\x01';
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
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
          goto LAB_0015989c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_0015989c:
    iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
    if (iVar2 == 0) break;
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_0015991c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_0015991c:
    piVar4 = (int *)(*(code *)*puVar3)(piVar1,puVar3[1]);
    if (piVar4 == (int *)0x0) {
LAB_0015998c:
      piVar4 = (int *)0x0;
      func_0x00bbf674();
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
        goto LAB_0015998c;
      }
    }
    __this_00 = (System_Xml_XmlAttributeCollection *)
                (**(code **)(*piVar4 + 0xe4))(piVar4,*(undefined4 *)(*piVar4 + 0xe8));
    if (__this_00 == (System_Xml_XmlAttributeCollection *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(__this_00,_DAT_00e712c4,(void *)0x0);
    if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
      func_0x00bbf674();
    }
    s = (System_String *)
        (**(code **)((int)pSVar6->klass + 0x17c))
                  (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
    iVar2 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    if (pd == (PrefabDependencys *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = pd->m_dependency;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::get_Item
                       (pvVar7,type,_DAT_00e68cc8);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<short>::Add(pvVar7,(short)iVar2,_DAT_00e68ccc);
  } while( true );
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_00159b04;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_00159b04:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  return;
}
