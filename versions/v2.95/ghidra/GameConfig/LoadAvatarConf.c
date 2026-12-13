// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadAvatarConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, AvatarConfig_o* avatarConf, const MethodInfo* method);
// RVA 0x156b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadAvatarConf
               (GameConfig *__this,System_Xml_XmlReader *reader,AvatarConfig *avatarConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b8 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2bd);
    cRam0141d7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c8 = uVar4;
  }
  if (reader == (System_Xml_XmlReader *)0x0) {
LAB_0015ac54:
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_28,10,reader);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  puVar2 = PTR_DAT_0127e0c8;
  puVar1 = PTR_DAT_0127c380;
  if (iVar5 == 1) {
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x24,reader);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 != 1) break;
      func_0x00e97d5c(&uStack_28,0x10,reader);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      if (bVar3) {
        func_0x00e97d5c(&uStack_28,0x18,reader);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        iVar5 = System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
        if (avatarConf == (AvatarConfig *)0x0) goto LAB_0015ac54;
        avatarConf->price = iVar5;
      }
    }
  }
  return;
}
