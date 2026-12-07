// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UserState__DeliverIAPItem (UserState_o* __this, int32_t iapName, const MethodInfo* method);
// RVA 0x161e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UserState::DeliverIAPItem(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d9d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x80000186);
    *(undefined4 *)PTR_DAT_0127e21c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a2);
    *(undefined4 *)PTR_DAT_0127e694 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    cRam0141d9d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
  }
  uStack_24 = param_2;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&uStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = 0;
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e694,uVar3,0);
  UnityEngine.Debug::Log(0,uVar3,0);
  switch(param_2) {
  case 0:
    while( true ) {
      puVar1 = PTR_DAT_0127cb44;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar5 + 0x50) + 8) + -1 <= iVar7) break;
      iVar5 = GetArmor(param_1,iVar7,1);
      if (iVar5 == 0) goto LAB_0016623e;
      Armor::set_Level(iVar5,1,0);
      SetAvatar(param_1,iVar7,1);
      iVar7 = iVar7 + 1;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar7 = (*(code *)*puStack_1c)(uStack_20,6);
      if (iVar7 != 0) {
        iVar5 = Weapon::get_Level(iVar7,0);
        if ((iVar5 == 0xf) || (iVar5 = Weapon::get_Level(iVar7,0), iVar5 == 0)) {
          iVar5 = GetBattleWeapons(param_1);
          if (iVar5 == 0) goto LAB_0016623e;
          func_0x00e97d5c(&uStack_20,0x1f);
          iVar5 = (*(code *)*puStack_1c)(uStack_20,0);
          uVar3 = GetWeaponBagIndex(param_1,iVar5);
          if (iVar5 == 0) goto LAB_0016623e;
          iVar5 = Weapon::get_GunID(iVar5,0);
          InsertPropsToStorage(param_1,iVar5 + 1,1);
          SetBagPosition(param_1,uVar3,7);
          Weapon::set_Level(iVar7,1,0);
        }
        if (*(char *)(param_1 + 0xa4) == '\0') {
          iVar7 = GetNumFromStorage(param_1,0x58);
          iVar5 = GetPropsNumFromBag(param_1,0x57);
          if (iVar5 + iVar7 < 99) {
            InsertPropsToStorage(param_1,0x58,2);
          }
        }
        iVar7 = UnityEngine.Application::get_loadedLevelName(0,0);
        puVar1 = PTR_DAT_0127e698;
        if (iVar7 != 0) {
          iVar7 = System.String::Equals(iVar7,*(undefined4 *)PTR_DAT_0127e698,0);
          if (iVar7 == 1) {
            iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)puVar1,0);
            iVar5 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
            if (iVar5 == 1) {
              if ((iVar7 == 0) ||
                 (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (iVar7,*(undefined4 *)PTR_DAT_0127e21c), iVar7 == 0))
              goto LAB_0016623e;
              iVar5 = UIStateManager::FrGetCurrentPhase(iVar7,0);
              if ((iVar5 == 3) && (iVar7 = ShopAndCustomize::GetCustomizeUI(iVar7,0), iVar7 != 0)) {
                CustomizeUI::UpdateAvatar(iVar7,0);
              }
            }
          }
          *(undefined1 *)(param_1 + 0xa4) = 1;
          goto code_r0x001661f8;
        }
      }
    }
    goto LAB_0016623e;
  case 1:
    if (*(int *)(param_1 + 0x40) < 2500000) {
      *(undefined4 *)(param_1 + 0x40) = 2500000;
    }
    UnLockEquip(param_1);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 3;
code_r0x00166202:
      *(int *)(iVar7 + 0xc) = iVar5;
    }
    break;
  case 2:
    AddMithril(param_1,10);
code_r0x001661f8:
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 1;
      goto code_r0x00166202;
    }
    break;
  case 3:
    AddMithril(param_1,0x18);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 2;
      goto code_r0x00166202;
    }
    break;
  case 4:
    AddMithril(param_1,0x48);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 5;
      goto code_r0x00166202;
    }
    break;
  case 5:
    AddMithril(param_1,0xa8);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 10;
      goto code_r0x00166202;
    }
    break;
  case 6:
    AddMithril(param_1,0x29a);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 0x1e;
      goto code_r0x00166202;
    }
    break;
  case 7:
    AddMithril(param_1,0x596);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 0x32;
      goto code_r0x00166202;
    }
    break;
  case 8:
    AddMithril(param_1,4000);
    iVar7 = *(int *)(param_1 + 0x104);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0xc) + 100;
      goto code_r0x00166202;
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = GameApp::Save(iVar7,0);
    return iVar7;
  }
LAB_0016623e:
  iVar7 = func_0x00e899f0();
  if (*(char *)(iVar7 + 0xc) != '\0') {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar3 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar3,PTR_s_provideContent_01355930);
    return iVar7;
  }
  if (cRam0141d878 == '\0') {
    uVar3 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar3;
    cRam0141d878 = '\x01';
  }
  uVar2 = *(uint *)(iVar7 + 8);
  if (uVar2 == 0) {
    uVar2 = func_0x00e899f0();
  }
  iVar5 = *(int *)PTR_DAT_0127e3c8;
  iVar7 = *(int *)(uVar2 + 8);
  uVar6 = *(uint *)(uVar2 + 0xc);
  uVar4 = uVar2;
  if (iVar7 != 0) {
    uVar4 = *(uint *)(iVar7 + 0xc);
  }
  if (iVar7 == 0 || uVar6 == uVar4) {
    iVar7 = *(int *)(iVar5 + 0xc);
    func_0x00e87108(iVar7);
    iVar5 = *(int *)(iVar5 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar7 + 0x54) + 0xc);
    func_0x00e87108(iVar5);
    iVar7 = uVar6 << 1;
    if (uVar6 == 0) {
      iVar7 = 0x10;
    }
    (*pcVar8)(0,(int *)(uVar2 + 8),iVar7,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0xc));
    iVar7 = *(int *)(uVar2 + 8);
    uVar6 = *(uint *)(uVar2 + 0xc);
  }
  *(uint *)(uVar2 + 0xc) = uVar6 + 1;
  *(int *)(uVar2 + 0x10) = *(int *)(uVar2 + 0x10) + 1;
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
    return *(int *)(iVar7 + 0xc);
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = iVar7 + uVar6 * 4;
  *(undefined4 *)(iVar7 + 0x10) = 5;
  return iVar7;
}



// IBattleState_array* UserState__GetBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x162658

undefined4 UserState::GetBattleStates(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// bool UserState__GetFirstLunchApp (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630c0

undefined1 UserState::GetFirstLunchApp(int param_1)

{
  return *(undefined1 *)(param_1 + 0x80);
}



// bool UserState__GetPlaySound (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630c8

undefined1 UserState::GetPlaySound(int param_1)

{
  return *(undefined1 *)(param_1 + 0x65);
}



// bool UserState__GetPlayMusic (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630d0

undefined1 UserState::GetPlayMusic(int param_1)

{
  return *(undefined1 *)(param_1 + 100);
}



// float UserState__GetSoundVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630d8

undefined4 UserState::GetSoundVolume(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// float UserState__GetMusicVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630dc

undefined4 UserState::GetMusicVolume(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// int32_t UserState__GetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UserState::GetMithril(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d9fc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  iStack_78 = _DAT_00167204 + 0x167118;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00167208 | 1) + 0x167130;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x3a4);
    *(undefined4 *)PTR_DAT_0127e69c = uVar2;
    cRam0141d9fc = '\x01';
  }
  uStack_98 = *(undefined4 *)(param_1 + 0xa8);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter(0,uStack_98,0);
  uStack_90 = 1;
  uVar2 = AntiCracking::DecryptBufferStr
                    (0,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)PTR_DAT_0127e69c,0);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return uVar2;
}



// int32_t UserState__GetCash (UserState_o* __this, const MethodInfo* method);
// RVA 0x16320c

void UserState::GetCash(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da08 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127e6a0;
  }
  else {
    uVar9 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar9;
    cRam0141da08 = '\x01';
  }
  uVar8 = *(undefined4 *)(param_1 + 0x3c);
  if (cRam0141dc90 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c,uVar8,uVar9,0);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141dc90 = '\x01';
  }
  puVar1 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar3 = (*(code *)*puStack_24)(uStack_28,uVar8);
    iVar4 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_28,10);
      iVar4 = (*(code *)*puStack_24)(uStack_28,uVar9);
      if (iVar3 != 0) {
        uVar9 = *(undefined4 *)(iVar3 + 0xc);
        uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar8);
        iVar5 = func_0x00e860a0(uVar8,uVar9);
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar10) break;
          if (*(uint *)(iVar3 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar4 == 0) goto LAB_00199d8e;
          uVar11 = *(uint *)(iVar4 + 0xc);
          uVar6 = ___modsi3(uVar10,uVar11);
          if (uVar11 <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(iVar4 + 0xc);
          }
          iVar7 = ___modsi3(uVar10,uVar11);
          if (iVar5 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar5 + 0x10 + uVar10) =
               *(byte *)(iVar3 + 0x10 + uVar10) ^ *(byte *)(iVar4 + 0x10 + iVar7);
          uVar10 = uVar10 + 1;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = System.Text.Encoding::get_ASCII(0,0);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          uVar9 = (*(code *)*puStack_24)(uStack_28,iVar5);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.Convert::ToInt32(0,uVar9,0);
          return;
        }
      }
    }
  }
LAB_00199d8e:
  func_0x00e899f0();
  return;
}



// uint8_t UserState__GetBagNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x16325c

undefined1 UserState::GetBagNum(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}



// int32_t UserState__get_Enegy (UserState_o* __this, const MethodInfo* method);
// RVA 0x163264

undefined4 UserState::get_Enegy(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}



// int32_t UserState__GetExp (UserState_o* __this, const MethodInfo* method);
// RVA 0x16326c

undefined4 UserState::GetExp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// int32_t UserState__GetSaveNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x163270

undefined4 UserState::GetSaveNum(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// uint8_t UserState__GetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x163274

undefined1 UserState::GetStage(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



// uint8_t UserState__GetSubStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x16327c

undefined1 UserState::GetSubStage(int param_1)

{
  return *(undefined1 *)(param_1 + 0x51);
}



// uint8_t UserState__GetNetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x163284

undefined1 UserState::GetNetStage(int param_1)

{
  return *(undefined1 *)(param_1 + 0x52);
}



// uint8_t UserState__GetTimeSpan (UserState_o* __this, const MethodInfo* method);
// RVA 0x16328c

undefined1 UserState::GetTimeSpan(int param_1)

{
  return *(undefined1 *)(param_1 + 0x70);
}



// int32_t UserState__get_TouchInputSensitivity (UserState_o* __this, const MethodInfo* method);
// RVA 0x163294

undefined4 UserState::get_TouchInputSensitivity(int param_1)

{
  return *(undefined4 *)(param_1 + 0x100);
}



// int16_t UserState__GetSuccBossStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x16329c

int UserState::GetSuccBossStage(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x72);
  if (2 < sVar1) {
    sVar1 = 2;
    *(undefined2 *)(param_1 + 0x72) = 2;
  }
  return (int)sVar1;
}



// System_Int32_array* UserState__GetBagPosition (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b0

undefined4 UserState::GetBagPosition(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// System_Int32_array* UserState__GetAvatar (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b4

undefined4 UserState::GetAvatar(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b8

undefined4 UserState::GetWeapons(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// System_Collections_Generic_List_List_Armor___o* UserState__GetArmor (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632bc

undefined4 UserState::GetArmor(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// System_Byte_array* UserState__GetStageState (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632c0

undefined4 UserState::GetStageState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// uint8_t UserState__GetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, const MethodInfo* method);
// RVA 0x1632c4

uint UserState::GetStageState(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 == (int *)0x0) {
    iVar2 = func_0x00e899f0(0);
    return *(uint *)(iVar2 + 0x60);
  }
  return (uint)*(byte *)((int)piVar1 +
                        (*(int *)(piVar1[2] + 8) * param_2 + param_3) * *(int *)(*piVar1 + 0x80) +
                        0x10);
}



// System_Byte_array* UserState__GetStorageInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632ec

undefined4 UserState::GetStorageInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// AchievementState_o* UserState__get_Achievement (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632f0

undefined4 UserState::get_Achievement(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}



// void UserState__set_Achievement (UserState_o* __this, AchievementState_o* value, const MethodInfo* method);
// RVA 0x163bb8

void UserState::set_Achievement(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return;
}



// void UserState__SetFirstLunchApp (UserState_o* __this, bool bFirst, const MethodInfo* method);
// RVA 0x163bc0

void UserState::SetFirstLunchApp(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x80) = param_2;
  return;
}



// void UserState__SetPlaySound (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x163bc8

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UserState::SetPlaySound(undefined *param_1,undefined1 param_2)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int *extraout_r1_01;
  uint uVar7;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  code *pcVar8;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int unaff_r5;
  uint uVar13;
  uint unaff_r6;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 uVar16;
  undefined1 uVar17;
  int iVar18;
  int **ppiVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined1 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  
  iVar18 = (int)register0x00000054 + -8;
  param_1[0x65] = param_2;
  uVar4 = AudioManager::GetInstance(0,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
  if (iVar5 != 1) {
    return iVar5;
  }
  puVar6 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar6 == (undefined *)0x0) {
    uVar7 = func_0x00e899f0();
    uVar16 = 0x167c13;
    puVar14 = auStack_94 + 0x80;
    *(undefined1 *)(uVar7 + 100) = extraout_r1_00;
    uVar4 = AudioManager::GetInstance(0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    iVar5 = AudioManager::GetInstance(0,0);
    if (iVar5 != 0) {
      uVar17 = *(char *)(uVar7 + 100) == '\0';
      ppiVar19 = (int **)((int)register0x00000054 + -0xc);
      goto AudioManager_SetMusicMute;
    }
    uVar20 = func_0x00e899f0();
    puVar6 = (undefined *)((ulonglong)uVar20 >> 0x20);
    uVar16 = 0x167c5f;
    puVar15 = auStack_94 + 0x74;
    puVar9 = (undefined8 *)(auStack_94 + 0x70);
    *(undefined **)((int)uVar20 + 0x6c) = puVar6;
    uVar4 = AudioManager::GetInstance(0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    iVar5 = AudioManager::GetInstance(0,0);
    uVar20 = CONCAT44(puVar6,iVar5);
    if (iVar5 != 0) {
      puVar11 = (undefined8 *)(auStack_94 + 0x7c);
      goto AudioManager_SetSoundVolume;
    }
    uVar20 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    *(int *)((int)uVar20 + 0x68) = iVar5;
    uVar4 = AudioManager::GetInstance(0,0);
    iVar18 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar18 != 1) {
      return iVar18;
    }
    iVar18 = AudioManager::GetInstance(0,0);
    if (iVar18 == 0) {
      uVar20 = func_0x00e899f0();
      cVar2 = cRam0141da00;
      __Unwind_SjLj_Register(&puStack_c4);
      if (cVar2 == '\0') {
        uVar4 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
        uVar4 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar4;
        cRam0141da00 = '\x01';
      }
      System.Threading.Monitor::Enter(0,*(undefined4 *)((int)uVar20 + 0xa8),0);
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piStack_d0;
      }
      uVar4 = UnityEngine.Mathf::Min
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80),
                         (int)((ulonglong)uVar20 >> 0x20),0);
      uVar4 = AntiCracking::CryptBufferStr(0,uVar4,*(undefined4 *)PTR_DAT_0127e69c,0);
      puStack_cc[0xe] = uVar4;
      System.Threading.Monitor::Exit(0,puStack_c8,0);
      iVar5 = __Unwind_SjLj_Unregister(&puStack_c4);
      return iVar5;
    }
    uVar4 = 0x167c9f;
  }
  else {
    uStack_a0 = param_1[0x65] == '\0';
    ppiVar19 = &piStack_d0;
    unaff_r6 = (uint)bRam0141c444;
    func_0x00e0bfbc(auStack_94);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      uVar4 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      uVar4 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
      uVar4 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
      bRam0141c444 = 1;
    }
    unaff_r5 = -1;
    puVar6[0x10] = uStack_a0;
    iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iStack_9c,0);
    iVar5 = UnityEngine.Component::get_transform(puVar6,0);
    if (iVar5 != 0) {
      func_0x00e97d5c(&uStack_a8,4);
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uVar20 = func_0x00e899f0();
      }
      else {
        uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_98);
        iVar5 = (*(code *)*puStack_ac)(uStack_b0);
        puVar6 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
        uVar4 = (*(code *)*puStack_bc)(uStack_c0);
        piVar3 = (int *)func_0x00055ca4(uVar4,*puStack_c8);
        if (piVar3 == (int *)0x0) {
          func_0x00e899f0();
          piVar3 = extraout_r1_01;
        }
        piStack_d0 = piVar3;
        iVar5 = UnityEngine.Object::get_name(piVar3,0);
        if (iVar5 == 0) {
          iVar5 = func_0x00e899f0();
        }
        iVar5 = System.String::StartsWith(iVar5,*puStack_cc,0);
        uVar20 = CONCAT44(puStack_c4,&uStack_b0);
        if (iVar5 != 0) {
          piStack_d0 = (int *)UnityEngine.Component::get_gameObject(piStack_d0,0);
          if (iStack_9c == 0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
          (*(code *)*puStack_b4)(uStack_b8,piStack_d0);
          uVar20 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar6);
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (iStack_9c != 0) {
        puVar6 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
            uVar4 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            unaff_r6 = func_0x00065ed8(uVar4,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)unaff_r11,0);
            if ((((unaff_r6 == 0) ||
                 (piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar4,0),
                 piVar3 == (int *)0x0)) || (*piVar3 != *(int *)unaff_r10)) || (piVar3 == (int *)0x0)
               ) goto LAB_00066fce;
            UnityEngine.AudioSource::set_mute(piVar3,uStack_a0,0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        iVar5 = func_0x00e0bfa4(auStack_94);
        return iVar5;
      }
LAB_00066fce:
      func_0x00e899f0();
    }
    func_0x00e899f0();
    func_0x00047c54(unaff_r8);
    uVar16 = 0x66ff5;
    func_0x00e0bfa0();
    iVar5 = unaff_r5 >> 5;
    iVar18 = extraout_r3 << 4;
    param_1 = puVar6;
    uVar17 = extraout_r1;
AudioManager_SetMusicMute:
    *(undefined4 *)((int)ppiVar19 + -4) = uVar16;
    *(int *)((int)ppiVar19 + -8) = iVar18;
    *(uint *)((int)ppiVar19 + -0xc) = unaff_r6;
    *(int *)((int)ppiVar19 + -0x10) = unaff_r5;
    *(undefined **)((int)ppiVar19 + -0x14) = param_1;
    *(undefined **)((int)ppiVar19 + -0x18) = unaff_r11;
    *(undefined **)((int)ppiVar19 + -0x1c) = unaff_r10;
    *(undefined **)((int)ppiVar19 + -0x20) = unaff_r8;
    puVar9 = (undefined8 *)((uint)((int)ppiVar19 + -0x60) & 0xfffffff0);
    *puVar9 = unaff_d8;
    puVar9[1] = unaff_d9;
    puVar9[2] = unaff_d10;
    puVar9[3] = unaff_d11;
    puVar9[4] = unaff_d12;
    puVar9[5] = unaff_d13;
    puVar9[6] = unaff_d14;
    puVar9[7] = unaff_d15;
    puVar11 = puVar9 + -0xe;
    *(undefined1 *)(puVar9 + -8) = uVar17;
    iVar18 = iRam00067500;
    uVar7 = uRam00067504 | 1;
    unaff_r6 = (uint)bRam0141c448;
    *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar9 + -3) = iVar18 + 0x6704c;
    *(undefined1 **)((int)puVar9 - 0x14) = (undefined1 *)((int)ppiVar19 + -8);
    *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -0xe;
    *(uint *)(puVar9 + -2) = uVar7 + 0x67046;
    func_0x00e0bfbc((int)puVar9 - 0x34);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
      bRam0141c448 = 1;
    }
    unaff_r5 = -1;
    *(undefined1 *)(iVar5 + 0x11) = *(undefined1 *)(puVar9 + -8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar4 = func_0x00e919f4(uVar4);
    *(undefined4 *)((int)puVar9 - 0x3c) = uVar4;
    uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(uVar4,0);
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    iVar5 = UnityEngine.Component::get_transform(iVar5,0);
    if (iVar5 != 0) {
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar9 + -9,4);
      pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x44);
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      uVar4 = (*pcVar8)(*(undefined4 *)(puVar9 + -9));
      *(undefined4 *)(puVar9 + -7) = uVar4;
      if (*(int *)(puVar9 + -7) == 0) {
        *(undefined4 *)(puVar9 + -6) = 0xc;
        uVar20 = func_0x00e899f0();
      }
      else {
        unaff_r6 = 0xd;
        uVar20 = CONCAT44(PTR_DAT_0127c754,puVar9 + -10);
        *(undefined **)((int)puVar9 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar9 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar9 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
        *(uint *)(puVar9 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar9 + -7));
        pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x4c);
        *(undefined4 *)(puVar9 + -6) = 0xe;
        iVar5 = (*pcVar8)(*(undefined4 *)(puVar9 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        uVar4 = **(undefined4 **)((int)puVar9 - 100);
        *(undefined4 *)(puVar9 + -6) = 1;
        func_0x00e97d9c(puVar9 + -0xc,0,uVar4,*(undefined4 *)(puVar9 + -7));
        pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x5c);
        *(undefined4 *)(puVar9 + -6) = 2;
        uVar4 = (*pcVar8)(*(undefined4 *)(puVar9 + -0xc));
        uVar16 = **(undefined4 **)(puVar9 + -0xd);
        *(undefined4 *)(puVar9 + -6) = 3;
        iVar5 = func_0x00055ca4(uVar4,uVar16);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar9 + -6) = 4;
          func_0x00e899f0();
          iVar5 = extraout_r1_02;
        }
        *(undefined4 *)(puVar9 + -6) = 5;
        *(int *)(puVar9 + -0xe) = iVar5;
        iVar5 = UnityEngine.Object::get_name(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar9 + -6) = 6;
          iVar5 = func_0x00e899f0();
        }
        uVar4 = **(undefined4 **)((int)puVar9 - 0x6c);
        *(undefined4 *)(puVar9 + -6) = 7;
        iVar5 = System.String::StartsWith(iVar5,uVar4,0);
        uVar20 = CONCAT44(*(undefined4 *)((int)puVar9 - 100),puVar9 + -10);
        unaff_r6 = 0xd;
        if (iVar5 != 0) {
          *(undefined4 *)(puVar9 + -6) = 8;
          uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar9 + -0xe),0);
          *(undefined4 *)(puVar9 + -0xe) = uVar4;
          if (*(int *)((int)puVar9 - 0x3c) == 0) {
            *(undefined4 *)(puVar9 + -6) = 9;
            func_0x00e899f0();
          }
          uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
          *(undefined4 *)(puVar9 + -6) = 10;
          func_0x00e97d5c(puVar9 + -0xb,0x1e,uVar4);
          pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x54);
          *(undefined4 *)(puVar9 + -6) = 0xb;
          (*pcVar8)(*(undefined4 *)(puVar9 + -0xb),*(undefined4 *)(puVar9 + -0xe));
          unaff_r6 = 0xd;
          uVar20 = CONCAT44(*(undefined4 *)((int)puVar9 - 100),puVar9 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r6 = 0xffffffff;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar9 + -7),uVar4);
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar9 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar9 + -9,0,uVar4);
        pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x44);
        *(undefined4 *)(puVar9 + -6) = 0xffffffff;
        (*pcVar8)(*(undefined4 *)(puVar9 + -9));
      }
      uVar4 = *(undefined4 *)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      iVar5 = UnityEngine.GameObject::Find(0,uVar4,0);
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      iVar18 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (iVar18 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        unaff_r5 = -1;
        uVar4 = *(undefined4 *)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar9 + -6) = 0xffffffff;
        uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
        if (iVar5 == 0) goto LAB_000674e2;
        *(undefined4 *)(puVar9 + -6) = 0xffffffff;
        piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
        if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
           (piVar3 != (int *)0x0)) {
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar3,*(undefined1 *)(puVar9 + -8),0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        unaff_r5 = -1;
        if (*(int *)((int)puVar9 - 0x3c) != 0) {
          uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar9 + -9,0x17,uVar4);
          pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x44);
          *(undefined4 *)(puVar9 + -6) = 0xffffffff;
          iVar5 = (*pcVar8)(*(undefined4 *)(puVar9 + -9));
          *(int *)((int)puVar9 - 100) = iVar5;
          if (0 < iVar5) {
            unaff_r5 = 0;
            *(undefined **)(puVar9 + -0xd) = PTR_DAT_0127c750;
            unaff_r10 = PTR_DAT_0127c9a8;
            unaff_r11 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            do {
              uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar9 + -9,0x15,uVar4);
              pcVar8 = (code *)**(undefined4 **)((int)puVar9 - 0x44);
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              uVar4 = (*pcVar8)(*(undefined4 *)(puVar9 + -9),unaff_r5);
              uVar16 = **(undefined4 **)(puVar9 + -0xd);
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              unaff_r6 = func_0x00065ed8(uVar4,uVar16);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar9 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              uVar4 = *(undefined4 *)unaff_r11;
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
              if (unaff_r6 == 0) goto LAB_000674d8;
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar4,0);
              if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)unaff_r10)) ||
                 (piVar3 == (int *)0x0)) goto LAB_000674d8;
              *(undefined4 *)(puVar9 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute(piVar3,*(undefined1 *)(puVar9 + -8),0);
              unaff_r5 = unaff_r5 + 1;
            } while (unaff_r5 < *(int *)((int)puVar9 - 100));
          }
          iVar5 = func_0x00e0bfa4((int)puVar9 - 0x34);
          return iVar5;
        }
      }
LAB_000674d8:
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    *(int *)(puVar9 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    uVar16 = 0x674ff;
    uVar20 = func_0x00e0bfa0();
    uVar7 = extraout_r2 >> 0x15;
    puVar14 = (undefined1 *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
    puVar6 = (undefined *)uVar20;
    *(undefined4 *)((int)puVar11 + -4) = uVar16;
    *(undefined1 **)((int)puVar11 + -8) = puVar14;
    *(uint *)((int)puVar11 + -0xc) = unaff_r6;
    *(int *)((int)puVar11 + -0x10) = unaff_r5;
    *(uint *)((int)puVar11 + -0x14) = uVar7;
    *(undefined **)((int)puVar11 + -0x18) = unaff_r11;
    *(undefined **)((int)puVar11 + -0x1c) = unaff_r10;
    *(undefined **)((int)puVar11 + -0x20) = unaff_r8;
    puVar10 = (undefined8 *)((uint)((int)puVar11 + -0x60) & 0xfffffff0);
    *puVar10 = unaff_d8;
    puVar10[1] = unaff_d9;
    puVar10[2] = unaff_d10;
    puVar10[3] = unaff_d11;
    puVar10[4] = unaff_d12;
    puVar10[5] = unaff_d13;
    puVar10[6] = unaff_d14;
    puVar10[7] = unaff_d15;
    puVar9 = puVar10 + -0xe;
    *(int *)(puVar10 + -8) = (int)((ulonglong)uVar20 >> 0x20);
    iVar5 = iRam0006793c;
    uVar7 = uRam00067940 | 1;
    unaff_r6 = (uint)bRam0141c44c;
    *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar10 + -3) = iVar5 + 0x67556;
    *(undefined1 **)((int)puVar10 - 0x14) = (undefined1 *)((int)puVar11 + -8);
    *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0xe;
    *(uint *)(puVar10 + -2) = uVar7 + 0x67550;
    func_0x00e0bfbc((int)puVar10 - 0x34);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    *(undefined4 *)(puVar6 + 0x14) = *(undefined4 *)(puVar10 + -8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = func_0x00e919f4(uVar4);
    *(undefined4 *)((int)puVar10 - 0x3c) = uVar4;
    uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(uVar4,0);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar5 = UnityEngine.Component::get_transform(puVar6,0);
    if (iVar5 != 0) {
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar10 + -9,4);
      pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      uVar4 = (*pcVar8)(*(undefined4 *)(puVar10 + -9));
      *(undefined4 *)(puVar10 + -7) = uVar4;
      if (*(int *)(puVar10 + -7) == 0) {
        *(undefined4 *)(puVar10 + -6) = 0xc;
        uVar20 = func_0x00e899f0();
      }
      else {
        unaff_r6 = 0xd;
        uVar20 = CONCAT44(PTR_DAT_0127c754,puVar10 + -10);
        *(undefined **)((int)puVar10 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar10 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cf5c;
      }
      while( true ) {
        uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
        *(uint *)(puVar10 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar10 + -7));
        pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x4c);
        *(undefined4 *)(puVar10 + -6) = 0xe;
        iVar5 = (*pcVar8)(*(undefined4 *)(puVar10 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        uVar4 = **(undefined4 **)((int)puVar10 - 100);
        *(undefined4 *)(puVar10 + -6) = 1;
        func_0x00e97d9c(puVar10 + -0xc,0,uVar4,*(undefined4 *)(puVar10 + -7));
        pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x5c);
        *(undefined4 *)(puVar10 + -6) = 2;
        uVar4 = (*pcVar8)(*(undefined4 *)(puVar10 + -0xc));
        uVar16 = **(undefined4 **)(puVar10 + -0xd);
        *(undefined4 *)(puVar10 + -6) = 3;
        iVar5 = func_0x00055ca4(uVar4,uVar16);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar10 + -6) = 4;
          func_0x00e899f0();
          iVar5 = extraout_r1_03;
        }
        *(undefined4 *)(puVar10 + -6) = 5;
        *(int *)(puVar10 + -0xe) = iVar5;
        iVar5 = UnityEngine.Object::get_name(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar10 + -6) = 6;
          iVar5 = func_0x00e899f0();
        }
        uVar4 = **(undefined4 **)((int)puVar10 - 0x6c);
        *(undefined4 *)(puVar10 + -6) = 7;
        iVar5 = System.String::StartsWith(iVar5,uVar4,0);
        uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 100),puVar10 + -10);
        unaff_r6 = 0xd;
        if (iVar5 != 0) {
          *(undefined4 *)(puVar10 + -6) = 8;
          uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar10 + -0xe),0);
          *(undefined4 *)(puVar10 + -0xe) = uVar4;
          if (*(int *)((int)puVar10 - 0x3c) == 0) {
            *(undefined4 *)(puVar10 + -6) = 9;
            func_0x00e899f0();
          }
          uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
          *(undefined4 *)(puVar10 + -6) = 10;
          func_0x00e97d5c(puVar10 + -0xb,0x1e,uVar4);
          pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x54);
          *(undefined4 *)(puVar10 + -6) = 0xb;
          (*pcVar8)(*(undefined4 *)(puVar10 + -0xb),*(undefined4 *)(puVar10 + -0xe));
          unaff_r6 = 0xd;
          uVar20 = CONCAT44(*(undefined4 *)((int)puVar10 - 100),puVar10 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = 0xffffffff;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar10 + -7),uVar4);
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar10 + -9,0,uVar4);
        pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        (*pcVar8)(*(undefined4 *)(puVar10 + -9));
      }
      if (*(int *)((int)puVar10 - 0x3c) != 0) {
        uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
        puVar6 = (undefined *)0xffffffff;
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar10 + -9,0x17,uVar4);
        pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        iVar5 = (*pcVar8)(*(undefined4 *)(puVar10 + -9));
        *(int *)((int)puVar10 - 100) = iVar5;
        if (0 < iVar5) {
          unaff_r5 = 0;
          *(undefined **)(puVar10 + -0xd) = PTR_DAT_0127c750;
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar4 = *(undefined4 *)((int)puVar10 - 0x3c);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar10 + -9,0x15,uVar4);
            pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            uVar4 = (*pcVar8)(*(undefined4 *)(puVar10 + -9),unaff_r5);
            uVar16 = **(undefined4 **)(puVar10 + -0xd);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            unaff_r6 = func_0x00065ed8(uVar4,uVar16);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar10 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)unaff_r11;
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
            if (unaff_r6 == 0) goto LAB_00067916;
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar4,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)unaff_r10)) || (piVar3 == (int *)0x0)
               ) goto LAB_00067916;
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar10 + -8),0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < *(int *)((int)puVar10 - 100));
        }
        iVar5 = func_0x00e0bfa4((int)puVar10 - 0x34);
        return iVar5;
      }
LAB_00067916:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    *(int *)(puVar10 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar4 = 0x6793d;
    func_0x00e0bfa0();
    puVar15 = (undefined1 *)(extraout_r3_01 << 4);
    iVar18 = extraout_r1_04 << 9;
    iVar5 = extraout_r1_04;
  }
  *(undefined4 *)((int)puVar9 + -4) = uVar4;
  *(undefined1 **)((int)puVar9 + -8) = puVar15;
  *(uint *)((int)puVar9 + -0xc) = unaff_r6;
  *(int *)((int)puVar9 + -0x10) = unaff_r5;
  *(undefined **)((int)puVar9 + -0x14) = puVar6;
  *(undefined **)((int)puVar9 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar9 + -0x1c) = unaff_r10;
  *(undefined **)((int)puVar9 + -0x20) = unaff_r8;
  puVar11 = (undefined8 *)((uint)((int)puVar9 + -0x60) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  puVar11[5] = unaff_d13;
  puVar11[6] = unaff_d14;
  puVar11[7] = unaff_d15;
  *(int *)(puVar11 + -8) = iVar5;
  iVar5 = iRam00067e4c;
  uVar7 = uRam00067e50 | 1;
  uVar13 = (uint)bRam0141c450;
  *(undefined **)((int)puVar11 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar11 + -3) = iVar5 + 0x67992;
  *(undefined1 **)((int)puVar11 - 0x14) = (undefined1 *)((int)puVar9 + -8);
  *(undefined8 **)((int)puVar11 - 0xc) = puVar11 + -0xe;
  *(uint *)(puVar11 + -2) = uVar7 + 0x6798c;
  func_0x00e0bfbc((int)puVar11 - 0x34);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  *(undefined4 *)(iVar18 + 0x18) = *(undefined4 *)(puVar11 + -8);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar11 - 0x3c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar11 - 0x3c);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar18,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar11 + -9,4);
  pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x44);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  uVar4 = (*pcVar8)(*(undefined4 *)(puVar11 + -9));
  *(undefined4 *)(puVar11 + -7) = uVar4;
  if (*(int *)(puVar11 + -7) == 0) {
    *(undefined4 *)(puVar11 + -6) = 0xc;
    uVar20 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar20 = CONCAT44(PTR_DAT_0127c754,puVar11 + -10);
    *(undefined **)((int)puVar11 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar11 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar11 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar4 = *(undefined4 *)((ulonglong)uVar20 >> 0x20);
    *(uint *)(puVar11 + -6) = uVar13;
    func_0x00e97d9c((int)uVar20,1,uVar4,*(undefined4 *)(puVar11 + -7));
    pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x4c);
    *(undefined4 *)(puVar11 + -6) = 0xe;
    iVar5 = (*pcVar8)(*(undefined4 *)(puVar11 + -10));
    puVar6 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar4 = **(undefined4 **)((int)puVar11 - 100);
    *(undefined4 *)(puVar11 + -6) = 1;
    func_0x00e97d9c(puVar11 + -0xc,0,uVar4,*(undefined4 *)(puVar11 + -7));
    pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x5c);
    *(undefined4 *)(puVar11 + -6) = 2;
    uVar4 = (*pcVar8)(*(undefined4 *)(puVar11 + -0xc));
    uVar16 = **(undefined4 **)(puVar11 + -0xd);
    *(undefined4 *)(puVar11 + -6) = 3;
    iVar5 = func_0x00055ca4(uVar4,uVar16);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar11 + -6) = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_05;
    }
    *(undefined4 *)(puVar11 + -6) = 5;
    *(int *)(puVar11 + -0xe) = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar11 + -6) = 6;
      iVar5 = func_0x00e899f0();
    }
    uVar4 = **(undefined4 **)((int)puVar11 - 0x6c);
    *(undefined4 *)(puVar11 + -6) = 7;
    iVar5 = System.String::StartsWith(iVar5,uVar4,0);
    uVar20 = CONCAT44(*(undefined4 *)((int)puVar11 - 100),puVar11 + -10);
    uVar13 = 0xd;
    if (iVar5 != 0) {
      *(undefined4 *)(puVar11 + -6) = 8;
      uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar11 + -0xe),0);
      *(undefined4 *)(puVar11 + -0xe) = uVar4;
      if (*(int *)((int)puVar11 - 0x3c) == 0) {
        *(undefined4 *)(puVar11 + -6) = 9;
        func_0x00e899f0();
      }
      uVar4 = *(undefined4 *)((int)puVar11 - 0x3c);
      *(undefined4 *)(puVar11 + -6) = 10;
      func_0x00e97d5c(puVar11 + -0xb,0x1e,uVar4);
      pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x54);
      *(undefined4 *)(puVar11 + -6) = 0xb;
      (*pcVar8)(*(undefined4 *)(puVar11 + -0xb),*(undefined4 *)(puVar11 + -0xe));
      uVar13 = 0xd;
      uVar20 = CONCAT44(*(undefined4 *)((int)puVar11 - 100),puVar11 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar4 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar11 + -7),uVar4);
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)puVar6;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar11 + -9,0,uVar4);
    pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x44);
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    (*pcVar8)(*(undefined4 *)(puVar11 + -9));
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  iVar18 = UnityEngine.GameObject::Find(0,uVar4,0);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar18,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    uVar4 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
    if (iVar18 == 0) goto LAB_00067e2e;
    *(undefined4 *)(puVar11 + -6) = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar18,uVar4,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar11 + -8),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (*(int *)((int)puVar11 - 0x3c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar11 - 0x3c);
      iVar18 = -1;
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar11 + -9,0x17,uVar4);
      pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x44);
      *(undefined4 *)(puVar11 + -6) = 0xffffffff;
      iVar5 = (*pcVar8)(*(undefined4 *)(puVar11 + -9));
      *(int *)((int)puVar11 - 100) = iVar5;
      if (0 < iVar5) {
        iVar12 = 0;
        *(undefined **)(puVar11 + -0xd) = PTR_DAT_0127c750;
        puVar1 = PTR_DAT_0127c9a8;
        puVar6 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar4 = *(undefined4 *)((int)puVar11 - 0x3c);
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar11 + -9,0x15,uVar4);
          pcVar8 = (code *)**(undefined4 **)((int)puVar11 - 0x44);
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          uVar4 = (*pcVar8)(*(undefined4 *)(puVar11 + -9),iVar12);
          uVar16 = **(undefined4 **)(puVar11 + -0xd);
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,uVar16);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar11 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)puVar6;
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
          if (iVar5 == 0) goto LAB_00067e24;
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar1)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          *(undefined4 *)(puVar11 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar11 + -8),0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((int)puVar11 - 100));
      }
      iVar5 = func_0x00e0bfa4((int)puVar11 - 0x34);
      return iVar5;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar11 + -6) = iVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar11 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return iVar18 << 9;
}



// void UserState__SetPlayMusic (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x163c14

/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UserState::SetPlayMusic(uint param_1,undefined1 param_2)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *extraout_r1;
  uint uVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r2;
  code *pcVar7;
  int extraout_r3;
  int extraout_r3_00;
  undefined8 *puVar8;
  undefined *puVar9;
  int iVar10;
  int unaff_r5;
  uint uVar11;
  uint unaff_r6;
  undefined1 *puVar12;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 *puVar13;
  undefined4 uVar14;
  int iVar15;
  int **ppiVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined1 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  
  iVar15 = (int)register0x00000054 + -8;
  *(undefined1 *)(param_1 + 100) = param_2;
  uVar4 = AudioManager::GetInstance(0,0);
  iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
  if (iVar5 != 1) {
    return iVar5;
  }
  iVar5 = AudioManager::GetInstance(0,0);
  if (iVar5 == 0) {
    uVar17 = func_0x00e899f0();
    puVar9 = (undefined *)((ulonglong)uVar17 >> 0x20);
    uVar14 = 0x167c5f;
    puVar12 = auStack_94 + 0x80;
    puVar13 = (undefined8 *)(auStack_94 + 0x7c);
    *(undefined **)((int)uVar17 + 0x6c) = puVar9;
    uVar4 = AudioManager::GetInstance(0,0);
    iVar5 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar5 != 1) {
      return iVar5;
    }
    iVar5 = AudioManager::GetInstance(0,0);
    uVar17 = CONCAT44(puVar9,iVar5);
    if (iVar5 != 0) {
      ppiVar16 = (int **)((int)register0x00000054 + -0xc);
      goto AudioManager_SetSoundVolume;
    }
    uVar17 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    *(int *)((int)uVar17 + 0x68) = iVar5;
    uVar4 = AudioManager::GetInstance(0,0);
    iVar15 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
    if (iVar15 != 1) {
      return iVar15;
    }
    iVar15 = AudioManager::GetInstance(0,0);
    if (iVar15 == 0) {
      uVar17 = func_0x00e899f0();
      cVar2 = cRam0141da00;
      __Unwind_SjLj_Register(&puStack_c4);
      if (cVar2 == '\0') {
        uVar4 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
        uVar4 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar4;
        cRam0141da00 = '\x01';
      }
      System.Threading.Monitor::Enter(0,*(undefined4 *)((int)uVar17 + 0xa8),0);
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piStack_d0;
      }
      uVar4 = UnityEngine.Mathf::Min
                        (0,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x80),
                         (int)((ulonglong)uVar17 >> 0x20),0);
      uVar4 = AntiCracking::CryptBufferStr(0,uVar4,*(undefined4 *)PTR_DAT_0127e69c,0);
      puStack_cc[0xe] = uVar4;
      System.Threading.Monitor::Exit(0,puStack_c8,0);
      iVar5 = __Unwind_SjLj_Unregister(&puStack_c4);
      return iVar5;
    }
    uVar4 = 0x167c9f;
  }
  else {
    uStack_a0 = *(char *)(param_1 + 100) == '\0';
    ppiVar16 = &piStack_d0;
    unaff_r6 = (uint)bRam0141c448;
    func_0x00e0bfbc(auStack_94);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      uVar4 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      uVar4 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      uVar4 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
      uVar4 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
      bRam0141c448 = 1;
    }
    unaff_r5 = -1;
    *(undefined1 *)(iVar5 + 0x11) = uStack_a0;
    iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iStack_9c,0);
    iVar5 = UnityEngine.Component::get_transform(iVar5,0);
    if (iVar5 != 0) {
      func_0x00e97d5c(&uStack_a8,4);
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uVar17 = func_0x00e899f0();
      }
      else {
        uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
      }
      while( true ) {
        func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_98);
        iVar5 = (*(code *)*puStack_ac)(uStack_b0);
        puVar9 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
        uVar4 = (*(code *)*puStack_bc)(uStack_c0);
        piVar3 = (int *)func_0x00055ca4(uVar4,*puStack_c8);
        if (piVar3 == (int *)0x0) {
          func_0x00e899f0();
          piVar3 = extraout_r1;
        }
        piStack_d0 = piVar3;
        iVar5 = UnityEngine.Object::get_name(piVar3,0);
        if (iVar5 == 0) {
          iVar5 = func_0x00e899f0();
        }
        iVar5 = System.String::StartsWith(iVar5,*puStack_cc,0);
        uVar17 = CONCAT44(puStack_c4,&uStack_b0);
        if (iVar5 != 0) {
          piStack_d0 = (int *)UnityEngine.Component::get_gameObject(piStack_d0,0);
          if (iStack_9c == 0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
          (*(code *)*puStack_b4)(uStack_b8,piStack_d0);
          uVar17 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r6 = 0xffffffff;
      iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar9);
        (*(code *)*puStack_a4)(uStack_a8);
      }
      iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
      iVar15 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      if (iVar15 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = -1;
        uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
        if (iVar5 == 0) goto LAB_000674e2;
        piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
        if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) &&
           (piVar3 != (int *)0x0)) {
          UnityEngine.AudioSource::set_mute(piVar3,uStack_a0,0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        unaff_r5 = -1;
        if (iStack_9c != 0) {
          func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
          puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          if (0 < (int)puStack_c4) {
            unaff_r5 = 0;
            puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
            do {
              func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
              uVar4 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
              unaff_r6 = func_0x00065ed8(uVar4,*puStack_c8);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)unaff_r11,0);
              if (((unaff_r6 == 0) ||
                  (piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar4,0),
                  piVar3 == (int *)0x0)) ||
                 ((*piVar3 != *(int *)unaff_r10 || (piVar3 == (int *)0x0)))) goto LAB_000674d8;
              UnityEngine.AudioSource::set_mute(piVar3,uStack_a0,0);
              unaff_r5 = unaff_r5 + 1;
            } while (unaff_r5 < (int)puStack_c4);
          }
          iVar5 = func_0x00e0bfa4(auStack_94);
          return iVar5;
        }
      }
LAB_000674d8:
      func_0x00e899f0();
    }
LAB_000674e2:
    func_0x00e899f0();
    func_0x00047c54(unaff_r8);
    uVar14 = 0x674ff;
    uVar17 = func_0x00e0bfa0();
    param_1 = extraout_r2 >> 0x15;
    iVar15 = extraout_r3 << 4;
AudioManager_SetSoundVolume:
    puVar9 = (undefined *)uVar17;
    *(undefined4 *)((int)ppiVar16 + -4) = uVar14;
    *(int *)((int)ppiVar16 + -8) = iVar15;
    *(uint *)((int)ppiVar16 + -0xc) = unaff_r6;
    *(int *)((int)ppiVar16 + -0x10) = unaff_r5;
    *(uint *)((int)ppiVar16 + -0x14) = param_1;
    *(undefined **)((int)ppiVar16 + -0x18) = unaff_r11;
    *(undefined **)((int)ppiVar16 + -0x1c) = unaff_r10;
    *(undefined **)((int)ppiVar16 + -0x20) = unaff_r8;
    puVar8 = (undefined8 *)((uint)((int)ppiVar16 + -0x60) & 0xfffffff0);
    *puVar8 = unaff_d8;
    puVar8[1] = unaff_d9;
    puVar8[2] = unaff_d10;
    puVar8[3] = unaff_d11;
    puVar8[4] = unaff_d12;
    puVar8[5] = unaff_d13;
    puVar8[6] = unaff_d14;
    puVar8[7] = unaff_d15;
    puVar13 = puVar8 + -0xe;
    *(int *)(puVar8 + -8) = (int)((ulonglong)uVar17 >> 0x20);
    iVar5 = iRam0006793c;
    uVar6 = uRam00067940 | 1;
    unaff_r6 = (uint)bRam0141c44c;
    *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(int *)(puVar8 + -3) = iVar5 + 0x67556;
    *(undefined1 **)((int)puVar8 - 0x14) = (undefined1 *)((int)ppiVar16 + -8);
    *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -0xe;
    *(uint *)(puVar8 + -2) = uVar6 + 0x67550;
    func_0x00e0bfbc((int)puVar8 - 0x34);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    *(undefined4 *)(puVar9 + 0x14) = *(undefined4 *)(puVar8 + -8);
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e919f4(uVar4);
    *(undefined4 *)((int)puVar8 - 0x3c) = uVar4;
    uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(uVar4,0);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    iVar5 = UnityEngine.Component::get_transform(puVar9,0);
    if (iVar5 != 0) {
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar8 + -9,4);
      pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -9));
      *(undefined4 *)(puVar8 + -7) = uVar4;
      if (*(int *)(puVar8 + -7) == 0) {
        *(undefined4 *)(puVar8 + -6) = 0xc;
        uVar17 = func_0x00e899f0();
      }
      else {
        unaff_r6 = 0xd;
        uVar17 = CONCAT44(PTR_DAT_0127c754,puVar8 + -10);
        *(undefined **)((int)puVar8 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar8 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar8 - 0x6c) = PTR_DAT_0127cf5c;
      }
      while( true ) {
        uVar4 = *(undefined4 *)((ulonglong)uVar17 >> 0x20);
        *(uint *)(puVar8 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar17,1,uVar4,*(undefined4 *)(puVar8 + -7));
        pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x4c);
        *(undefined4 *)(puVar8 + -6) = 0xe;
        iVar5 = (*pcVar7)(*(undefined4 *)(puVar8 + -10));
        puVar9 = PTR_DAT_0127c314;
        if (iVar5 == 0) break;
        uVar4 = **(undefined4 **)((int)puVar8 - 100);
        *(undefined4 *)(puVar8 + -6) = 1;
        func_0x00e97d9c(puVar8 + -0xc,0,uVar4,*(undefined4 *)(puVar8 + -7));
        pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x5c);
        *(undefined4 *)(puVar8 + -6) = 2;
        uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -0xc));
        uVar14 = **(undefined4 **)(puVar8 + -0xd);
        *(undefined4 *)(puVar8 + -6) = 3;
        iVar5 = func_0x00055ca4(uVar4,uVar14);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar8 + -6) = 4;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
        }
        *(undefined4 *)(puVar8 + -6) = 5;
        *(int *)(puVar8 + -0xe) = iVar5;
        iVar5 = UnityEngine.Object::get_name(iVar5,0);
        if (iVar5 == 0) {
          *(undefined4 *)(puVar8 + -6) = 6;
          iVar5 = func_0x00e899f0();
        }
        uVar4 = **(undefined4 **)((int)puVar8 - 0x6c);
        *(undefined4 *)(puVar8 + -6) = 7;
        iVar5 = System.String::StartsWith(iVar5,uVar4,0);
        uVar17 = CONCAT44(*(undefined4 *)((int)puVar8 - 100),puVar8 + -10);
        unaff_r6 = 0xd;
        if (iVar5 != 0) {
          *(undefined4 *)(puVar8 + -6) = 8;
          uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar8 + -0xe),0);
          *(undefined4 *)(puVar8 + -0xe) = uVar4;
          if (*(int *)((int)puVar8 - 0x3c) == 0) {
            *(undefined4 *)(puVar8 + -6) = 9;
            func_0x00e899f0();
          }
          uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
          *(undefined4 *)(puVar8 + -6) = 10;
          func_0x00e97d5c(puVar8 + -0xb,0x1e,uVar4);
          pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x54);
          *(undefined4 *)(puVar8 + -6) = 0xb;
          (*pcVar7)(*(undefined4 *)(puVar8 + -0xb),*(undefined4 *)(puVar8 + -0xe));
          unaff_r6 = 0xd;
          uVar17 = CONCAT44(*(undefined4 *)((int)puVar8 - 100),puVar8 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = 0xffffffff;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar8 + -7),uVar4);
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)puVar9;
        *(undefined4 *)(puVar8 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar8 + -9,0,uVar4);
        pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
        *(undefined4 *)(puVar8 + -6) = 0xffffffff;
        (*pcVar7)(*(undefined4 *)(puVar8 + -9));
      }
      if (*(int *)((int)puVar8 - 0x3c) != 0) {
        uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
        puVar9 = (undefined *)0xffffffff;
        *(undefined4 *)(puVar8 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar8 + -9,0x17,uVar4);
        pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
        *(undefined4 *)(puVar8 + -6) = 0xffffffff;
        iVar5 = (*pcVar7)(*(undefined4 *)(puVar8 + -9));
        *(int *)((int)puVar8 - 100) = iVar5;
        if (0 < iVar5) {
          unaff_r5 = 0;
          *(undefined **)(puVar8 + -0xd) = PTR_DAT_0127c750;
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar8 + -9,0x15,uVar4);
            pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -9),unaff_r5);
            uVar14 = **(undefined4 **)(puVar8 + -0xd);
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            unaff_r6 = func_0x00065ed8(uVar4,uVar14);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar8 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)unaff_r11;
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
            if (unaff_r6 == 0) goto LAB_00067916;
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar4,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)unaff_r10)) || (piVar3 == (int *)0x0)
               ) goto LAB_00067916;
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar8 + -8),0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < *(int *)((int)puVar8 - 100));
        }
        iVar5 = func_0x00e0bfa4((int)puVar8 - 0x34);
        return iVar5;
      }
LAB_00067916:
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    *(int *)(puVar8 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = 0x6793d;
    func_0x00e0bfa0();
    puVar12 = (undefined1 *)(extraout_r3_00 << 4);
    iVar15 = extraout_r1_01 << 9;
    iVar5 = extraout_r1_01;
  }
  *(undefined4 *)((int)puVar13 + -4) = uVar4;
  *(undefined1 **)((int)puVar13 + -8) = puVar12;
  *(uint *)((int)puVar13 + -0xc) = unaff_r6;
  *(int *)((int)puVar13 + -0x10) = unaff_r5;
  *(undefined **)((int)puVar13 + -0x14) = puVar9;
  *(undefined **)((int)puVar13 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar13 + -0x1c) = unaff_r10;
  *(undefined **)((int)puVar13 + -0x20) = unaff_r8;
  puVar8 = (undefined8 *)((uint)((int)puVar13 + -0x60) & 0xfffffff0);
  *puVar8 = unaff_d8;
  puVar8[1] = unaff_d9;
  puVar8[2] = unaff_d10;
  puVar8[3] = unaff_d11;
  puVar8[4] = unaff_d12;
  puVar8[5] = unaff_d13;
  puVar8[6] = unaff_d14;
  puVar8[7] = unaff_d15;
  *(int *)(puVar8 + -8) = iVar5;
  iVar5 = iRam00067e4c;
  uVar6 = uRam00067e50 | 1;
  uVar11 = (uint)bRam0141c450;
  *(undefined **)((int)puVar8 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar8 + -3) = iVar5 + 0x67992;
  *(undefined1 **)((int)puVar8 - 0x14) = (undefined1 *)((int)puVar13 + -8);
  *(undefined8 **)((int)puVar8 - 0xc) = puVar8 + -0xe;
  *(uint *)(puVar8 + -2) = uVar6 + 0x6798c;
  func_0x00e0bfbc((int)puVar8 - 0x34);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar10 = -1;
  *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(puVar8 + -8);
  uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  uVar4 = func_0x00e919f4(uVar4);
  *(undefined4 *)((int)puVar8 - 0x3c) = uVar4;
  uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar15,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar8 + -9,4);
  pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -9));
  *(undefined4 *)(puVar8 + -7) = uVar4;
  if (*(int *)(puVar8 + -7) == 0) {
    *(undefined4 *)(puVar8 + -6) = 0xc;
    uVar17 = func_0x00e899f0();
  }
  else {
    uVar11 = 0xd;
    uVar17 = CONCAT44(PTR_DAT_0127c754,puVar8 + -10);
    *(undefined **)((int)puVar8 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar8 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar8 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar4 = *(undefined4 *)((ulonglong)uVar17 >> 0x20);
    *(uint *)(puVar8 + -6) = uVar11;
    func_0x00e97d9c((int)uVar17,1,uVar4,*(undefined4 *)(puVar8 + -7));
    pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x4c);
    *(undefined4 *)(puVar8 + -6) = 0xe;
    iVar5 = (*pcVar7)(*(undefined4 *)(puVar8 + -10));
    puVar9 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar4 = **(undefined4 **)((int)puVar8 - 100);
    *(undefined4 *)(puVar8 + -6) = 1;
    func_0x00e97d9c(puVar8 + -0xc,0,uVar4,*(undefined4 *)(puVar8 + -7));
    pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x5c);
    *(undefined4 *)(puVar8 + -6) = 2;
    uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -0xc));
    uVar14 = **(undefined4 **)(puVar8 + -0xd);
    *(undefined4 *)(puVar8 + -6) = 3;
    iVar5 = func_0x00055ca4(uVar4,uVar14);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar8 + -6) = 4;
      func_0x00e899f0();
      iVar5 = extraout_r1_02;
    }
    *(undefined4 *)(puVar8 + -6) = 5;
    *(int *)(puVar8 + -0xe) = iVar5;
    iVar5 = UnityEngine.Object::get_name(iVar5,0);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar8 + -6) = 6;
      iVar5 = func_0x00e899f0();
    }
    uVar4 = **(undefined4 **)((int)puVar8 - 0x6c);
    *(undefined4 *)(puVar8 + -6) = 7;
    iVar5 = System.String::StartsWith(iVar5,uVar4,0);
    uVar17 = CONCAT44(*(undefined4 *)((int)puVar8 - 100),puVar8 + -10);
    uVar11 = 0xd;
    if (iVar5 != 0) {
      *(undefined4 *)(puVar8 + -6) = 8;
      uVar4 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar8 + -0xe),0);
      *(undefined4 *)(puVar8 + -0xe) = uVar4;
      if (*(int *)((int)puVar8 - 0x3c) == 0) {
        *(undefined4 *)(puVar8 + -6) = 9;
        func_0x00e899f0();
      }
      uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
      *(undefined4 *)(puVar8 + -6) = 10;
      func_0x00e97d5c(puVar8 + -0xb,0x1e,uVar4);
      pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x54);
      *(undefined4 *)(puVar8 + -6) = 0xb;
      (*pcVar7)(*(undefined4 *)(puVar8 + -0xb),*(undefined4 *)(puVar8 + -0xe));
      uVar11 = 0xd;
      uVar17 = CONCAT44(*(undefined4 *)((int)puVar8 - 100),puVar8 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar4 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar8 + -7),uVar4);
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)puVar9;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar8 + -9,0,uVar4);
    pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    (*pcVar7)(*(undefined4 *)(puVar8 + -9));
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  iVar15 = UnityEngine.GameObject::Find(0,uVar4,0);
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar15,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar10 = -1;
    uVar4 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
    if (iVar15 == 0) goto LAB_00067e2e;
    *(undefined4 *)(puVar8 + -6) = 0xffffffff;
    piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar15,uVar4,0);
    if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c9a8)) && (piVar3 != (int *)0x0))
    {
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar8 + -8),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar10 = -1;
    if (*(int *)((int)puVar8 - 0x3c) != 0) {
      uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
      iVar15 = -1;
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar8 + -9,0x17,uVar4);
      pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
      *(undefined4 *)(puVar8 + -6) = 0xffffffff;
      iVar5 = (*pcVar7)(*(undefined4 *)(puVar8 + -9));
      *(int *)((int)puVar8 - 100) = iVar5;
      if (0 < iVar5) {
        iVar10 = 0;
        *(undefined **)(puVar8 + -0xd) = PTR_DAT_0127c750;
        puVar1 = PTR_DAT_0127c9a8;
        puVar9 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar4 = *(undefined4 *)((int)puVar8 - 0x3c);
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar8 + -9,0x15,uVar4);
          pcVar7 = (code *)**(undefined4 **)((int)puVar8 - 0x44);
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          uVar4 = (*pcVar7)(*(undefined4 *)(puVar8 + -9),iVar10);
          uVar14 = **(undefined4 **)(puVar8 + -0xd);
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar4,uVar14);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar8 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar4 = *(undefined4 *)puVar9;
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          uVar4 = System.Type::GetTypeFromHandle(0,uVar4,0);
          if (iVar5 == 0) goto LAB_00067e24;
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          piVar3 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar4,0);
          if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)puVar1)) || (piVar3 == (int *)0x0))
          goto LAB_00067e24;
          *(undefined4 *)(puVar8 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar3,*(undefined4 *)(puVar8 + -8),0);
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)((int)puVar8 - 100));
      }
      iVar5 = func_0x00e0bfa4((int)puVar8 - 0x34);
      return iVar5;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar8 + -6) = iVar10;
  func_0x00e899f0();
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar8 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return iVar15 << 9;
}



// void UserState__SetSoundVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163c60

/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UserState::SetSoundVolume(int param_1,undefined *param_2)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int extraout_r1_01;
  undefined4 uVar10;
  code *pcVar11;
  int extraout_r3;
  undefined8 *puVar12;
  int iVar13;
  int unaff_r5;
  uint uVar14;
  uint unaff_r6;
  undefined1 *puVar15;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar16;
  int iStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined1 *puStack_94;
  uint uStack_90;
  undefined1 *puStack_8c;
  undefined1 auStack_88 [8];
  
  puVar15 = auStack_88 + 0x80;
  piVar5 = (int *)(auStack_88 + 0x7c);
  *(undefined **)(param_1 + 0x6c) = param_2;
  uVar6 = AudioManager::GetInstance(0,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
  if (iVar7 != 1) {
    return iVar7;
  }
  puVar8 = (undefined *)AudioManager::GetInstance(0,0);
  if (puVar8 == (undefined *)0x0) {
    uVar16 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    uVar6 = 0x167c9f;
    *(int *)((int)uVar16 + 0x68) = iVar7;
    uVar10 = AudioManager::GetInstance(0,0);
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
    if (iVar4 != 1) {
      return iVar4;
    }
    iVar4 = AudioManager::GetInstance(0,0);
    if (iVar4 == 0) {
      uVar16 = func_0x00e899f0();
      cVar2 = cRam0141da00;
      puStack_94 = auStack_88 + 0x68;
      puStack_8c = (undefined1 *)&iStack_d0;
      iStack_98 = _DAT_00167e68 + 0x167d1a;
      puStack_9c = PTR____gxx_personality_sj0_0127c070;
      uStack_90 = (_DAT_00167e6c | 1) + 0x167d34;
      __Unwind_SjLj_Register(&puStack_b4);
      if (cVar2 == '\0') {
        uStack_b0 = 0xffffffff;
        uVar6 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
        uStack_b0 = 0xffffffff;
        uVar6 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar6;
        cRam0141da00 = '\x01';
      }
      uStack_b8 = *(undefined4 *)((int)uVar16 + 0xa8);
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Enter(0,uStack_b8,0);
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (piStack_c0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar7 + 0x60) == 0)) {
        uStack_b0 = 1;
        puStack_c4 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
        puStack_bc = (undefined4 *)(int)uVar16;
        func_0x00e97f1c();
        uVar16 = CONCAT44(puStack_c4,puStack_bc);
        iVar7 = *piStack_c0;
      }
      puStack_bc = (undefined4 *)uVar16;
      uStack_b0 = 2;
      uVar6 = UnityEngine.Mathf::Min
                        (0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x80),
                         (int)((ulonglong)uVar16 >> 0x20),0);
      uStack_b0 = 3;
      uVar6 = AntiCracking::CryptBufferStr(0,uVar6,*(undefined4 *)PTR_DAT_0127e69c,0);
      *(undefined4 *)((int)puStack_bc + 0x38) = uVar6;
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Exit(0,uStack_b8,0);
      iVar7 = __Unwind_SjLj_Unregister(&puStack_b4);
      return iVar7;
    }
  }
  else {
    piVar5 = &iStack_d0;
    unaff_r6 = (uint)bRam0141c44c;
    puStack_a0 = param_2;
    func_0x00e0bfbc(&puStack_94);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
      uStack_90 = 0xffffffff;
      uVar6 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    *(undefined **)(puVar8 + 0x14) = puStack_a0;
    uStack_90 = 0xffffffff;
    puStack_9c = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    uStack_90 = 0xffffffff;
    System.Collections.ArrayList::_ctor(puStack_9c,0);
    uStack_90 = 0xffffffff;
    iVar7 = UnityEngine.Component::get_transform(puVar8,0);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,4);
      uStack_90 = 0xffffffff;
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uStack_90 = 0xc;
        uVar16 = func_0x00e899f0();
      }
      else {
        unaff_r6 = 0xd;
        uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        uStack_90 = unaff_r6;
        func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
        uStack_90 = 0xe;
        iVar7 = (*(code *)*puStack_ac)(uStack_b0);
        puVar8 = PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        uStack_90 = 1;
        func_0x00e97d9c(&piStack_c0,0,*puStack_c4,iStack_98);
        uStack_90 = 2;
        uVar6 = (*(code *)*puStack_bc)(piStack_c0);
        uStack_90 = 3;
        iVar7 = func_0x00055ca4(uVar6,*puStack_c8);
        if (iVar7 == 0) {
          uStack_90 = 4;
          func_0x00e899f0();
          iVar7 = extraout_r1;
        }
        uStack_90 = 5;
        iStack_d0 = iVar7;
        iVar7 = UnityEngine.Object::get_name(iVar7,0);
        if (iVar7 == 0) {
          uStack_90 = 6;
          iVar7 = func_0x00e899f0();
        }
        uStack_90 = 7;
        iVar7 = System.String::StartsWith(iVar7,*puStack_cc,0);
        uVar16 = CONCAT44(puStack_c4,&uStack_b0);
        unaff_r6 = 0xd;
        if (iVar7 != 0) {
          uStack_90 = 8;
          iStack_d0 = UnityEngine.Component::get_gameObject(iStack_d0,0);
          if (puStack_9c == (undefined *)0x0) {
            uStack_90 = 9;
            func_0x00e899f0();
          }
          uStack_90 = 10;
          func_0x00e97d5c(&uStack_b8,0x1e,puStack_9c);
          uStack_90 = 0xb;
          (*(code *)*puStack_b4)(uStack_b8,iStack_d0);
          unaff_r6 = 0xd;
          uVar16 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar8);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (puStack_9c != (undefined *)0x0) {
        puVar8 = (undefined *)0xffffffff;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,puStack_9c);
        uStack_90 = 0xffffffff;
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,0x15,puStack_9c);
            uStack_90 = 0xffffffff;
            uVar6 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            uStack_90 = 0xffffffff;
            unaff_r6 = func_0x00065ed8(uVar6,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_90 = 0xffffffff;
            uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)unaff_r11,0);
            if (unaff_r6 == 0) goto LAB_00067916;
            uStack_90 = 0xffffffff;
            piVar3 = (int *)UnityEngine.GameObject::GetComponent(unaff_r6,uVar6,0);
            if (((piVar3 == (int *)0x0) || (*piVar3 != *(int *)unaff_r10)) || (piVar3 == (int *)0x0)
               ) goto LAB_00067916;
            uStack_90 = 0xffffffff;
            UnityEngine.AudioSource::set_volume(piVar3,puStack_a0,0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        iVar7 = func_0x00e0bfa4(&puStack_94);
        return iVar7;
      }
LAB_00067916:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    uStack_90 = unaff_r5;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
    uStack_90 = 0xffffffff;
    uVar6 = 0x6793d;
    func_0x00e0bfa0();
    puVar15 = (undefined1 *)(extraout_r3 << 4);
    iVar4 = extraout_r1_00 << 9;
    iVar7 = extraout_r1_00;
    param_2 = puVar8;
  }
  *(undefined4 *)((int)piVar5 + -4) = uVar6;
  *(undefined1 **)((int)piVar5 + -8) = puVar15;
  *(uint *)((int)piVar5 + -0xc) = unaff_r6;
  *(int *)((int)piVar5 + -0x10) = unaff_r5;
  *(undefined **)((int)piVar5 + -0x14) = param_2;
  *(undefined **)((int)piVar5 + -0x18) = unaff_r11;
  *(undefined **)((int)piVar5 + -0x1c) = unaff_r10;
  *(undefined **)((int)piVar5 + -0x20) = unaff_r8;
  puVar12 = (undefined8 *)((uint)((int)piVar5 + -0x60) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  puVar12[5] = unaff_d13;
  puVar12[6] = unaff_d14;
  puVar12[7] = unaff_d15;
  *(int *)(puVar12 + -8) = iVar7;
  iVar7 = iRam00067e4c;
  uVar9 = uRam00067e50 | 1;
  uVar14 = (uint)bRam0141c450;
  *(undefined **)((int)puVar12 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar12 + -3) = iVar7 + 0x67992;
  *(undefined1 **)((int)puVar12 - 0x14) = (undefined1 *)((int)piVar5 + -8);
  *(undefined8 **)((int)puVar12 - 0xc) = puVar12 + -0xe;
  *(uint *)(puVar12 + -2) = uVar9 + 0x6798c;
  func_0x00e0bfbc((int)puVar12 - 0x34);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c450 = 1;
  }
  iVar13 = -1;
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(puVar12 + -8);
  uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  uVar6 = func_0x00e919f4(uVar6);
  *(undefined4 *)((int)puVar12 - 0x3c) = uVar6;
  uVar6 = *(undefined4 *)((int)puVar12 - 0x3c);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(uVar6,0);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar7 == 0) goto LAB_00067e2e;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar12 + -9,4);
  pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x44);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  uVar6 = (*pcVar11)(*(undefined4 *)(puVar12 + -9));
  *(undefined4 *)(puVar12 + -7) = uVar6;
  if (*(int *)(puVar12 + -7) == 0) {
    *(undefined4 *)(puVar12 + -6) = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,puVar12 + -10);
    *(undefined **)((int)puVar12 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar12 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar12 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar6 = *(undefined4 *)((ulonglong)uVar16 >> 0x20);
    *(uint *)(puVar12 + -6) = uVar14;
    func_0x00e97d9c((int)uVar16,1,uVar6,*(undefined4 *)(puVar12 + -7));
    pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x4c);
    *(undefined4 *)(puVar12 + -6) = 0xe;
    iVar7 = (*pcVar11)(*(undefined4 *)(puVar12 + -10));
    puVar8 = PTR_DAT_0127c314;
    if (iVar7 == 0) break;
    uVar6 = **(undefined4 **)((int)puVar12 - 100);
    *(undefined4 *)(puVar12 + -6) = 1;
    func_0x00e97d9c(puVar12 + -0xc,0,uVar6,*(undefined4 *)(puVar12 + -7));
    pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x5c);
    *(undefined4 *)(puVar12 + -6) = 2;
    uVar6 = (*pcVar11)(*(undefined4 *)(puVar12 + -0xc));
    uVar10 = **(undefined4 **)(puVar12 + -0xd);
    *(undefined4 *)(puVar12 + -6) = 3;
    iVar7 = func_0x00055ca4(uVar6,uVar10);
    if (iVar7 == 0) {
      *(undefined4 *)(puVar12 + -6) = 4;
      func_0x00e899f0();
      iVar7 = extraout_r1_01;
    }
    *(undefined4 *)(puVar12 + -6) = 5;
    *(int *)(puVar12 + -0xe) = iVar7;
    iVar7 = UnityEngine.Object::get_name(iVar7,0);
    if (iVar7 == 0) {
      *(undefined4 *)(puVar12 + -6) = 6;
      iVar7 = func_0x00e899f0();
    }
    uVar6 = **(undefined4 **)((int)puVar12 - 0x6c);
    *(undefined4 *)(puVar12 + -6) = 7;
    iVar7 = System.String::StartsWith(iVar7,uVar6,0);
    uVar16 = CONCAT44(*(undefined4 *)((int)puVar12 - 100),puVar12 + -10);
    uVar14 = 0xd;
    if (iVar7 != 0) {
      *(undefined4 *)(puVar12 + -6) = 8;
      uVar6 = UnityEngine.Component::get_gameObject(*(undefined4 *)(puVar12 + -0xe),0);
      *(undefined4 *)(puVar12 + -0xe) = uVar6;
      if (*(int *)((int)puVar12 - 0x3c) == 0) {
        *(undefined4 *)(puVar12 + -6) = 9;
        func_0x00e899f0();
      }
      uVar6 = *(undefined4 *)((int)puVar12 - 0x3c);
      *(undefined4 *)(puVar12 + -6) = 10;
      func_0x00e97d5c(puVar12 + -0xb,0x1e,uVar6);
      pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x54);
      *(undefined4 *)(puVar12 + -6) = 0xb;
      (*pcVar11)(*(undefined4 *)(puVar12 + -0xb),*(undefined4 *)(puVar12 + -0xe));
      uVar14 = 0xd;
      uVar16 = CONCAT44(*(undefined4 *)((int)puVar12 - 100),puVar12 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar6 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar12 + -7),uVar6);
  if (iVar7 != 0) {
    uVar6 = *(undefined4 *)puVar8;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar12 + -9,0,uVar6);
    pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x44);
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    (*pcVar11)(*(undefined4 *)(puVar12 + -9));
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,uVar6,0);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar13 = -1;
    uVar6 = *(undefined4 *)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar6,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(puVar12 + -8),0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar13 = -1;
    if (*(int *)((int)puVar12 - 0x3c) != 0) {
      uVar6 = *(undefined4 *)((int)puVar12 - 0x3c);
      iVar4 = -1;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar12 + -9,0x17,uVar6);
      pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x44);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar7 = (*pcVar11)(*(undefined4 *)(puVar12 + -9));
      *(int *)((int)puVar12 - 100) = iVar7;
      if (0 < iVar7) {
        iVar13 = 0;
        *(undefined **)(puVar12 + -0xd) = PTR_DAT_0127c750;
        puVar1 = PTR_DAT_0127c9a8;
        puVar8 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar6 = *(undefined4 *)((int)puVar12 - 0x3c);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar12 + -9,0x15,uVar6);
          pcVar11 = (code *)**(undefined4 **)((int)puVar12 - 0x44);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          uVar6 = (*pcVar11)(*(undefined4 *)(puVar12 + -9),iVar13);
          uVar10 = **(undefined4 **)(puVar12 + -0xd);
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar6,uVar10);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          uVar6 = *(undefined4 *)puVar8;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          uVar6 = System.Type::GetTypeFromHandle(0,uVar6,0);
          if (iVar7 == 0) goto LAB_00067e24;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar6,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar1)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,*(undefined4 *)(puVar12 + -8),0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)((int)puVar12 - 100));
      }
      iVar7 = func_0x00e0bfa4((int)puVar12 - 0x34);
      return iVar7;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar12 + -6) = iVar13;
  func_0x00e899f0();
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void UserState__SetMusicVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163ca0

/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UserState::SetMusicVolume(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r1;
  int iVar10;
  uint uVar11;
  undefined *unaff_r8;
  undefined8 uVar12;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_8c;
  int iStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  
  *(undefined4 *)(param_1 + 0x68) = param_2;
  uVar8 = AudioManager::GetInstance(0,0);
  iVar9 = UnityEngine.Object::op_Inequality(0,uVar8,0,0);
  if (iVar9 != 1) {
    return iVar9;
  }
  iVar9 = AudioManager::GetInstance(0,0);
  if (iVar9 == 0) {
    uVar12 = func_0x00e899f0();
    cVar4 = cRam0141da00;
    puStack_84 = auStack_94 + 0x80;
    puStack_7c = (undefined *)&uStack_c0;
    iStack_88 = _DAT_00167e68 + 0x167d1a;
    puStack_8c = PTR____gxx_personality_sj0_0127c070;
    iStack_80 = (_DAT_00167e6c | 1) + 0x167d34;
    __Unwind_SjLj_Register(&puStack_a4);
    if (cVar4 == '\0') {
      uStack_a0 = 0xffffffff;
      uVar8 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
      uStack_a0 = 0xffffffff;
      uVar8 = func_0x00e8f1d0(0x3a4);
      *(undefined4 *)PTR_DAT_0127e69c = uVar8;
      cRam0141da00 = '\x01';
    }
    uStack_a8 = *(undefined4 *)((int)uVar12 + 0xa8);
    uStack_a0 = 0xffffffff;
    System.Threading.Monitor::Enter(0,uStack_a8,0);
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
       (piStack_b0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar9 + 0x60) == 0)) {
      uStack_a0 = 1;
      puStack_b4 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      puStack_ac = (undefined4 *)(int)uVar12;
      func_0x00e97f1c();
      uVar12 = CONCAT44(puStack_b4,puStack_ac);
      iVar9 = *piStack_b0;
    }
    puStack_ac = (undefined4 *)uVar12;
    uStack_a0 = 2;
    uVar8 = UnityEngine.Mathf::Min
                      (0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x80),
                       (int)((ulonglong)uVar12 >> 0x20),0);
    uStack_a0 = 3;
    uVar8 = AntiCracking::CryptBufferStr(0,uVar8,*(undefined4 *)PTR_DAT_0127e69c,0);
    *(undefined4 *)((int)puStack_ac + 0x38) = uVar8;
    uStack_a0 = 0xffffffff;
    System.Threading.Monitor::Exit(0,uStack_a8,0);
    iVar9 = __Unwind_SjLj_Unregister(&puStack_a4);
    return iVar9;
  }
  uStack_74 = (int)register0x00000054 + -8;
  uVar11 = (uint)bRam0141c450;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam00067e4c + 0x67992;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar8;
    bRam0141c450 = 1;
  }
  iVar10 = -1;
  *(undefined4 *)(iVar9 + 0x18) = uStack_a0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar9,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar12 = func_0x00e899f0();
  }
  else {
    uVar11 = 0xd;
    uVar12 = CONCAT44(PTR_DAT_0127c754,&piStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar11;
    func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar9 = (*(code *)*puStack_ac)(piStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar9 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar8 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    iVar9 = func_0x00055ca4(uVar8,*puStack_c8);
    if (iVar9 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
      iVar9 = extraout_r1;
    }
    uStack_90 = 5;
    iVar5 = UnityEngine.Object::get_name(iVar9,0);
    if (iVar5 == 0) {
      uStack_90 = 6;
      iVar5 = func_0x00e899f0();
    }
    uStack_90 = 7;
    iVar5 = System.String::StartsWith(iVar5,*puStack_cc,0);
    uVar12 = CONCAT44(puStack_c4,&piStack_b0);
    uVar11 = 0xd;
    if (iVar5 != 0) {
      uStack_90 = 8;
      uVar8 = UnityEngine.Component::get_gameObject(iVar9,0);
      if (iStack_9c == 0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,uVar8);
      uVar11 = 0xd;
      uVar12 = CONCAT44(puStack_c4,&piStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  uStack_90 = 0xffffffff;
  iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar10 = -1;
    uStack_90 = 0xffffffff;
    uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar9 == 0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar9,uVar8,0);
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) && (piVar6 != (int *)0x0))
    {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar6,uStack_a0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar10 = -1;
    if (iStack_9c != 0) {
      iVar9 = -1;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_a4)(uStack_a8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      puVar1 = PTR_DAT_0127c750;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < iVar5) {
        iVar10 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar8 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
          uStack_90 = 0xffffffff;
          iVar7 = func_0x00065ed8(uVar8,*(undefined4 *)puVar1);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar2,0);
          if (iVar7 == 0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar7,uVar8,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar3)) || (piVar6 == (int *)0x0))
          goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar6,uStack_a0,0);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar5);
      }
      iVar9 = func_0x00e0bfa4(auStack_94);
      return iVar9;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar9 << 9;
}



// void UserState__SetMithril (UserState_o* __this, int32_t _mithril, const MethodInfo* method);
// RVA 0x163ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UserState::SetMithril(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b0 [12];
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da00;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_00167e68 + 0x167d1a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00167e6c | 1) + 0x167d34;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x3a4);
    *(undefined4 *)PTR_DAT_0127e69c = uVar2;
    cRam0141da00 = '\x01';
  }
  uStack_98 = *(undefined4 *)(param_1 + 0xa8);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  iStack_9c = param_1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (piStack_a0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar3 + 0x60) == 0)) {
    uStack_90 = 1;
    uStack_a4 = param_2;
    func_0x00e97f1c();
    iVar3 = *piStack_a0;
    param_2 = uStack_a4;
  }
  uStack_90 = 2;
  uVar2 = UnityEngine.Mathf::Min(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x80),param_2,0);
  uStack_90 = 3;
  uVar2 = AntiCracking::CryptBufferStr(0,uVar2,*(undefined4 *)PTR_DAT_0127e69c,0);
  *(undefined4 *)(iStack_9c + 0x38) = uVar2;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x163e70

void UserState::SetCash(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141da0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar2;
    cRam0141da0c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = UnityEngine.Mathf::Min(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x78),param_2,0);
  uVar2 = AntiCracking::CryptBufferStr(0,uVar2,*(undefined4 *)PTR_DAT_0127e6a0,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  return;
}



// void UserState__SetBagNum (UserState_o* __this, uint8_t bagNum, const MethodInfo* method);
// RVA 0x163f00

void UserState::SetBagNum(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}



// void UserState__set_Enegy (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x163f08

void UserState::set_Enegy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  return;
}



// void UserState__SetExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x163f10

void UserState::SetExp(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



// void UserState__SetSaveNum (UserState_o* __this, int32_t saveNum, const MethodInfo* method);
// RVA 0x163f14

void UserState::SetSaveNum(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// void UserState__SetStage (UserState_o* __this, uint8_t stage, const MethodInfo* method);
// RVA 0x163f18

void UserState::SetStage(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x50) = param_2;
  return;
}



// void UserState__SetSubStage (UserState_o* __this, uint8_t subStage, const MethodInfo* method);
// RVA 0x163f20

void UserState::SetSubStage(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x51) = param_2;
  return;
}



// void UserState__SetNetStage (UserState_o* __this, uint8_t netStage, const MethodInfo* method);
// RVA 0x163f28

void UserState::SetNetStage(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x52) = param_2;
  return;
}



// void UserState__SetTimeSpan (UserState_o* __this, uint8_t timeSpan, const MethodInfo* method);
// RVA 0x163f30

void UserState::SetTimeSpan(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x70) = param_2;
  return;
}



// void UserState__set_TouchInputSensitivity (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x163f38

void UserState::set_TouchInputSensitivity(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x100) = param_2;
  return;
}



// void UserState__SetSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x163f40

void UserState::SetSuccBossStage(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x72) = param_2;
  return;
}



// void UserState__SetBagPosition (UserState_o* __this, System_Byte_array* weaponIDs, const MethodInfo* method);
// RVA 0x163f48

void UserState::SetBagPosition(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r10;
  undefined8 uVar10;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  
  if (param_2 != 0) {
    unaff_r10 = param_2 + 0x10;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar7) {
        return;
      }
      iVar8 = *(int *)(param_1 + 0x30);
      if (*(uint *)(param_2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar7);
      iVar6 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(uint *)(iVar8 + iVar6 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  if (iVar6 != 0) {
    unaff_r10 = iVar6 + 0x10;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar7) {
        return;
      }
      iVar9 = *(int *)(iVar8 + 0x24);
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar9 == 0) break;
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar7);
      iVar2 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(uint *)(iVar9 + iVar2 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  iStack_58 = iVar8;
  iStack_54 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2b3);
    *(undefined4 *)PTR_DAT_0127d594 = uVar5;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(iVar6);
  if (*(int *)(iVar6 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    (*(code *)*puStack_5c)(uStack_60);
    puVar4 = PTR_DAT_0127d594;
    if (iVar9 != 0) {
      uVar7 = 0;
      while( true ) {
        if (*(int *)(iVar9 + 0xc) <= (int)uVar7) {
          return;
        }
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = WeaponFactory::GetInstance(0,0);
        if (iVar8 == 0) break;
        iVar8 = WeaponFactory::CreateWeapon(iVar8,uVar7 & 0xff,0);
        if (*(uint *)(iVar9 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar8 == 0) break;
        uVar3 = *(undefined1 *)(iVar9 + 0x10 + uVar7);
        func_0x00e97d5c(&uStack_60,0xb,iVar8);
        (*(code *)*puStack_5c)(uStack_60,uVar3);
        if (*(uint *)(iVar9 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(iVar8,*(undefined1 *)(iVar9 + 0x10 + uVar7),0);
        if (*(int *)(iVar6 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_60,0x16);
        (*(code *)*puStack_5c)(uStack_60,iVar8);
        uVar7 = uVar7 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__SetAvatar (UserState_o* __this, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x163f9c

void UserState::SetAvatar(int param_1,int param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r10;
  undefined8 uVar9;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (param_2 != 0) {
    unaff_r10 = param_2 + 0x10;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar7) {
        return;
      }
      iVar8 = *(int *)(param_1 + 0x24);
      if (*(uint *)(param_2 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar8 == 0) break;
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar7);
      iVar6 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(uint *)(iVar8 + iVar6 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar9 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  iStack_3c = param_1;
  iStack_38 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2b3);
    *(undefined4 *)PTR_DAT_0127d594 = uVar4;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(iVar8);
  if (*(int *)(iVar8 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    puVar3 = PTR_DAT_0127d594;
    if (iVar6 != 0) {
      uVar7 = 0;
      while( true ) {
        if (*(int *)(iVar6 + 0xc) <= (int)uVar7) {
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = WeaponFactory::GetInstance(0,0);
        if (iVar5 == 0) break;
        iVar5 = WeaponFactory::CreateWeapon(iVar5,uVar7 & 0xff,0);
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar5 == 0) break;
        uVar2 = *(undefined1 *)(iVar6 + 0x10 + uVar7);
        func_0x00e97d5c(&uStack_44,0xb,iVar5);
        (*(code *)*puStack_40)(uStack_44,uVar2);
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(iVar5,*(undefined1 *)(iVar6 + 0x10 + uVar7),0);
        if (*(int *)(iVar8 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,iVar5);
        uVar7 = uVar7 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitWeapons (UserState_o* __this, System_Byte_array* ownedWeapons, const MethodInfo* method);
// RVA 0x163ff0

void UserState::InitWeapons(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2b3);
    *(undefined4 *)PTR_DAT_0127d594 = uVar3;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127d594;
    if (param_2 != 0) {
      uVar5 = 0;
      while( true ) {
        if (*(int *)(param_2 + 0xc) <= (int)uVar5) {
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = WeaponFactory::GetInstance(0,0);
        if (iVar4 == 0) break;
        iVar4 = WeaponFactory::CreateWeapon(iVar4,uVar5 & 0xff,0);
        if (*(uint *)(param_2 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar4 == 0) break;
        uVar1 = *(undefined1 *)(param_2 + 0x10 + uVar5);
        func_0x00e97d5c(&uStack_28,0xb,iVar4);
        (*(code *)*puStack_24)(uStack_28,uVar1);
        if (*(uint *)(param_2 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(iVar4,*(undefined1 *)(param_2 + 0x10 + uVar5),0);
        if (*(int *)(param_1 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,iVar4);
        uVar5 = uVar5 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitArmors (UserState_o* __this, System_Byte_array* ownedHeads, System_Byte_array* ownedBodies, System_Byte_array* ownedArms, System_Byte_array* ownedFeet, System_Byte_array* ownedBag, const MethodInfo* method);
// RVA 0x164108

void UserState::InitArmors
               (int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 extraout_r1;
  undefined1 uVar7;
  int extraout_r3;
  int extraout_r3_00;
  int *piVar8;
  int iVar9;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  int **ppiVar14;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iStack_38 = param_1;
  piStack_30 = param_4;
  if (cRam0141d9b0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar1;
    uVar1 = func_0x00e8e7f8(0x2a8);
    *(undefined4 *)PTR_DAT_0127e1cc = uVar1;
    uVar1 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar1;
    uVar1 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar1;
    cRam0141d9b0 = '\x01';
  }
  piStack_34 = param_3;
  ClearArmors(iStack_38);
  puStack_3c = (undefined4 *)PTR_DAT_0127e2fc;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc);
  puStack_40 = (undefined4 *)PTR_DAT_0127e2e0;
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e2e0);
  if (param_2 != (int *)0x0) {
    unaff_r11 = param_2 + 4;
    param_3 = (int *)0x0;
    puStack_2c = (undefined4 *)PTR_DAT_0127e1cc;
    for (unaff_r8 = (int *)0x0; (int)unaff_r8 < param_2[3]; unaff_r8 = (int *)((int)unaff_r8 + 1)) {
      unaff_r10 = (int *)func_0x00e919f4(*puStack_2c);
      Armor::_ctor(unaff_r10,0,unaff_r8,0);
      if ((int *)param_2[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r10 == (int *)0x0) goto LAB_0016859e;
      Armor::LoadConfig(unaff_r10,*(undefined1 *)((int)unaff_r11 + (int)unaff_r8),param_3,0);
      if ((int *)param_2[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      Armor::set_Level(unaff_r10,*(undefined1 *)((int)unaff_r11 + (int)unaff_r8),0);
      if (uVar2 == 0) goto LAB_0016859e;
      func_0x00e97d5c(&uStack_28,0x16,uVar2);
      (*(code *)*puStack_24)(uStack_28,unaff_r10);
      param_3 = param_3 + 1;
    }
    if (*(int *)(iStack_38 + 0x54) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      unaff_r10 = (int *)func_0x00e919f4(*puStack_3c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r10,*puStack_40);
      param_2 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        unaff_r11 = piStack_34 + 4;
        param_3 = (int *)0x1;
        for (uVar2 = 0; (int)uVar2 < param_2[3]; uVar2 = uVar2 + 1) {
          unaff_r8 = (int *)func_0x00e919f4(*puStack_2c);
          Armor::_ctor(unaff_r8,1,uVar2,0);
          if ((uint)param_2[3] <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (unaff_r8 == (int *)0x0) goto LAB_0016859e;
          Armor::LoadConfig(unaff_r8,*(undefined1 *)((int)unaff_r11 + uVar2),param_3,0);
          if ((uint)param_2[3] <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          Armor::set_Level(unaff_r8,*(undefined1 *)((int)unaff_r11 + uVar2),0);
          if (unaff_r10 == (int *)0x0) goto LAB_0016859e;
          func_0x00e97d5c(&uStack_28,0x16,unaff_r10);
          (*(code *)*puStack_24)(uStack_28,unaff_r8);
          param_3 = param_3 + 1;
        }
        if (*(int *)(iStack_38 + 0x54) != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,unaff_r10);
          unaff_r11 = (int *)func_0x00e919f4(*puStack_3c);
          System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*puStack_40);
          if (piStack_30 != (int *)0x0) {
            piVar6 = piStack_30 + 4;
            piVar8 = (int *)0x2;
            for (uVar2 = 0; param_3 = piStack_30, (int)uVar2 < piStack_30[3]; uVar2 = uVar2 + 1) {
              piStack_34 = piVar8;
              param_2 = (int *)func_0x00e919f4(*puStack_2c);
              Armor::_ctor(param_2,2,uVar2,0);
              if ((uint)param_3[3] <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piVar8 = piStack_34;
              unaff_r8 = piVar6;
              unaff_r10 = unaff_r11;
              if (param_2 == (int *)0x0) goto LAB_0016859e;
              Armor::LoadConfig(param_2,*(undefined1 *)((int)piVar6 + uVar2),piStack_34,0);
              if ((uint)piStack_30[3] <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Armor::set_Level(param_2,*(undefined1 *)((int)piVar6 + uVar2),0);
              param_3 = piVar8;
              unaff_r10 = piVar6;
              if (unaff_r11 == (int *)0x0) goto LAB_0016859e;
              func_0x00e97d5c(&uStack_28,0x16,unaff_r11);
              (*(code *)*puStack_24)(uStack_28,param_2);
              piVar8 = piVar8 + 1;
            }
            param_3 = piVar8;
            unaff_r10 = piVar6;
            if (*(int *)(iStack_38 + 0x54) != 0) {
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,unaff_r11);
              unaff_r10 = (int *)func_0x00e919f4(*puStack_3c);
              System.Collections.Generic.List<Cookie>::_ctor(unaff_r10,*puStack_40);
              if (param_5 != (int *)0x0) {
                piVar8 = param_5 + 4;
                param_3 = (int *)0x3;
                for (uVar2 = 0; unaff_r11 = piVar8, (int)uVar2 < param_5[3]; uVar2 = uVar2 + 1) {
                  piStack_30 = param_3;
                  param_2 = (int *)func_0x00e919f4(*puStack_2c);
                  Armor::_ctor(param_2,3,uVar2,0);
                  if ((uint)param_5[3] <= uVar2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar6 = piStack_30;
                  param_3 = param_5;
                  unaff_r8 = piVar8;
                  unaff_r11 = unaff_r10;
                  if (param_2 == (int *)0x0) goto LAB_0016859e;
                  Armor::LoadConfig(param_2,*(undefined1 *)((int)piVar8 + uVar2),piStack_30,0);
                  if ((uint)param_5[3] <= uVar2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Armor::set_Level(param_2,*(undefined1 *)((int)piVar8 + uVar2),0);
                  param_3 = piVar6;
                  unaff_r11 = piVar8;
                  if (unaff_r10 == (int *)0x0) goto LAB_0016859e;
                  func_0x00e97d5c(&uStack_28,0x16,unaff_r10);
                  (*(code *)*puStack_24)(uStack_28,param_2);
                  param_3 = piVar6 + 1;
                }
                if (*(int *)(iStack_38 + 0x54) != 0) {
                  func_0x00e97d5c(&uStack_28,0x16);
                  (*(code *)*puStack_24)(uStack_28,unaff_r10);
                  unaff_r10 = (int *)func_0x00e919f4(*puStack_3c);
                  System.Collections.Generic.List<Cookie>::_ctor(unaff_r10,*puStack_40);
                  param_2 = param_6;
                  if (param_6 != (int *)0x0) {
                    unaff_r11 = param_6 + 4;
                    piStack_30 = (int *)PTR_DAT_0127cb44;
                    for (uVar2 = 0; (int)uVar2 < param_6[3]; uVar2 = uVar2 + 1) {
                      param_3 = (int *)func_0x00e919f4(*puStack_2c);
                      Armor::_ctor(param_3,4,uVar2,0);
                      iVar3 = *piStack_30;
                      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar3 = *piStack_30;
                      }
                      unaff_r8 = *(int **)(*(int *)(iVar3 + 0x50) + 0x30);
                      if ((uint)param_6[3] <= uVar2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (param_3 == (int *)0x0) goto LAB_0016859e;
                      Armor::LoadConfig(param_3,*(undefined1 *)((int)unaff_r11 + uVar2),
                                        uVar2 + (int)unaff_r8 * 4,0);
                      if ((uint)param_6[3] <= uVar2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      Armor::set_Level(param_3,*(undefined1 *)((int)unaff_r11 + uVar2),0);
                      if (unaff_r10 == (int *)0x0) goto LAB_0016859e;
                      func_0x00e97d5c(&uStack_28,0x16,unaff_r10);
                      (*(code *)*puStack_24)(uStack_28,param_3);
                    }
                    if (*(int *)(iStack_38 + 0x54) != 0) {
                      func_0x00e97d5c(&uStack_28,0x16);
                      (*(code *)*puStack_24)(uStack_28,unaff_r10);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016859e:
  uVar12 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  uStack_44 = 0x1685a3;
  ppiVar14 = &piStack_48;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (piVar8 != (int *)0x0) {
    iVar10 = 0;
    do {
      iVar9 = 0;
      iVar4 = System.Array::GetLength(piVar8,0,0);
      iVar5 = extraout_r3;
      if (iVar4 <= iVar10) {
        return;
      }
      for (; iVar5 = System.Array::GetLength
                               (piVar8,1,0,iVar5,unaff_r8,unaff_r10,unaff_r11,param_2,uVar2,param_3)
          , iVar9 < iVar5; iVar9 = iVar9 + 1) {
        piVar6 = *(int **)(iVar3 + 0x4c);
        if (piVar6 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar5 = *(int *)(*piVar6 + 0x80);
        *(undefined1 *)((int)piVar6 + (iVar10 * *(int *)(piVar6[2] + 8) + iVar9) * iVar5 + 0x10) =
             *(undefined1 *)
              ((int)piVar8 +
              (iVar10 * *(int *)(piVar8[2] + 8) + iVar9) * *(int *)(*piVar8 + 0x80) + 0x10);
      }
      iVar10 = iVar10 + 1;
    } while( true );
  }
  uVar12 = func_0x00e899f0();
  piVar8 = (int *)((ulonglong)uVar12 >> 0x20);
  uVar1 = 0x168621;
  if (piVar8 == (int *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    uVar13 = 0;
    iVar10 = extraout_r3_00;
    for (iVar5 = 0;
        iVar10 = System.Array::GetLength
                           (piVar8,0,0,iVar10,iVar3,unaff_r10,uVar13,uVar2,param_3,ppiVar14,uVar1),
        iVar5 < iVar10; iVar5 = iVar5 + 1) {
      piVar6 = *(int **)((int)uVar12 + 0x60);
      bVar11 = piVar6 != (int *)0x0;
      uVar7 = extraout_r1;
      if (bVar11) {
        piVar6 = (int *)(iVar5 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + (int)piVar6);
        uVar7 = *(undefined1 *)
                 ((int)piVar8 + iVar5 * *(int *)(piVar8[2] + 8) * *(int *)(*piVar8 + 0x80) + 0x10);
      }
      if (bVar11) {
        *(undefined1 *)(piVar6 + 4) = uVar7;
        piVar6 = *(int **)((int)uVar12 + 0x60);
      }
      if (!bVar11 || piVar6 == (int *)0x0) goto LAB_001686aa;
      iVar10 = *(int *)(*piVar6 + 0x80);
      *(undefined1 *)((int)piVar6 + (iVar5 * *(int *)(piVar6[2] + 8) + 1) * iVar10 + 0x10) =
           *(undefined1 *)
            ((int)piVar8 + (iVar5 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80) + 0x10);
    }
  }
  return;
}



// void UserState__SetStageState (UserState_o* __this, System_Byte_array* stages, const MethodInfo* method);
// RVA 0x1645a4

void UserState::SetStageState(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 extraout_r1;
  undefined1 uVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (param_2 != (int *)0x0) {
    iVar6 = 0;
    do {
      iVar5 = 0;
      iVar1 = System.Array::GetLength(param_2,0,0);
      if (iVar1 <= iVar6) {
        return;
      }
      for (; iVar1 = System.Array::GetLength(param_2,1,0), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        piVar2 = *(int **)(param_1 + 0x4c);
        if (piVar2 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        *(undefined1 *)
         ((int)piVar2 + (iVar6 * *(int *)(piVar2[2] + 8) + iVar5) * *(int *)(*piVar2 + 0x80) + 0x10)
             = *(undefined1 *)
                ((int)param_2 +
                (iVar6 * *(int *)(param_2[2] + 8) + iVar5) * *(int *)(*param_2 + 0x80) + 0x10);
      }
      iVar6 = iVar6 + 1;
    } while( true );
  }
  uVar8 = func_0x00e899f0();
  piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
  if (piVar2 == (int *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    iVar6 = extraout_r3;
    for (iVar1 = 0; iVar6 = System.Array::GetLength(piVar2,0,0,iVar6,param_1), iVar1 < iVar6;
        iVar1 = iVar1 + 1) {
      piVar3 = *(int **)((int)uVar8 + 0x60);
      bVar7 = piVar3 != (int *)0x0;
      uVar4 = extraout_r1;
      if (bVar7) {
        piVar3 = (int *)(iVar1 * *(int *)(*piVar3 + 0x80) * *(int *)(piVar3[2] + 8) + (int)piVar3);
        uVar4 = *(undefined1 *)
                 ((int)piVar2 + iVar1 * *(int *)(piVar2[2] + 8) * *(int *)(*piVar2 + 0x80) + 0x10);
      }
      if (bVar7) {
        *(undefined1 *)(piVar3 + 4) = uVar4;
        piVar3 = *(int **)((int)uVar8 + 0x60);
      }
      if (!bVar7 || piVar3 == (int *)0x0) goto LAB_001686aa;
      iVar6 = *(int *)(*piVar3 + 0x80);
      *(undefined1 *)((int)piVar3 + (iVar1 * *(int *)(piVar3[2] + 8) + 1) * iVar6 + 0x10) =
           *(undefined1 *)
            ((int)piVar2 + (iVar1 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10);
    }
  }
  return;
}



// void UserState__SetStorageInfo (UserState_o* __this, System_Byte_array* storage, const MethodInfo* method);
// RVA 0x164620

void UserState::SetStorageInfo(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == (int *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar4 = 0; iVar1 = System.Array::GetLength(param_2,0,0), iVar4 < iVar1; iVar4 = iVar4 + 1)
    {
      piVar2 = *(int **)(param_1 + 0x60);
      bVar5 = piVar2 != (int *)0x0;
      uVar3 = extraout_r1;
      if (bVar5) {
        piVar2 = (int *)(iVar4 * *(int *)(*piVar2 + 0x80) * *(int *)(piVar2[2] + 8) + (int)piVar2);
        uVar3 = *(undefined1 *)
                 ((int)param_2 + iVar4 * *(int *)(param_2[2] + 8) * *(int *)(*param_2 + 0x80) + 0x10
                 );
      }
      if (bVar5) {
        *(undefined1 *)(piVar2 + 4) = uVar3;
        piVar2 = *(int **)(param_1 + 0x60);
      }
      if (!bVar5 || piVar2 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar2 + (iVar4 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)param_2 +
            (iVar4 * *(int *)(param_2[2] + 8) + 1) * *(int *)(*param_2 + 0x80) + 0x10);
    }
  }
  return;
}



// void UserState__ReviseData (UserState_o* __this, const MethodInfo* method);
// RVA 0x1646b4

void UserState::ReviseData(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar5) {
        iVar1 = *(int *)(param_1 + 0x60);
        if (iVar1 != 0) {
          iVar5 = 0;
          goto LAB_00168770;
        }
        break;
      }
      iVar1 = GetPropertyID(param_1,iVar5);
      if ((iVar1 != -1) && (iVar1 < 0x50)) {
        if (*(int *)(param_1 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        iVar2 = (*(code *)*puStack_1c)(uStack_20,iVar1);
        if (iVar2 == 0) break;
        iVar2 = Weapon::get_Level(iVar2,0);
        if (iVar2 != 0xf) {
          if (*(int *)(param_1 + 0x28) == 0) break;
          func_0x00e97d5c(&uStack_20,0x1f);
          iVar2 = (*(code *)*puStack_1c)(uStack_20,iVar1);
          if (iVar2 == 0) break;
          iVar2 = Weapon::get_Level(iVar2,0);
          if (iVar2 != 0) goto LAB_0016875c;
        }
        if (*(int *)(param_1 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        iVar1 = (*(code *)*puStack_1c)(uStack_20,iVar1);
        if (iVar1 == 0) break;
        Weapon::set_Level(iVar1,1,0);
      }
LAB_0016875c:
      iVar1 = *(int *)(param_1 + 0x30);
      iVar5 = iVar5 + 1;
    } while (iVar1 != 0);
  }
  goto LAB_0016880a;
LAB_00168770:
  do {
    iVar1 = System.Array::GetLength(iVar1,0,0);
    if (iVar1 <= iVar5) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x60);
    if (piVar3 == (int *)0x0) break;
    uVar4 = (uint)*(byte *)((int)piVar3 +
                           iVar5 * *(int *)(*piVar3 + 0x80) * *(int *)(piVar3[2] + 8) + 0x10);
    if ((uVar4 != 0) && (iVar1 = uVar4 - 1, iVar1 < 0x50)) {
      if (*(int *)(param_1 + 0x28) == 0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar2 = (*(code *)*puStack_1c)(uStack_20,iVar1);
      if (iVar2 == 0) break;
      iVar2 = Weapon::get_Level(iVar2,0);
      if (iVar2 != 0xf) {
        if (*(int *)(param_1 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        iVar2 = (*(code *)*puStack_1c)(uStack_20,iVar1);
        if (iVar2 == 0) break;
        iVar2 = Weapon::get_Level(iVar2,0);
        if (iVar2 != 0) goto LAB_00168802;
      }
      if (*(int *)(param_1 + 0x28) == 0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(uStack_20,iVar1);
      if (iVar1 == 0) break;
      Weapon::set_Level(iVar1,1,0);
    }
LAB_00168802:
    iVar1 = *(int *)(param_1 + 0x60);
    iVar5 = iVar5 + 1;
  } while (iVar1 != 0);
LAB_0016880a:
  func_0x00e899f0();
  return;
}



// int16_t UserState__GetSuccBossStageGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x164fc8

int UserState::GetSuccBossStageGetMithril(int param_1)

{
  return (int)*(short *)(param_1 + 0x74);
}



// int16_t UserState__GetCompletedLevelId (UserState_o* __this, const MethodInfo* method);
// RVA 0x164fd0

int UserState::GetCompletedLevelId(int param_1)

{
  return (int)*(short *)(param_1 + 0x82);
}



// void UserState__SetSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x1658d8

void UserState::SetSuccBossStageGetMithril(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x74) = param_2;
  return;
}



// void UserState__SetCompletedLevelId (UserState_o* __this, int32_t levelId, const MethodInfo* method);
// RVA 0x1658e0

void UserState::SetCompletedLevelId(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x82) = param_2;
  return;
}



// int64_t UserState__GetBossDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x16619c

undefined8 UserState::GetBossDate(int param_1)

{
  return *(undefined8 *)(param_1 + 0x78);
}



// bool UserState__GetTwitter (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661a4

undefined1 UserState::GetTwitter(int param_1)

{
  return *(undefined1 *)(param_1 + 0x88);
}



// bool UserState__GetFacebook (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661ac

undefined1 UserState::GetFacebook(int param_1)

{
  return *(undefined1 *)(param_1 + 0x89);
}



// OperatingInfo_o* UserState__get_OperInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661b4

undefined4 UserState::get_OperInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x104);
}



// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x166bc8

void UserState::InitBattleStates(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d9a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while (iVar3 = *(int *)(param_1 + 0x84), iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_24,0,*(undefined4 *)puVar1);
    (*(code *)*puStack_20)(uStack_24);
    uVar4 = uVar4 + 1;
    if (4 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 0x78) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)((int)uVar5 + 0x7c) = extraout_r2;
  return;
}



// void UserState__SetBossDate (UserState_o* __this, int64_t timer, const MethodInfo* method);
// RVA 0x166c4c

void UserState::SetBossDate(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_3;
  return;
}



// void UserState__SetTwitter (UserState_o* __this, bool twitter, const MethodInfo* method);
// RVA 0x166c58

void UserState::SetTwitter(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x88) = param_2;
  return;
}



// void UserState__SetFacebook (UserState_o* __this, bool facebook, const MethodInfo* method);
// RVA 0x166c60

void UserState::SetFacebook(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x89) = param_2;
  return;
}



// System_Byte_array* UserState__GetSuccSoloBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x168968

undefined4 UserState::GetSuccSoloBoss(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



// System_Byte_array* UserState__GetSuccCoopBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x168970

undefined4 UserState::GetSuccCoopBoss(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// System_Byte_array* UserState__GetSuccCoopBossGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x168978

undefined4 UserState::GetSuccCoopBossGetMithril(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// System_DateTime_o UserState__GetSoloSuccBossTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x168980

void UserState::GetSoloSuccBossTime(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0xa0);
  *param_1 = uVar1;
  return;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x1695dc

void UserState::SetSuccSoloBoss(int param_1,int param_2)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_2 != 0) {
    iVar4 = 0x10;
    while( true ) {
      uVar1 = iVar4 - 0x10;
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x8c);
      if (*(uint *)(param_2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + iVar4) = *(undefined1 *)(param_2 + iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 != 0) {
    iVar2 = 0x10;
    while( true ) {
      uVar1 = iVar2 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar5 + 0x90);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar2) = *(undefined1 *)(iVar4 + iVar2);
      iVar2 = iVar2 + 1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 != 0) {
    iVar2 = 0x10;
    while( true ) {
      uVar1 = iVar2 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar5 + 0x94);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar2) = *(undefined1 *)(iVar4 + iVar2);
      iVar2 = iVar2 + 1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  *(int *)(iVar4 + 0x98) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar4 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0xa0) = extraout_r3;
  return;
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x169630

void UserState::SetSuccCoopBoss(int param_1,int param_2)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_2 != 0) {
    iVar4 = 0x10;
    while( true ) {
      uVar1 = iVar4 - 0x10;
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x90);
      if (*(uint *)(param_2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + iVar4) = *(undefined1 *)(param_2 + iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 != 0) {
    iVar2 = 0x10;
    while( true ) {
      uVar1 = iVar2 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar5 + 0x94);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar2) = *(undefined1 *)(iVar4 + iVar2);
      iVar2 = iVar2 + 1;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)uVar5;
  *(int *)(iVar4 + 0x98) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar4 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0xa0) = extraout_r3;
  return;
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, System_Byte_array* succBossGetMithril, const MethodInfo* method);
// RVA 0x169684

void UserState::SetSuccCoopBossGetMithril(int param_1,int param_2)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 != 0) {
    iVar3 = 0x10;
    while( true ) {
      uVar1 = iVar3 - 0x10;
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x94);
      if (*(uint *)(param_2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + iVar3) = *(undefined1 *)(param_2 + iVar3);
      iVar3 = iVar3 + 1;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)uVar4;
  *(int *)(iVar3 + 0x98) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar3 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar3 + 0xa0) = extraout_r3;
  return;
}



// void UserState__SetSoloSuccBossTime (UserState_o* __this, System_DateTime_o data, const MethodInfo* method);
// RVA 0x1696d8

void UserState::SetSoloSuccBossTime
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  *(undefined4 *)(param_1 + 0x9c) = param_3;
  *(undefined4 *)(param_1 + 0xa0) = param_4;
  return;
}



// bool UserState__GetPurchaseRookie (UserState_o* __this, const MethodInfo* method);
// RVA 0x16b7f8

undefined1 UserState::GetPurchaseRookie(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa4);
}



// void UserState__SetPurchaseRookie (UserState_o* __this, bool purchaseRookie, const MethodInfo* method);
// RVA 0x16c44c

void UserState::SetPurchaseRookie(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xa4) = param_2;
  return;
}



// uint8_t UserState__GetRewardStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x16e584

undefined1 UserState::GetRewardStatus(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb8);
}



// void UserState__SetRewardStatus (UserState_o* __this, uint8_t status, const MethodInfo* method);
// RVA 0x16f200

void UserState::SetRewardStatus(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xb8) = param_2;
  return;
}



// int32_t UserState__GetUseMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c14

undefined4 UserState::GetUseMithril(int param_1)

{
  return *(undefined4 *)(param_1 + 0xbc);
}



// int32_t UserState__GetGameTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c1c

undefined4 UserState::GetGameTime(int param_1)

{
  return *(undefined4 *)(param_1 + 200);
}



// int32_t UserState__GetDiscountStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c24

undefined4 UserState::GetDiscountStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc0);
}



// System_String_o* UserState__GetDiscountTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c2c

undefined4 UserState::GetDiscountTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc4);
}



// void UserState__SetDiscountTime (UserState_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x172c34

void UserState::SetDiscountTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  return;
}



// int32_t UserState__GetShowNotify (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c3c

undefined4 UserState::GetShowNotify(int param_1)

{
  return *(undefined4 *)(param_1 + 0xcc);
}



// int32_t UserState__GetDiscountWeapon (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c44

undefined4 UserState::GetDiscountWeapon(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}



// void UserState__SetDiscountWeapon (UserState_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x172c4c

void UserState::SetDiscountWeapon(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  return;
}



// int32_t UserState__GetShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c54

undefined4 UserState::GetShowMovieTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}



// System_String_o* UserState__GetShowMovieDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c5c

undefined4 UserState::GetShowMovieDate(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd8);
}



// void UserState__SetShowMovieDate (UserState_o* __this, System_String_o* date, const MethodInfo* method);
// RVA 0x172c64

void UserState::SetShowMovieDate(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd8) = param_2;
  return;
}



// void UserState__SetUseMithril (UserState_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x1739a4

void UserState::SetUseMithril(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  return;
}



// void UserState__SetGameTime (UserState_o* __this, int32_t gtime, const MethodInfo* method);
// RVA 0x1739ac

void UserState::SetGameTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 200) = param_2;
  return;
}



// void UserState__SetDiscountStatus (UserState_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x1739b4

void UserState::SetDiscountStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  return;
}



// void UserState__SetShowNotify (UserState_o* __this, int32_t show, const MethodInfo* method);
// RVA 0x1739bc

void UserState::SetShowNotify(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  return;
}



// void UserState__SetShowMovieTime (UserState_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x1739c4

void UserState::SetShowMovieTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  return;
}



// bool UserState__GetBladePad (UserState_o* __this, const MethodInfo* method);
// RVA 0x1745e4

undefined1 UserState::GetBladePad(int param_1)

{
  return *(undefined1 *)(param_1 + 0x66);
}



// void UserState__SetBladePad (UserState_o* __this, bool isBladPad, const MethodInfo* method);
// RVA 0x17534c

void UserState::SetBladePad(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x66) = param_2;
  return;
}



// void UserState__SaveBattleStates (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17922c

void UserState::SaveBattleStates(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da50 == '\0') {
    uVar3 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141da50 = '\x01';
  }
  if (*(int *)(param_1 + 0x84) != 0 && param_2 != 0) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x84) + 0xc);
    func_0x00e97d5c(&uStack_28,9,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar1);
    puVar2 = PTR_DAT_0127e234;
    iVar4 = *(int *)(param_1 + 0x84);
    if (iVar4 != 0) {
      uVar5 = 0;
      do {
        if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) {
          return;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + uVar5 * 4 + 0x10) == 0) break;
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)puVar2);
        (*(code *)*puStack_24)(uStack_28,param_2);
        iVar4 = *(int *)(param_1 + 0x84);
        uVar5 = uVar5 + 1;
      } while (iVar4 != 0);
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x179ff8

void UserState::LoadBattleStates(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da54 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da54 = '\x01';
  }
  if (param_2 == 0) {
LAB_0017e09c:
    uVar6 = func_0x00e899f0();
    System.Object::_ctor((int)uVar6,0);
    *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_28,0xd,param_2);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127e234;
  if (iVar3 != 0) {
    uVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x84);
      if (iVar5 == 0) goto LAB_0017e09c;
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + uVar4 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStack_28,2,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,param_2);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  return;
}



// int64_t UserState__GetLastLoginTicks (UserState_o* __this, const MethodInfo* method);
// RVA 0x1815a0

undefined8 UserState::GetLastLoginTicks(int param_1)

{
  return *(undefined8 *)(param_1 + 0xe8);
}



// int64_t UserState__GetNextLoginInterval (UserState_o* __this, const MethodInfo* method);
// RVA 0x1815a8

undefined8 UserState::GetNextLoginInterval(int param_1)

{
  return *(undefined8 *)(param_1 + 0xf0);
}



// void UserState__SetLastLoginTicks (UserState_o* __this, int64_t ticks, const MethodInfo* method);
// RVA 0x182354

void UserState::SetLastLoginTicks(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  *(undefined4 *)(param_1 + 0xec) = param_3;
  return;
}



// void UserState__SetNextLoginInterval (UserState_o* __this, int64_t interval, const MethodInfo* method);
// RVA 0x182360

void UserState::SetNextLoginInterval(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_3;
  return;
}



// void UserState___ctor (UserState_o* __this, const MethodInfo* method);
// RVA 0x1823fc

void UserState::_ctor(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d998 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar9;
    uVar9 = func_0x00e8e7f8(0x2aa);
    *(undefined4 *)PTR_DAT_0127e308 = uVar9;
    uVar9 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ae);
    *(undefined4 *)PTR_DAT_0127e304 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2af);
    *(undefined4 *)PTR_DAT_0127e30c = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b0);
    *(undefined4 *)PTR_DAT_0127e310 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b1);
    *(undefined4 *)PTR_DAT_0127e3fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b2);
    *(undefined4 *)PTR_DAT_0127e338 = uVar9;
    uVar9 = func_0x00e8e864(0x80000180);
    *(undefined4 *)PTR_DAT_0127e2cc = uVar9;
    uVar9 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar9;
    uVar9 = func_0x00e8e864(0x80000182);
    *(undefined4 *)PTR_DAT_0127e2d4 = uVar9;
    uVar9 = func_0x00e8e864(0x80000183);
    *(undefined4 *)PTR_DAT_0127e2d8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000184);
    *(undefined4 *)PTR_DAT_0127e2dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar9;
    uVar9 = func_0x00e8f1d0(0x39e);
    *(undefined4 *)PTR_DAT_0127e684 = uVar9;
    uVar9 = func_0x00e8f1d0(0x39f);
    *(undefined4 *)PTR_DAT_0127e688 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a0);
    *(undefined4 *)PTR_DAT_0127e68c = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a1);
    cRam0141d998 = '\x01';
    *(undefined4 *)PTR_DAT_0127e690 = uVar9;
  }
  puVar4 = PTR_DAT_0127e684;
  puVar5 = PTR_DAT_0127e680;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)PTR_DAT_0127e680;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)puVar5;
  puVar5 = PTR_DAT_0127e688;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)puVar4;
  puVar4 = PTR_DAT_0127e68c;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)puVar5;
  puVar6 = PTR_DAT_0127e690;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)puVar4;
  puVar5 = PTR_DAT_0127cb44;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)puVar6;
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  puVar4 = PTR_DAT_0127c75c;
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
  uVar13 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar13);
  uVar9 = func_0x00e860a0(uVar13,uVar9);
  *(undefined4 *)(param_1 + 0x24) = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e860a0(uVar9,uVar13);
  *(undefined4 *)(param_1 + 0x30) = uVar9;
  puVar8 = PTR_DAT_0127e308;
  *(undefined1 *)(param_1 + 0x34) = **(undefined1 **)(*(int *)puVar5 + 0x50);
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar8);
  puVar7 = PTR_DAT_0127e2cc;
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e2cc);
  *(undefined4 *)(param_1 + 0x48) = uVar9;
  puVar4 = PTR_DAT_0127d124;
  uVar9 = *(undefined4 *)PTR_DAT_0127d124;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x50);
  uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x54);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar15,uVar13);
  *(undefined4 *)(param_1 + 0x4c) = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar2 = *(undefined1 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x75);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar2,2);
  *(undefined4 *)(param_1 + 0x60) = uVar9;
  *(undefined1 *)(param_1 + 100) = 1;
  puVar6 = PTR_DAT_0127e230;
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x80) = 1;
  *(undefined1 *)(param_1 + 0x81) = 2;
  *(undefined2 *)(param_1 + 0x82) = 0xffff;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e860a0(uVar9,5);
  *(undefined4 *)(param_1 + 0x84) = uVar9;
  puVar4 = PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e860a0(uVar9,uVar13);
  *(undefined4 *)(param_1 + 0x8c) = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e860a0(uVar9,uVar13);
  *(undefined4 *)(param_1 + 0x90) = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e860a0(uVar9,uVar13);
  *(undefined4 *)(param_1 + 0x94) = uVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0xa0) = uStack_24;
  puVar3 = PTR_DAT_0127d808;
  *(undefined8 *)(param_1 + 0x98) = uStack_2c;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  System.Object::_ctor(uVar9,0);
  *(undefined4 *)(param_1 + 0xa8) = uVar9;
  puVar3 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127e348;
  *(undefined4 *)(param_1 + 0xb0) = **(undefined4 **)(iVar10 + 0x50);
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
  Promotion::_ctor();
  *(undefined4 *)(param_1 + 0xe0) = uVar9;
  System.Object::_ctor(param_1,0);
  SetSuit(param_1,1);
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e2d0);
  *(undefined4 *)(param_1 + 0x28) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e304);
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e2d4);
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e30c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e2d8);
  *(undefined4 *)(param_1 + 0x54) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)puVar8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)puVar7);
  *(undefined4 *)(param_1 + 0x48) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e310);
  System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e2dc);
  *(undefined4 *)(param_1 + 0x58) = uVar9;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3fc);
  WeaponUpgrade::_ctor(uVar9,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar9;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  piVar11 = (int *)func_0x00e860a0(uVar9,5);
  *(int **)(param_1 + 0x84) = piVar11;
  iVar10 = BattleStateFactory::GetInstance(0,0);
  if ((iVar10 == 0) ||
     (puVar12 = (undefined4 *)BattleStateFactory::Create(iVar10,0,0), piVar11 == (int *)0x0))
  goto LAB_00186be2;
  if (piVar11[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar12 == (undefined4 *)0x0) ||
     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar12), iVar10 != 0)) {
    piVar11[4] = (int)puVar12;
    piVar11 = *(int **)(param_1 + 0x84);
    iVar10 = BattleStateFactory::GetInstance(0,0);
    if ((iVar10 == 0) ||
       (puVar12 = (undefined4 *)BattleStateFactory::Create(iVar10,1,0), piVar11 == (int *)0x0)) {
LAB_00186bd6:
      func_0x00e899f0();
    }
    else {
      if ((uint)piVar11[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar12 == (undefined4 *)0x0) ||
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar12), iVar10 != 0)) {
        piVar11[5] = (int)puVar12;
        piVar11 = *(int **)(param_1 + 0x84);
        iVar10 = BattleStateFactory::GetInstance(0,0);
        if ((iVar10 == 0) ||
           (puVar12 = (undefined4 *)BattleStateFactory::Create(iVar10,2,0), piVar11 == (int *)0x0))
        goto LAB_00186bd6;
        if ((uint)piVar11[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar12 == (undefined4 *)0x0) ||
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar12), iVar10 != 0)) {
          piVar11[6] = (int)puVar12;
          piVar11 = *(int **)(param_1 + 0x84);
          iVar10 = BattleStateFactory::GetInstance(0,0);
          if ((iVar10 == 0) ||
             (puVar12 = (undefined4 *)BattleStateFactory::Create(iVar10,3,0), piVar11 == (int *)0x0)
             ) goto LAB_00186bd6;
          if ((uint)piVar11[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar12 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar12), iVar10 != 0)) {
            piVar11[7] = (int)puVar12;
            piVar11 = *(int **)(param_1 + 0x84);
            iVar10 = BattleStateFactory::GetInstance(0,0);
            if ((iVar10 == 0) ||
               (puVar12 = (undefined4 *)BattleStateFactory::Create(iVar10,4,0),
               piVar11 == (int *)0x0)) goto LAB_00186bd6;
            if ((uint)piVar11[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar12 == (undefined4 *)0x0) ||
               (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar12), iVar10 != 0)) {
              piVar11[8] = (int)puVar12;
              uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e338);
              OperatingInfo::_ctor(uVar9,0);
              *(undefined4 *)(param_1 + 0x104) = uVar9;
              uVar9 = *(undefined4 *)puVar4;
              uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
              func_0x00e87108(uVar9);
              uVar9 = func_0x00e860a0(uVar9,uVar13);
              *(undefined4 *)(param_1 + 0x8c) = uVar9;
              uVar9 = *(undefined4 *)puVar4;
              uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              uVar9 = func_0x00e860a0(uVar9,uVar13);
              *(undefined4 *)(param_1 + 0x90) = uVar9;
              uVar9 = *(undefined4 *)puVar4;
              uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              uVar9 = func_0x00e860a0(uVar9,uVar13);
              *(undefined4 *)(param_1 + 0x94) = uVar9;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e89c8c();
  func_0x001893f8();
LAB_00186be2:
  uVar16 = func_0x00e899f0();
  if (cRam0141d9e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141d9e8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb44;
  uVar14 = 0;
  while( true ) {
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    if (*(int *)(*(int *)(iVar10 + 0x50) + 8) <= (int)uVar14) break;
    iVar10 = *(int *)((int)uVar16 + 0x24);
    if (iVar10 == 0) {
      uVar16 = func_0x00e899f0();
      *(int *)((int)uVar16 + 0x104) = (int)((ulonglong)uVar16 >> 0x20);
      return;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar14 * 4;
    uVar14 = uVar14 + 1;
    *(int *)(iVar10 + iVar1 + 0x10) = (int)((ulonglong)uVar16 >> 0x20);
  }
  return;
}



// void UserState__SetSuit (UserState_o* __this, int32_t avatarID, const MethodInfo* method);
// RVA 0x182be8

void UserState::SetSuit(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (cRam0141d9e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9e8 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) break;
    iVar4 = *(int *)(param_1 + 0x24);
    if (iVar4 == 0) {
      uVar6 = func_0x00e899f0();
      *(int *)((int)uVar6 + 0x104) = (int)((ulonglong)uVar6 >> 0x20);
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar4 + iVar1 + 0x10) = param_2;
  }
  return;
}



// void UserState__set_OperInfo (UserState_o* __this, OperatingInfo_o* value, const MethodInfo* method);
// RVA 0x182c74

void UserState::set_OperInfo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x104) = param_2;
  return;
}



// void UserState__Init (UserState_o* __this, const MethodInfo* method);
// RVA 0x182c7c

int UserState::Init(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar12;
  undefined4 extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  int *extraout_r2_06;
  int *piVar13;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d99c == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar8;
    uVar8 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar8;
    uVar8 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar8;
    cRam0141d99c = '\x01';
  }
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  SetMithril(param_1,0);
  puVar2 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  *(undefined1 *)(param_1 + 0x34) = **(undefined1 **)(iVar9 + 0x50);
  puVar3 = PTR_DAT_0127e640;
  *(undefined4 *)(param_1 + 0xf8) = 5000;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  puVar4 = PTR_DAT_0127e644;
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)puVar3;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)puVar4;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  SetCash(param_1,0);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0xffff;
  puVar3 = PTR_DAT_0127ca38;
  uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  iStack_54 = param_1;
  func_0x00e87108(uVar8);
  iStack_48 = func_0x00e860a0(uVar8,uVar15);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar15);
  iVar10 = func_0x00e860a0(uVar15,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  func_0x00e87108(uVar8);
  iStack_30 = func_0x00e860a0(uVar8,0x2f);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar15);
  iStack_34 = func_0x00e860a0(uVar15,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar8);
  iStack_38 = func_0x00e860a0(uVar8,uVar15);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar15);
  iStack_3c = func_0x00e860a0(uVar15,uVar8);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar15);
  iStack_40 = func_0x00e860a0(uVar15,uVar8);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar15);
  uStack_44 = func_0x00e860a0(uVar15,uVar8);
  puVar4 = PTR_DAT_0127d124;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  uVar15 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar15);
  piStack_4c = (int *)func_0x00e86138(uVar15,uVar8,2);
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
  uStack_50 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54);
  uVar8 = *(undefined4 *)puVar4;
  func_0x00e87108(uVar8);
  piVar11 = (int *)func_0x00e86138(uVar8,uVar15,uStack_50);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x6c);
  func_0x00e87108(uVar15);
  uStack_50 = func_0x00e860a0(uVar15,uVar8);
  uVar15 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar15);
  uStack_58 = func_0x00e860a0(uVar15,uVar8);
  uVar14 = *(uint *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar14);
  iVar9 = iStack_30;
  uVar18 = func_0x00e860a0(uVar14,uVar8);
  if (iVar9 != 0) {
    piVar13 = extraout_r2_00;
    if (*(int *)(iVar9 + 0xc) == 0) {
      uStack_5c = (int)uVar18;
      func_0x00e89b48();
      func_0x00e89944();
      uVar18 = CONCAT44(extraout_r1,uStack_5c);
      piVar13 = extraout_r2_01;
    }
    iVar12 = iStack_34;
    iVar7 = iStack_54;
    uStack_5c = (undefined4)uVar18;
    *(undefined1 *)(iVar9 + 0x10) = 1;
    uVar14 = 0;
    if (iStack_34 != 0) {
      if (*(int *)(iStack_34 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar18 = CONCAT44(extraout_r1_00,uStack_5c);
        piVar13 = extraout_r2_02;
      }
      iVar5 = iStack_38;
      uStack_5c = (undefined4)uVar18;
      *(undefined1 *)(iVar12 + 0x10) = 1;
      uVar14 = 0;
      if (iStack_38 != 0) {
        if (*(int *)(iStack_38 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = CONCAT44(extraout_r1_01,uStack_5c);
          piVar13 = extraout_r2_03;
        }
        iVar12 = iStack_3c;
        uStack_5c = (undefined4)uVar18;
        *(undefined1 *)(iVar5 + 0x10) = 1;
        uVar14 = 0;
        if (iStack_3c != 0) {
          if (*(int *)(iStack_3c + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar18 = CONCAT44(extraout_r1_02,uStack_5c);
            piVar13 = extraout_r2_04;
          }
          iVar5 = iStack_40;
          uStack_5c = (undefined4)uVar18;
          *(undefined1 *)(iVar12 + 0x10) = 1;
          uVar14 = 0;
          if (iStack_40 != 0) {
            if (*(int *)(iStack_40 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar18 = CONCAT44(extraout_r1_03,uStack_5c);
              piVar13 = extraout_r2_05;
            }
            uVar14 = uStack_44;
            uStack_5c = (undefined4)uVar18;
            *(undefined1 *)(iVar5 + 0x10) = 1;
            if (uStack_44 != 0) {
              if (*(int *)(uStack_44 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_r1_04,uStack_5c);
                piVar13 = extraout_r2_06;
              }
              iVar12 = (int)((ulonglong)uVar18 >> 0x20);
              uStack_5c = (undefined4)uVar18;
              bVar17 = piVar11 != (int *)0x0;
              *(undefined1 *)(uVar14 + 0x10) = 1;
              if (bVar17) {
                uVar14 = (uint)*(byte *)(iVar7 + 0x51);
                iVar12 = (*(int *)(piVar11[2] + 8) * (uint)*(byte *)(iVar7 + 0x50) + uVar14) *
                         *(int *)(*piVar11 + 0x80);
                piVar13 = piVar11 + 4;
                piStack_60 = piVar11;
              }
              if (bVar17) {
                *(undefined1 *)((int)piVar13 + iVar12) = 1;
                uVar14 = (uint)*(byte *)(iVar7 + 0x50);
                iVar12 = *(int *)(*piVar11 + 0x80) *
                         (*(int *)(piVar11[2] + 8) * uVar14 +
                          *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54) + -1);
              }
              if (bVar17) {
                *(undefined1 *)((int)piVar13 + iVar12) = 1;
                iVar9 = iStack_48;
              }
              if (bVar17 && iVar9 != 0) {
                uVar14 = *(uint *)(iVar9 + 0xc);
                if (uVar14 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar14 = *(uint *)(iVar9 + 0xc);
                }
                *(undefined1 *)(iVar9 + 0x10) = 1;
                if (uVar14 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar14 = *(uint *)(iVar9 + 0xc);
                }
                *(undefined1 *)(iVar9 + 0x11) = 0x53;
                if (uVar14 < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar9 + 0x12) = 0x58;
                uVar14 = 0;
                if (piStack_4c != (int *)0x0) {
                  piVar11 = piStack_4c + 4;
                  *(undefined1 *)piVar11 = 0x53;
                  iVar9 = iVar10 + 0x10;
                  *(undefined1 *)((int)piVar11 + *(int *)(*piStack_4c + 0x80)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(piStack_4c[2] + 8) * *(int *)(*piStack_4c + 0x80)) =
                       0x57;
                  *(undefined1 *)
                   ((int)piVar11 + (*(int *)(piStack_4c[2] + 8) + 1) * *(int *)(*piStack_4c + 0x80))
                       = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(piStack_4c[2] + 8) * *(int *)(*piStack_4c + 0x80) * 2) =
                       0x59;
                  *(undefined1 *)
                   ((int)piVar11 +
                   *(int *)(*piStack_4c + 0x80) * (*(int *)(piStack_4c[2] + 8) << 1 | 1U)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(piStack_4c[2] + 8) * *(int *)(*piStack_4c + 0x80) * 3) =
                       0x5a;
                  *(undefined1 *)
                   ((int)piVar11 +
                   (*(int *)(piStack_4c[2] + 8) * 3 + 1) * *(int *)(*piStack_4c + 0x80)) = 2;
                  *(undefined1 *)
                   (piVar11 + *(int *)(piStack_4c[2] + 8) * *(int *)(*piStack_4c + 0x80)) = 0x5b;
                  uVar14 = 0;
                  uVar16 = 0;
                  *(undefined1 *)
                   ((int)piVar11 +
                   *(int *)(*piStack_4c + 0x80) * (*(int *)(piStack_4c[2] + 8) << 2 | 1U)) = 2;
                  while( true ) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar10 == 0) goto LAB_001872e2;
                    if (*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8) <= (int)uVar16) break;
                    if (*(uint *)(iVar10 + 0xc) <= uVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined1 *)(iVar9 + uVar16) = 0;
                    uVar16 = uVar16 + 1;
                  }
                  if (*(uint *)(iVar10 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar10 + 0x14) = 0;
                  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                  AchievementState::_ctor(uVar8,0);
                  *(undefined4 *)(iVar7 + 0xfc) = uVar8;
                  InitWeapons(iVar7,iStack_30);
                  iStack_6c = iStack_40;
                  uStack_68 = uStack_44;
                  InitArmors(iVar7,iStack_34,iStack_38,iStack_3c);
                  SetStorageInfo(iVar7,piStack_4c);
                  SetBagPosition(iVar7,iStack_48);
                  SetAvatar(iVar7,iVar10);
                  SetStageState(iVar7,piStack_60);
                  SetSuccSoloBoss(iVar7,uStack_50);
                  SetSuccCoopBoss(iVar7,uStack_58);
                  SetSuccCoopBossGetMithril(iVar7,uStack_5c);
                  iVar9 = *(int *)(iVar7 + 0x24);
                  if (iVar9 != 0) {
                    if (*(uint *)(iVar9 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar10 = GetArmor(iVar7,4,*(undefined4 *)(iVar9 + 0x20));
                    if (iVar10 != 0) {
                      uVar6 = Armor::get_BagNum(iVar10,0);
                      *(undefined1 *)(iVar7 + 0x34) = uVar6;
                      iVar9 = UnityEngine.iPhone::get_generation(0,0);
                      *(uint *)(iVar7 + 0x100) = (uint)(iVar9 != 0xc);
                      InitBattleStates(iVar7);
                      *(undefined1 *)(iVar7 + 0x70) = 0;
                      *(undefined2 *)(iVar7 + 0x72) = 0;
                      *(undefined2 *)(iVar7 + 0x74) = 0;
                      puVar2 = PTR_DAT_0127c1ec;
                      *(undefined4 *)(iVar7 + 0x78) = 0;
                      *(undefined4 *)(iVar7 + 0x7c) = 0;
                      *(undefined2 *)(iVar7 + 0x88) = 0;
                      *(undefined1 *)(iVar7 + 0xb8) = 0;
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_2c,0,0);
                      *(undefined4 *)(iVar7 + 0xa0) = uStack_24;
                      puVar2 = PTR_DAT_0127e348;
                      *(undefined8 *)(iVar7 + 0x98) = uStack_2c;
                      *(undefined1 *)(iVar7 + 0xa4) = 0;
                      uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
                      Promotion::_ctor();
                      *(undefined4 *)(iVar7 + 0xe0) = uVar8;
                      *(undefined1 *)(iVar7 + 0x20) = 1;
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001872e2:
  uVar18 = func_0x00e899f0();
  uStack_70 = 0x1872e7;
  iStack_7c = iVar9;
  uStack_78 = uVar14;
  iStack_74 = (int)register0x00000054 + -8;
  if (*(int *)((int)uVar18 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_84,0x1f);
    iVar9 = (*(code *)*puStack_80)(uStack_84,(int)((ulonglong)uVar18 >> 0x20));
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_84,0x1f);
      iVar9 = (*(code *)*puStack_80)(uStack_84,extraout_r2_07);
      return iVar9;
    }
  }
  uVar18 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar9 = *(int *)((int)uVar18 + 0x30);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar9 + uVar14 * 4 + 0x10) + -1;
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x5c);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar10 = 0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    cRam0141cc38 = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    iVar10 = *(int *)(iVar10 + 0x58);
    if (iVar10 != 0) {
      sVar1 = *(short *)(iVar10 + 10);
      uVar8 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 8) = uVar8;
      uVar8 = *(undefined4 *)puVar2;
      sVar1 = *(short *)(iVar10 + 10);
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 0xc) = uVar8;
      iVar7 = 4;
      while( true ) {
        uVar14 = iVar7 - 4;
        if ((int)*(short *)(iVar10 + 10) <= (int)uVar14) {
          return (int)*(short *)(iVar10 + 10);
        }
        iVar12 = *(int *)(iVar9 + 0xc);
        uVar8 = UnitDataTable::GetData(iVar10,uVar14,0,0);
        if (iVar12 == 0) break;
        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar12 + iVar7 * 4) = uVar8;
        iVar12 = *(int *)(iVar9 + 8);
        uVar8 = UnitDataTable::GetData(iVar10,uVar14,1,0);
        if (iVar12 == 0) break;
        if (*(uint *)(iVar12 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar12 + iVar7 * 4) = uVar8;
        iVar7 = iVar7 + 1;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar9 = *(int *)((int)uVar18 + 8);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar9 + uVar14 * 4 + 0x10);
  }
  uVar18 = func_0x00e899f0();
  uVar16 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar9 = *(int *)((int)uVar18 + 0xc);
  if (iVar9 == 0) {
    uVar18 = func_0x00e899f0();
    iVar9 = (int)uVar18;
    *(undefined4 *)(iVar9 + 8) = 0x41200000;
    *(undefined4 *)(iVar9 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar9 + 0x14) = 0x3f000000;
    iVar10 = System.Object::_ctor(iVar9,0);
    *(uint *)(iVar9 + 0x14) = uVar14;
    *(int *)(iVar9 + 8) = (int)((ulonglong)uVar18 >> 0x20);
    *(undefined4 *)(iVar9 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar9 + 0x10) = extraout_r3;
    return iVar10;
  }
  if (*(uint *)(iVar9 + 0xc) <= uVar16) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar9 + uVar16 * 4 + 0x10);
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, int32_t id, const MethodInfo* method);
// RVA 0x1832e8

int UserState::GetArmor(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar5 = (*(code *)*puStack_14)(uStack_18,param_2);
    if (iVar5 != 0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      iVar5 = (*(code *)*puStack_14)(uStack_18,param_3);
      return iVar5;
    }
  }
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 0x30);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar5 + uVar9 * 4 + 0x10) + -1;
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x5c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  iVar7 = 0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    iVar7 = *(int *)(iVar7 + 0x58);
    if (iVar7 != 0) {
      sVar1 = *(short *)(iVar7 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar5 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = *(short *)(iVar7 + 10);
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar5 + 0xc) = uVar3;
      iVar4 = 4;
      while( true ) {
        uVar9 = iVar4 - 4;
        if ((int)*(short *)(iVar7 + 10) <= (int)uVar9) {
          return (int)*(short *)(iVar7 + 10);
        }
        iVar8 = *(int *)(iVar5 + 0xc);
        uVar3 = UnitDataTable::GetData(iVar7,uVar9,0,0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar8 + iVar4 * 4) = uVar3;
        iVar8 = *(int *)(iVar5 + 8);
        uVar3 = UnitDataTable::GetData(iVar7,uVar9,1,0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar8 + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 8);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar5 + uVar9 * 4 + 0x10);
  }
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 0xc);
  if (iVar5 == 0) {
    uVar10 = func_0x00e899f0();
    iVar5 = (int)uVar10;
    *(undefined4 *)(iVar5 + 8) = 0x41200000;
    *(undefined4 *)(iVar5 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar5 + 0x14) = 0x3f000000;
    iVar7 = System.Object::_ctor(iVar5,0);
    *(uint *)(iVar5 + 0x14) = uVar9;
    *(int *)(iVar5 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)(iVar5 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x10) = extraout_r3;
    return iVar7;
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar5 + uVar6 * 4 + 0x10);
}



// int32_t UserState__GetPropertyID (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x183328

int UserState::GetPropertyID(int param_1,uint param_2)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar8 + param_2 * 4 + 0x10) + -1;
  }
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 0x5c);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  iVar6 = 0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    iVar6 = *(int *)(iVar6 + 0x58);
    if (iVar6 != 0) {
      sVar1 = *(short *)(iVar6 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar8 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = *(short *)(iVar6 + 10);
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar8 + 0xc) = uVar3;
      iVar4 = 4;
      while( true ) {
        uVar9 = iVar4 - 4;
        if ((int)*(short *)(iVar6 + 10) <= (int)uVar9) {
          return (int)*(short *)(iVar6 + 10);
        }
        iVar7 = *(int *)(iVar8 + 0xc);
        uVar3 = UnitDataTable::GetData(iVar6,uVar9,0,0);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar7 + iVar4 * 4) = uVar3;
        iVar7 = *(int *)(iVar8 + 8);
        uVar3 = UnitDataTable::GetData(iVar6,uVar9,1,0);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar7 + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar8 = *(int *)((int)uVar10 + 8);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar8 + uVar9 * 4 + 0x10);
  }
  uVar10 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar8 = *(int *)((int)uVar10 + 0xc);
  if (iVar8 == 0) {
    uVar10 = func_0x00e899f0();
    iVar8 = (int)uVar10;
    *(undefined4 *)(iVar8 + 8) = 0x41200000;
    *(undefined4 *)(iVar8 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar8 + 0x14) = 0x3f000000;
    iVar6 = System.Object::_ctor(iVar8,0);
    *(uint *)(iVar8 + 0x14) = uVar9;
    *(int *)(iVar8 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)(iVar8 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar8 + 0x10) = extraout_r3;
    return iVar6;
  }
  if (*(uint *)(iVar8 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar8 + uVar5 * 4 + 0x10);
}



// void UserState__InitWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x183350

int UserState::InitWeaponUpgrade(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  iVar7 = 0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    iVar7 = *(int *)(iVar7 + 0x58);
    if (iVar7 != 0) {
      sVar1 = *(short *)(iVar7 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar5 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = *(short *)(iVar7 + 10);
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar5 + 0xc) = uVar3;
      iVar4 = 4;
      while( true ) {
        uVar9 = iVar4 - 4;
        if ((int)*(short *)(iVar7 + 10) <= (int)uVar9) {
          return (int)*(short *)(iVar7 + 10);
        }
        iVar8 = *(int *)(iVar5 + 0xc);
        uVar3 = UnitDataTable::GetData(iVar7,uVar9,0,0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar8 + iVar4 * 4) = uVar3;
        iVar8 = *(int *)(iVar5 + 8);
        uVar3 = UnitDataTable::GetData(iVar7,uVar9,1,0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar8 + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 8);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar5 + uVar9 * 4 + 0x10);
  }
  uVar10 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 0xc);
  if (iVar5 == 0) {
    uVar10 = func_0x00e899f0();
    iVar5 = (int)uVar10;
    *(undefined4 *)(iVar5 + 8) = 0x41200000;
    *(undefined4 *)(iVar5 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar5 + 0x14) = 0x3f000000;
    iVar7 = System.Object::_ctor(iVar5,0);
    *(uint *)(iVar5 + 0x14) = uVar9;
    *(int *)(iVar5 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)(iVar5 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x10) = extraout_r3;
    return iVar7;
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar5 + uVar6 * 4 + 0x10);
}



// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x183368

void UserState::InitStorages(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 extraout_r1;
  char cVar8;
  int *piVar9;
  char extraout_r2;
  uint uVar10;
  bool bVar11;
  
  if (cRam0141d9a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar4;
    cRam0141d9a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  uVar1 = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x75);
  uVar4 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e86138(uVar4,uVar1,2);
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  if (param_3 != 0) {
    for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(param_3 + 0xc); uVar10 = uVar10 + 1) {
      if (*(uint *)(param_3 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      cVar8 = *(char *)(param_3 + 0x10 + uVar10);
      if (cVar8 != '\0') {
        if (*(uint *)(param_3 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          cVar8 = *(char *)(param_3 + 0x10 + uVar10);
        }
        InsertPropsToStorage(param_1,uVar10 + 0x52,cVar8);
      }
    }
    if (param_2 != 0) {
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(param_2 + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)(param_2 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar3 = *(byte *)(param_2 + 0x10 + uVar10);
        if (bVar3 != 0) {
          if (*(uint *)(param_2 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            bVar3 = *(byte *)(param_2 + 0x10 + uVar10);
          }
          if ((bVar3 < 0xf) && (iVar5 = GetWeaponBagIndex(param_1,uVar10), iVar5 == -1)) {
            InsertPropsToStorage(param_1,uVar10 + 1,1);
          }
        }
      }
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  piVar6 = (int *)GetIndexFromStorage();
  if (piVar6 == (int *)0xffffffff) goto LAB_001874dc;
  piVar9 = *(int **)(iVar5 + 0x60);
  cVar8 = '\0';
  if (piVar9 != (int *)0x0) {
    piVar6 = (int *)((*(int *)(piVar9[2] + 8) * (int)piVar6 + 1) * *(int *)(*piVar9 + 0x80) +
                    (int)piVar9);
    cVar8 = (char)piVar6[4] + extraout_r2;
  }
  if (piVar9 != (int *)0x0) {
    *(char *)(piVar6 + 4) = cVar8;
    return;
  }
  do {
    func_0x00e899f0();
LAB_001874dc:
    iVar7 = GetIndexAvailableFormStorage(iVar5);
    piVar6 = *(int **)(iVar5 + 0x60);
    bVar11 = piVar6 == (int *)0x0;
    if (!bVar11) {
      piVar6 = (int *)(iVar7 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + (int)piVar6);
    }
    if (!bVar11) {
      *(undefined1 *)(piVar6 + 4) = extraout_r1;
      piVar6 = *(int **)(iVar5 + 0x60);
    }
  } while (bVar11 || piVar6 == (int *)0x0);
  *(char *)((int)piVar6 + (*(int *)(piVar6[2] + 8) * iVar7 + 1) * *(int *)(*piVar6 + 0x80) + 0x10) =
       extraout_r2;
  return;
}



// void UserState__InsertPropsToStorage (UserState_o* __this, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x1834a0

void UserState::InsertPropsToStorage(int param_1,undefined1 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = (int *)GetIndexFromStorage();
  if (piVar1 == (int *)0xffffffff) goto LAB_001874dc;
  piVar4 = *(int **)(param_1 + 0x60);
  cVar3 = '\0';
  if (piVar4 != (int *)0x0) {
    piVar1 = (int *)((*(int *)(piVar4[2] + 8) * (int)piVar1 + 1) * *(int *)(*piVar4 + 0x80) +
                    (int)piVar4);
    cVar3 = (char)piVar1[4] + param_3;
  }
  if (piVar4 != (int *)0x0) {
    *(char *)(piVar1 + 4) = cVar3;
    return;
  }
  do {
    func_0x00e899f0();
LAB_001874dc:
    iVar2 = GetIndexAvailableFormStorage(param_1);
    piVar1 = *(int **)(param_1 + 0x60);
    bVar5 = piVar1 == (int *)0x0;
    if (!bVar5) {
      piVar1 = (int *)(iVar2 * *(int *)(*piVar1 + 0x80) * *(int *)(piVar1[2] + 8) + (int)piVar1);
    }
    if (!bVar5) {
      *(undefined1 *)(piVar1 + 4) = param_2;
      piVar1 = *(int **)(param_1 + 0x60);
    }
  } while (bVar5 || piVar1 == (int *)0x0);
  *(char *)((int)piVar1 + (*(int *)(piVar1[2] + 8) * iVar2 + 1) * *(int *)(*piVar1 + 0x80) + 0x10) =
       param_3;
  return;
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, int32_t propsID, const MethodInfo* method);
// RVA 0x18351c

int UserState::GetWeaponBagIndex(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar2) {
        return -1;
      }
      iVar1 = GetPropertyID(param_1,iVar2);
      if (((iVar1 < 0x50) && (iVar1 != -1)) && (iVar1 == param_2)) {
        return iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x30);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
  return -1;
}



// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x18355c

void UserState::InitProps(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9ac == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9ac = '\x01';
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cb44;
    uVar4 = 0x51;
    while( true ) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar3 + 0x50) + 0xc) <= (int)(uVar4 - 0x51)) {
        return;
      }
      iVar3 = ItemFactory::GetInstance();
      if (((iVar3 == 0) || (iVar3 = ItemFactory::CreateItem(iVar3,uVar4 & 0xff), iVar3 == 0)) ||
         (Item::LoadConfig(iVar3), *(int *)(param_1 + 0x2c) == 0)) break;
      func_0x00e97d5c(&uStack_24,0x16);
      (*(code *)*puStack_20)(uStack_24,iVar3);
      uVar4 = uVar4 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__ClearArmors (UserState_o* __this, const MethodInfo* method);
// RVA 0x1839b0

void UserState::ClearArmors(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(param_1 + 0x54) == 0) {
LAB_00187a1e:
        iVar6 = func_0x00e899f0();
        if (cRam0141d9b4 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2a9);
          *(undefined4 *)PTR_DAT_0127e1c8 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
          cRam0141d9b4 = '\x01';
        }
        if (*(int *)(iVar6 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_44,0x17);
          (*(code *)*puStack_40)(uStack_44);
          puVar2 = PTR_DAT_0127e1c8;
          puVar1 = PTR_DAT_0127cb44;
          iVar3 = 0;
          while( true ) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x30) <= iVar3) {
              return;
            }
            iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
            ArmorRewards::_ctor(iVar5,iVar3,0);
            if ((iVar5 == 0) || (ArmorRewards::LoadConfig(iVar5,0), *(int *)(iVar6 + 0x58) == 0))
            break;
            func_0x00e97d5c(&uStack_44,0x16);
            (*(code *)*puStack_40)(uStack_44,iVar5);
            iVar3 = iVar3 + 1;
          }
        }
        func_0x00e899f0();
        return;
      }
      if (iVar3 <= iVar6) goto LAB_00187a0a;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(uStack_1c,iVar6);
      if (iVar3 == 0) goto LAB_00187a1e;
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      iVar6 = iVar6 + 1;
    } while (*(int *)(param_1 + 0x54) != 0);
  }
  func_0x00e899f0();
LAB_00187a0a:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x183a24

void UserState::InitArmorRewards(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2a9);
    *(undefined4 *)PTR_DAT_0127e1c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9b4 = '\x01';
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127e1c8;
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = 0;
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 0x30) <= iVar5) {
        return;
      }
      iVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
      ArmorRewards::_ctor(iVar4,iVar5,0);
      if ((iVar4 == 0) || (ArmorRewards::LoadConfig(iVar4,0), *(int *)(param_1 + 0x58) == 0)) break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar5 = iVar5 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x183b08

void UserState::InitRank(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar5 = 0x141d9b8;
  if (cRam0141d9b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a5);
    *(undefined4 *)PTR_DAT_0127e358 = uVar2;
    cRam0141d9b8 = '\x01';
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127e358;
      iVar5 = *(int *)(iVar5 + 0x54);
      if (iVar5 != 0) {
        iVar3 = 0;
        while( true ) {
          if (*(short *)(iVar5 + 10) <= iVar3) {
            return;
          }
          iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
          Rank::_ctor(iVar4,iVar3,0);
          if ((iVar4 == 0) || (Rank::LoadConfig(iVar4,0), *(int *)(param_1 + 0x48) == 0)) break;
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,iVar4);
          iVar3 = iVar3 + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitCompletedLevel (UserState_o* __this, const MethodInfo* method);
// RVA 0x183bdc

void UserState::InitCompletedLevel(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar9;
  undefined *unaff_r8;
  undefined *puVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar11;
  undefined4 unaff_lr;
  undefined8 uVar12;
  undefined1 auStack_98 [128];
  
  puVar9 = auStack_98 + 0x90;
  puVar11 = auStack_98 + 0x80;
  iVar8 = 0x141d9bc;
  if (cRam0141d9bc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9bc = '\x01';
  }
  puVar10 = PTR_DAT_0127cb44;
  sVar1 = *(short *)(param_1 + 0x82);
  if (sVar1 == -1) {
    iVar3 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar10;
    }
    *(short *)(param_1 + 0x82) =
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x54) *
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50) + -1;
    iVar4 = *(int *)(param_1 + 0x4c);
    iVar3 = unaff_r6;
    if (iVar4 != 0) {
      iVar3 = 0;
      while( true ) {
        iVar4 = System.Array::GetLength(iVar4,0,0);
        if (iVar4 <= iVar3) {
          sVar1 = *(short *)(param_1 + 0x82);
          goto LAB_00187cd4;
        }
        piVar5 = *(int **)(param_1 + 0x4c);
        if (piVar5 == (int *)0x0) break;
        for (iVar8 = 0; iVar4 = System.Array::GetLength(piVar5,1,0), iVar8 < iVar4;
            iVar8 = iVar8 + 1) {
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          piVar5 = *(int **)(param_1 + 0x4c);
          if (piVar5 == (int *)0x0) goto LAB_00187cba;
          if (*(char *)((int)piVar5 +
                       (*(int *)(piVar5[2] + 8) * iVar3 + iVar8) * *(int *)(*piVar5 + 0x80) + 0x10)
              == '\0') goto LAB_00187cbe;
        }
        iVar4 = *(int *)(param_1 + 0x4c);
        iVar3 = iVar3 + 1;
        if (iVar4 == 0) goto LAB_00187cba;
      }
      unaff_lr = 0x187cef;
      uVar12 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar12 >> 0x20);
      iVar4 = (int)uVar12;
      goto UserState_UnlockLevelFromCompletedLevel;
    }
LAB_00187cba:
    func_0x00e899f0();
LAB_00187cbe:
    sVar1 = (short)*(undefined4 *)(*(int *)(*(int *)puVar10 + 0x50) + 0x54) * (short)iVar3 +
            (short)iVar8 + -2;
    *(short *)(param_1 + 0x82) = sVar1;
  }
LAB_00187cd4:
  iVar6 = (int)sVar1;
  iVar4 = param_1;
  param_1 = unaff_r4;
  iVar8 = unaff_r5;
  iVar3 = unaff_r6;
  puVar9 = unaff_r7;
  puVar10 = unaff_r8;
  puVar11 = (undefined1 *)register0x00000054;
UserState_UnlockLevelFromCompletedLevel:
  *(undefined4 *)(puVar11 + -4) = unaff_lr;
  *(undefined1 **)(puVar11 + -8) = puVar9;
  *(int *)(puVar11 + -0xc) = iVar3;
  *(int *)(puVar11 + -0x10) = iVar8;
  *(int *)(puVar11 + -0x14) = param_1;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar11 + -0x1c) = unaff_r10;
  *(undefined **)(puVar11 + -0x20) = puVar10;
  *(int *)(puVar11 + -0x28) = iVar6;
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar10 = PTR_DAT_0127cb44;
  iVar8 = *(int *)(iVar4 + 0x4c);
  if (iVar8 != 0) {
    iVar3 = 0;
    *(int *)(puVar11 + -0x24) = *(int *)(puVar11 + -0x28) + 1;
    while( true ) {
      iVar8 = System.Array::GetLength(iVar8,0,0);
      if (iVar8 <= iVar3) {
        return;
      }
      iVar8 = *(int *)(iVar4 + 0x4c);
      if (iVar8 == 0) break;
      *(int *)(puVar11 + -0x2c) = iVar3 + 1;
      iVar6 = 0;
      while (iVar8 = System.Array::GetLength(iVar8,1,0), iVar6 < iVar8) {
        iVar8 = *(int *)puVar10;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar10;
        }
        iVar8 = iVar3 * *(int *)(*(int *)(iVar8 + 0x50) + 0x54) + iVar6;
        if (iVar8 <= *(int *)(puVar11 + -0x24)) {
          piVar5 = *(int **)(iVar4 + 0x4c);
          if (piVar5 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar5 +
           (iVar3 * *(int *)(piVar5[2] + 8) + iVar6) * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
          piVar5 = *(int **)(iVar4 + 0x4c);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar5 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar5 +
           (*(int *)(piVar5[2] + 8) * iVar3 + *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x54) + -1
           ) * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
          if (iVar8 <= *(int *)(puVar11 + -0x28)) {
            iVar8 = *(int *)puVar10;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar10;
            }
            iVar7 = *(int *)(iVar8 + 0x50);
            if (iVar6 == *(int *)(iVar7 + 0x54) + -2) {
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar10 + 0x50);
              }
              iVar8 = ___modsi3(*(undefined4 *)(puVar11 + -0x2c),*(undefined4 *)(iVar7 + 0x50));
              piVar5 = *(int **)(iVar4 + 0x4c);
              if (piVar5 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar5 + iVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) = 1
              ;
              piVar5 = *(int **)(iVar4 + 0x4c);
              if (piVar5 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar5 +
               (*(int *)(piVar5[2] + 8) * iVar8 + *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x54)
               + -1) * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
            }
          }
        }
        iVar8 = *(int *)(iVar4 + 0x4c);
        iVar6 = iVar6 + 1;
        if (iVar8 == 0) goto LAB_00187e88;
      }
      iVar8 = *(int *)(iVar4 + 0x4c);
      iVar3 = *(int *)(puVar11 + -0x2c);
      if (iVar8 == 0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}



// void UserState__UnlockLevelFromCompletedLevel (UserState_o* __this, int16_t completedLevel, const MethodInfo* method);
// RVA 0x183cf0

void UserState::UnlockLevelFromCompletedLevel(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 != 0) {
    iVar6 = 0;
    while( true ) {
      iVar3 = System.Array::GetLength(iVar3,0,0);
      if (iVar3 <= iVar6) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x4c);
      if (iVar3 == 0) break;
      iVar7 = 0;
      while (iVar3 = System.Array::GetLength(iVar3,1,0), iVar7 < iVar3) {
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        iVar3 = iVar6 * *(int *)(*(int *)(iVar3 + 0x50) + 0x54) + iVar7;
        if (iVar3 <= param_2 + 1) {
          piVar4 = *(int **)(param_1 + 0x4c);
          if (piVar4 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar4 +
           (iVar6 * *(int *)(piVar4[2] + 8) + iVar7) * *(int *)(*piVar4 + 0x80) + 0x10) = 1;
          piVar4 = *(int **)(param_1 + 0x4c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar4 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar4 +
           (*(int *)(piVar4[2] + 8) * iVar6 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) + -1)
           * *(int *)(*piVar4 + 0x80) + 0x10) = 1;
          if (iVar3 <= param_2) {
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            iVar5 = *(int *)(iVar3 + 0x50);
            if (iVar7 == *(int *)(iVar5 + 0x54) + -2) {
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)(*(int *)puVar1 + 0x50);
              }
              iVar3 = ___modsi3(iVar6 + 1,*(undefined4 *)(iVar5 + 0x50));
              piVar4 = *(int **)(param_1 + 0x4c);
              if (piVar4 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar4 + iVar3 * *(int *)(*piVar4 + 0x80) * *(int *)(piVar4[2] + 8) + 0x10) = 1
              ;
              piVar4 = *(int **)(param_1 + 0x4c);
              if (piVar4 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar4 +
               (*(int *)(piVar4[2] + 8) * iVar3 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
               -1) * *(int *)(*piVar4 + 0x80) + 0x10) = 1;
            }
          }
        }
        iVar3 = *(int *)(param_1 + 0x4c);
        iVar7 = iVar7 + 1;
        if (iVar3 == 0) goto LAB_00187e88;
      }
      iVar3 = *(int *)(param_1 + 0x4c);
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}



// void UserState__UnLockEquip (UserState_o* __this, const MethodInfo* method);
// RVA 0x183e94

void UserState::UnLockEquip(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar1 = GetRank(param_1,*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 <= iVar7) break;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_00187fce;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar2 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar2 == 0) goto LAB_00187fce;
      iVar6 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar2);
        iVar3 = (*(code *)*puStack_24)(uStack_28);
        if (iVar3 <= iVar6) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar2);
        iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
        if (iVar3 == 0) goto LAB_00187fce;
        iVar4 = Armor::get_Level(iVar3,0);
        if (iVar4 == 0) {
          uVar5 = Armor::get_UnlockLevel(iVar3,0);
          if (iVar1 == 0) goto LAB_00187fce;
          if (uVar5 <= *(byte *)(iVar1 + 0x10)) {
            Armor::set_Level(iVar3,0xf,0);
          }
        }
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + 1;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_00187fce;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar7 = 0;
      goto LAB_00187f6c;
    }
  }
  goto LAB_00187fce;
  while( true ) {
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar2 = (*(code *)*puStack_24)(uStack_28,iVar7);
    if (iVar2 == 0) break;
    iVar6 = Weapon::get_Level(iVar2,0);
    if (iVar6 == 0) {
      uVar5 = Weapon::get_UnlockLevel(iVar2,0);
      if (iVar1 == 0) break;
      if (uVar5 <= *(byte *)(iVar1 + 0x10)) {
        Weapon::set_Level(iVar2,0xf,0);
      }
    }
    iVar7 = iVar7 + 1;
    if (*(int *)(param_1 + 0x28) == 0) break;
LAB_00187f6c:
    func_0x00e97d5c(&uStack_28,0x14);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 <= iVar7) {
      return;
    }
    if (*(int *)(param_1 + 0x28) == 0) break;
  }
LAB_00187fce:
  func_0x00e899f0();
  return;
}



// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x183fdc

float UserState::GetRank(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar2 = (*(code *)*puStack_1c)(uStack_20);
    do {
      if (iVar2 < 1) {
        return 0.0;
      }
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_00188048;
      iVar2 = iVar2 + -1;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar3 = (*(code *)*puStack_1c)(uStack_20,iVar2);
      if (iVar3 == 0) goto LAB_00188048;
    } while (param_2 < *(int *)(iVar3 + 0xc));
    if (*(int *)(param_1 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      fVar4 = (float)(*(code *)*puStack_1c)(uStack_20,iVar2);
      return fVar4;
    }
  }
LAB_00188048:
  uVar10 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (cRam0141d9c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) ||
      (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 == 0)) ||
     (iVar6 = Player::GetSkills(iVar6,0), iVar6 == 0)) {
LAB_00188210:
    iVar2 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      fVar4 = *(float *)PTR_DAT_0127cb44;
    }
    else {
      fVar4 = (float)func_0x00e8e7f8(0xd6);
      *(float *)PTR_DAT_0127cb44 = fVar4;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = 0;
    while( true ) {
      if (((*(byte *)((int)fVar4 + 0xad) & 1) != 0) && (*(int *)((int)fVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        fVar4 = *(float *)puVar1;
      }
      if (*(int *)(*(int *)((int)fVar4 + 0x50) + 0x50) + -1 <= iVar3) break;
      iVar6 = 0;
      while( true ) {
        if (((*(byte *)((int)fVar4 + 0xad) & 1) != 0) && (*(int *)((int)fVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          fVar4 = *(float *)puVar1;
        }
        if (*(int *)(*(int *)((int)fVar4 + 0x50) + 0x54) <= iVar6) break;
        piVar7 = *(int **)(iVar2 + 0x4c);
        if (piVar7 == (int *)0x0) {
          fVar4 = (float)func_0x00e899f0();
          return fVar4;
        }
        iVar8 = iVar3 * *(int *)(piVar7[2] + 8) + iVar6;
        iVar6 = iVar6 + 1;
        *(undefined1 *)((int)piVar7 + iVar8 * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
        fVar4 = *(float *)puVar1;
      }
      iVar3 = iVar3 + 1;
    }
    return fVar4;
  }
  fVar4 = (float)PlayerSkill::GetSkill(iVar6,0x1a,0);
  if (fVar4 <= 0.0) {
    iVar6 = *(int *)puVar1;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_00188210;
    fVar4 = (float)GameMode::IsVSMode(iVar6,0);
    if (fVar4 == 0.0) {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) ||
          (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 == 0)) ||
         (iVar6 = Player::GetSkills(iVar6,0), iVar6 == 0)) goto LAB_00188210;
      uVar5 = PlayerSkill::GetSkill(iVar6,5,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar6 = -iVar3;
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,uVar5),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar6 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar6 = 1;
      }
      iVar6 = (iVar6 - iVar3) + *(int *)(iVar2 + 0xf8);
      *(int *)(iVar2 + 0xf8) = iVar6;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      fVar4 = (float)UnityEngine.Mathf::Clamp
                               (0,iVar6,0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c),0);
      *(float *)(iVar2 + 0xf8) = fVar4;
    }
  }
  return fVar4;
}



// void UserState__UseEnegy (UserState_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x18404c

void UserState::UseEnegy(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (cRam0141d9c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
      (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) ||
     (iVar3 = Player::GetSkills(iVar3,0), iVar3 == 0)) {
LAB_00188210:
    iVar3 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar7 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar7;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar8 = 0;
    while( true ) {
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar7 + 0x50) + 0x50) + -1 <= iVar8) break;
      iVar6 = 0;
      while( true ) {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x54) <= iVar6) break;
        piVar5 = *(int **)(iVar3 + 0x4c);
        if (piVar5 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar7 = iVar8 * *(int *)(piVar5[2] + 8) + iVar6;
        iVar6 = iVar6 + 1;
        *(undefined1 *)((int)piVar5 + iVar7 * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
        iVar7 = *(int *)puVar1;
      }
      iVar8 = iVar8 + 1;
    }
    return;
  }
  fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1a,0);
  if (fVar4 <= 0.0) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00188210;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
          (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) ||
         (iVar3 = Player::GetSkills(iVar3,0), iVar3 == 0)) goto LAB_00188210;
      uVar2 = PlayerSkill::GetSkill(iVar3,5,0);
      puVar1 = PTR_DAT_0127cb44;
      uVar10 = FixedToFP(CONCAT44(-param_2,-param_2),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar2,uVar2),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar3 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar3 = 1;
      }
      iVar7 = (iVar3 - param_2) + *(int *)(param_1 + 0xf8);
      *(int *)(param_1 + 0xf8) = iVar7;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar2 = UnityEngine.Mathf::Clamp(0,iVar7,0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x7c),0);
      *(undefined4 *)(param_1 + 0xf8) = uVar2;
    }
  }
  return;
}



// void UserState__UnLockAllLevels (UserState_o* __this, const MethodInfo* method);
// RVA 0x184214

void UserState::UnLockAllLevels(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141d9c4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar2;
    cRam0141d9c4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0x50) + -1 <= iVar5) break;
    iVar4 = 0;
    while( true ) {
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar2 + 0x50) + 0x54) <= iVar4) break;
      piVar3 = *(int **)(param_1 + 0x4c);
      if (piVar3 == (int *)0x0) {
        func_0x00e899f0();
        return;
      }
      iVar2 = iVar5 * *(int *)(piVar3[2] + 8) + iVar4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)((int)piVar3 + iVar2 * *(int *)(*piVar3 + 0x80) + 0x10) = 1;
      iVar2 = *(int *)puVar1;
    }
    iVar5 = iVar5 + 1;
  }
  return;
}



// void UserState__SetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, int32_t state, const MethodInfo* method);
// RVA 0x1842d8

void UserState::SetStageState(int *param_1,int param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    param_1 = (int *)((*(int *)(piVar1[2] + 8) * param_2 + param_3) * *(int *)(*piVar1 + 0x80) +
                     (int)piVar1);
  }
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(param_1 + 4) = param_4;
    return;
  }
  func_0x00e899f0();
  return;
}



// void UserState__EnterGodMode (UserState_o* __this, const MethodInfo* method);
// RVA 0x184308

void UserState::EnterGodMode(void)

{
  return;
}



// Weapon_o* UserState__GetWeaponInBag (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x18430c

int * UserState::GetWeaponInBag(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar2 = GetPropertyID();
  piVar3 = (int *)0x0;
  if ((iVar2 != -1) && (iVar2 < 0x50)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar2 = func_0x00e899f0(0);
      if (cRam0141d9c8 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cb44;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xd6);
        *(int *)PTR_DAT_0127cb44 = iVar4;
        cRam0141d9c8 = '\x01';
      }
      piVar3 = *(int **)(iVar2 + 0x4c);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127cb44;
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(uint)*(byte *)((int)piVar3 +
                                       (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                                        *(int *)(piVar3[2] + 8) * 4 + -2) * *(int *)(*piVar3 + 0x80)
                                       + 0x10);
        if (piVar3 != (int *)0x1) {
          return piVar3;
        }
        piVar3 = *(int **)(iVar2 + 0x4c);
        if (piVar3 != (int *)0x0) {
          *(undefined1 *)
           ((int)piVar3 + *(int *)(piVar3[2] + 8) * *(int *)(*piVar3 + 0x80) * 5 + 0x10) = 1;
          iVar4 = *(int *)puVar1;
          piVar3 = *(int **)(iVar2 + 0x4c);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar3 != (int *)0x0) {
            piVar3 = (int *)((*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
                              *(int *)(piVar3[2] + 8) * 5 + -1) * *(int *)(*piVar3 + 0x80) +
                            (int)piVar3);
            *(undefined1 *)(piVar3 + 4) = 1;
            return piVar3;
          }
        }
      }
      uVar7 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar7 >> 0x20);
      iVar2 = (int)uVar7;
      iVar4 = *(int *)(iVar2 + 0x30);
      if (iVar4 != 0) {
        piVar3 = (int *)0x0;
        do {
          if (*(int *)(iVar4 + 0xc) <= (int)piVar3) {
            return (int *)0xffffffff;
          }
          iVar4 = GetPropertyID(iVar2,piVar3);
          if ((iVar4 != -1) && (iVar4 < 0x50)) {
            if (iVar6 == 0) break;
            iVar5 = Weapon::GetGunID(iVar6,0);
            if (iVar4 == iVar5) {
              return piVar3;
            }
          }
          iVar4 = *(int *)(iVar2 + 0x30);
          piVar3 = (int *)((int)piVar3 + 1);
        } while (iVar4 != 0);
      }
      func_0x00e899f0();
      return (int *)0xffffffff;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    piVar3 = (int *)(*(code *)*puStack_14)(uStack_18,iVar2);
  }
  return piVar3;
}



// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x184344

int * UserState::UnlockLevelPatch(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  if (cRam0141d9c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar2;
    cRam0141d9c8 = '\x01';
  }
  piVar6 = *(int **)(param_1 + 0x4c);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127cb44;
  if (piVar6 != (int *)0x0) {
    piVar6 = (int *)(uint)*(byte *)((int)piVar6 +
                                   (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                                    *(int *)(piVar6[2] + 8) * 4 + -2) * *(int *)(*piVar6 + 0x80) +
                                   0x10);
    if (piVar6 != (int *)0x1) {
      return piVar6;
    }
    piVar6 = *(int **)(param_1 + 0x4c);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)((int)piVar6 + *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80) * 5 + 0x10) =
           1;
      iVar2 = *(int *)puVar1;
      piVar6 = *(int **)(param_1 + 0x4c);
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)((*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
                          *(int *)(piVar6[2] + 8) * 5 + -1) * *(int *)(*piVar6 + 0x80) + (int)piVar6
                        );
        *(undefined1 *)(piVar6 + 4) = 1;
        return piVar6;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  iVar3 = *(int *)(iVar2 + 0x30);
  if (iVar3 != 0) {
    piVar6 = (int *)0x0;
    do {
      if (*(int *)(iVar3 + 0xc) <= (int)piVar6) {
        return (int *)0xffffffff;
      }
      iVar3 = GetPropertyID(iVar2,piVar6);
      if ((iVar3 != -1) && (iVar3 < 0x50)) {
        if (iVar5 == 0) break;
        iVar4 = Weapon::GetGunID(iVar5,0);
        if (iVar3 == iVar4) {
          return piVar6;
        }
      }
      iVar3 = *(int *)(iVar2 + 0x30);
      piVar6 = (int *)((int)piVar6 + 1);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return (int *)0xffffffff;
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x184424

int UserState::GetWeaponBagIndex(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar3) {
        return -1;
      }
      iVar1 = GetPropertyID(param_1,iVar3);
      if ((iVar1 != -1) && (iVar1 < 0x50)) {
        if (param_2 == 0) break;
        iVar2 = Weapon::GetGunID(param_2,0);
        if (iVar1 == iVar2) {
          return iVar3;
        }
      }
      iVar1 = *(int *)(param_1 + 0x30);
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
  return -1;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetBattleWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x18447c

int UserState::GetBattleWeapons(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    cRam0141d9d0 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127e2d0);
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= iVar5) {
        return iVar2;
      }
      uVar4 = GetPropertyID(param_1,iVar5);
      if (uVar4 < 0x50) {
        if (*(int *)(param_1 + 0x28) == 0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar1 = (*(code *)*puStack_20)(uStack_24,uVar4);
        if (iVar2 == 0) break;
        func_0x00e97d5c(&uStack_24,0x16,iVar2);
        (*(code *)*puStack_20)(uStack_24,uVar1);
      }
      iVar3 = *(int *)(param_1 + 0x30);
      iVar5 = iVar5 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return iVar2;
}



// void UserState__AddExpendDollar (UserState_o* __this, int32_t dols, const MethodInfo* method);
// RVA 0x184558

void UserState::AddExpendDollar(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2 + *(int *)(iVar1 + 0xc);
  }
  return;
}



// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x184568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UserState::AddMithril(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da04;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_001886cc + 0x1885a2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001886d0 | 1) + 0x1885ba;
  iStack_a0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da04 = '\x01';
  }
  uStack_98 = *(undefined4 *)(param_1 + 0xa8);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    piStack_a4 = (int *)PTR_DAT_0127cb44;
    if (*(int *)(iVar3 + 0x60) == 0) {
      uStack_90 = 1;
      iStack_9c = param_1;
      func_0x00e97f1c();
      iVar3 = *piStack_a4;
      param_1 = iStack_9c;
    }
  }
  piStack_a4 = *(int **)(*(int *)(iVar3 + 0x50) + 0x80);
  uStack_90 = 2;
  iStack_9c = param_1;
  iVar3 = GetMithril(param_1);
  uStack_90 = 3;
  uVar2 = UnityEngine.Mathf::Min(0,piStack_a4,iVar3 + iStack_a0,0);
  uStack_90 = 4;
  SetMithril(iStack_9c,uVar2);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x1846d4

uint UserState::SetAvatar(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r2;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = iVar5 + param_2 * 4;
    *(undefined4 *)(uVar1 + 0x10) = param_3;
    return uVar1;
  }
  uVar6 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)((int)uVar6 + 0x30);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = iVar5 + uVar1 * 4;
    *(undefined4 *)(uVar1 + 0x10) = extraout_r2;
    return uVar1;
  }
  uVar6 = func_0x00e899f0();
  piVar2 = *(int **)((int)uVar6 + 0x60);
  if (piVar2 != (int *)0x0) {
    iVar5 = 0;
    while( true ) {
      iVar3 = System.Array::GetLength(piVar2,0,0);
      if (iVar3 <= iVar5) {
        return 0;
      }
      piVar2 = *(int **)((int)uVar6 + 0x60);
      if (piVar2 == (int *)0x0) break;
      iVar3 = iVar5 * *(int *)(piVar2[2] + 8);
      if ((uint)*(byte *)((int)piVar2 + iVar3 * *(int *)(*piVar2 + 0x80) + 0x10) ==
          (uint)((ulonglong)uVar6 >> 0x20)) {
        return (uint)*(byte *)((int)piVar2 + *(int *)(*piVar2 + 0x80) * (iVar3 + 1) + 0x10);
      }
      iVar5 = iVar5 + 1;
    }
    func_0x00e899f0();
  }
  uVar1 = 0;
  uVar6 = func_0x00e899f0();
  iVar5 = (int)uVar6;
  iVar3 = *(int *)(iVar5 + 0x30);
  if (iVar3 != 0) {
    uVar1 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar3 = GetPropertyID(iVar5,iVar4);
      if (iVar3 == (int)((ulonglong)uVar6 >> 0x20)) {
        uVar1 = uVar1 + 1;
      }
      iVar3 = *(int *)(iVar5 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__SetBagPosition (UserState_o* __this, int32_t index, int32_t weaponID, const MethodInfo* method);
// RVA 0x1846fc

uint UserState::SetBagPosition(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = iVar5 + param_2 * 4;
    *(undefined4 *)(uVar1 + 0x10) = param_3;
    return uVar1;
  }
  uVar6 = func_0x00e899f0();
  piVar2 = *(int **)((int)uVar6 + 0x60);
  if (piVar2 != (int *)0x0) {
    iVar5 = 0;
    while( true ) {
      iVar3 = System.Array::GetLength(piVar2,0,0);
      if (iVar3 <= iVar5) {
        return 0;
      }
      piVar2 = *(int **)((int)uVar6 + 0x60);
      if (piVar2 == (int *)0x0) break;
      iVar3 = iVar5 * *(int *)(piVar2[2] + 8);
      if ((uint)*(byte *)((int)piVar2 + iVar3 * *(int *)(*piVar2 + 0x80) + 0x10) ==
          (uint)((ulonglong)uVar6 >> 0x20)) {
        return (uint)*(byte *)((int)piVar2 + *(int *)(*piVar2 + 0x80) * (iVar3 + 1) + 0x10);
      }
      iVar5 = iVar5 + 1;
    }
    func_0x00e899f0();
  }
  uVar1 = 0;
  uVar6 = func_0x00e899f0();
  iVar5 = (int)uVar6;
  iVar3 = *(int *)(iVar5 + 0x30);
  if (iVar3 != 0) {
    uVar1 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar3 = GetPropertyID(iVar5,iVar4);
      if (iVar3 == (int)((ulonglong)uVar6 >> 0x20)) {
        uVar1 = uVar1 + 1;
      }
      iVar3 = *(int *)(iVar5 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184724

uint UserState::GetNumFromStorage(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_r6;
  undefined8 uVar5;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    while( true ) {
      unaff_r6 = 0;
      iVar2 = System.Array::GetLength(piVar1,0,0);
      if (iVar2 <= iVar3) {
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x60);
      if (piVar1 == (int *)0x0) break;
      iVar2 = iVar3 * *(int *)(piVar1[2] + 8);
      if (*(byte *)((int)piVar1 + iVar2 * *(int *)(*piVar1 + 0x80) + 0x10) == param_2) {
        return (uint)*(byte *)((int)piVar1 + *(int *)(*piVar1 + 0x80) * (iVar2 + 1) + 0x10);
      }
      iVar3 = iVar3 + 1;
    }
    func_0x00e899f0();
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  iVar2 = *(int *)(iVar3 + 0x30);
  if (iVar2 != 0) {
    unaff_r6 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + 0xc) <= iVar4) {
        return unaff_r6;
      }
      iVar2 = GetPropertyID(iVar3,iVar4);
      if (iVar2 == (int)((ulonglong)uVar5 >> 0x20)) {
        unaff_r6 = unaff_r6 + 1;
      }
      iVar2 = *(int *)(iVar3 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
  }
  func_0x00e899f0();
  return unaff_r6;
}



// int32_t UserState__GetPropsNumFromBag (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x18477c

int UserState::GetPropsNumFromBag(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    unaff_r6 = 0;
    iVar2 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar2) {
        return unaff_r6;
      }
      iVar1 = GetPropertyID(param_1,iVar2);
      if (iVar1 == param_2) {
        unaff_r6 = unaff_r6 + 1;
      }
      iVar1 = *(int *)(param_1 + 0x30);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
  return unaff_r6;
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, const MethodInfo* method);
// RVA 0x1847b8

byte UserState::ArmorInOneCollection(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte unaff_r5;
  int iVar5;
  
  if (cRam0141d9d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9d8 = '\x01';
  }
  iVar3 = GetArmor(param_1,0);
  if (iVar3 != 0) {
    iVar3 = Armor::GetArmorGroupID(iVar3,0);
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = 1;
    unaff_r5 = 1;
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= iVar5) goto LAB_00188850;
      iVar4 = GetArmor(param_1,iVar5);
      if (iVar4 == 0) break;
      iVar4 = Armor::GetArmorGroupID(iVar4,0);
      iVar5 = iVar5 + 1;
      unaff_r5 = unaff_r5 & iVar4 == iVar3;
    }
  }
  func_0x00e899f0();
LAB_00188850:
  return unaff_r5 & 1;
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, const MethodInfo* method);
// RVA 0x18485c

uint UserState::GetArmor(uint param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar2 = (*(code *)*puStack_18)(uStack_1c,param_2);
    param_1 = *(uint *)(param_1 + 0x24);
    if (param_1 != 0) {
      if (*(uint *)(param_1 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar2 != 0) {
        uVar6 = *(undefined4 *)(param_1 + param_2 * 4 + 0x10);
        func_0x00e97d5c(&uStack_1c,0x1f,iVar2);
        uVar3 = (*(code *)*puStack_18)(uStack_1c,uVar6);
        return uVar3;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  if (cRam0141d9dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9dc = '\x01';
  }
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = GetArmor((int)uVar8,0,*(undefined4 *)(iVar2 + 0x10));
    if (iVar4 != 0) {
      iVar4 = Armor::GetArmorGroupID(iVar4,0);
      puVar1 = PTR_DAT_0127cb44;
      param_1 = 1;
      iVar7 = 5;
      while( true ) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar3 = iVar7 - 4;
        if (*(int *)(*(int *)(iVar5 + 0x50) + 8) + -1 <= (int)uVar3) goto LAB_00188986;
        if (*(uint *)(iVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = GetArmor((int)uVar8,uVar3,*(undefined4 *)(iVar2 + iVar7 * 4));
        if (iVar5 == 0) break;
        iVar5 = Armor::GetArmorGroupID(iVar5,0);
        iVar7 = iVar7 + 1;
        param_1 = param_1 & iVar5 == iVar4;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return param_1 & 1;
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x1848b4

byte UserState::ArmorInOneCollection(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte unaff_r6;
  
  if (cRam0141d9dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9dc = '\x01';
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = GetArmor(param_1,0,*(undefined4 *)(param_2 + 0x10));
    if (iVar3 != 0) {
      iVar3 = Armor::GetArmorGroupID(iVar3,0);
      puVar1 = PTR_DAT_0127cb44;
      unaff_r6 = 1;
      iVar5 = 5;
      while( true ) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        uVar6 = iVar5 - 4;
        if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= (int)uVar6) goto LAB_00188986;
        if (*(uint *)(param_2 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = GetArmor(param_1,uVar6,*(undefined4 *)(param_2 + iVar5 * 4));
        if (iVar4 == 0) break;
        iVar4 = Armor::GetArmorGroupID(iVar4,0);
        iVar5 = iVar5 + 1;
        unaff_r6 = unaff_r6 & iVar4 == iVar3;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return unaff_r6 & 1;
}



// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x184994

int UserState::OwnedSuitCount(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r8;
  undefined8 uVar9;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined *puStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9e0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar8 = 0;
  iVar6 = 0;
  do {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x30) <= iVar8) {
      return iVar6;
    }
    iVar7 = 0;
    iStack_2c = iVar6;
    while( true ) {
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar3 + 0x50) + 8) + -1 <= iVar7) break;
      if (*(int *)(param_1 + 0x54) == 0) {
LAB_00188ac4:
        uVar9 = func_0x00e899f0();
        uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uStack_30 = 0x188ac9;
        puStack_44 = puVar1;
        iStack_4c = unaff_r8;
        iStack_48 = param_1;
        iStack_40 = iVar7;
        iStack_3c = iVar8;
        puStack_38 = &uStack_28;
        piStack_34 = (int *)((int)register0x00000054 + -8);
        if (cRam0141d9e4 == '\0') {
          uVar4 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
          cRam0141d9e4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar6 = 0;
        goto LAB_00188b0e;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar6 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar6 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar6 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar6 == 0) goto LAB_00188ac4;
      unaff_r8 = 0;
      iVar6 = Armor::get_Level(iVar6,0);
      if (iVar6 == 0) goto LAB_001889dc;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar6 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar6 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar6 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar6 == 0) goto LAB_00188ac4;
      unaff_r8 = 0;
      iVar6 = Armor::get_Level(iVar6,0);
      if (iVar6 == 0xf) goto LAB_001889dc;
      iVar3 = *(int *)puVar1;
      iVar7 = iVar7 + 1;
    }
    unaff_r8 = 1;
LAB_001889dc:
    iVar8 = iVar8 + 1;
    iVar6 = iStack_2c + unaff_r8;
  } while( true );
LAB_00188b0e:
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 8) + -1 <= iVar6) {
    return 1;
  }
  if (*(int *)((int)uVar9 + 0x54) == 0) {
LAB_00188bbe:
    iVar6 = func_0x00e899f0();
    uStack_58 = 0x188bc3;
    puStack_64 = (undefined1 *)&uStack_54;
    iStack_60 = iVar8;
    ppiStack_5c = &piStack_34;
    iVar8 = GetPropertyID();
    if (iVar8 < 0x51) {
      iVar6 = 0;
    }
    else {
      if (*(int *)(iVar6 + 0x2c) == 0) {
        uVar9 = func_0x00e899f0();
        uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar6 = GetPropertyID();
        if (iVar6 < 0x51) {
          return iVar6;
        }
        iVar6 = *(int *)((int)uVar9 + 0x30);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          return *(int *)(iVar6 + 0x5c);
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = iVar6 + uVar5 * 4;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        return iVar6;
      }
      func_0x00e97d5c(&uStack_6c,0x1f);
      iVar6 = (*(code *)*puStack_68)(uStack_6c,iVar8 + -0x51);
    }
    return iVar6;
  }
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar3 = (*(code *)*puStack_50)(uStack_54,iVar6);
  if (iVar3 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar3 = (*(code *)*puStack_50)(uStack_54,uVar2);
  if (iVar3 == 0) goto LAB_00188bbe;
  iVar8 = 0;
  iVar3 = Armor::get_Level(iVar3,0);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)((int)uVar9 + 0x54) == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar3 = (*(code *)*puStack_50)(uStack_54,iVar6);
  if (iVar3 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar3 = (*(code *)*puStack_50)(uStack_54,uVar2);
  if (iVar3 == 0) goto LAB_00188bbe;
  iVar8 = 0;
  iVar3 = Armor::get_Level(iVar3,0);
  iVar6 = iVar6 + 1;
  if (iVar3 == 0xf) {
    return 0;
  }
  goto LAB_00188b0e;
}



// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x184ac8

int UserState::OwnSuit(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d9e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) + -1 <= iVar5) {
      return 1;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar3 = (*(code *)*uStack_24)(uStack_28,iVar5);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar3 = (*(code *)*uStack_24)(uStack_28,param_2);
    if (iVar3 == 0) break;
    unaff_r5 = 0;
    iVar3 = Armor::get_Level(iVar3,0);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar3 = (*(code *)*uStack_24)(uStack_28,iVar5);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar3 = (*(code *)*uStack_24)(uStack_28,param_2);
    if (iVar3 == 0) break;
    unaff_r5 = 0;
    iVar3 = Armor::get_Level(iVar3,0);
    iVar5 = iVar5 + 1;
    if (iVar3 == 0xf) {
      return 0;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_2c = 0x188bc3;
  puStack_38 = (undefined1 *)&uStack_28;
  uStack_34 = unaff_r5;
  iStack_30 = (int)register0x00000054 + -8;
  iVar3 = GetPropertyID();
  if (iVar3 < 0x51) {
    iVar5 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0x2c) == 0) {
      uVar6 = func_0x00e899f0();
      uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
      iVar5 = GetPropertyID();
      if (iVar5 < 0x51) {
        return iVar5;
      }
      iVar5 = *(int *)((int)uVar6 + 0x30);
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        return *(int *)(iVar5 + 0x5c);
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = iVar5 + uVar4 * 4;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      return iVar5;
    }
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,iVar3 + -0x51);
  }
  return iVar5;
}



// Item_o* UserState__GetItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bc4

int UserState::GetItem(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar1 = GetPropertyID();
  if (iVar1 < 0x51) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar3 = func_0x00e899f0();
      uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
      iVar1 = GetPropertyID();
      if (iVar1 < 0x51) {
        return iVar1;
      }
      iVar1 = *(int *)((int)uVar3 + 0x30);
      if (iVar1 == 0) {
        iVar1 = func_0x00e899f0();
        return *(int *)(iVar1 + 0x5c);
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = iVar1 + uVar2 * 4;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      return iVar1;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,iVar1 + -0x51);
  }
  return iVar1;
}



// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bfc

int UserState::ClearItem(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = GetPropertyID();
  if (iVar1 < 0x51) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x5c);
  }
  if (*(uint *)(iVar1 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar1 = iVar1 + param_2 * 4;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return iVar1;
}



// WeaponUpgrade_o* UserState__GetWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x184c30

undefined4 UserState::GetWeaponUpgrade(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// void UserState__RemovePropsFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c34

int * UserState::RemovePropsFromStorage(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char extraout_r2;
  char cVar9;
  undefined1 extraout_r2_00;
  undefined1 extraout_r3;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  piVar5 = (int *)GetIndexFromStorage();
  if (piVar5 != (int *)0xffffffff) {
    piVar8 = *(int **)(param_1 + 0x60);
    bVar10 = piVar8 == (int *)0x0;
    cVar9 = extraout_r2;
    if (!bVar10) {
      piVar8 = (int *)(((int)piVar5 * *(int *)(piVar8[2] + 8) + 1) * *(int *)(*piVar8 + 0x80) +
                      (int)piVar8);
      cVar9 = (char)piVar8[4] + -1;
    }
    if (!bVar10) {
      *(char *)(piVar8 + 4) = cVar9;
      piVar8 = *(int **)(param_1 + 0x60);
    }
    if (bVar10 || piVar8 == (int *)0x0) {
      uVar12 = func_0x00e899f0();
      piVar5 = *(int **)((int)uVar12 + 0x60);
      if (piVar5 != (int *)0x0) {
        piVar8 = (int *)0x0;
        while( true ) {
          iVar6 = System.Array::GetLength(piVar5,0,0);
          if (iVar6 <= (int)piVar8) {
            return (int *)0xffffffff;
          }
          piVar5 = *(int **)((int)uVar12 + 0x60);
          if (piVar5 == (int *)0x0) break;
          if ((uint)*(byte *)((int)piVar5 +
                             (int)piVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10
                             ) == (uint)((ulonglong)uVar12 >> 0x20)) {
            return piVar8;
          }
          piVar8 = (int *)((int)piVar8 + 1);
        }
        func_0x00e899f0();
      }
      uVar12 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar12 >> 0x20);
      piVar5 = (int *)uVar12;
      piVar8 = (int *)piVar5[0x18];
      if (piVar8 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar8 + *(int *)(*piVar8 + 0x80) * iVar6 * *(int *)(piVar8[2] + 8) + 0x10) =
             extraout_r2_00;
        piVar5 = (int *)piVar5[0x18];
      }
      if (piVar8 != (int *)0x0 && piVar5 != (int *)0x0) {
        piVar5 = (int *)((*(int *)(piVar5[2] + 8) * iVar6 + 1) * *(int *)(*piVar5 + 0x80) +
                        (int)piVar5);
        *(undefined1 *)(piVar5 + 4) = extraout_r3;
        return piVar5;
      }
      iVar6 = func_0x00e899f0();
      piVar5 = *(int **)(iVar6 + 0x60);
      if (piVar5 != (int *)0x0) {
        piVar8 = (int *)0x0;
        while( true ) {
          iVar7 = System.Array::GetLength(piVar5,0,0);
          if (iVar7 <= (int)piVar8) {
            return (int *)0xffffffff;
          }
          piVar5 = *(int **)(iVar6 + 0x60);
          if (piVar5 == (int *)0x0) break;
          if (*(char *)((int)piVar5 +
                       (int)piVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) ==
              '\0') {
            return piVar8;
          }
          piVar8 = (int *)((int)piVar8 + 1);
        }
        func_0x00e899f0();
      }
      iVar6 = func_0x00e899f0();
      iVar7 = *(int *)(iVar6 + 0x40);
      if (*(int *)(iVar6 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_58,0x14);
        iVar2 = (*(code *)*puStack_54)(uStack_58);
        do {
          if (iVar2 < 1) {
            return (int *)0x0;
          }
          if (*(int *)(iVar6 + 0x48) == 0) goto LAB_00188048;
          iVar2 = iVar2 + -1;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar2);
          if (iVar3 == 0) goto LAB_00188048;
        } while (iVar7 < *(int *)(iVar3 + 0xc));
        if (*(int *)(iVar6 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0x1f);
          piVar5 = (int *)(*(code *)*puStack_54)(uStack_58,iVar2);
          return piVar5;
        }
      }
LAB_00188048:
      uVar12 = func_0x00e899f0();
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      iVar6 = (int)uVar12;
      if (cRam0141d9c0 == '\0') {
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
        cRam0141d9c0 = '\x01';
      }
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
          (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
         (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) {
LAB_00188210:
        iVar6 = func_0x00e899f0();
        if (cRam0141d9c4 == '\x01') {
          piVar5 = *(int **)PTR_DAT_0127cb44;
        }
        else {
          piVar5 = (int *)func_0x00e8e7f8(0xd6);
          *(int **)PTR_DAT_0127cb44 = piVar5;
          cRam0141d9c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar7 = 0;
        while( true ) {
          if (((*(byte *)((int)piVar5 + 0xad) & 1) != 0) && (piVar5[0x18] == 0)) {
            func_0x00e97f1c();
            piVar5 = *(int **)puVar1;
          }
          if (*(int *)(piVar5[0x14] + 0x50) + -1 <= iVar7) break;
          iVar2 = 0;
          while( true ) {
            if (((*(byte *)((int)piVar5 + 0xad) & 1) != 0) && (piVar5[0x18] == 0)) {
              func_0x00e97f1c();
              piVar5 = *(int **)puVar1;
            }
            if (*(int *)(piVar5[0x14] + 0x54) <= iVar2) break;
            piVar5 = *(int **)(iVar6 + 0x4c);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)func_0x00e899f0();
              return piVar5;
            }
            iVar3 = iVar7 * *(int *)(piVar5[2] + 8) + iVar2;
            iVar2 = iVar2 + 1;
            *(undefined1 *)((int)piVar5 + iVar3 * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
            piVar5 = *(int **)puVar1;
          }
          iVar7 = iVar7 + 1;
        }
        return piVar5;
      }
      piVar5 = (int *)PlayerSkill::GetSkill(iVar2,0x1a,0);
      if ((float)piVar5 <= 0.0) {
        iVar2 = *(int *)puVar1;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00188210;
        piVar5 = (int *)GameMode::IsVSMode(iVar2,0);
        if (piVar5 == (int *)0x0) {
          iVar2 = *(int *)puVar1;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = GameApp::GetInstance(0,0);
          if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
              (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
             (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) goto LAB_00188210;
          uVar4 = PlayerSkill::GetSkill(iVar2,5,0);
          puVar1 = PTR_DAT_0127cb44;
          iVar2 = -iVar7;
          uVar12 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,CONCAT44(uVar4,uVar4),2,0x20);
          uVar11 = FPToFixed(uVar12,0,0,3,0x20);
          iVar2 = (int)uVar11;
          if ((float)uVar12 < 1.0 && 0.0 < (float)uVar12) {
            iVar2 = 1;
          }
          iVar2 = (iVar2 - iVar7) + *(int *)(iVar6 + 0xf8);
          *(int *)(iVar6 + 0xf8) = iVar2;
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          piVar5 = (int *)UnityEngine.Mathf::Clamp
                                    (0,iVar2,0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c),0);
          *(int **)(iVar6 + 0xf8) = piVar5;
        }
      }
      return piVar5;
    }
    piVar5 = (int *)(*(int *)(piVar8[2] + 8) * (int)piVar5);
    if ((char)*(int *)((int)(piVar8 + 4) + *(int *)(*piVar8 + 0x80) * ((int)piVar5 + 1)) != '\0') {
      return piVar5;
    }
    piVar5 = (int *)(*(int *)(*piVar8 + 0x80) * (int)piVar5);
    *(undefined1 *)((int)(piVar8 + 4) + (int)piVar5) = 0;
  }
  return piVar5;
}



// int32_t UserState__GetIndexFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c94

int * UserState::GetIndexFromStorage(int param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  piVar5 = *(int **)(param_1 + 0x60);
  if (piVar5 != (int *)0x0) {
    piVar8 = (int *)0x0;
    while( true ) {
      iVar6 = System.Array::GetLength(piVar5,0,0);
      if (iVar6 <= (int)piVar8) {
        return (int *)0xffffffff;
      }
      piVar5 = *(int **)(param_1 + 0x60);
      if (piVar5 == (int *)0x0) break;
      if (*(byte *)((int)piVar5 +
                   (int)piVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) ==
          param_2) {
        return piVar8;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    }
    func_0x00e899f0();
  }
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  piVar5 = (int *)uVar10;
  piVar8 = (int *)piVar5[0x18];
  if (piVar8 != (int *)0x0) {
    *(undefined1 *)((int)piVar8 + *(int *)(*piVar8 + 0x80) * iVar6 * *(int *)(piVar8[2] + 8) + 0x10)
         = extraout_r2;
    piVar5 = (int *)piVar5[0x18];
  }
  if (piVar8 != (int *)0x0 && piVar5 != (int *)0x0) {
    piVar5 = (int *)((*(int *)(piVar5[2] + 8) * iVar6 + 1) * *(int *)(*piVar5 + 0x80) + (int)piVar5)
    ;
    *(undefined1 *)(piVar5 + 4) = extraout_r3;
    return piVar5;
  }
  iVar6 = func_0x00e899f0();
  piVar5 = *(int **)(iVar6 + 0x60);
  if (piVar5 != (int *)0x0) {
    piVar8 = (int *)0x0;
    while( true ) {
      iVar7 = System.Array::GetLength(piVar5,0,0);
      if (iVar7 <= (int)piVar8) {
        return (int *)0xffffffff;
      }
      piVar5 = *(int **)(iVar6 + 0x60);
      if (piVar5 == (int *)0x0) break;
      if (*(char *)((int)piVar5 +
                   (int)piVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) == '\0')
      {
        return piVar8;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    }
    func_0x00e899f0();
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x40);
  if (*(int *)(iVar6 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_4c,0x14);
    iVar2 = (*(code *)*puStack_48)(uStack_4c);
    do {
      if (iVar2 < 1) {
        return (int *)0x0;
      }
      if (*(int *)(iVar6 + 0x48) == 0) goto LAB_00188048;
      iVar2 = iVar2 + -1;
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,iVar2);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar7 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar6 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_4c,0x1f);
      piVar5 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar2);
      return piVar5;
    }
  }
LAB_00188048:
  uVar10 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  if (cRam0141d9c0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
      (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
     (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) {
LAB_00188210:
    iVar6 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      piVar5 = *(int **)PTR_DAT_0127cb44;
    }
    else {
      piVar5 = (int *)func_0x00e8e7f8(0xd6);
      *(int **)PTR_DAT_0127cb44 = piVar5;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar7 = 0;
    while( true ) {
      if (((*(byte *)((int)piVar5 + 0xad) & 1) != 0) && (piVar5[0x18] == 0)) {
        func_0x00e97f1c();
        piVar5 = *(int **)puVar1;
      }
      if (*(int *)(piVar5[0x14] + 0x50) + -1 <= iVar7) break;
      iVar2 = 0;
      while( true ) {
        if (((*(byte *)((int)piVar5 + 0xad) & 1) != 0) && (piVar5[0x18] == 0)) {
          func_0x00e97f1c();
          piVar5 = *(int **)puVar1;
        }
        if (*(int *)(piVar5[0x14] + 0x54) <= iVar2) break;
        piVar5 = *(int **)(iVar6 + 0x4c);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)func_0x00e899f0();
          return piVar5;
        }
        iVar3 = iVar7 * *(int *)(piVar5[2] + 8) + iVar2;
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)piVar5 + iVar3 * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
        piVar5 = *(int **)puVar1;
      }
      iVar7 = iVar7 + 1;
    }
    return piVar5;
  }
  piVar5 = (int *)PlayerSkill::GetSkill(iVar2,0x1a,0);
  if ((float)piVar5 <= 0.0) {
    iVar2 = *(int *)puVar1;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00188210;
    piVar5 = (int *)GameMode::IsVSMode(iVar2,0);
    if (piVar5 == (int *)0x0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
          (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
         (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) goto LAB_00188210;
      uVar4 = PlayerSkill::GetSkill(iVar2,5,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar2 = -iVar7;
      uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar2 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar2 = 1;
      }
      iVar2 = (iVar2 - iVar7) + *(int *)(iVar6 + 0xf8);
      *(int *)(iVar6 + 0xf8) = iVar2;
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      piVar5 = (int *)UnityEngine.Mathf::Clamp
                                (0,iVar2,0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c),0);
      *(int **)(iVar6 + 0xf8) = piVar5;
    }
  }
  return piVar5;
}



// void UserState__SetPropsToStorage (UserState_o* __this, int32_t index, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x184ce0

int * UserState::SetPropsToStorage(int *param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  piVar8 = (int *)param_1[0x18];
  if (piVar8 != (int *)0x0) {
    *(undefined1 *)
     ((int)piVar8 + *(int *)(*piVar8 + 0x80) * param_2 * *(int *)(piVar8[2] + 8) + 0x10) = param_3;
    param_1 = (int *)param_1[0x18];
  }
  if (piVar8 != (int *)0x0 && param_1 != (int *)0x0) {
    param_1 = (int *)((*(int *)(param_1[2] + 8) * param_2 + 1) * *(int *)(*param_1 + 0x80) +
                     (int)param_1);
    *(undefined1 *)(param_1 + 4) = param_4;
    return param_1;
  }
  iVar5 = func_0x00e899f0();
  piVar8 = *(int **)(iVar5 + 0x60);
  if (piVar8 != (int *)0x0) {
    piVar7 = (int *)0x0;
    while( true ) {
      iVar6 = System.Array::GetLength(piVar8,0,0);
      if (iVar6 <= (int)piVar7) {
        return (int *)0xffffffff;
      }
      piVar8 = *(int **)(iVar5 + 0x60);
      if (piVar8 == (int *)0x0) break;
      if (*(char *)((int)piVar8 +
                   (int)piVar7 * *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) + 0x10) == '\0')
      {
        return piVar7;
      }
      piVar7 = (int *)((int)piVar7 + 1);
    }
    func_0x00e899f0();
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0x40);
  if (*(int *)(iVar5 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar2 = (*(code *)*puStack_34)(uStack_38);
    do {
      if (iVar2 < 1) {
        return (int *)0x0;
      }
      if (*(int *)(iVar5 + 0x48) == 0) goto LAB_00188048;
      iVar2 = iVar2 + -1;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar3 = (*(code *)*puStack_34)(uStack_38,iVar2);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar6 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar5 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_38,0x1f);
      piVar8 = (int *)(*(code *)*puStack_34)(uStack_38,iVar2);
      return piVar8;
    }
  }
LAB_00188048:
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  if (cRam0141d9c0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
      (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
     (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) {
LAB_00188210:
    iVar5 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      piVar8 = *(int **)PTR_DAT_0127cb44;
    }
    else {
      piVar8 = (int *)func_0x00e8e7f8(0xd6);
      *(int **)PTR_DAT_0127cb44 = piVar8;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar6 = 0;
    while( true ) {
      if (((*(byte *)((int)piVar8 + 0xad) & 1) != 0) && (piVar8[0x18] == 0)) {
        func_0x00e97f1c();
        piVar8 = *(int **)puVar1;
      }
      if (*(int *)(piVar8[0x14] + 0x50) + -1 <= iVar6) break;
      iVar2 = 0;
      while( true ) {
        if (((*(byte *)((int)piVar8 + 0xad) & 1) != 0) && (piVar8[0x18] == 0)) {
          func_0x00e97f1c();
          piVar8 = *(int **)puVar1;
        }
        if (*(int *)(piVar8[0x14] + 0x54) <= iVar2) break;
        piVar8 = *(int **)(iVar5 + 0x4c);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)func_0x00e899f0();
          return piVar8;
        }
        iVar3 = iVar6 * *(int *)(piVar8[2] + 8) + iVar2;
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)piVar8 + iVar3 * *(int *)(*piVar8 + 0x80) + 0x10) = 1;
        piVar8 = *(int **)puVar1;
      }
      iVar6 = iVar6 + 1;
    }
    return piVar8;
  }
  piVar8 = (int *)PlayerSkill::GetSkill(iVar2,0x1a,0);
  if ((float)piVar8 <= 0.0) {
    iVar2 = *(int *)puVar1;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00188210;
    piVar8 = (int *)GameMode::IsVSMode(iVar2,0);
    if (piVar8 == (int *)0x0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
          (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
         (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) goto LAB_00188210;
      uVar4 = PlayerSkill::GetSkill(iVar2,5,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar2 = -iVar6;
      uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar2 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar2 = 1;
      }
      iVar2 = (iVar2 - iVar6) + *(int *)(iVar5 + 0xf8);
      *(int *)(iVar5 + 0xf8) = iVar2;
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      piVar8 = (int *)UnityEngine.Mathf::Clamp
                                (0,iVar2,0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x7c),0);
      *(int **)(iVar5 + 0xf8) = piVar8;
    }
  }
  return piVar8;
}



// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d30

float UserState::GetIndexAvailableFormStorage(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  piVar5 = *(int **)(param_1 + 0x60);
  if (piVar5 != (int *)0x0) {
    fVar8 = 0.0;
    while( true ) {
      iVar6 = System.Array::GetLength(piVar5,0,0);
      if (iVar6 <= (int)fVar8) {
        return -NAN;
      }
      piVar5 = *(int **)(param_1 + 0x60);
      if (piVar5 == (int *)0x0) break;
      if (*(char *)((int)piVar5 +
                   (int)fVar8 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10) == '\0')
      {
        return fVar8;
      }
      fVar8 = (float)((int)fVar8 + 1);
    }
    func_0x00e899f0();
  }
  iVar6 = func_0x00e899f0();
  iVar7 = *(int *)(iVar6 + 0x40);
  if (*(int *)(iVar6 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar2 = (*(code *)*puStack_2c)(uStack_30);
    do {
      if (iVar2 < 1) {
        return 0.0;
      }
      if (*(int *)(iVar6 + 0x48) == 0) goto LAB_00188048;
      iVar2 = iVar2 + -1;
      func_0x00e97d5c(&uStack_30,0x1f);
      iVar3 = (*(code *)*puStack_2c)(uStack_30,iVar2);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar7 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar6 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_30,0x1f);
      fVar8 = (float)(*(code *)*puStack_2c)(uStack_30,iVar2);
      return fVar8;
    }
  }
LAB_00188048:
  uVar10 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  if (cRam0141d9c0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
      (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
     (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) {
LAB_00188210:
    iVar6 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      fVar8 = *(float *)PTR_DAT_0127cb44;
    }
    else {
      fVar8 = (float)func_0x00e8e7f8(0xd6);
      *(float *)PTR_DAT_0127cb44 = fVar8;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar7 = 0;
    while( true ) {
      if (((*(byte *)((int)fVar8 + 0xad) & 1) != 0) && (*(int *)((int)fVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        fVar8 = *(float *)puVar1;
      }
      if (*(int *)(*(int *)((int)fVar8 + 0x50) + 0x50) + -1 <= iVar7) break;
      iVar2 = 0;
      while( true ) {
        if (((*(byte *)((int)fVar8 + 0xad) & 1) != 0) && (*(int *)((int)fVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          fVar8 = *(float *)puVar1;
        }
        if (*(int *)(*(int *)((int)fVar8 + 0x50) + 0x54) <= iVar2) break;
        piVar5 = *(int **)(iVar6 + 0x4c);
        if (piVar5 == (int *)0x0) {
          fVar8 = (float)func_0x00e899f0();
          return fVar8;
        }
        iVar3 = iVar7 * *(int *)(piVar5[2] + 8) + iVar2;
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)piVar5 + iVar3 * *(int *)(*piVar5 + 0x80) + 0x10) = 1;
        fVar8 = *(float *)puVar1;
      }
      iVar7 = iVar7 + 1;
    }
    return fVar8;
  }
  fVar8 = (float)PlayerSkill::GetSkill(iVar2,0x1a,0);
  if (fVar8 <= 0.0) {
    iVar2 = *(int *)puVar1;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00188210;
    fVar8 = (float)GameMode::IsVSMode(iVar2,0);
    if (fVar8 == 0.0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
          (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) ||
         (iVar2 = Player::GetSkills(iVar2,0), iVar2 == 0)) goto LAB_00188210;
      uVar4 = PlayerSkill::GetSkill(iVar2,5,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar2 = -iVar7;
      uVar10 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar2 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar2 = 1;
      }
      iVar2 = (iVar2 - iVar7) + *(int *)(iVar6 + 0xf8);
      *(int *)(iVar6 + 0xf8) = iVar2;
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      fVar8 = (float)UnityEngine.Mathf::Clamp
                               (0,iVar2,0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x7c),0);
      *(float *)(iVar6 + 0xf8) = fVar8;
    }
  }
  return fVar8;
}



// Rank_o* UserState__GetRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d78

float UserState::GetRank(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar7 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar2 = (*(code *)*puStack_1c)(uStack_20);
    do {
      if (iVar2 < 1) {
        return 0.0;
      }
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_00188048;
      iVar2 = iVar2 + -1;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar3 = (*(code *)*puStack_1c)(uStack_20,iVar2);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar7 < *(int *)(iVar3 + 0xc));
    if (*(int *)(param_1 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      fVar4 = (float)(*(code *)*puStack_1c)(uStack_20,iVar2);
      return fVar4;
    }
  }
LAB_00188048:
  uVar10 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  if (cRam0141d9c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
      (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) ||
     (iVar3 = Player::GetSkills(iVar3,0), iVar3 == 0)) {
LAB_00188210:
    iVar7 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      fVar4 = *(float *)PTR_DAT_0127cb44;
    }
    else {
      fVar4 = (float)func_0x00e8e7f8(0xd6);
      *(float *)PTR_DAT_0127cb44 = fVar4;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar2 = 0;
    while( true ) {
      if (((*(byte *)((int)fVar4 + 0xad) & 1) != 0) && (*(int *)((int)fVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        fVar4 = *(float *)puVar1;
      }
      if (*(int *)(*(int *)((int)fVar4 + 0x50) + 0x50) + -1 <= iVar2) break;
      iVar3 = 0;
      while( true ) {
        if (((*(byte *)((int)fVar4 + 0xad) & 1) != 0) && (*(int *)((int)fVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          fVar4 = *(float *)puVar1;
        }
        if (*(int *)(*(int *)((int)fVar4 + 0x50) + 0x54) <= iVar3) break;
        piVar6 = *(int **)(iVar7 + 0x4c);
        if (piVar6 == (int *)0x0) {
          fVar4 = (float)func_0x00e899f0();
          return fVar4;
        }
        iVar8 = iVar2 * *(int *)(piVar6[2] + 8) + iVar3;
        iVar3 = iVar3 + 1;
        *(undefined1 *)((int)piVar6 + iVar8 * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
        fVar4 = *(float *)puVar1;
      }
      iVar2 = iVar2 + 1;
    }
    return fVar4;
  }
  fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1a,0);
  if (fVar4 <= 0.0) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00188210;
    fVar4 = (float)GameMode::IsVSMode(iVar3,0);
    if (fVar4 == 0.0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) ||
          (iVar3 = GameWorld::GetPlayer(iVar3,0), iVar3 == 0)) ||
         (iVar3 = Player::GetSkills(iVar3,0), iVar3 == 0)) goto LAB_00188210;
      uVar5 = PlayerSkill::GetSkill(iVar3,5,0);
      puVar1 = PTR_DAT_0127cb44;
      iVar3 = -iVar2;
      uVar10 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,uVar5),2,0x20);
      uVar9 = FPToFixed(uVar10,0,0,3,0x20);
      iVar3 = (int)uVar9;
      if ((float)uVar10 < 1.0 && 0.0 < (float)uVar10) {
        iVar3 = 1;
      }
      iVar3 = (iVar3 - iVar2) + *(int *)(iVar7 + 0xf8);
      *(int *)(iVar7 + 0xf8) = iVar3;
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      fVar4 = (float)UnityEngine.Mathf::Clamp
                               (0,iVar3,0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x7c),0);
      *(float *)(iVar7 + 0xf8) = fVar4;
    }
  }
  return fVar4;
}



// System_Collections_Generic_List_Rank__o* UserState__GetRankList (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d80

undefined4 UserState::GetRankList(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// System_Collections_Generic_List_Armor__o* UserState__GetArmorListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d84

int UserState::GetArmorListForUnLock(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar1;
    uVar1 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar1;
    cRam0141d9ec = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127e2e0);
  iVar3 = GetRank(param_1,*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar8 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar8) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x54) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar4 == 0) break;
      iVar9 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar9) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28,iVar9);
        if (iVar5 == 0) goto LAB_00188ed0;
        iVar6 = Armor::get_Level(iVar5,0);
        if (iVar6 == 0) {
          uVar7 = Armor::get_UnlockLevel(iVar5,0);
          if (iVar3 == 0) goto LAB_00188ed0;
          if (uVar7 <= *(byte *)(iVar3 + 0x10)) {
            if (iVar2 == 0) goto LAB_00188ed0;
            func_0x00e97d5c(&uStack_28,0x16,iVar2);
            (*(code *)*puStack_24)(uStack_28,iVar5);
          }
        }
        iVar9 = iVar9 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (*(int *)(param_1 + 0x54) != 0);
  }
LAB_00188ed0:
  func_0x00e899f0();
  return iVar2;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeaponListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ee0

int UserState::GetWeaponListForUnLock(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    cRam0141d9f0 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127e2d0);
  iVar3 = GetRank(param_1,*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar7 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar7) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x28) == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (iVar4 == 0) break;
      iVar5 = Weapon::get_Level(iVar4,0);
      if (iVar5 == 0) {
        uVar6 = Weapon::get_UnlockLevel(iVar4,0);
        if (iVar3 == 0) break;
        if (uVar6 <= *(byte *)(iVar3 + 0x10)) {
          if (iVar2 == 0) break;
          func_0x00e97d5c(&uStack_28,0x16,iVar2);
          (*(code *)*puStack_24)(uStack_28,iVar4);
        }
      }
      iVar7 = iVar7 + 1;
    } while (*(int *)(param_1 + 0x28) != 0);
  }
  func_0x00e899f0();
  return iVar2;
}



// uint8_t UserState__GetDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x184fec

undefined1 UserState::GetDeadTimer(int param_1)

{
  return *(undefined1 *)(param_1 + 0x81);
}



// void UserState__SetDeadTimer (UserState_o* __this, uint8_t timer, const MethodInfo* method);
// RVA 0x184ff4

void UserState::SetDeadTimer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x81) = param_2;
  return;
}



// uint8_t UserState__AtomicDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ffc

uint UserState::AtomicDeadTimer(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(*(char *)(param_1 + 0x81) + 1) % 3;
  *(char *)(param_1 + 0x81) = (char)uVar1;
  return uVar1;
}



// void UserState__AddSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x185020

void UserState::AddSuccBossStage(int param_1,short param_2)

{
  param_2 = param_2 + *(short *)(param_1 + 0x72);
  if (2 < param_2) {
    param_2 = 2;
  }
  *(short *)(param_1 + 0x72) = param_2;
  return;
}



// void UserState__AddSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x185034

void UserState::AddSuccBossStageGetMithril(int param_1,short param_2)

{
  *(short *)(param_1 + 0x74) = param_2 + *(short *)(param_1 + 0x74);
  return;
}



// int32_t UserState__GetSuccSoloBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185040

uint UserState::GetSuccSoloBoss(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 != 0) {
    if ((int)param_2 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x8c);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x8c);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x8c);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x8c);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_00;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_01;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185070

uint UserState::AddSuccSoloBossStage(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar5 + param_2 + 0x10) = *(char *)(iVar5 + param_2 + 0x10) + '\x01';
    iVar5 = *(int *)(param_1 + 0x8c);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
      if (uVar1 < 3) {
        return uVar1;
      }
      iVar5 = *(int *)(param_1 + 0x8c);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + param_2 + 0x10) = 2;
        return iVar5 + param_2;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x8c);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_00;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_01;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x1850d4

uint UserState::SetSuccSoloBoss(int param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + param_2 + 0x10) = param_3;
    return iVar5 + param_2;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_00;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// int32_t UserState__GetSuccCoopBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185100

uint UserState::GetSuccCoopBoss(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    if ((int)param_2 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x90);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2_00;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x185130

uint UserState::SetSuccCoopBoss(int param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + param_2 + 0x10) = param_3;
    return iVar5 + param_2;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x90);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x90);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar5 = *(int *)(iVar5 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + uVar1 + 0x10) = 2;
        return iVar5 + uVar1;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__AddSuccCoopBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x18515c

uint UserState::AddSuccCoopBossStage(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar5 + param_2 + 0x10) = *(char *)(iVar5 + param_2 + 0x10) + '\x01';
    iVar5 = *(int *)(param_1 + 0x90);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
      if (uVar1 < 3) {
        return uVar1;
      }
      iVar5 = *(int *)(param_1 + 0x90);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + param_2 + 0x10) = 2;
        return iVar5 + param_2;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// int32_t UserState__GetSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x1851c0

uint UserState::GetSuccCoopBossGetMithril(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x94);
  if (iVar5 != 0) {
    if ((int)param_2 < (int)*(uint *)(iVar5 + 0xc)) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x94);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + uVar1 + 0x10) = extraout_r2;
    return iVar5 + uVar1;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x1851f0

uint UserState::SetSuccCoopBossGetMithril(int param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(param_1 + 0x94);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar5 + param_2 + 0x10) = param_3;
    return iVar5 + param_2;
  }
  uVar8 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar6 = *(int *)(iVar5 + 0x94);
  if (iVar6 != 0) {
    uVar2 = *(uint *)(iVar6 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar6 + uVar1 + 0x10) = *(char *)(iVar6 + uVar1 + 0x10) + '\x01';
    iVar6 = *(int *)(iVar5 + 0x94);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar6 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar6 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar1 + 0x10) = 5;
        return iVar6 + uVar1;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
  }
  iVar4 = *(int *)(iVar6 + 0x30);
  if (iVar4 != 0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar7) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar6,iVar7);
      iVar4 = *(int *)(iVar6 + 0x30);
      iVar5 = iVar5 + (uVar1 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  uVar1 = func_0x00e860a0(uVar3,iVar5);
  iVar5 = *(int *)(iVar6 + 0x30);
  if (iVar5 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar5 + 0xc) <= iVar4) {
        return uVar1;
      }
      iVar5 = GetPropertyID(iVar6,iVar4);
      if (-1 < iVar5) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar2 * 4) = iVar5;
        uVar2 = uVar2 + 1;
      }
      iVar5 = *(int *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// void UserState__AddSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x18521c

uint UserState::AddSuccCoopBossGetMithril(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x94);
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0xc);
    if ((int)uVar1 <= (int)param_2) {
      return uVar1;
    }
    if (uVar1 <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar5 + param_2 + 0x10) = *(char *)(iVar5 + param_2 + 0x10) + '\x01';
    iVar5 = *(int *)(param_1 + 0x94);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar5 + param_2 + 0x10);
      if (uVar1 < 6) {
        return uVar1;
      }
      iVar5 = *(int *)(param_1 + 0x94);
      param_1 = 0;
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar5 + param_2 + 0x10) = 5;
        return iVar5 + param_2;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
  }
  iVar3 = *(int *)(iVar5 + 0x30);
  if (iVar3 != 0) {
    param_1 = 0;
    iVar6 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= iVar6) goto LAB_001892de;
      uVar1 = GetPropertyID(iVar5,iVar6);
      iVar3 = *(int *)(iVar5 + 0x30);
      param_1 = param_1 + (uVar1 >> 0x1f ^ 1);
      iVar6 = iVar6 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar1 = func_0x00e860a0(uVar2,param_1);
  iVar3 = *(int *)(iVar5 + 0x30);
  if (iVar3 != 0) {
    uVar4 = 0;
    iVar6 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= iVar6) {
        return uVar1;
      }
      iVar3 = GetPropertyID(iVar5,iVar6);
      if (-1 < iVar3) {
        if (uVar1 == 0) break;
        if (*(uint *)(uVar1 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(uVar1 + 0x10 + uVar4 * 4) = iVar3;
        uVar4 = uVar4 + 1;
      }
      iVar3 = *(int *)(iVar5 + 0x30);
      iVar6 = iVar6 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return uVar1;
}



// System_Int32_array* UserState__GetPropsInBag (UserState_o* __this, const MethodInfo* method);
// RVA 0x185280

int UserState::GetPropsInBag(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    unaff_r5 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + 0xc) <= iVar4) goto LAB_001892de;
      uVar3 = GetPropertyID(param_1,iVar4);
      iVar2 = *(int *)(param_1 + 0x30);
      unaff_r5 = unaff_r5 + (uVar3 >> 0x1f ^ 1);
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,unaff_r5);
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 != 0) {
    uVar3 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar5) {
        return iVar2;
      }
      iVar4 = GetPropertyID(param_1,iVar5);
      if (-1 < iVar4) {
        if (iVar2 == 0) break;
        if (*(uint *)(iVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar2 + 0x10 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
      }
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
  return iVar2;
}



// System_Collections_Generic_List_Item__o* UserState__GetItem (UserState_o* __this, const MethodInfo* method);
// RVA 0x185350

undefined4 UserState::GetItem(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// System_Collections_Generic_List_ArmorRewards__o* UserState__GetArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x185354

undefined4 UserState::GetArmorRewards(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x185358

void UserState::AddUseMithril(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam0141d9f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar1;
    cRam0141d9f8 = '\x01';
  }
  param_2 = param_2 + *(int *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xbc) = param_2;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  uVar2 = UnityEngine.Mathf::Clamp(0,param_2,0,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x80),0);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  return;
}



// void UserState__AddGameTime (UserState_o* __this, int32_t atime, const MethodInfo* method);
// RVA 0x1853e0

void UserState::AddGameTime(int param_1,int param_2)

{
  *(int *)(param_1 + 200) = param_2 + *(int *)(param_1 + 200);
  return;
}



// void UserState__AddShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x1853ec

void UserState::AddShowMovieTime(int param_1)

{
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  return;
}



// void UserState__AddExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x185400

void UserState::AddExp(int param_1,int param_2)

{
  *(int *)(param_1 + 0x40) = param_2 + *(int *)(param_1 + 0x40);
  return;
}



// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x185408

void UserState::AddCash(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141da10 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar3;
    cRam0141da10 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127cb44;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x78);
  iVar3 = GetCash(param_1);
  uVar4 = UnityEngine.Mathf::Min(0,uVar4,iVar3 + param_2,0);
  if (cRam0141da0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar2;
    cRam0141da0c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = UnityEngine.Mathf::Min
                    (0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x78),uVar4,0,unaff_r4,unaff_r5,
                     unaff_r6,unaff_r7,unaff_lr);
  uVar4 = AntiCracking::CryptBufferStr(0,uVar4,*(undefined4 *)PTR_DAT_0127e6a0,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  return;
}



// void UserState__Buy (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x18548c

void UserState::Buy(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 ***pppuVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_44;
  int iStack_40;
  undefined4 **ppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_18;
  int iVar11;
  
  piVar9 = (int *)((int)register0x00000054 + -0x10);
  if (cRam0141da14 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar2;
    cRam0141da14 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb44;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x78);
  iVar2 = GetCash(param_1);
  uVar7 = UnityEngine.Mathf::Min(0,uVar7,iVar2 - param_2,0);
  SetCash(param_1,uVar7);
  iVar2 = *(int *)(param_1 + 0xfc);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + param_2;
  AchievementState::CheckAchievement_WasteOneMillion(iVar2,param_2,0);
  pppuVar8 = (undefined4 ***)((int)register0x00000054 + -8);
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x18) < 10000000) {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar4 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar1 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x20) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x20) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  iVar11 = 0x1542cb;
  iVar6 = *(int *)(iVar1 + 0x30);
  iStack_24 = iVar2;
  iStack_20 = iVar4;
  uStack_18 = pppuVar8;
  if (iVar6 == 0) {
    iVar2 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar4 = *(int *)(iVar2 + 0x34);
    puStack_2c = &uStack_18;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 3) {
        uStack_34 = uVar10;
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = uStack_34;
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar1 = *(int *)(iVar2 + 0x30);
        iVar4 = 0;
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            uStack_34 = uVar10;
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = uStack_34;
          }
          if (*(int *)(iVar1 + 0x10) != 1) {
            iVar1 = *(int *)(iVar2 + 0x30);
            iVar4 = 0;
            if (iVar1 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            if (*(int *)(iVar1 + 0x14) != 1) {
              iVar1 = *(int *)(iVar2 + 0x30);
              iVar4 = 0;
              if (iVar1 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
              }
              if (*(int *)(iVar1 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar4 = *(int *)(iVar2 + 0x34);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) < 3) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            iVar1 = *(int *)(iVar4 + 0x18);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar1 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_34 = uVar10;
    iVar6 = func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar9 = &iStack_44;
    pppuVar8 = &ppuStack_3c;
    iVar5 = *(int *)(iVar6 + 0x34);
    iStack_44 = iVar2;
    iStack_40 = iVar4;
    ppuStack_3c = &puStack_2c;
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + 100) != 0) {
        if (*(char *)(*(int *)(iVar5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar6 + 0x30);
        iVar5 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x10) != 10) {
            iVar2 = *(int *)(iVar6 + 0x30);
            iVar5 = 0;
            if (iVar2 == 0) goto LAB_00154468;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x14) != 10) {
              iVar2 = *(int *)(iVar6 + 0x30);
              iVar5 = 0;
              if (iVar2 == 0) goto LAB_00154468;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar2 + 0x18) != 10) {
                return;
              }
            }
          }
          iVar5 = *(int *)(iVar6 + 0x34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar5 + 100);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar6 = *(int *)(iVar6 + 0x34);
            }
            if (iVar2 != 0 && iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 100) != 0) {
                *(undefined1 *)(*(int *)(iVar6 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar11 = 0x15446d;
    iVar1 = func_0x00e899f0();
  }
  else {
    if (*(uint *)(iVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = iVar6 + uVar3 * 4;
    *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
    AchievementState::CheckAchievement_BossKiller(iVar1);
    AchievementState::CheckAchievement_KillBoss10(iVar1);
    iVar6 = iStack_24;
    iVar5 = iStack_20;
    pppuVar8 = uStack_18;
  }
  piVar9[-1] = iVar11;
  piVar9[-2] = (int)pppuVar8;
  piVar9[-3] = iVar5;
  piVar9[-4] = iVar6;
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 100) {
          iVar2 = *(int *)(iVar1 + 0x30);
          if (iVar2 == 0) goto LAB_00154518;
          if (*(uint *)(iVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x14) != 100) {
            iVar2 = *(int *)(iVar1 + 0x30);
            if (iVar2 == 0) goto LAB_00154518;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar2 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar2 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 8) = (int)((ulonglong)uVar10 >> 0x20) + *(int *)((int)uVar10 + 8);
  return;
}



// void UserState__BuyWithMithril (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x185524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UserState::BuyWithMithril(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da18;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = _DAT_00189688 + 0x18955e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0018968c | 1) + 0x189576;
  iStack_a0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da18 = '\x01';
  }
  uStack_98 = *(undefined4 *)(param_1 + 0xa8);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    piStack_a4 = (int *)PTR_DAT_0127cb44;
    if (*(int *)(iVar3 + 0x60) == 0) {
      uStack_90 = 1;
      iStack_9c = param_1;
      func_0x00e97f1c();
      iVar3 = *piStack_a4;
      param_1 = iStack_9c;
    }
  }
  piStack_a4 = *(int **)(*(int *)(iVar3 + 0x50) + 0x80);
  uStack_90 = 2;
  iStack_9c = param_1;
  iVar3 = GetMithril(param_1);
  uStack_90 = 3;
  uVar2 = UnityEngine.Mathf::Min(0,piStack_a4,iVar3 - iStack_a0,0);
  uStack_90 = 4;
  SetMithril(iStack_9c,uVar2);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetBattleStates (UserState_o* __this, IBattleState_array* states, const MethodInfo* method);
// RVA 0x185690

void UserState::SetBattleStates(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (param_2 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    iVar3 = 4;
    while( true ) {
      uVar5 = iVar3 - 4;
      if (*(int *)(param_2 + 0xc) <= (int)uVar5) break;
      iVar4 = *(int *)(param_1 + 0x84);
      if (iVar4 == 0) goto LAB_0018972a;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(param_2 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + iVar3 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)(param_2 + iVar3 * 4);
      func_0x00e97d9c(&uStack_28,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}



// void UserState__WriteBagPositionBuffer (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185738

void UserState::WriteBagPositionBuffer(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (cRam0141da20 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da20 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 4) <= (int)uVar4) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 == 0) break;
    BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + uVar4 * 4 + 0x10));
    uVar4 = uVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185808

void UserState::WriteArmorState(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar4) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 == 0) break;
    BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + uVar4 * 4 + 0x10));
    uVar4 = uVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WritePropsOwnNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1858a0

void UserState::WritePropsOwnNum(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141da28 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da28 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0xc) <= iVar5) break;
    uVar2 = GetNumFromStorage(param_1,iVar5 + 0x52);
    if (param_2 == 0) {
      func_0x00e899f0();
      return;
    }
    BytesBuffer::AddByte(param_2,uVar2);
    iVar5 = iVar5 + 1;
  }
  return;
}



// void UserState__WriteWeaponOwnState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185924

void UserState::WriteWeaponOwnState(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  uVar7 = CONCAT44(param_2,param_1);
  iVar4 = 0;
  while (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_20,0x1f);
    uVar6 = (*(code *)*puStack_1c)(uStack_20,iVar4);
    uVar7 = uVar6 & 0xffffffff00000000;
    if ((int)uVar6 == 0) break;
    uVar2 = Weapon::get_Level((int)uVar6,0);
    uVar7 = CONCAT44(uVar2,uVar2);
    if (param_2 == 0) break;
    uVar7 = BytesBuffer::AddByte(param_2);
    iVar4 = iVar4 + 1;
    if (0x2e < iVar4) {
      return;
    }
  }
  uVar8 = func_0x00e899f0((int)uVar7,(int)(uVar7 >> 0x20));
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  puStack_3c = (undefined1 *)&uStack_20;
  if (cRam0141da2c == '\0') {
    puStack_3c = (undefined1 *)&uStack_20;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da2c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x34) <= iVar5) {
      return;
    }
    if (*(int *)((int)uVar8 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    iVar3 = (*(code *)*puStack_40)(uStack_44,0);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    iVar3 = (*(code *)*puStack_40)(uStack_44,iVar5);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), iVar4 == 0)) break;
    BytesBuffer::AddByte(iVar4,uVar2);
    iVar5 = iVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateHead (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185970

void UserState::WriteArmorOwnStateHead(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da2c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da2c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x34) <= iVar4) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,0);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), param_2 == 0)) break;
    BytesBuffer::AddByte(param_2,uVar2);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateBody (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185a24

void UserState::WriteArmorOwnStateBody(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da30 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da30 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x38) <= iVar4) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,1);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), param_2 == 0)) break;
    BytesBuffer::AddByte(param_2,uVar2);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateArm (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185ad8

void UserState::WriteArmorOwnStateArm(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da34 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da34 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x3c) <= iVar4) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,2);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), param_2 == 0)) break;
    BytesBuffer::AddByte(param_2,uVar2);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateFoot (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185b8c

void UserState::WriteArmorOwnStateFoot(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da38 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da38 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x40) <= iVar4) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,3);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), param_2 == 0)) break;
    BytesBuffer::AddByte(param_2,uVar2);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateBag (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185c40

void UserState::WriteArmorOwnStateBag(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da3c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da3c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x44) <= iVar4) {
      return;
    }
    if (*(int *)(param_1 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,4);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,iVar4);
    if ((iVar3 == 0) || (uVar2 = Armor::get_Level(iVar3,0), param_2 == 0)) break;
    BytesBuffer::AddByte(param_2,uVar2);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteBagMaxNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185cf4

void UserState::WriteBagMaxNum(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar7 = func_0x00e899f0();
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = *(undefined1 *)((int)uVar7 + 0x34);
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar5 + 0x10) = uVar1;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar6 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar6 = *(int *)((int)uVar7 + 0x24);
    if (iVar6 == 0) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar4 == 0) break;
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar6 + uVar5 * 4 + 0x10));
    uVar5 = uVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteExp (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185d10

void UserState::WriteExp(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar4;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar5 = func_0x00e899f0();
  }
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = *(undefined4 *)((int)uVar5 + 0x40);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,uVar3,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = iVar1;
    uVar3 = GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar3 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    iVar1 = extraout_r1;
  }
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteCash (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185dd0

void UserState::WriteCash(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar5;
  
  while( true ) {
    iVar2 = param_2;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar5 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar5 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    uVar1 = GetCash();
    if (iVar2 == 0) {
      func_0x00e899f0();
      uVar1 = extraout_r1_00;
    }
    iVar3 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar5 = *puVar5;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.BitConverter::GetBytes(0,uVar1,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) break;
    unaff_lr = 0x189dd1;
    func_0x00e899f0();
    unaff_r5 = 0;
    param_2 = extraout_r1;
    unaff_r4 = iVar2;
    unaff_r7 = puVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  }
  uVar1 = *(undefined4 *)(iVar2 + 8);
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar1,uVar4);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 4;
  return;
}



// void UserState__WriteMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185df0

void UserState::WriteMithril(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  uVar2 = GetMithril();
  if (param_2 == 0) {
    func_0x00e899f0();
    uVar2 = extraout_r1_01;
  }
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = System.BitConverter::GetBytes(0,uVar2,0);
    System.Array::Reverse(0,iVar1,0);
    if (iVar1 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = param_2;
    uVar2 = GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar2 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    param_2 = extraout_r1;
  }
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar1);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
  return;
}



// void UserState__WriteEnergy (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e10

void UserState::WriteEnergy(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar5 = func_0x00e899f0();
  }
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = *(undefined4 *)((int)uVar5 + 0xf8);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,uVar3,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = iVar1;
    uVar3 = GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar3 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    iVar1 = extraout_r1;
  }
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteSaveNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e2c

void UserState::WriteSaveNum(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar5 = func_0x00e899f0();
  }
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar3 = *(undefined4 *)((int)uVar5 + 0x44);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    unaff_r6 = 0x141db20;
    if (cRam0141db20 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db20 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,uVar3,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = iVar1;
    uVar3 = GetCash();
    if (extraout_r1 == 0) {
      func_0x00e899f0();
      uVar3 = extraout_r1_00;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    iVar1 = extraout_r1;
  }
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteLevelId (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e48

void UserState::WriteLevelId(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 uVar5;
  undefined4 unaff_lr;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar6 = func_0x00e899f0();
  }
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  sVar1 = *(short *)((int)uVar6 + 0x82);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,(int)sVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 8);
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar5);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 2;
      return;
    }
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar6 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar6 + 0x78);
    uVar4 = *(undefined4 *)((int)uVar6 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.BitConverter::GetBytes(0,unaff_r6,uVar4,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) break;
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    sVar1 = *(short *)((int)uVar6 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar4;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar5);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185f08

void UserState::WriteBossDate(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar4 = *(undefined4 *)((int)uVar7 + 0x78);
    uVar5 = *(undefined4 *)((int)uVar7 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.BitConverter::GetBytes(0,uVar4,uVar5,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(iVar2 + 8);
      uVar5 = *(undefined4 *)(iVar2 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar3);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar5);
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 8;
      return;
    }
    uVar7 = func_0x00e899f0();
    puVar6 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar6 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar7 >> 0x20);
    sVar1 = *(short *)((int)uVar7 + 0x72);
    *puVar6 = *puVar6;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar2;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = uVar5;
    unaff_r6 = 0x141db1c;
    if (cRam0141db1c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,(int)sVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) break;
    unaff_lr = 0x189f09;
    uVar7 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r8 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar5);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  return;
}



// void UserState__WriteBossKillTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185fd0

void UserState::WriteBossKillTime(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar4;
  undefined4 unaff_r8;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  while( true ) {
    puVar6 = (undefined4 *)((int)register0x00000054 + -4);
    *puVar6 = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    sVar1 = *(short *)((int)uVar7 + 0x72);
    *puVar6 = *puVar6;
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,(int)sVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 8);
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar5);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 2;
      return;
    }
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar7 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar7 + 0x78);
    uVar4 = *(undefined4 *)((int)uVar7 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.BitConverter::GetBytes(0,unaff_r6,uVar4,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) break;
    unaff_lr = 0x189fd1;
    uVar7 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r8 = uVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar5);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteBossDropMithrilTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185fec

void UserState::WriteBossDropMithrilTime(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 unaff_r8;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar6 = func_0x00e899f0();
  }
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  sVar1 = *(short *)((int)uVar6 + 0x74);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.BitConverter::GetBytes(0,(int)sVar1,0);
    System.Array::Reverse(0,iVar2,0);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 8);
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,iVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar5);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 2;
      return;
    }
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar6 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar6 + 0x78);
    uVar4 = *(undefined4 *)((int)uVar6 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar3;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.BitConverter::GetBytes(0,unaff_r6,uVar4,0);
    System.Array::Reverse(0,iVar3,0);
    if (iVar3 != 0) break;
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
      uVar6 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    sVar1 = *(short *)((int)uVar6 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar4;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,iVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar5);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteTwitter (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186008

void UserState::WriteTwitter(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar7 = func_0x00e899f0();
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  cVar1 = *(char *)((int)uVar7 + 0x88);
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(bool *)(iVar6 + uVar5 + 0x10) = cVar1 == '\x01';
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar6 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar6 = *(int *)((int)uVar7 + 0x24);
    if (iVar6 == 0) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar4 == 0) break;
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar6 + uVar5 * 4 + 0x10));
    uVar5 = uVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteFacebook (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186034

void UserState::WriteFacebook(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar7 = func_0x00e899f0();
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  cVar1 = *(char *)((int)uVar7 + 0x89);
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(bool *)(iVar6 + uVar5 + 0x10) = cVar1 == '\x01';
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar6 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar6 = *(int *)((int)uVar7 + 0x24);
    if (iVar6 == 0) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar4 == 0) break;
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar6 + uVar5 * 4 + 0x10));
    uVar5 = uVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteRewardStatus (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186050

void UserState::WriteRewardStatus(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar7 = func_0x00e899f0();
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = *(undefined1 *)((int)uVar7 + 0xb8);
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar5 + 0x10) = uVar1;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if (*(int *)(*(int *)(iVar6 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar6 = *(int *)((int)uVar7 + 0x24);
    if (iVar6 == 0) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar4 == 0) break;
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar6 + uVar5 * 4 + 0x10));
    uVar5 = uVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteBattleState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18606c

void UserState::WriteBattleState(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da40 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da40 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 != 0) {
    uVar4 = 0;
    do {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + uVar4 * 4 + 0x10) == 0) break;
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,param_2);
      iVar3 = *(int *)(param_1 + 0x84);
      uVar4 = uVar4 + 1;
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccSoloBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1860fc

void UserState::WriteSuccSoloBoss(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141da44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da44 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x6c) <= (int)(iVar4 - 0x10U)) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x8c);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= iVar4 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 == 0) break;
    BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + iVar4));
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccCoopBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186194

void UserState::WriteSuccCoopBoss(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141da48 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da48 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x70) <= (int)(iVar4 - 0x10U)) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= iVar4 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 == 0) break;
    BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + iVar4));
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccCoopBossGetMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18622c

void UserState::WriteSuccCoopBossGetMithril(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141da4c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da4c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x70) <= (int)(iVar4 - 0x10U)) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x94);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= iVar4 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 == 0) break;
    BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + iVar4));
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSoloSuccBossTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1862c4

code * UserState::WriteSoloSuccBossTime(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *unaff_r8;
  undefined *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  code *pcStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  code *pcStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined *puStack_60;
  int iStack_5c;
  undefined1 **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined1 auStack_14 [4];
  
  uVar2 = System.DateTime::ToShortDateString(param_1 + 0x98,0);
  if (param_2 == 0) {
    func_0x00e899f0();
    uVar2 = extraout_r1;
  }
  if (cRam0141db28 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_UTF8(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&iStack_1c,10);
    iVar3 = (*(code *)*puStack_18)(iStack_1c,uVar2);
    if (iVar3 != 0) {
      BytesBuffer::AddByte(param_2,*(undefined1 *)(iVar3 + 0xc));
      pcVar4 = (code *)BytesBuffer::AddBytes(param_2,iVar3);
      return pcVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  uStack_20 = 0x18a379;
  pcVar4 = (code *)0x141da58;
  puStack_24 = auStack_14 + 0xc;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar2;
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar2;
    uVar2 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar2;
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar2;
    uVar2 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar2;
    uVar2 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar2;
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar2;
  }
  puVar12 = unaff_r8;
  if (iVar3 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
  }
  else {
    uVar2 = *(undefined4 *)(iVar8 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar3);
    (*(code *)*puStack_3c)(uStack_40,uVar2);
    uVar2 = *(undefined4 *)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a4,uVar2,0);
    UnityEngine.Debug::Log(0,uVar2,0);
    puVar5 = (undefined4 *)PTR_DAT_0127e35c;
    iVar10 = *(int *)(iVar8 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar4 = (code *)0x0;
    if (iVar10 == 0) goto LAB_0018acf4;
    iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*puVar5 + 0x50),0);
    puVar6 = PTR_DAT_0127e360;
    if (iVar10 != 1) {
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e364;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e368;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e36c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e370;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e374;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e378;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e37c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e380;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e384;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e388;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e38c;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e390;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e394;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e398;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e39c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e3a4;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e3a8;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e3ac;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
      if (iVar10 != 0) {
LAB_0018acee:
        uVar2 = *(undefined4 *)puVar12;
        goto LAB_0018abda;
      }
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      iVar10 = *(int *)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar4 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 8),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      pcVar4 = *(code **)(iVar8 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pcVar4 == (code *)0x0) goto LAB_0018acf4;
      iVar10 = System.String::Equals
                         (pcVar4,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc),0);
      if (iVar10 != 0) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar2 = *puVar5;
    puVar12 = unaff_r8;
LAB_0018abda:
    iVar10 = func_0x00e919f4(uVar2);
    System.Object::_ctor(iVar10,0);
    *(int *)(iVar10 + 8) = iVar8;
    *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    pcVar4 = (code *)0x0;
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,iVar10);
      pcVar4 = (code *)(*(code *)*puStack_3c)(uStack_40,iVar3);
      return pcVar4;
    }
  }
  uVar14 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  uStack_44 = 0x18ad03;
  puVar6 = (undefined *)0x141da5c;
  puStack_60 = puVar12;
  iStack_5c = iVar3;
  ppuStack_48 = &puStack_24;
  if (cRam0141da5c == '\0') {
    pcVar4 = (code *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar2;
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar2;
    uVar2 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar2;
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar2;
    uVar2 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar2;
    uVar2 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar2;
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar2;
  }
  if (iVar7 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar7);
    pcVar4 = (code *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a8,pcVar4,0);
    UnityEngine.Debug::Log(0,uVar2,0);
    puVar6 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar4 != (code *)0x0) {
      iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e360;
      puVar5 = (undefined4 *)puVar6;
      if (iVar3 != 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
        puVar5 = (undefined4 *)puVar12;
        if (iVar3 == 0) {
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::Equals
                            (pcVar4,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0);
          puVar12 = PTR_DAT_0127e364;
          if (iVar3 != 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
            puVar6 = PTR_DAT_0127e368;
            puVar5 = (undefined4 *)puVar12;
            if (iVar3 != 1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
              puVar12 = PTR_DAT_0127e36c;
              puVar5 = (undefined4 *)puVar6;
              if (iVar3 != 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                puVar6 = PTR_DAT_0127e370;
                puVar5 = (undefined4 *)puVar12;
                if (iVar3 != 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::Equals(pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                  puVar5 = (undefined4 *)puVar6;
                  if (iVar3 == 0) {
                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar3 = System.String::Equals
                                      (pcVar4,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                      );
                    puVar12 = PTR_DAT_0127e374;
                    if (iVar3 != 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = System.String::Equals
                                        (pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                      puVar6 = PTR_DAT_0127e378;
                      puVar5 = (undefined4 *)puVar12;
                      if (iVar3 != 1) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = System.String::Equals
                                          (pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                        puVar12 = PTR_DAT_0127e37c;
                        puVar5 = (undefined4 *)puVar6;
                        if (iVar3 != 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar3 = System.String::Equals
                                            (pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                          puVar6 = PTR_DAT_0127e380;
                          puVar5 = (undefined4 *)puVar12;
                          if (iVar3 != 1) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = System.String::Equals
                                              (pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                            puVar12 = PTR_DAT_0127e384;
                            puVar5 = (undefined4 *)puVar6;
                            if (iVar3 != 1) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = System.String::Equals
                                                (pcVar4,**(undefined4 **)(*(int *)puVar12 + 0x50),0)
                              ;
                              puVar6 = PTR_DAT_0127e388;
                              puVar5 = (undefined4 *)puVar12;
                              if (iVar3 != 1) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar3 = System.String::Equals
                                                  (pcVar4,**(undefined4 **)(*(int *)puVar6 + 0x50),0
                                                  );
                                puVar5 = (undefined4 *)puVar6;
                                if (iVar3 == 0) {
                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar3 = System.String::Equals
                                                    (pcVar4,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                                    );
                                  puVar12 = PTR_DAT_0127e38c;
                                  if (iVar3 != 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar3 = System.String::Equals
                                                      (pcVar4,**(undefined4 **)
                                                                (*(int *)puVar12 + 0x50),0);
                                    puVar6 = PTR_DAT_0127e390;
                                    puVar5 = (undefined4 *)puVar12;
                                    if (iVar3 != 1) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar3 = System.String::Equals
                                                        (pcVar4,**(undefined4 **)
                                                                  (*(int *)puVar6 + 0x50),0);
                                      puVar5 = (undefined4 *)puVar6;
                                      if (iVar3 == 0) {
                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar3 = System.String::Equals
                                                          (pcVar4,*(undefined4 *)
                                                                   (*(int *)(*(int *)puVar6 + 0x50)
                                                                   + 4),0);
                                        puVar12 = PTR_DAT_0127e394;
                                        if (iVar3 != 1) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          iVar3 = System.String::Equals
                                                            (pcVar4,**(undefined4 **)
                                                                      (*(int *)puVar12 + 0x50),0);
                                          puVar6 = PTR_DAT_0127e398;
                                          puVar5 = (undefined4 *)puVar12;
                                          if (iVar3 != 1) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar3 = System.String::Equals
                                                              (pcVar4,**(undefined4 **)
                                                                        (*(int *)puVar6 + 0x50),0);
                                            puVar12 = PTR_DAT_0127e39c;
                                            puVar5 = (undefined4 *)puVar6;
                                            if (iVar3 != 1) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar3 = System.String::Equals
                                                                (pcVar4,**(undefined4 **)
                                                                          (*(int *)puVar12 + 0x50),0
                                                                );
                                              puVar6 = PTR_DAT_0127e3a0;
                                              puVar5 = (undefined4 *)puVar12;
                                              if (iVar3 != 1) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                iVar3 = System.String::Equals
                                                                  (pcVar4,**(undefined4 **)
                                                                            (*(int *)puVar6 + 0x50),
                                                                   0);
                                                puVar12 = PTR_DAT_0127e3a4;
                                                puVar5 = (undefined4 *)puVar6;
                                                if (iVar3 != 1) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar3 = System.String::Equals
                                                                    (pcVar4,**(undefined4 **)
                                                                              (*(int *)puVar12 +
                                                                              0x50),0);
                                                  puVar5 = (undefined4 *)puVar12;
                                                  if (iVar3 == 0) {
                                                    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar12 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (pcVar4,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar12 + 0x50) + 4),0);
                                                  puVar12 = PTR_DAT_0127e3a8;
                                                  if (iVar3 != 1) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (pcVar4,**(undefined4 **)
                                                                                (*(int *)puVar12 +
                                                                                0x50),0);
                                                    puVar6 = PTR_DAT_0127e3ac;
                                                    puVar5 = (undefined4 *)puVar12;
                                                    if (iVar3 != 1) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar3 = System.String::Equals
                                                                        (pcVar4,**(undefined4 **)
                                                                                  (*(int *)puVar6 +
                                                                                  0x50),0);
                                                      puVar5 = (undefined4 *)puVar6;
                                                      if (iVar3 == 0) {
                                                        iVar13 = *(int *)(iVar10 + 8);
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar3 = 0;
                                                        if (iVar13 == 0) goto LAB_0018b5b0;
                                                        iVar3 = System.String::Equals
                                                                          (iVar13,*(undefined4 *)
                                                                                   (*(int *)(*(int *
                                                  )puVar6 + 0x50) + 4),0);
                                                  if (iVar3 == 0) {
                                                    iVar13 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (iVar13 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar13,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 8),0);
                                                  if (iVar3 == 0) {
                                                    iVar13 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = 0;
                                                    if (iVar13 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar13,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 0xc),0);
                                                  if (iVar3 != 1) {
                                                    return pcVar4;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = func_0x00e919f4(*puVar5);
      System.Object::_ctor(iVar3,0);
      *(int *)(iVar3 + 8) = iVar10;
      if (iVar3 != 0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,iVar3);
        (*(code *)*puStack_64)(uStack_68,iVar7);
        *(undefined1 *)(iVar10 + 0x20) = 1;
      }
      return pcVar4;
    }
  }
LAB_0018b5b0:
  uVar14 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_6c = 0x18b5b5;
  iVar7 = 0x141da60;
  iStack_84 = iVar10;
  iStack_80 = iVar3;
  puStack_7c = puVar6;
  iStack_78 = iVar8;
  pcStack_74 = pcVar4;
  pppuStack_70 = &ppuStack_48;
  if (cRam0141da60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    pcVar4 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
  }
  iVar8 = *(int *)((int)uVar14 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    pcVar4 = (code *)GameApp::get_UUID(iVar10,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::Concat(0,iVar8,pcVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar10 != 0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar3 = (*(code *)*puStack_88)(uStack_8c,iVar8);
      if (iVar13 != 0) {
        uVar2 = *(undefined4 *)(iVar13 + 0xc);
        iVar7 = *(int *)PTR_DAT_0127ca38;
        func_0x00e87108(iVar7);
        iVar8 = func_0x00e860a0(iVar7,uVar2);
        func_0x00e97d5c(&uStack_8c,9,iVar13);
        pcVar4 = (code *)*puStack_88;
        (*pcVar4)(uStack_8c,iVar8,0);
        if (iVar3 != 0) {
          iVar13 = iVar3 + 0x10;
          iVar7 = iVar8 + 0x10;
          for (pcVar4 = (code *)0x0; (int)pcVar4 < *(int *)(iVar3 + 0xc); pcVar4 = pcVar4 + 1) {
            if (iVar8 == 0) goto LAB_0018b7ac;
            if (*(code **)(iVar8 + 0xc) <= pcVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar3 + 0xc) <= pcVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar8 + 0xc) <= pcVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar4[iVar7] = (code)((byte)pcVar4[iVar7] ^ (byte)pcVar4[iVar13]);
          }
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar10,0);
          iVar7 = 0;
          if (iVar10 != 0) {
            pcVar4 = (code *)System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar10,iVar8,0)
            ;
            return pcVar4;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar13;
  iStack_a4 = iVar3;
  iStack_a0 = iVar7;
  iStack_9c = iVar8;
  pcStack_98 = pcVar4;
  pppiStack_94 = (int ***)&pppuStack_70;
  if (cRam0141da64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar3 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1_00);
    iVar8 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar8 != 0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar8 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar11);
        iVar10 = func_0x00e860a0(uVar11,uVar2);
        func_0x00e97d5c(&uStack_b0,9,iVar3);
        (*(code *)*puStack_ac)(uStack_b0,iVar10,0);
        if (iVar8 != 0) {
          for (uVar9 = 0; (int)uVar9 < *(int *)(iVar8 + 0xc); uVar9 = uVar9 + 1) {
            if (iVar10 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar10 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar10 + 0x10 + uVar9) =
                 *(byte *)(iVar10 + 0x10 + uVar9) ^ *(byte *)(iVar8 + 0x10 + uVar9);
          }
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar3,0);
          if ((iVar3 != 0) &&
             (iVar3 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar3,iVar10,0),
             iVar3 != 0)) {
            func_0x00e97d5c(&uStack_b0,3);
            pcVar4 = (code *)(*(code *)*puStack_ac)(uStack_b0);
            return pcVar4;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (code *)0x1;
}



// void UserState__SaveData (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x186378

code * UserState::SaveData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *unaff_r8;
  undefined *puVar12;
  undefined8 uVar13;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  code *pcStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  undefined *puStack_60;
  int iStack_5c;
  code *pcStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined *puStack_44;
  int iStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  pcVar9 = (code *)0x141da58;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar2;
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar2;
    uVar2 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar2;
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar2;
    uVar2 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar2;
    uVar2 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar2;
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar2;
  }
  puVar12 = unaff_r8;
  if (param_2 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
    func_0x00e97d5c(&iStack_24,0xf,param_2);
    (*(code *)*puStack_20)(iStack_24,uVar2);
    uVar2 = *(undefined4 *)(param_1 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a4,uVar2,0);
    UnityEngine.Debug::Log(0,uVar2,0);
    puVar5 = (undefined4 *)PTR_DAT_0127e35c;
    iVar10 = *(int *)(param_1 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar9 = (code *)0x0;
    if (iVar10 == 0) goto LAB_0018acf4;
    iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*puVar5 + 0x50),0);
    puVar6 = PTR_DAT_0127e360;
    if (iVar10 != 1) {
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e364;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e368;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e36c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e370;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e374;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e378;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e37c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e380;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e384;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e388;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e38c;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e390;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e394;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e398;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e39c;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      puVar6 = PTR_DAT_0127e3a4;
      puVar5 = (undefined4 *)puVar1;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 != 0) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0);
      puVar6 = PTR_DAT_0127e3a8;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e3ac;
      puVar5 = (undefined4 *)puVar6;
      if (iVar10 == 1) goto LAB_0018abd8;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
      if (iVar10 != 0) {
LAB_0018acee:
        uVar2 = *(undefined4 *)puVar12;
        goto LAB_0018abda;
      }
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      iVar10 = *(int *)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pcVar9 = (code *)0x0;
      if (iVar10 == 0) goto LAB_0018acf4;
      iVar10 = System.String::Equals(iVar10,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 8),0)
      ;
      if (iVar10 != 0) goto LAB_0018acee;
      pcVar9 = *(code **)(param_1 + 8);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pcVar9 == (code *)0x0) goto LAB_0018acf4;
      iVar10 = System.String::Equals
                         (pcVar9,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0xc),0);
      if (iVar10 != 0) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar2 = *puVar5;
    puVar12 = unaff_r8;
LAB_0018abda:
    iVar10 = func_0x00e919f4(uVar2);
    System.Object::_ctor(iVar10,0);
    *(int *)(iVar10 + 8) = param_1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    pcVar9 = (code *)0x0;
    if (iVar10 != 0) {
      func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127e244,iVar10);
      pcVar9 = (code *)(*(code *)*puStack_20)(iStack_24,param_2);
      return pcVar9;
    }
  }
  uVar13 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  iVar10 = (int)uVar13;
  uStack_28 = 0x18ad03;
  puVar6 = (undefined *)0x141da5c;
  puStack_44 = puVar12;
  iStack_40 = param_2;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141da5c == '\0') {
    pcVar9 = (code *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar2;
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar2;
    uVar2 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar2;
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar2;
    uVar2 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar2;
    uVar2 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar2;
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar2;
  }
  if (iVar7 != 0) {
    func_0x00e97d5c(&uStack_4c,0x16,iVar7);
    pcVar9 = (code *)(*(code *)*puStack_48)(uStack_4c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a8,pcVar9,0);
    UnityEngine.Debug::Log(0,uVar2,0);
    puVar6 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar9 != (code *)0x0) {
      iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar12 = PTR_DAT_0127e360;
      puVar5 = (undefined4 *)puVar6;
      if (iVar3 != 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
        puVar5 = (undefined4 *)puVar12;
        if (iVar3 == 0) {
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::Equals
                            (pcVar9,*(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 4),0);
          puVar12 = PTR_DAT_0127e364;
          if (iVar3 != 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
            puVar6 = PTR_DAT_0127e368;
            puVar5 = (undefined4 *)puVar12;
            if (iVar3 != 1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
              puVar12 = PTR_DAT_0127e36c;
              puVar5 = (undefined4 *)puVar6;
              if (iVar3 != 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                puVar6 = PTR_DAT_0127e370;
                puVar5 = (undefined4 *)puVar12;
                if (iVar3 != 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::Equals(pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                  puVar5 = (undefined4 *)puVar6;
                  if (iVar3 == 0) {
                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar3 = System.String::Equals
                                      (pcVar9,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                      );
                    puVar12 = PTR_DAT_0127e374;
                    if (iVar3 != 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = System.String::Equals
                                        (pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                      puVar6 = PTR_DAT_0127e378;
                      puVar5 = (undefined4 *)puVar12;
                      if (iVar3 != 1) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = System.String::Equals
                                          (pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                        puVar12 = PTR_DAT_0127e37c;
                        puVar5 = (undefined4 *)puVar6;
                        if (iVar3 != 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar3 = System.String::Equals
                                            (pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
                          puVar6 = PTR_DAT_0127e380;
                          puVar5 = (undefined4 *)puVar12;
                          if (iVar3 != 1) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = System.String::Equals
                                              (pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                            puVar12 = PTR_DAT_0127e384;
                            puVar5 = (undefined4 *)puVar6;
                            if (iVar3 != 1) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = System.String::Equals
                                                (pcVar9,**(undefined4 **)(*(int *)puVar12 + 0x50),0)
                              ;
                              puVar6 = PTR_DAT_0127e388;
                              puVar5 = (undefined4 *)puVar12;
                              if (iVar3 != 1) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar3 = System.String::Equals
                                                  (pcVar9,**(undefined4 **)(*(int *)puVar6 + 0x50),0
                                                  );
                                puVar5 = (undefined4 *)puVar6;
                                if (iVar3 == 0) {
                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar3 = System.String::Equals
                                                    (pcVar9,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar6 + 0x50) + 4),0
                                                    );
                                  puVar12 = PTR_DAT_0127e38c;
                                  if (iVar3 != 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar3 = System.String::Equals
                                                      (pcVar9,**(undefined4 **)
                                                                (*(int *)puVar12 + 0x50),0);
                                    puVar6 = PTR_DAT_0127e390;
                                    puVar5 = (undefined4 *)puVar12;
                                    if (iVar3 != 1) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar3 = System.String::Equals
                                                        (pcVar9,**(undefined4 **)
                                                                  (*(int *)puVar6 + 0x50),0);
                                      puVar5 = (undefined4 *)puVar6;
                                      if (iVar3 == 0) {
                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar3 = System.String::Equals
                                                          (pcVar9,*(undefined4 *)
                                                                   (*(int *)(*(int *)puVar6 + 0x50)
                                                                   + 4),0);
                                        puVar12 = PTR_DAT_0127e394;
                                        if (iVar3 != 1) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          iVar3 = System.String::Equals
                                                            (pcVar9,**(undefined4 **)
                                                                      (*(int *)puVar12 + 0x50),0);
                                          puVar6 = PTR_DAT_0127e398;
                                          puVar5 = (undefined4 *)puVar12;
                                          if (iVar3 != 1) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar3 = System.String::Equals
                                                              (pcVar9,**(undefined4 **)
                                                                        (*(int *)puVar6 + 0x50),0);
                                            puVar12 = PTR_DAT_0127e39c;
                                            puVar5 = (undefined4 *)puVar6;
                                            if (iVar3 != 1) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar3 = System.String::Equals
                                                                (pcVar9,**(undefined4 **)
                                                                          (*(int *)puVar12 + 0x50),0
                                                                );
                                              puVar6 = PTR_DAT_0127e3a0;
                                              puVar5 = (undefined4 *)puVar12;
                                              if (iVar3 != 1) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                iVar3 = System.String::Equals
                                                                  (pcVar9,**(undefined4 **)
                                                                            (*(int *)puVar6 + 0x50),
                                                                   0);
                                                puVar12 = PTR_DAT_0127e3a4;
                                                puVar5 = (undefined4 *)puVar6;
                                                if (iVar3 != 1) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar3 = System.String::Equals
                                                                    (pcVar9,**(undefined4 **)
                                                                              (*(int *)puVar12 +
                                                                              0x50),0);
                                                  puVar5 = (undefined4 *)puVar12;
                                                  if (iVar3 == 0) {
                                                    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar12 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (pcVar9,*(undefined4 *)
                                                                               (*(int *)(*(int *)
                                                  puVar12 + 0x50) + 4),0);
                                                  puVar12 = PTR_DAT_0127e3a8;
                                                  if (iVar3 != 1) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (pcVar9,**(undefined4 **)
                                                                                (*(int *)puVar12 +
                                                                                0x50),0);
                                                    puVar6 = PTR_DAT_0127e3ac;
                                                    puVar5 = (undefined4 *)puVar12;
                                                    if (iVar3 != 1) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar3 = System.String::Equals
                                                                        (pcVar9,**(undefined4 **)
                                                                                  (*(int *)puVar6 +
                                                                                  0x50),0);
                                                      puVar5 = (undefined4 *)puVar6;
                                                      if (iVar3 == 0) {
                                                        iVar3 = *(int *)(iVar10 + 8);
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        param_2 = 0;
                                                        if (iVar3 == 0) goto LAB_0018b5b0;
                                                        iVar3 = System.String::Equals
                                                                          (iVar3,*(undefined4 *)
                                                                                  (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 4),0);
                                                  if (iVar3 == 0) {
                                                    iVar3 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    param_2 = 0;
                                                    if (iVar3 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar3,*(undefined4 *)
                                                                              (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 8),0);
                                                  if (iVar3 == 0) {
                                                    iVar3 = *(int *)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    param_2 = 0;
                                                    if (iVar3 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar3,*(undefined4 *)
                                                                              (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 0xc),0);
                                                  if (iVar3 != 1) {
                                                    return pcVar9;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = func_0x00e919f4(*puVar5);
      System.Object::_ctor(iVar3,0);
      *(int *)(iVar3 + 8) = iVar10;
      if (iVar3 != 0) {
        func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127e244,iVar3);
        (*(code *)*puStack_48)(uStack_4c,iVar7);
        *(undefined1 *)(iVar10 + 0x20) = 1;
      }
      return pcVar9;
    }
  }
LAB_0018b5b0:
  uVar13 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  uStack_50 = 0x18b5b5;
  iVar7 = 0x141da60;
  iStack_68 = iVar10;
  iStack_64 = param_2;
  puStack_60 = puVar6;
  iStack_5c = param_1;
  pcStack_58 = pcVar9;
  ppiStack_54 = &piStack_2c;
  if (cRam0141da60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    pcVar9 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
  }
  iVar10 = *(int *)((int)uVar13 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    pcVar9 = (code *)GameApp::get_UUID(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = System.String::Concat(0,iVar10,pcVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_70,10);
      param_2 = (*(code *)*puStack_6c)(uStack_70,iVar10);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        iVar7 = *(int *)PTR_DAT_0127ca38;
        func_0x00e87108(iVar7);
        iVar10 = func_0x00e860a0(iVar7,uVar2);
        func_0x00e97d5c(&uStack_70,9,iVar3);
        pcVar9 = (code *)*puStack_6c;
        (*pcVar9)(uStack_70,iVar10,0);
        if (param_2 != 0) {
          iVar3 = param_2 + 0x10;
          iVar7 = iVar10 + 0x10;
          for (pcVar9 = (code *)0x0; (int)pcVar9 < *(int *)(param_2 + 0xc); pcVar9 = pcVar9 + 1) {
            if (iVar10 == 0) goto LAB_0018b7ac;
            if (*(code **)(iVar10 + 0xc) <= pcVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(param_2 + 0xc) <= pcVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar10 + 0xc) <= pcVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar9[iVar7] = (code)((byte)pcVar9[iVar7] ^ (byte)pcVar9[iVar3]);
          }
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar4,0);
          iVar7 = 0;
          if (iVar4 != 0) {
            pcVar9 = (code *)System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar4,iVar10,0)
            ;
            return pcVar9;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_74 = 0x18b7b1;
  iStack_8c = iVar3;
  iStack_88 = param_2;
  iStack_84 = iVar7;
  iStack_80 = iVar10;
  pcStack_7c = pcVar9;
  pppiStack_78 = &ppiStack_54;
  if (cRam0141da64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar10 != 0) {
    func_0x00e97d5c(&uStack_94,10);
    iVar10 = (*(code *)*puStack_90)(uStack_94,extraout_r1);
    iVar7 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar7 != 0) {
      func_0x00e97d5c(&uStack_94,10);
      iVar7 = (*(code *)*puStack_90)(uStack_94,extraout_r2);
      if (iVar10 != 0) {
        uVar2 = *(undefined4 *)(iVar10 + 0xc);
        uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar11);
        iVar3 = func_0x00e860a0(uVar11,uVar2);
        func_0x00e97d5c(&uStack_94,9,iVar10);
        (*(code *)*puStack_90)(uStack_94,iVar3,0);
        if (iVar7 != 0) {
          for (uVar8 = 0; (int)uVar8 < *(int *)(iVar7 + 0xc); uVar8 = uVar8 + 1) {
            if (iVar3 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar3 + 0x10 + uVar8) =
                 *(byte *)(iVar3 + 0x10 + uVar8) ^ *(byte *)(iVar7 + 0x10 + uVar8);
          }
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar10,0);
          if ((iVar10 != 0) &&
             (iVar10 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar10,iVar3,0),
             iVar10 != 0)) {
            func_0x00e97d5c(&uStack_94,3);
            pcVar9 = (code *)(*(code *)*puStack_90)(uStack_94);
            return pcVar9;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (code *)0x1;
}



// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x186d04

code * UserState::LoadData(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  code *unaff_r6;
  undefined4 uVar10;
  int iVar11;
  int unaff_r10;
  undefined8 uVar12;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  code *pcStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  puVar6 = (undefined *)0x141da5c;
  if (cRam0141da5c == '\0') {
    unaff_r6 = (code *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar2;
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar2;
    uVar2 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar2;
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar2;
    uVar2 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar2;
    uVar2 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar2;
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar2;
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&iStack_28,0x16,param_2);
    unaff_r6 = (code *)(*(code *)*puStack_24)(iStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e6a8,unaff_r6,0);
    UnityEngine.Debug::Log(0,uVar2,0);
    puVar6 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (unaff_r6 != (code *)0x0) {
      iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
      puVar1 = PTR_DAT_0127e360;
      puVar7 = (undefined4 *)puVar6;
      if (iVar3 != 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        puVar7 = (undefined4 *)puVar1;
        if (iVar3 == 0) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::Equals
                            (unaff_r6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
          puVar6 = PTR_DAT_0127e364;
          if (iVar3 != 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
            puVar1 = PTR_DAT_0127e368;
            puVar7 = (undefined4 *)puVar6;
            if (iVar3 != 1) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
              puVar6 = PTR_DAT_0127e36c;
              puVar7 = (undefined4 *)puVar1;
              if (iVar3 != 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                puVar1 = PTR_DAT_0127e370;
                puVar7 = (undefined4 *)puVar6;
                if (iVar3 != 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::Equals(unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50),0)
                  ;
                  puVar7 = (undefined4 *)puVar1;
                  if (iVar3 == 0) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar3 = System.String::Equals
                                      (unaff_r6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)
                                       ,0);
                    puVar6 = PTR_DAT_0127e374;
                    if (iVar3 != 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = System.String::Equals
                                        (unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                      puVar1 = PTR_DAT_0127e378;
                      puVar7 = (undefined4 *)puVar6;
                      if (iVar3 != 1) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar3 = System.String::Equals
                                          (unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
                        puVar6 = PTR_DAT_0127e37c;
                        puVar7 = (undefined4 *)puVar1;
                        if (iVar3 != 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar3 = System.String::Equals
                                            (unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0);
                          puVar1 = PTR_DAT_0127e380;
                          puVar7 = (undefined4 *)puVar6;
                          if (iVar3 != 1) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = System.String::Equals
                                              (unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
                            puVar6 = PTR_DAT_0127e384;
                            puVar7 = (undefined4 *)puVar1;
                            if (iVar3 != 1) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar3 = System.String::Equals
                                                (unaff_r6,**(undefined4 **)(*(int *)puVar6 + 0x50),0
                                                );
                              puVar1 = PTR_DAT_0127e388;
                              puVar7 = (undefined4 *)puVar6;
                              if (iVar3 != 1) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar3 = System.String::Equals
                                                  (unaff_r6,**(undefined4 **)(*(int *)puVar1 + 0x50)
                                                   ,0);
                                puVar7 = (undefined4 *)puVar1;
                                if (iVar3 == 0) {
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar3 = System.String::Equals
                                                    (unaff_r6,*(undefined4 *)
                                                               (*(int *)(*(int *)puVar1 + 0x50) + 4)
                                                     ,0);
                                  puVar6 = PTR_DAT_0127e38c;
                                  if (iVar3 != 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar3 = System.String::Equals
                                                      (unaff_r6,**(undefined4 **)
                                                                  (*(int *)puVar6 + 0x50),0);
                                    puVar1 = PTR_DAT_0127e390;
                                    puVar7 = (undefined4 *)puVar6;
                                    if (iVar3 != 1) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar3 = System.String::Equals
                                                        (unaff_r6,**(undefined4 **)
                                                                    (*(int *)puVar1 + 0x50),0);
                                      puVar7 = (undefined4 *)puVar1;
                                      if (iVar3 == 0) {
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar3 = System.String::Equals
                                                          (unaff_r6,*(undefined4 *)
                                                                     (*(int *)(*(int *)puVar1 + 0x50
                                                                              ) + 4),0);
                                        puVar6 = PTR_DAT_0127e394;
                                        if (iVar3 != 1) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          iVar3 = System.String::Equals
                                                            (unaff_r6,**(undefined4 **)
                                                                        (*(int *)puVar6 + 0x50),0);
                                          puVar1 = PTR_DAT_0127e398;
                                          puVar7 = (undefined4 *)puVar6;
                                          if (iVar3 != 1) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            iVar3 = System.String::Equals
                                                              (unaff_r6,**(undefined4 **)
                                                                          (*(int *)puVar1 + 0x50),0)
                                            ;
                                            puVar6 = PTR_DAT_0127e39c;
                                            puVar7 = (undefined4 *)puVar1;
                                            if (iVar3 != 1) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar3 = System.String::Equals
                                                                (unaff_r6,**(undefined4 **)
                                                                            (*(int *)puVar6 + 0x50),
                                                                 0);
                                              puVar1 = PTR_DAT_0127e3a0;
                                              puVar7 = (undefined4 *)puVar6;
                                              if (iVar3 != 1) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                iVar3 = System.String::Equals
                                                                  (unaff_r6,**(undefined4 **)
                                                                              (*(int *)puVar1 + 0x50
                                                                              ),0);
                                                puVar6 = PTR_DAT_0127e3a4;
                                                puVar7 = (undefined4 *)puVar1;
                                                if (iVar3 != 1) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  iVar3 = System.String::Equals
                                                                    (unaff_r6,**(undefined4 **)
                                                                                (*(int *)puVar6 +
                                                                                0x50),0);
                                                  puVar7 = (undefined4 *)puVar6;
                                                  if (iVar3 == 0) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (unaff_r6,*(undefined4 *)
                                                                                 (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 4),0);
                                                  puVar1 = PTR_DAT_0127e3a8;
                                                  if (iVar3 != 1) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = System.String::Equals
                                                                      (unaff_r6,**(undefined4 **)
                                                                                  (*(int *)puVar1 +
                                                                                  0x50),0);
                                                    puVar6 = PTR_DAT_0127e3ac;
                                                    puVar7 = (undefined4 *)puVar1;
                                                    if (iVar3 != 1) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      iVar3 = System.String::Equals
                                                                        (unaff_r6,**(undefined4 **)
                                                                                    (*(int *)puVar6
                                                                                    + 0x50),0);
                                                      puVar7 = (undefined4 *)puVar6;
                                                      if (iVar3 == 0) {
                                                        iVar3 = *(int *)(param_1 + 8);
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        unaff_r10 = 0;
                                                        if (iVar3 == 0) goto LAB_0018b5b0;
                                                        iVar3 = System.String::Equals
                                                                          (iVar3,*(undefined4 *)
                                                                                  (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 4),0);
                                                  if (iVar3 == 0) {
                                                    iVar3 = *(int *)(param_1 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (iVar3 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar3,*(undefined4 *)
                                                                              (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 8),0);
                                                  if (iVar3 == 0) {
                                                    iVar3 = *(int *)(param_1 + 8);
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (iVar3 == 0) goto LAB_0018b5b0;
                                                    iVar3 = System.String::Equals
                                                                      (iVar3,*(undefined4 *)
                                                                              (*(int *)(*(int *)
                                                  puVar6 + 0x50) + 0xc),0);
                                                  if (iVar3 != 1) {
                                                    return unaff_r6;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = func_0x00e919f4(*puVar7);
      System.Object::_ctor(iVar3,0);
      *(int *)(iVar3 + 8) = param_1;
      if (iVar3 != 0) {
        func_0x00e97d9c(&iStack_28,1,*(undefined4 *)PTR_DAT_0127e244,iVar3);
        (*(code *)*puStack_24)(iStack_28,param_2);
        *(undefined1 *)(param_1 + 0x20) = 1;
      }
      return unaff_r6;
    }
  }
LAB_0018b5b0:
  uVar12 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_2c = 0x18b5b5;
  iVar3 = 0x141da60;
  iStack_44 = param_1;
  iStack_40 = unaff_r10;
  puStack_3c = puVar6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
  }
  iVar8 = *(int *)((int)uVar12 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    unaff_r6 = (code *)GameApp::get_UUID(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::Concat(0,iVar8,unaff_r6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_4c,10);
      unaff_r10 = (*(code *)*puStack_48)(uStack_4c,iVar8);
      if (iVar11 != 0) {
        uVar2 = *(undefined4 *)(iVar11 + 0xc);
        iVar3 = *(int *)PTR_DAT_0127ca38;
        func_0x00e87108(iVar3);
        iVar8 = func_0x00e860a0(iVar3,uVar2);
        func_0x00e97d5c(&uStack_4c,9,iVar11);
        unaff_r6 = (code *)*puStack_48;
        (*unaff_r6)(uStack_4c,iVar8,0);
        if (unaff_r10 != 0) {
          iVar11 = unaff_r10 + 0x10;
          iVar3 = iVar8 + 0x10;
          for (unaff_r6 = (code *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = unaff_r6 + 1) {
            if (iVar8 == 0) goto LAB_0018b7ac;
            if (*(code **)(iVar8 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar8 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6[iVar3] = (code)((byte)unaff_r6[iVar3] ^ (byte)unaff_r6[iVar11]);
          }
          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar4,0);
          iVar3 = 0;
          if (iVar4 != 0) {
            pcVar5 = (code *)System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar4,iVar8,0);
            return pcVar5;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_50 = 0x18b7b1;
  iStack_68 = iVar11;
  iStack_64 = unaff_r10;
  iStack_60 = iVar3;
  iStack_5c = iVar8;
  pcStack_58 = unaff_r6;
  ppiStack_54 = &piStack_30;
  if (cRam0141da64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar2;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_70,10);
    iVar3 = (*(code *)*puStack_6c)(uStack_70,extraout_r1);
    iVar11 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar11 != 0) {
      func_0x00e97d5c(&uStack_70,10);
      iVar11 = (*(code *)*puStack_6c)(uStack_70,extraout_r2);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        uVar10 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar10);
        iVar8 = func_0x00e860a0(uVar10,uVar2);
        func_0x00e97d5c(&uStack_70,9,iVar3);
        (*(code *)*puStack_6c)(uStack_70,iVar8,0);
        if (iVar11 != 0) {
          for (uVar9 = 0; (int)uVar9 < *(int *)(iVar11 + 0xc); uVar9 = uVar9 + 1) {
            if (iVar8 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar8 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar11 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar8 + 0x10 + uVar9) =
                 *(byte *)(iVar8 + 0x10 + uVar9) ^ *(byte *)(iVar11 + 0x10 + uVar9);
          }
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar3,0);
          if ((iVar3 != 0) &&
             (iVar3 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar3,iVar8,0),
             iVar3 != 0)) {
            func_0x00e97d5c(&uStack_70,3);
            pcVar5 = (code *)(*(code *)*puStack_6c)(uStack_70);
            return pcVar5;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (code *)0x1;
}



// System_Byte_array* UserState__CryptMD5Buffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1875b4

undefined4 UserState::CryptMD5Buffer(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *unaff_r6;
  undefined4 uVar6;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  code *pcStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar3 = 0x141da60;
  if (cRam0141da60 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = (code *)GameApp::get_UUID(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::Concat(0,iVar4,unaff_r6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_24,10);
      unaff_r10 = (*(code *)*uStack_20)(uStack_24,iVar4);
      if (param_2 != 0) {
        uVar1 = *(undefined4 *)(param_2 + 0xc);
        iVar3 = *(int *)PTR_DAT_0127ca38;
        func_0x00e87108(iVar3);
        iVar4 = func_0x00e860a0(iVar3,uVar1);
        func_0x00e97d5c(&uStack_24,9,param_2);
        unaff_r6 = (code *)*uStack_20;
        (*unaff_r6)(uStack_24,iVar4,0);
        if (unaff_r10 != 0) {
          param_2 = unaff_r10 + 0x10;
          iVar3 = iVar4 + 0x10;
          for (unaff_r6 = (code *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = unaff_r6 + 1) {
            if (iVar4 == 0) goto LAB_0018b7ac;
            if (*(code **)(iVar4 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(code **)(iVar4 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6[iVar3] = (code)((byte)unaff_r6[iVar3] ^ (byte)unaff_r6[param_2]);
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar2,0);
          iVar3 = 0;
          if (iVar2 != 0) {
            uVar1 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar2,iVar4,0);
            return uVar1;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_28 = 0x18b7b1;
  iStack_40 = param_2;
  iStack_3c = unaff_r10;
  iStack_38 = iVar3;
  iStack_34 = iVar4;
  pcStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141da64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_48,10);
    iVar3 = (*(code *)*puStack_44)(uStack_48,extraout_r1);
    iVar4 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_48,10);
      iVar4 = (*(code *)*puStack_44)(uStack_48,extraout_r2);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar6);
        iVar2 = func_0x00e860a0(uVar6,uVar1);
        func_0x00e97d5c(&uStack_48,9,iVar3);
        (*(code *)*puStack_44)(uStack_48,iVar2,0);
        if (iVar4 != 0) {
          for (uVar5 = 0; (int)uVar5 < *(int *)(iVar4 + 0xc); uVar5 = uVar5 + 1) {
            if (iVar2 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar2 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar2 + 0x10 + uVar5) =
                 *(byte *)(iVar2 + 0x10 + uVar5) ^ *(byte *)(iVar4 + 0x10 + uVar5);
          }
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar3,0);
          if ((iVar3 != 0) &&
             (iVar3 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar3,iVar2,0),
             iVar3 != 0)) {
            func_0x00e97d5c(&uStack_48,3);
            uVar1 = (*(code *)*puStack_44)(uStack_48);
            return uVar1;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return 1;
}



// System_String_o* UserState__CryptMD5String (UserState_o* __this, System_String_o* oriStr, System_String_o* key, const MethodInfo* method);
// RVA 0x1877b0

undefined4 UserState::CryptMD5String(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_24,10);
    iVar2 = (*(code *)*puStack_20)(uStack_24,param_2);
    iVar3 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_24,10);
      iVar3 = (*(code *)*puStack_20)(uStack_24,param_3);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar6);
        iVar4 = func_0x00e860a0(uVar6,uVar1);
        func_0x00e97d5c(&uStack_24,9,iVar2);
        (*(code *)*puStack_20)(uStack_24,iVar4,0);
        if (iVar3 != 0) {
          for (uVar5 = 0; (int)uVar5 < *(int *)(iVar3 + 0xc); uVar5 = uVar5 + 1) {
            if (iVar4 == 0) goto LAB_0018b952;
            if (*(uint *)(iVar4 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)(iVar4 + 0x10 + uVar5) =
                 *(byte *)(iVar4 + 0x10 + uVar5) ^ *(byte *)(iVar3 + 0x10 + uVar5);
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar2,0);
          if ((iVar2 != 0) &&
             (iVar2 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar2,iVar4,0),
             iVar2 != 0)) {
            func_0x00e97d5c(&uStack_24,3);
            uVar1 = (*(code *)*puStack_20)(uStack_24);
            return uVar1;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return 1;
}



// bool UserState__VerifyMD5 (UserState_o* __this, System_Byte_array* original, System_Byte_array* md5, const MethodInfo* method);
// RVA 0x187958

undefined4 UserState::VerifyMD5(void)

{
  return 1;
}



// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x18795c

int UserState::GetBytesFromStream(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  int unaff_r11;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da68 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141da68 = '\x01';
  }
  if (param_2 == 0) {
    func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_28,8,param_2);
    lVar10 = (*(code *)*puStack_24)(uStack_28);
    bVar1 = lVar10 < 0;
    if ((int)((ulonglong)lVar10 >> 0x20) == 0) {
      bVar1 = (uint)lVar10 < 0x80000000;
    }
    if (bVar1) {
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      iVar3 = func_0x00e860a0(uVar2,(uint)lVar10);
      func_0x00e97d5c(&uStack_28,8,param_2);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar4) {
        iVar7 = 0;
        do {
          func_0x00e97d5c(&uStack_28,0x10,param_2);
          puStack_2c = puStack_24;
          iVar5 = (*(code *)*puStack_24)(uStack_28,iVar3,iVar7,iVar4);
          if (iVar5 == 0) {
            return iVar3;
          }
          iVar4 = iVar4 - iVar5;
          iVar7 = iVar7 + iVar5;
        } while (0 < iVar4);
      }
      return iVar3;
    }
  }
  func_0x00e89ba8("Arithmetic operation resulted in an overflow.");
  uVar11 = func_0x001893f8();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uStack_30 = 0x18ba47;
  iVar3 = 0x141da6c;
  iStack_4c = param_2;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141da6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar7 != 0) {
    uVar2 = *(undefined4 *)((int)uVar11 + 0x18);
    uVar11 = CONCAT44(iVar4,uVar2);
    func_0x00e97d5c(&uStack_54,10);
    iVar3 = (*(code *)*puStack_50)(uStack_54,uVar2);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
      iVar7 = *(int *)PTR_DAT_0127ca38;
      func_0x00e87108(iVar7);
      unaff_r10 = func_0x00e860a0(iVar7,uVar2);
      iStack_58 = unaff_r10 + 0x10;
      iStack_5c = iVar4 + 0x10;
      unaff_r11 = iVar3 + 0x10;
      uVar8 = 0;
      while( true ) {
        uVar11 = CONCAT44(iVar7,uVar8);
        if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
          return unaff_r10;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        param_2 = iVar4;
        if (iVar3 == 0) break;
        uVar9 = *(uint *)(iVar3 + 0xc);
        uVar6 = ___modsi3(uVar8,uVar9);
        if (uVar9 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar3 + 0xc);
        }
        iVar7 = ___modsi3(uVar8,uVar9);
        uVar11 = CONCAT44(iVar7,uVar8);
        if (unaff_r10 == 0) break;
        if (*(uint *)(unaff_r10 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)(iStack_58 + uVar8) = *(byte *)(iStack_5c + uVar8) ^ *(byte *)(unaff_r11 + iVar7);
        uVar8 = uVar8 + 1;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_60 = 0x18bb83;
  iStack_7c = param_2;
  iStack_78 = unaff_r10;
  iStack_74 = unaff_r11;
  iStack_6c = iVar3;
  ppiStack_64 = &piStack_34;
  if (cRam0141da70 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    uStack_70 = (int)uVar11;
    uStack_68 = (int)((ulonglong)uVar11 >> 0x20);
    iVar3 = func_0x00e8e7f8(0x6c);
    uVar11 = CONCAT44(uStack_68,uStack_70);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141da70 = '\x01';
  }
  uStack_68 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_70 = (undefined4)uVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar11 = CONCAT44(uStack_68,uStack_70);
  }
  uStack_68 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_70 = (undefined4)uVar11;
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)((int)uVar12 + 0x18);
    func_0x00e97d5c(&uStack_84,10);
    iVar3 = (*(code *)*puStack_80)(uStack_84,uVar2);
    if (iVar4 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar8) {
          return iVar4;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar3 == 0) break;
        uVar9 = *(uint *)(iVar3 + 0xc);
        iVar7 = iVar4 + uVar8;
        uVar6 = ___modsi3(uVar8,uVar9);
        if (uVar9 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar3 + 0xc);
        }
        iVar5 = ___modsi3(uVar8,uVar9);
        uVar8 = uVar8 + 1;
        *(byte *)(iVar7 + 0x10) = *(byte *)(iVar3 + 0x10 + iVar5) ^ *(byte *)(iVar7 + 0x10);
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return iVar3;
}



// System_Byte_array* UserState__CryptBuffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x187a48

ulonglong UserState::CryptBuffer(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = 0x141da6c;
  if (cRam0141da6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141da6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  iVar8 = param_2;
  iStack_50 = unaff_r8;
  if (iVar3 != 0) {
    param_1 = *(uint *)(param_1 + 0x18);
    func_0x00e97d5c(&uStack_28,10);
    iVar7 = (*(code *)*uStack_24)(uStack_28,param_1);
    if (param_2 != 0) {
      uVar2 = *(undefined4 *)(param_2 + 0xc);
      iVar8 = *(int *)PTR_DAT_0127ca38;
      func_0x00e87108(iVar8);
      uVar10 = func_0x00e860a0(iVar8,uVar2);
      unaff_r10 = (int)uVar10;
      iStack_2c = unaff_r10 + 0x10;
      iStack_30 = param_2 + 0x10;
      unaff_r11 = iVar7 + 0x10;
      param_1 = 0;
      iVar3 = (int)((ulonglong)uVar10 >> 0x20);
      while( true ) {
        if ((int)*(uint *)(param_2 + 0xc) <= (int)param_1) {
          return CONCAT44(iVar3,unaff_r10);
        }
        if (*(uint *)(param_2 + 0xc) <= param_1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iStack_50 = param_2;
        if (iVar7 == 0) break;
        uVar9 = *(uint *)(iVar7 + 0xc);
        uVar4 = ___modsi3(param_1,uVar9);
        if (uVar9 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar7 + 0xc);
        }
        iVar8 = ___modsi3(param_1,uVar9);
        if (unaff_r10 == 0) break;
        if (*(uint *)(unaff_r10 + 0xc) <= param_1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)(iStack_2c + param_1) =
             *(byte *)(iStack_30 + param_1) ^ *(byte *)(unaff_r11 + iVar8);
        param_1 = param_1 + 1;
        iVar3 = iStack_2c;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  uStack_34 = 0x18bb83;
  iStack_4c = unaff_r10;
  iStack_48 = unaff_r11;
  uStack_44 = param_1;
  iStack_40 = iVar7;
  iStack_3c = iVar8;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141da70 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar7;
    cRam0141da70 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar7 != 0) {
    uVar2 = *(undefined4 *)((int)uVar10 + 0x18);
    func_0x00e97d5c(&uStack_58,10);
    uVar10 = (*(code *)*puStack_54)(uStack_58,uVar2);
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar7 = (int)uVar10;
    if (iVar3 != 0) {
      uVar9 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) {
          return CONCAT44(uVar4,iVar3);
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar7 == 0) break;
        uVar6 = *(uint *)(iVar7 + 0xc);
        iVar8 = iVar3 + uVar9;
        uVar4 = ___modsi3(uVar9,uVar6);
        if (uVar6 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar7 + 0xc);
        }
        iVar5 = ___modsi3(uVar9,uVar6);
        uVar9 = uVar9 + 1;
        bVar1 = *(byte *)(iVar8 + 0x10);
        uVar4 = (uint)bVar1;
        *(byte *)(iVar8 + 0x10) = *(byte *)(iVar7 + 0x10 + iVar5) ^ bVar1;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  return (ulonglong)uVar4;
}



// System_Byte_array* UserState__DecryptBuffer (UserState_o* __this, System_Byte_array* buffer, const MethodInfo* method);
// RVA 0x187b84

ulonglong UserState::DecryptBuffer(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da70 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar2;
    cRam0141da70 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar2 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    func_0x00e97d5c(&uStack_28,10);
    uVar9 = (*(code *)*puStack_24)(uStack_28,uVar5);
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    iVar2 = (int)uVar9;
    if (param_2 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar8) {
          return CONCAT44(uVar4,param_2);
        }
        if (*(uint *)(param_2 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar2 == 0) break;
        uVar6 = *(uint *)(iVar2 + 0xc);
        iVar7 = param_2 + uVar8;
        uVar4 = ___modsi3(uVar8,uVar6);
        if (uVar6 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar2 + 0xc);
        }
        iVar3 = ___modsi3(uVar8,uVar6);
        uVar8 = uVar8 + 1;
        bVar1 = *(byte *)(iVar7 + 0x10);
        uVar4 = (uint)bVar1;
        *(byte *)(iVar7 + 0x10) = *(byte *)(iVar2 + 0x10 + iVar3) ^ bVar1;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  return (ulonglong)uVar4;
}



