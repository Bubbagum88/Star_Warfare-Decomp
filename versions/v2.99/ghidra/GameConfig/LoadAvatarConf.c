// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadAvatarConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, AvatarConfig_o* avatarConf, const MethodInfo* method);
// RVA 0x15447c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadAvatarConf
               (GameConfig *__this,System_Xml_XmlReader *reader,AvatarConfig *avatarConf,
               void *method)

{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  
  if (cRam00e62fff == '\0') {
    func_0x00b9583c(0x12ce);
    cRam00e62fff = '\x01';
  }
  if (reader == (System_Xml_XmlReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)reader->klass + 0x104))
                    (reader,*(undefined4 *)((int)reader->klass + 0x108));
  if (iVar2 != 1) {
    return;
  }
  while( true ) {
    if (reader == (System_Xml_XmlReader *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)reader->klass + 0x1d4))
                      (reader,*(undefined4 *)((int)reader->klass + 0x1d8));
    if (iVar2 == 0) break;
    pSVar3 = (System_String *)
             (**(code **)((int)reader->klass + 0x134))
                       (reader,*(undefined4 *)((int)reader->klass + 0x138));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71348,(void *)0x0);
    if (bVar1) {
      if (reader == (System_Xml_XmlReader *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = (System_String *)
               (**(code **)((int)reader->klass + 0x174))
                         (reader,*(undefined4 *)((int)reader->klass + 0x178));
      iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
      if (avatarConf == (AvatarConfig *)0x0) {
        func_0x00bbf674();
      }
      avatarConf->price = iVar2;
    }
  }
  return;
}
