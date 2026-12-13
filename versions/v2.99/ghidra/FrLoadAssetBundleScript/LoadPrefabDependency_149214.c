// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x149214

/* WARNING: Removing unreachable block (ram,0x00159714) */
/* WARNING: Removing unreachable block (ram,0x0015971c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               void *method)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  System_Xml_XmlNode *subNode_00;
  void *pvVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  FrLoadAssetBundleScript *__this_00;
  int iVar7;
  undefined4 *puVar8;
  void *__this_01;
  uint key;
  ushort uVar9;
  void *in_stack_ffffffa0;
  undefined4 uStack_28;
  
  if (cRam00e62fdd == '\0') {
    func_0x00b9583c(0x126c);
    cRam00e62fdd = '\x01';
  }
  if (subNode == (System_Xml_XmlNode *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = System.Xml.XmlNode::GetEnumerator(subNode,(void *)0x0);
  do {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar3;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_00159634;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_00159634:
    iVar7 = (*(code *)*puVar8)(piVar3,puVar8[1]);
    if (iVar7 == 0) break;
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar3;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_0015937c;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0015937c:
    subNode_00 = (System_Xml_XmlNode *)(*(code *)*puVar8)(piVar3,puVar8[1]);
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
LAB_001593ec:
      func_0x00bbf674();
      subNode_00 = (System_Xml_XmlNode *)0x0;
      bVar2 = true;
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
        goto LAB_001593ec;
      }
      bVar2 = false;
    }
    pSVar6 = (System_String *)
             (**(code **)((int)subNode_00->klass + 0x134))
                       (subNode_00,*(undefined4 *)((int)subNode_00->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar6,_DAT_00e712b4,(void *)0x0);
    key = 3;
    if (!bVar1) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)((int)subNode_00->klass + 0x134))
                         (subNode_00,*(undefined4 *)((int)subNode_00->klass + 0x138));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar6,_DAT_00e712b8,(void *)0x0);
      key = 2;
      if (!bVar1) {
        if (bVar2) {
          func_0x00bbf674();
        }
        pSVar6 = (System_String *)
                 (**(code **)((int)subNode_00->klass + 0x134))
                           (subNode_00,*(undefined4 *)((int)subNode_00->klass + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = System.String::op_Equality((void *)0x0,pSVar6,_DAT_00e712bc,(void *)0x0);
        key = (uint)bVar2;
      }
    }
    if (pd == (PrefabDependencys *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = pd->m_dependency;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::Add
              (pvVar4,key,(void *)0x0,_DAT_00e68cbc);
    if (pd == (PrefabDependencys *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = pd->m_dependency;
    pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
    System.Collections.Generic.List<short>::_ctor(pvVar4,_DAT_00e68cc0);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::set_Item
              (__this_01,key,pvVar4,_DAT_00e68cc4);
    LoadPrefabDependency(__this_00,subNode_00,pd,key,in_stack_ffffffa0);
  } while( true );
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar7 = *piVar3;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e6365c) {
          puVar8 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
          goto LAB_00159700;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar8 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_00159700:
    (*(code *)*puVar8)(piVar3,puVar8[1]);
  }
  return;
}
