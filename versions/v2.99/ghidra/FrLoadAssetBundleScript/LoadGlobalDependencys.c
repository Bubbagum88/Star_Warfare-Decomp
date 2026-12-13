// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadGlobalDependencys (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x1482b4

/* WARNING: Removing unreachable block (ram,0x001588f8) */
/* WARNING: Removing unreachable block (ram,0x00158900) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadGlobalDependencys
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,
               FrAssetBundleConfig *abConfig,void *method)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  System_Xml_XmlNode *subNode_00;
  void *pvVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  int *piVar7;
  FrLoadAssetBundleScript *__this_00;
  int iVar8;
  undefined4 *puVar9;
  void *__this_01;
  ushort uVar10;
  GlobalDependency *pGVar11;
  void *in_stack_ffffff90;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e62fda == '\0') {
    func_0x00b9583c(0x126b);
    cRam00e62fda = '\x01';
  }
  iStack_2c = 0;
  if (subNode == (System_Xml_XmlNode *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = System.Xml.XmlNode::GetEnumerator(subNode,(void *)0x0);
LAB_001587b0:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar3;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
        goto LAB_00158818;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_00158818:
  iVar8 = (*(code *)*puVar9)(piVar3,puVar9[1]);
  if (iVar8 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar3;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_00158454;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_00158454:
    subNode_00 = (System_Xml_XmlNode *)(*(code *)*puVar9)(piVar3,puVar9[1]);
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
LAB_001584c4:
      subNode_00 = (System_Xml_XmlNode *)0x0;
      iStack_2c = 0;
      func_0x00bbf674();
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
        goto LAB_001584c4;
      }
      bVar2 = false;
      iStack_2c = 0;
    }
    pSVar6 = (System_String *)
             (**(code **)((int)subNode_00->klass + 0x134))
                       (subNode_00,*(undefined4 *)((int)subNode_00->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar6,_DAT_00e712b4,(void *)0x0);
    if (bVar1) {
      iStack_2c = 3;
    }
    else {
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
      if (bVar1) {
        iStack_2c = 2;
      }
      else {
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
        if (bVar2) {
          iStack_2c = 1;
        }
      }
    }
    piVar7 = (int *)func_0x00bcd24c(_DAT_00e653dc,&iStack_2c);
    if (piVar7 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)(**(code **)(*piVar7 + 0xcc))(piVar7,*(undefined4 *)(*piVar7 + 0xd0));
    piVar7 = (int *)func_0x00bcd704(piVar7);
    iStack_2c = *piVar7;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,_DAT_00e712c0,pSVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    if (iStack_2c != 0) {
      if (abConfig == (FrAssetBundleConfig *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = abConfig->m_globalDependency;
      if (pGVar11 == (GlobalDependency *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = iStack_2c;
      pvVar4 = pGVar11->m_dependency;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::Add
                (pvVar4,iVar8,(void *)0x0,_DAT_00e68ca8);
      if (abConfig == (FrAssetBundleConfig *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = abConfig->m_globalDependency;
      if (pGVar11 == (GlobalDependency *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = iStack_2c;
      __this_01 = pGVar11->m_dependency;
      pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e653e0);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar4,_DAT_00e68cac);
      if (__this_01 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::set_Item
                (__this_01,iVar8,pvVar4,_DAT_00e68cb0);
      LoadGlabalDependency(__this_00,subNode_00,iStack_2c,abConfig,in_stack_ffffff90);
    }
    goto LAB_001587b0;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
          puVar9 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
          goto LAB_001588e4;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar9 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_001588e4:
    (*(code *)*puVar9)(piVar3,puVar9[1]);
  }
  return;
}
