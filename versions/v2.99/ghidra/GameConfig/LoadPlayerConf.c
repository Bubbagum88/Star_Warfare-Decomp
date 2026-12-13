// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadPlayerConf (GameConfig_o* __this, System_Xml_XmlReader_o* reader, const MethodInfo* method);
// RVA 0x153fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadPlayerConf(GameConfig *__this,System_Xml_XmlReader *reader,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  PlayerConfig *pPVar4;
  
  if (cRam00e63001 == '\0') {
    func_0x00b9583c(0x12d2);
    cRam00e63001 = '\x01';
  }
  if (reader == (System_Xml_XmlReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)reader->klass + 0x104))
                    (reader,*(undefined4 *)((int)reader->klass + 0x108));
  if (iVar2 == 1) {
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
      bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71358,(void *)0x0);
      if (bVar1) {
        pPVar4 = __this->playerConf;
        if (reader == (System_Xml_XmlReader *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = (System_String *)
                 (**(code **)((int)reader->klass + 0x174))
                           (reader,*(undefined4 *)((int)reader->klass + 0x178));
        System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
        if (pPVar4 == (PlayerConfig *)0x0) {
          func_0x00bbf674();
        }
        pPVar4->hp = extraout_r0;
      }
      else {
        if (reader == (System_Xml_XmlReader *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = (System_String *)
                 (**(code **)((int)reader->klass + 0x134))
                           (reader,*(undefined4 *)((int)reader->klass + 0x138));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e7135c,(void *)0x0);
        if (bVar1) {
          pPVar4 = __this->playerConf;
          if (reader == (System_Xml_XmlReader *)0x0) {
            func_0x00bbf674();
          }
          pSVar3 = (System_String *)
                   (**(code **)((int)reader->klass + 0x174))
                             (reader,*(undefined4 *)((int)reader->klass + 0x178));
          System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
          if (pPVar4 == (PlayerConfig *)0x0) {
            func_0x00bbf674();
          }
          pPVar4->walkSpeed = extraout_r0_00;
        }
        else {
          if (reader == (System_Xml_XmlReader *)0x0) {
            func_0x00bbf674();
          }
          pSVar3 = (System_String *)
                   (**(code **)((int)reader->klass + 0x134))
                             (reader,*(undefined4 *)((int)reader->klass + 0x138));
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71360,(void *)0x0);
          if (bVar1) {
            pPVar4 = __this->playerConf;
            if (reader == (System_Xml_XmlReader *)0x0) {
              func_0x00bbf674();
            }
            pSVar3 = (System_String *)
                     (**(code **)((int)reader->klass + 0x174))
                               (reader,*(undefined4 *)((int)reader->klass + 0x178));
            iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
            if (pPVar4 == (PlayerConfig *)0x0) {
              func_0x00bbf674();
            }
            pPVar4->upgradeArmorPrice = iVar2;
          }
          else {
            if (reader == (System_Xml_XmlReader *)0x0) {
              func_0x00bbf674();
            }
            pSVar3 = (System_String *)
                     (**(code **)((int)reader->klass + 0x134))
                               (reader,*(undefined4 *)((int)reader->klass + 0x138));
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71364,(void *)0x0);
            if (bVar1) {
              pPVar4 = __this->playerConf;
              if (reader == (System_Xml_XmlReader *)0x0) {
                func_0x00bbf674();
              }
              pSVar3 = (System_String *)
                       (**(code **)((int)reader->klass + 0x174))
                                 (reader,*(undefined4 *)((int)reader->klass + 0x178));
              System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
              if (pPVar4 == (PlayerConfig *)0x0) {
                func_0x00bbf674();
              }
              pPVar4->upPriceFactor = extraout_r0_01;
            }
            else {
              if (reader == (System_Xml_XmlReader *)0x0) {
                func_0x00bbf674();
              }
              pSVar3 = (System_String *)
                       (**(code **)((int)reader->klass + 0x134))
                                 (reader,*(undefined4 *)((int)reader->klass + 0x138));
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = System.String::op_Equality((void *)0x0,pSVar3,_DAT_00e71368,(void *)0x0);
              if (bVar1) {
                pPVar4 = __this->playerConf;
                if (reader == (System_Xml_XmlReader *)0x0) {
                  func_0x00bbf674();
                }
                pSVar3 = (System_String *)
                         (**(code **)((int)reader->klass + 0x174))
                                   (reader,*(undefined4 *)((int)reader->klass + 0x178));
                iVar2 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
                if (pPVar4 == (PlayerConfig *)0x0) {
                  func_0x00bbf674();
                }
                pPVar4->maxArmorLevel = iVar2;
              }
            }
          }
        }
      }
    }
  }
  return;
}
