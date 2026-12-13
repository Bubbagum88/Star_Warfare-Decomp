// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, int32_t type, const MethodInfo* method);
// RVA 0x14f2b8

/* WARNING: Removing unreachable block (ram,0x00153588) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_Xml_XmlAttributeCollection *__this_00;
  System_Xml_XmlAttribute *pSVar4;
  System_String *s;
  PrefabDependencys *pPVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [8];
  int iStack_e8;
  int iStack_e4;
  PrefabDependencys *pPStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar6 = (uint)bRam0141d730;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a28c;
  puStack_70 = &UNK_00153511;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar2;
    bRam0141d730 = 1;
  }
  if (subNode == (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x0014db34(type);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,subNode);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x14;
    uVar7 = func_0x00e899f0();
  }
  else {
    uVar6 = 0x15;
    uVar7 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_dc = (undefined4 *)PTR_DAT_0127e048;
    iStack_e4 = type;
    pPStack_e0 = pd;
  }
  while( true ) {
    uStack_90 = uVar6;
    func_0x00e97d9c((int)uVar7,1,*(undefined4 *)((ulonglong)uVar7 >> 0x20),iStack_98);
    uStack_90 = 0x16;
    iVar3 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar3 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_98);
    uStack_90 = 2;
    uVar2 = (*(code *)*puStack_cc)(uStack_d0);
    uStack_90 = 3;
    iVar3 = func_0x00151728(uVar2,*puStack_d8);
    if (iVar3 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
    }
    uStack_90 = 5;
    func_0x00e97d5c(&uStack_c8,6);
    uStack_90 = 6;
    __this_00 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_c4)(uStack_c8);
    if (__this_00 == (System_Xml_XmlAttributeCollection *)0x0) {
      uStack_90 = 7;
      __this_00 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
    }
    uStack_90 = 8;
    pSVar4 = System.Xml.XmlAttributeCollection::get_ItemOf
                       (__this_00,(System_String *)*puStack_dc,(void *)0x0);
    if (pSVar4 == (System_Xml_XmlAttribute *)0x0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    uStack_90 = 10;
    func_0x00e97d5c(&uStack_c0,0x19);
    uStack_90 = 0xb;
    s = (System_String *)(*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 0xc;
    iStack_e8 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    pPVar5 = pPStack_e0;
    if (pPStack_e0 == (PrefabDependencys *)0x0) {
      uStack_90 = 0xd;
      pPVar5 = (PrefabDependencys *)func_0x00e899f0();
    }
    if (pPVar5->m_dependency == (void *)0x0) {
      uStack_90 = 0xe;
      func_0x00e899f0();
    }
    uStack_90 = 0xf;
    func_0x00e97d5c(&uStack_b8,0x14);
    uStack_90 = 0x10;
    iVar3 = (*(code *)*puStack_b4)(uStack_b8,iStack_e4);
    if (iVar3 == 0) {
      uStack_90 = 0x11;
      func_0x00e899f0();
    }
    uStack_90 = 0x12;
    func_0x00e97d5c(&uStack_b0,0x16);
    uStack_90 = 0x13;
    (*(code *)*puStack_ac)(uStack_b0,(int)(short)iStack_e8);
    uVar6 = 0x15;
    uVar7 = CONCAT44(puStack_d4,&uStack_a8);
  }
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
