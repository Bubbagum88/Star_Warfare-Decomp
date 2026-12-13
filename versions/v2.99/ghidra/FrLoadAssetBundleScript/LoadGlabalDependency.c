// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadGlabalDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, int32_t type, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x148984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadGlabalDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,int type,
               FrAssetBundleConfig *abConfig,void *method)

{
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 in_cr0;
  
  *(int *)((int)&__this->klass + unaff_r6) = unaff_r6;
  *(undefined2 *)((int)subNode << 0x14) = 0;
  coprocessor_storelong(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
