// FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1__MoveNext (FrLoadAssetBundleScript__LoadGlobalConfig_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x14a18c

/* WARNING: Removing unreachable block (ram,0x0015a8d8) */
/* WARNING: Removing unreachable block (ram,0x0015a8e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrLoadAssetBundleScript.<LoadGlobalConfig>c__Iterator1::MoveNext(void *__this,void *method)

{
  System_String *pSVar1;
  UnityEngine_WWW *pUVar2;
  System_Xml_XmlDocument *pSVar3;
  System_IO_StringReader *__this_00;
  System_Xml_XmlReader *pSVar4;
  System_Xml_XmlElement *__this_01;
  undefined4 *puVar5;
  undefined4 uVar6;
  FrAssetBundleConfig *__this_02;
  System_Xml_XmlAttributeCollection *__this_03;
  System_Xml_XmlAttribute *pSVar7;
  void *pvVar8;
  FrAssetBundleManager *pFVar9;
  int iVar10;
  int iVar11;
  void *extraout_r3;
  void *extraout_r3_00;
  System_String *str3;
  FrLoadAssetBundleScript *__this_04;
  int *piVar12;
  ushort uVar13;
  undefined4 uStack_28;
  
  if (cRam00e62fe1 == '\0') {
    func_0x00b9583c(0x2b48);
    cRam00e62fe1 = '\x01';
  }
  iVar11 = *(int *)((int)__this + 0x34);
  iVar10 = 0;
  *(undefined4 *)((int)__this + 0x34) = 0xffffffff;
  if (iVar11 == 1) {
    iVar10 = 4;
  }
  if (iVar11 == 0) {
    iVar10 = 3;
  }
  if (iVar10 != 4) {
    if (iVar10 != 3) {
      return false;
    }
    pSVar1 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    str3 = *(System_String **)(*(int *)(_DAT_00e653bc + 0x50) + 4);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar1 = System.String::Concat((void *)0x0,_DAT_00e712c8,pSVar1,_DAT_00e712e4,str3,(void *)0x0);
    *(System_String **)((int)__this + 8) = pSVar1;
    pSVar1 = System.String::Concat((void *)0x0,_DAT_00e712e8,pSVar1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar1,(void *)0x0);
    pSVar1 = *(System_String **)((int)__this + 8);
    pUVar2 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar2,pSVar1,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0xc) = pUVar2;
    if (pUVar2 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.WWW::set_threadPriority(pUVar2,4,(void *)0x0);
    *(undefined4 *)((int)__this + 0x2c) = *(undefined4 *)((int)__this + 0xc);
    if (*(char *)((int)__this + 0x30) == '\0') {
      *(undefined4 *)((int)__this + 0x34) = 1;
      return true;
    }
    return true;
  }
  pSVar3 = (System_Xml_XmlDocument *)func_0x00bcd2dc(_DAT_00e648fc);
  System.Xml.XmlDocument::_ctor(pSVar3,(void *)0x0);
  *(System_Xml_XmlDocument **)((int)__this + 0x10) = pSVar3;
  pUVar2 = *(UnityEngine_WWW **)((int)__this + 0xc);
  if (pUVar2 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = UnityEngine.WWW::get_text(pUVar2,(void *)0x0);
  __this_00 = (System_IO_StringReader *)func_0x00bcd2dc(_DAT_00e63718);
  System.IO.StringReader::_ctor(__this_00,pSVar1,(void *)0x0);
  *(System_IO_StringReader **)((int)__this + 0x14) = __this_00;
  if (__this_00 == (System_IO_StringReader *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_00->klass + 0xf4))
            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xf8));
  pSVar4 = System.Xml.XmlReader::Create
                     ((void *)0x0,*(System_IO_TextReader **)((int)__this + 0x14),(void *)0x0);
  *(System_Xml_XmlReader **)((int)__this + 0x18) = pSVar4;
  piVar12 = *(int **)((int)__this + 0x10);
  if (piVar12 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar12 + 0x27c))(piVar12,pSVar4,*(undefined4 *)(*piVar12 + 0x280));
  pSVar3 = *(System_Xml_XmlDocument **)((int)__this + 0x10);
  if (pSVar3 == (System_Xml_XmlDocument *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Xml.XmlDocument::get_DocumentElement(pSVar3,(void *)0x0);
  *(System_Xml_XmlElement **)((int)__this + 0x1c) = __this_01;
  if (__this_01 == (System_Xml_XmlElement *)0x0) {
    func_0x00bbf674();
  }
  piVar12 = System.Xml.XmlNode::GetEnumerator((System_Xml_XmlNode *)__this_01,(void *)0x0);
  *(int **)((int)__this + 0x20) = piVar12;
  do {
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar12;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xbc);
          goto LAB_0015a550;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e63654,1);
LAB_0015a550:
    iVar10 = (*(code *)*puVar5)(piVar12,puVar5[1]);
    if (iVar10 == 0) break;
    piVar12 = *(int **)((int)__this + 0x20);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *piVar12;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0015a5d8;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e63654,0);
LAB_0015a5d8:
    piVar12 = (int *)(*(code *)*puVar5)(piVar12,puVar5[1]);
    if (piVar12 == (int *)0x0) {
LAB_0015a648:
      piVar12 = (int *)0x0;
    }
    else {
      iVar10 = *piVar12;
      if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e64a78 + 0xac)) ||
         (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e64a78 + 0xac) * 4 + -4) !=
          _DAT_00e64a78)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar10 + 0x18));
        uVar6 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar6,0);
        func_0x00bf260c(&uStack_28);
        goto LAB_0015a648;
      }
    }
    __this_02 = (FrAssetBundleConfig *)func_0x00bcd2dc(_DAT_00e653f4);
    FrAssetBundleConfig::_ctor(__this_02,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = (System_Xml_XmlAttributeCollection *)
                (**(code **)(*piVar12 + 0xe4))(piVar12,*(undefined4 *)(*piVar12 + 0xe8));
    if (__this_03 == (System_Xml_XmlAttributeCollection *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = System.Xml.XmlAttributeCollection::get_ItemOf(__this_03,_DAT_00e6e5a0,(void *)0x0);
    if (pSVar7 == (System_Xml_XmlAttribute *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = (System_String *)
             (**(code **)((int)pSVar7->klass + 0x17c))
                       (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x180));
    __this_04 = *(FrLoadAssetBundleScript **)((int)__this + 0x28);
    pvVar8 = extraout_r3;
    if (__this_04 == (FrLoadAssetBundleScript *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r3_00;
    }
    pvVar8 = FrLoadAssetBundleScript::LoadConfig(__this_04,pSVar1,__this_02,pvVar8);
    if (__this_04 == (FrLoadAssetBundleScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.MonoBehaviour::StartCoroutine
              ((UnityEngine_MonoBehaviour *)__this_04,pvVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pFVar9 = FrAssetBundleManager::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar9 == (FrAssetBundleManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pFVar9->AssetbundleConfigs;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::Add
              (pvVar8,pSVar1,__this_02,_DAT_00e68cd4);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = (System_String *)
             (**(code **)(*piVar12 + 0x134))(piVar12,*(undefined4 *)(*piVar12 + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar1 = System.String::Concat((void *)0x0,_DAT_00e712ec,pSVar1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar1,(void *)0x0);
    piVar12 = *(int **)((int)__this + 0x20);
  } while( true );
  piVar12 = (int *)func_0x00bcd4d4(*(undefined4 *)((int)__this + 0x20),_DAT_00e6365c);
  *(int **)((int)__this + 0x24) = piVar12;
  if (piVar12 != (int *)0x0) {
    iVar10 = *piVar12;
    if (*(ushort *)(iVar10 + 0xaa) != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
          goto LAB_0015a8c4;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(iVar10 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar12,_DAT_00e6365c,0);
LAB_0015a8c4:
    (*(code *)*puVar5)(piVar12,puVar5[1]);
  }
  piVar12 = *(int **)((int)__this + 0x14);
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0xdc))(piVar12,*(undefined4 *)(*piVar12 + 0xe0));
  }
  piVar12 = *(int **)((int)__this + 0x18);
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x184))(piVar12,*(undefined4 *)(*piVar12 + 0x188));
  }
  *(undefined4 *)((int)__this + 0x34) = 0xffffffff;
  return false;
}
