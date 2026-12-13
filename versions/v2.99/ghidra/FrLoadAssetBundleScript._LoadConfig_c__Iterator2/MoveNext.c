// FrLoadAssetBundleScript.<LoadConfig>c__Iterator2 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FrLoadAssetBundleScript__LoadConfig_c__Iterator2__MoveNext (FrLoadAssetBundleScript__LoadConfig_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x149b84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0015a0ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrLoadAssetBundleScript.<LoadConfig>c__Iterator2::MoveNext(void *__this,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  System_RuntimeTypeHandle handle;
  System_String *pSVar3;
  UnityEngine_WWW *pUVar4;
  System_Xml_XmlDocument *__this_00;
  System_IO_StringReader *__this_01;
  System_Xml_XmlReader *pSVar5;
  System_Type *enumType;
  System_Xml_XmlAttributeCollection *__this_02;
  System_Xml_XmlAttribute *pSVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar14;
  System_Xml_XmlNode *pSVar15;
  int *piVar16;
  FrAssetBundleConfig *pFVar17;
  System_String *str3;
  FrLoadAssetBundleScript *pFVar18;
  int unaff_r8;
  int extraout_r12;
  undefined1 uVar19;
  bool bVar20;
  bool bVar21;
  undefined1 uVar22;
  bool bVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined1 auStackY_a8 [128];
  undefined4 uStack_1c;
  
  if (cRam00e62fdf == '\0') {
    func_0x00b9583c(0x2b46);
    cRam00e62fdf = '\x01';
  }
  iVar12 = *(int *)((int)__this + 0x3c);
  iVar10 = 0;
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  if (iVar12 == 1) {
    iVar10 = 4;
  }
  if (iVar12 == 0) {
    iVar10 = 3;
  }
  bVar20 = false;
  if (iVar10 == 4) {
    __this_00 = (System_Xml_XmlDocument *)func_0x00bcd2dc(_DAT_00e648fc);
    System.Xml.XmlDocument::_ctor(__this_00,(void *)0x0);
    *(System_Xml_XmlDocument **)((int)__this + 0x14) = __this_00;
    pUVar4 = *(UnityEngine_WWW **)((int)__this + 0x10);
    if (pUVar4 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = UnityEngine.WWW::get_text(pUVar4,(void *)0x0);
    __this_01 = (System_IO_StringReader *)func_0x00bcd2dc(_DAT_00e63718);
    System.IO.StringReader::_ctor(__this_01,pSVar3,(void *)0x0);
    *(System_IO_StringReader **)((int)__this + 0x18) = __this_01;
    if (__this_01 == (System_IO_StringReader *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_01->klass + 0xf4))
              (__this_01,*(undefined4 *)((int)__this_01->klass + 0xf8));
    pSVar5 = System.Xml.XmlReader::Create
                       ((void *)0x0,*(System_IO_TextReader **)((int)__this + 0x18),(void *)0x0);
    *(System_Xml_XmlReader **)((int)__this + 0x1c) = pSVar5;
    piVar16 = *(int **)((int)__this + 0x14);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar16 + 0x27c))(piVar16,pSVar5,*(undefined4 *)(*piVar16 + 0x280));
    pSVar15 = *(System_Xml_XmlNode **)((int)__this + 0x14);
    if (pSVar15 == (System_Xml_XmlNode *)0x0) {
      func_0x00bbf674();
    }
    pSVar15 = System.Xml.XmlNode::SelectSingleNode(pSVar15,_DAT_00e712d4,(void *)0x0);
    *(System_Xml_XmlNode **)((int)__this + 0x20) = pSVar15;
    pFVar18 = *(FrLoadAssetBundleScript **)((int)__this + 0x30);
    pFVar17 = *(FrAssetBundleConfig **)((int)__this + 0x24);
    pvVar14 = extraout_r3;
    if (pFVar18 == (FrLoadAssetBundleScript *)0x0) {
      func_0x00bbf674();
      pvVar14 = extraout_r3_00;
    }
    FrLoadAssetBundleScript::LoadGlobalDependencys(pFVar18,pSVar15,pFVar17,pvVar14);
    pSVar15 = *(System_Xml_XmlNode **)((int)__this + 0x14);
    if (pSVar15 == (System_Xml_XmlNode *)0x0) {
      func_0x00bbf674();
    }
    pSVar15 = System.Xml.XmlNode::SelectSingleNode(pSVar15,_DAT_00e712d8,(void *)0x0);
    *(System_Xml_XmlNode **)((int)__this + 0x28) = pSVar15;
    iVar10 = *(int *)((int)__this + 0x24);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    handle.value = _DAT_00e6335c;
    iVar10 = *(int *)(iVar10 + 8);
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    enumType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    piVar16 = *(int **)((int)__this + 0x28);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = (System_Xml_XmlAttributeCollection *)
                (**(code **)(*piVar16 + 0xe4))(piVar16,*(undefined4 *)(*piVar16 + 0xe8));
    if (__this_02 == (System_Xml_XmlAttributeCollection *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(__this_02,_DAT_00e712dc,(void *)0x0);
    if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = (System_String *)
             (**(code **)((int)pSVar6->klass + 0x17c))
                       (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
    if (((*(byte *)(_DAT_00e638c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e638c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    piVar16 = System.Enum::Parse((void *)0x0,enumType,pSVar3,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    iVar12 = _DAT_00e653f0;
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar13 = *(uint *)(iVar12 + 0x18);
    uVar11 = *(uint *)(*piVar16 + 0x18);
    uVar22 = uVar13 <= uVar11;
    uVar19 = uVar11 == uVar13;
    if (!(bool)uVar19) {
      func_0x00bec858(&uStack_1c,uVar11,iVar12);
      uVar8 = func_0x00bc0478(uStack_1c);
      func_0x00bbf534(uVar8,0);
      uVar11 = func_0x00bf260c(&uStack_1c);
      func_0x00bf260c(&uStack_1c);
      uVar25 = func_0x00112bc8(uVar11);
      uVar13 = (uint)uVar25;
      bVar20 = false;
      bVar23 = (bool)uVar22;
      if ((bool)uVar19) {
        uVar2 = 0x15a0a0 >> (uVar11 & 0xff);
        bVar23 = uVar2 < uVar13 || uVar13 - uVar2 < (uint)(byte)uVar22;
        bVar20 = uVar13 == uVar2 + !(bool)uVar22;
      }
      bVar21 = false;
      bVar24 = bVar23;
      if (bVar20) {
        puVar9 = auStackY_a8 +
                 (0x80 - ((unaff_r8 >> ((uint)((ulonglong)uVar25 >> 0x20) & 0xff)) + (uint)!bVar23))
        ;
        puVar1 = (undefined1 *)(iVar10 << (uVar11 & 0xff));
        bVar24 = puVar1 < puVar9 || (uint)((int)puVar9 - (int)puVar1) < (uint)bVar23;
        bVar21 = puVar9 == puVar1 + !bVar23;
      }
      if (bVar21) {
                    /* WARNING: Could not recover jumptable at 0x0015a0a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar19 = (*(code *)(extraout_r12 - ((unaff_r8 >> 0x19) + (uint)!bVar24)))();
        return (bool)uVar19;
      }
                    /* WARNING (jumptable): Read-only address (ram,0x0015a098) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0015a09c) is written */
                    /* WARNING: Read-only address (ram,0x0015a098) is written */
                    /* WARNING: Read-only address (ram,0x0015a09c) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar7 = (undefined4 *)func_0x00bcd704(piVar16);
    *(undefined4 *)(iVar10 + 8) = *puVar7;
    pSVar15 = *(System_Xml_XmlNode **)((int)__this + 0x14);
    if (pSVar15 == (System_Xml_XmlNode *)0x0) {
      func_0x00bbf674();
    }
    pSVar15 = System.Xml.XmlNode::SelectSingleNode(pSVar15,_DAT_00e712e0,(void *)0x0);
    *(System_Xml_XmlNode **)((int)__this + 0x2c) = pSVar15;
    pFVar18 = *(FrLoadAssetBundleScript **)((int)__this + 0x30);
    pFVar17 = *(FrAssetBundleConfig **)((int)__this + 0x24);
    pvVar14 = extraout_r3_01;
    if (pFVar18 == (FrLoadAssetBundleScript *)0x0) {
      func_0x00bbf674();
      pvVar14 = extraout_r3_02;
    }
    FrLoadAssetBundleScript::LoadPrefabDependencys(pFVar18,pSVar15,pFVar17,pvVar14);
    piVar16 = *(int **)((int)__this + 0x18);
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 0xdc))(piVar16,*(undefined4 *)(*piVar16 + 0xe0));
    }
    piVar16 = *(int **)((int)__this + 0x1c);
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 0x184))(piVar16,*(undefined4 *)(*piVar16 + 0x188));
    }
    *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
    bVar20 = false;
  }
  else if (iVar10 == 3) {
    pSVar3 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    str3 = *(System_String **)((int)__this + 8);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e712c8,pSVar3,_DAT_00e712cc,str3,(void *)0x0);
    *(System_String **)((int)__this + 0xc) = pSVar3;
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e712d0,pSVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
    pSVar3 = *(System_String **)((int)__this + 0xc);
    pUVar4 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar4,pSVar3,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0x10) = pUVar4;
    if (pUVar4 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.WWW::set_threadPriority(pUVar4,4,(void *)0x0);
    *(undefined4 *)((int)__this + 0x34) = *(undefined4 *)((int)__this + 0x10);
    bVar20 = true;
    if (*(char *)((int)__this + 0x38) == '\0') {
      *(undefined4 *)((int)__this + 0x3c) = 1;
    }
  }
  return bVar20;
}
