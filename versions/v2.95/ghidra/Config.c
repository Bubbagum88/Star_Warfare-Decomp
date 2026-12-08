// Config - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Config___ctor (Config_o* __this, const MethodInfo* method);
// RVA 0x151740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Config::_ctor(Config *__this,void *method)

{
  return;
}



// void Config__Load (Config_o* __this, const MethodInfo* method);
// RVA 0x151748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Config::Load(Config *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Xml_XmlDocument *__this_00;
  int iVar3;
  UnityEngine_Object *__this_01;
  System_String *pSVar4;
  System_Xml_XmlNode *pSVar5;
  System_Xml_XmlAttributeCollection *pSVar6;
  System_Xml_XmlAttribute *pSVar7;
  void *pvVar8;
  System_IO_FileStream *pSVar9;
  uint uVar10;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d764 == '\0') {
    uVar2 = func_0x00e8e7f8(0x141);
    *(undefined4 *)PTR_DAT_0127d8e8 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a4);
    *(undefined4 *)PTR_DAT_0127e064 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a5);
    *(undefined4 *)PTR_DAT_0127e068 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a6);
    method = PTR_DAT_0127e06c;
    cRam0141d764 = '\x01';
    *(undefined4 *)PTR_DAT_0127e06c = uVar2;
  }
  __this_00 = (System_Xml_XmlDocument *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e8,method);
  System.Xml.XmlDocument::_ctor(__this_00,(void *)0x0);
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (((bVar1) ||
      (iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar3 == 8)) ||
     (iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar3 == 0xb)) {
    __this_01 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e060,(void *)0x0);
    if (__this_01 != (UnityEngine_Object *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      if (((uVar10 <= *(byte *)((int)__this_01->klass + 0xa8)) &&
          (*(int *)(*(int *)((int)__this_01->klass + 0x58) + uVar10 * 4 + -4) ==
           *(int *)PTR_DAT_0127c7f4)) &&
         ((__this_01 != (UnityEngine_Object *)0x0 &&
          (pSVar4 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)__this_01,(void *)0x0),
          __this_00 != (System_Xml_XmlDocument *)0x0)))) {
        func_0x00e97d5c(&uStack_1c,0x3a,__this_00);
        (*(code *)*puStack_18)(uStack_1c,pSVar4);
        goto LAB_001558d4;
      }
    }
  }
  else {
    pSVar4 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    pSVar4 = System.String::Concat
                       ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127e05c,(void *)0x0);
    pSVar9 = System.IO.File::Open((void *)0x0,pSVar4,3,(void *)0x0);
    __this->stream = (System_IO_Stream *)pSVar9;
    if (__this_00 != (System_Xml_XmlDocument *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x38,__this_00);
      (*(code *)*puStack_18)(uStack_1c,pSVar9);
      if (__this->stream == (System_IO_Stream *)0x0) goto LAB_00155a28;
      func_0x00e97d5c(&uStack_1c,0xc);
      (*(code *)*puStack_18)(uStack_1c);
LAB_001558d4:
      pSVar5 = System.Xml.XmlNode::SelectSingleNode
                         ((System_Xml_XmlNode *)__this_00,*(System_String **)PTR_DAT_0127e064,
                          (void *)0x0);
      if (pSVar5 != (System_Xml_XmlNode *)0x0) {
        func_0x00e97d5c(&uStack_1c,6,pSVar5);
        pSVar6 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_18)(uStack_1c);
        if ((pSVar6 != (System_Xml_XmlAttributeCollection *)0x0) &&
           (pSVar7 = System.Xml.XmlAttributeCollection::get_ItemOf
                               (pSVar6,*(System_String **)PTR_DAT_0127e068,(void *)0x0),
           pSVar7 != (System_Xml_XmlAttribute *)0x0)) {
          func_0x00e97d5c(&uStack_1c,0x19);
          pvVar8 = (void *)(*(code *)*puStack_18)(uStack_1c);
          __this->ip = pvVar8;
          func_0x00e97d5c(&uStack_1c,6,pSVar5);
          pSVar6 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_18)(uStack_1c);
          if ((pSVar6 != (System_Xml_XmlAttributeCollection *)0x0) &&
             (pSVar7 = System.Xml.XmlAttributeCollection::get_ItemOf
                                 (pSVar6,*(System_String **)PTR_DAT_0127e06c,(void *)0x0),
             pSVar7 != (System_Xml_XmlAttribute *)0x0)) {
            func_0x00e97d5c(&uStack_1c,0x19);
            pSVar4 = (System_String *)(*(code *)*puStack_18)(uStack_1c);
            iVar3 = System.Int32::Parse((void *)0x0,pSVar4,(void *)0x0);
            __this->port = iVar3;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00155a28:
  func_0x00e899f0();
  return;
}



// System_String_o* Config__GetIP (Config_o* __this, const MethodInfo* method);
// RVA 0x151a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Config::GetIP(Config *__this,void *method)

{
  return __this->ip;
}



// int32_t Config__GetPort (Config_o* __this, const MethodInfo* method);
// RVA 0x151a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Config::GetPort(Config *__this,void *method)

{
  return __this->port;
}



