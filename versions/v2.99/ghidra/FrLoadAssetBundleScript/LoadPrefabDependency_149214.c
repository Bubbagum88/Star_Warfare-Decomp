// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x149214

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               void *method)

{
  int unaff_r6;
  
  *(System_Xml_XmlNode **)((int)__this * 2) = subNode;
  *(undefined4 *)(unaff_r6 + 4) = 0xe59a0000;
  *(undefined4 *)((int)&subNode->klass + unaff_r6) = 0xe59a0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
