// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig__LoadLootWeapon (GameConfig_o* __this, System_Xml_XmlReader_o* reader, WeaponConfig_o* weaponConf, const MethodInfo* method);
// RVA 0x1579c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadLootWeapon
               (GameConfig *__this,System_Xml_XmlReader *reader,WeaponConfig *weaponConf,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  LootConfig *__this_00;
  int iVar9;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar10;
  undefined8 uVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d7b4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x26b);
    *(undefined4 *)PTR_DAT_0127df24 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b8);
    *(undefined4 *)PTR_DAT_0127e0b4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2b9);
    *(undefined4 *)PTR_DAT_0127e0b8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ba);
    *(undefined4 *)PTR_DAT_0127e0bc = uVar8;
    uVar8 = func_0x00e8f1d0(699);
    *(undefined4 *)PTR_DAT_0127e0c0 = uVar8;
    uVar8 = func_0x00e8f1d0(700);
    cRam0141d7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0c4 = uVar8;
  }
  __this_00 = (LootConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df24);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (reader != (System_Xml_XmlReader *)0x0) {
    func_0x00e97d5c(&uStack_28,10,reader);
    iVar9 = (*(code *)*puStack_24)(uStack_28);
    puVar6 = PTR_DAT_0127e0c4;
    puVar5 = PTR_DAT_0127e0c0;
    puVar4 = PTR_DAT_0127e0bc;
    puVar3 = PTR_DAT_0127e0b8;
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar9 == 1) {
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x24,reader);
        iVar9 = (*(code *)*puStack_24)(uStack_28);
        if (iVar9 != 1) break;
        func_0x00e97d5c(&uStack_28,0x10,reader);
        pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
          if (!bVar7) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_28,0x18,reader);
          pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
          __this_00->giveAtWave = iVar9;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar2,(void *)0x0);
          if (bVar7) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_28,0x10,reader);
          pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar7 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar3,(void *)0x0);
          if (bVar7) {
            func_0x00e97d5c(&uStack_28,0x18,reader);
            pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
            if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
            __this_00->fromWave = iVar9;
          }
          else {
            func_0x00e97d5c(&uStack_28,0x10,reader);
            pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar7 = System.String::op_Equality
                              ((void *)0x0,pSVar10,*(System_String **)puVar4,(void *)0x0);
            if (bVar7) {
              func_0x00e97d5c(&uStack_28,0x18,reader);
              pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              iVar9 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
              if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
              __this_00->toWave = iVar9;
            }
            else {
              func_0x00e97d5c(&uStack_28,0x10,reader);
              pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar7 = System.String::op_Equality
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
              if (bVar7) {
                func_0x00e97d5c(&uStack_28,0x18,reader);
                pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
                __this_00->rate = extraout_r0;
              }
              else {
                func_0x00e97d5c(&uStack_28,0x10,reader);
                pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = System.String::op_Equality
                                  ((void *)0x0,pSVar10,*(System_String **)puVar6,(void *)0x0);
                if (bVar7) {
                  func_0x00e97d5c(&uStack_28,0x18,reader);
                  pSVar10 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                  System.Single::Parse((void *)0x0,pSVar10,(void *)0x0);
                  if (__this_00 == (LootConfig *)0x0) goto LAB_0015bd60;
                  __this_00->increaseRate = extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
    if (weaponConf != (WeaponConfig *)0x0) {
      weaponConf->lootConf = __this_00;
      return;
    }
  }
LAB_0015bd60:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}
