// Config - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Config__Load (Config_o* __this, const MethodInfo* method);
// RVA 0x25a74c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Config::Load(Config *__this,void *method)

{
  bool bVar1;
  System_Xml_XmlDocument *__this_00;
  int iVar2;
  UnityEngine_TextAsset *__this_01;
  System_String *pSVar3;
  System_Xml_XmlNode *pSVar4;
  System_Xml_XmlAttributeCollection *pSVar5;
  System_Xml_XmlAttribute *pSVar6;
  void *pvVar7;
  System_IO_FileStream *pSVar8;
  System_IO_Stream *pSVar9;
  
  if (cRam00e726f8 == '\0') {
    func_0x00b9583c(0x938);
    method = (void *)0x1;
    cRam00e726f8 = '\x01';
  }
  __this_00 = (System_Xml_XmlDocument *)func_0x00bcd2dc(_DAT_00e648fc,method);
  System.Xml.XmlDocument::_ctor(__this_00,(void *)0x0);
  bVar1 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
  if (((!bVar1) &&
      (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 != 8)) &&
     (iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar2 != 0xb)) {
    pSVar3 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6c5c8,(void *)0x0);
    pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e70f5c,(void *)0x0);
    pSVar8 = System.IO.File::Open((void *)0x0,pSVar3,3,(void *)0x0);
    __this->stream = (System_IO_Stream *)pSVar8;
    if (__this_00 == (System_Xml_XmlDocument *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x274))
              (__this_00,pSVar8,*(undefined4 *)((int)__this_00->klass + 0x278));
    pSVar9 = __this->stream;
    if (pSVar9 == (System_IO_Stream *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar9->klass + 0x114))(pSVar9,*(undefined4 *)((int)pSVar9->klass + 0x118));
    if (__this_00 == (System_Xml_XmlDocument *)0x0) {
      func_0x00bbf674();
    }
    goto LAB_0026a870;
  }
  __this_01 = (UnityEngine_TextAsset *)
              UnityEngine.Resources::Load((void *)0x0,_DAT_00e70f60,(void *)0x0);
  if (__this_01 == (UnityEngine_TextAsset *)0x0) {
LAB_0026a838:
    func_0x00bbf674();
    __this_01 = (UnityEngine_TextAsset *)0x0;
  }
  else if (((uint)*(byte *)((int)((UnityEngine_Object *)__this_01)->klass + 0xac) <
            (uint)*(byte *)(_DAT_00e6511c + 0xac)) ||
          (*(int *)(*(int *)((int)((UnityEngine_Object *)__this_01)->klass + 0x58) +
                    (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4 + -4) != _DAT_00e6511c))
  goto LAB_0026a838;
  pSVar3 = UnityEngine.TextAsset::get_text(__this_01,(void *)0x0);
  if (__this_00 == (System_Xml_XmlDocument *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_00->klass + 0x284))
            (__this_00,pSVar3,*(undefined4 *)((int)__this_00->klass + 0x288));
LAB_0026a870:
  pSVar4 = System.Xml.XmlNode::SelectSingleNode
                     ((System_Xml_XmlNode *)__this_00,_DAT_00e70f64,(void *)0x0);
  if (pSVar4 == (System_Xml_XmlNode *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = (System_Xml_XmlAttributeCollection *)
           (**(code **)((int)pSVar4->klass + 0xe4))
                     (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0xe8));
  if (pSVar5 == (System_Xml_XmlAttributeCollection *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(pSVar5,_DAT_00e70f68,(void *)0x0);
  if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = (void *)(**(code **)((int)pSVar6->klass + 0x17c))
                             (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
  __this->ip = pvVar7;
  if (pSVar4 == (System_Xml_XmlNode *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = (System_Xml_XmlAttributeCollection *)
           (**(code **)((int)pSVar4->klass + 0xe4))
                     (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0xe8));
  if (pSVar5 == (System_Xml_XmlAttributeCollection *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = System.Xml.XmlAttributeCollection::get_ItemOf(pSVar5,_DAT_00e70f6c,(void *)0x0);
  if (pSVar6 == (System_Xml_XmlAttribute *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (System_String *)
           (**(code **)((int)pSVar6->klass + 0x17c))
                     (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x180));
  iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
  __this->port = iVar2;
  return;
}
