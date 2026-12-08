// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserState__DeliverIAPItem (UserState_o* __this, int32_t iapName, const MethodInfo* method);
// RVA 0x161e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::DeliverIAPItem(UserState *__this,int iapName,void *method)

{
  undefined *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  System_String *pSVar7;
  Armor *__this_00;
  OperatingInfo *pOVar8;
  Weapon *__this_01;
  Weapon *w;
  UnityEngine_GameObject *x;
  ShopAndCustomize *__this_02;
  CustomizeUI *__this_03;
  GameApp *__this_04;
  uint uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  void *extraout_r3;
  void *method_04;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_05;
  void *method_06;
  void *method_07;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d9d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x80000186);
    *(undefined4 *)PTR_DAT_0127e21c = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a2);
    *(undefined4 *)PTR_DAT_0127e694 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141d9d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
  }
  iStack_24 = iapName;
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&iStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = 0;
  pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e694,pvVar6,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
  pvVar6 = extraout_r3;
  switch(iapName) {
  case 0:
    while( true ) {
      puVar1 = PTR_DAT_0127cb44;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
        pvVar6 = extraout_r3_01;
      }
      if (*(int *)(*(int *)(iVar10 + 0x50) + 8) + -1 <= iVar13) break;
      __this_00 = GetArmor(__this,iVar13,1,pvVar6);
      if (__this_00 == (Armor *)0x0) goto LAB_0016623e;
      Armor::set_Level(__this_00,1,(void *)0x0);
      SetAvatar(__this,iVar13,1,method_04);
      iVar13 = iVar13 + 1;
      pvVar6 = extraout_r3_00;
    }
    if (__this->weaponList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      __this_01 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,6);
      if (__this_01 != (Weapon *)0x0) {
        bVar2 = Weapon::get_Level(__this_01,(void *)0x0);
        pvVar6 = extraout_r1;
        if ((bVar2 == 0xf) ||
           (bVar2 = Weapon::get_Level(__this_01,(void *)0x0), pvVar6 = extraout_r1_00,
           method_02 = extraout_r2, bVar2 == 0)) {
          pvVar6 = GetBattleWeapons(__this,pvVar6);
          if (pvVar6 == (void *)0x0) goto LAB_0016623e;
          func_0x00e97d5c(&uStack_20,0x1f);
          w = (Weapon *)(*(code *)*puStack_1c)(uStack_20,0);
          iVar13 = GetWeaponBagIndex(__this,w,method_01);
          if (w == (Weapon *)0x0) goto LAB_0016623e;
          iVar10 = Weapon::get_GunID(w,(void *)0x0);
          InsertPropsToStorage(__this,iVar10 + 1,1,method_05);
          SetBagPosition(__this,iVar13,7,method_06);
          Weapon::set_Level(__this_01,1,(void *)0x0);
          method_02 = extraout_r2_00;
        }
        if (__this->bPurchaseRookie == false) {
          iVar13 = GetNumFromStorage(__this,0x58,method_02);
          iVar10 = GetPropsNumFromBag(__this,0x57,method_03);
          if (iVar10 + iVar13 < 99) {
            InsertPropsToStorage(__this,0x58,2,method_07);
          }
        }
        pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e698;
        if (pSVar7 != (System_String *)0x0) {
          bVar3 = System.String::Equals(pSVar7,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
          if (bVar3) {
            x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)puVar1,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar3) {
              if ((x == (UnityEngine_GameObject *)0x0) ||
                 (__this_02 = (ShopAndCustomize *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (x,*(void **)PTR_DAT_0127e21c),
                 __this_02 == (ShopAndCustomize *)0x0)) goto LAB_0016623e;
              iVar13 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this_02,(void *)0x0);
              if ((iVar13 == 3) &&
                 (__this_03 = ShopAndCustomize::GetCustomizeUI(__this_02,(void *)0x0),
                 __this_03 != (CustomizeUI *)0x0)) {
                CustomizeUI::UpdateAvatar(__this_03,(void *)0x0);
              }
            }
          }
          __this->bPurchaseRookie = true;
          goto code_r0x001661f8;
        }
      }
    }
    goto LAB_0016623e;
  case 1:
    if (__this->exp < 2500000) {
      __this->exp = 2500000;
    }
    UnLockEquip(__this,(void *)0x26259f);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 3;
code_r0x00166202:
      pOVar8->payDollars = iVar13;
    }
    break;
  case 2:
    AddMithril(__this,10,method_00);
code_r0x001661f8:
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 1;
      goto code_r0x00166202;
    }
    break;
  case 3:
    AddMithril(__this,0x18,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 2;
      goto code_r0x00166202;
    }
    break;
  case 4:
    AddMithril(__this,0x48,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 5;
      goto code_r0x00166202;
    }
    break;
  case 5:
    AddMithril(__this,0xa8,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 10;
      goto code_r0x00166202;
    }
    break;
  case 6:
    AddMithril(__this,0x29a,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 0x1e;
      goto code_r0x00166202;
    }
    break;
  case 7:
    AddMithril(__this,0x596,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 0x32;
      goto code_r0x00166202;
    }
    break;
  case 8:
    AddMithril(__this,4000,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 100;
      goto code_r0x00166202;
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 != (GameApp *)0x0) {
    GameApp::Save(__this_04,(void *)0x0);
    return;
  }
LAB_0016623e:
  iVar13 = func_0x00e899f0();
  if (*(char *)(iVar13 + 0xc) != '\0') {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar5 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR__objc_msgSend_012884dc)(uVar5,PTR_s_provideContent_01355930);
    return;
  }
  if (cRam0141d878 == '\0') {
    uVar5 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar5;
    cRam0141d878 = '\x01';
  }
  uVar4 = *(uint *)(iVar13 + 8);
  if (uVar4 == 0) {
    uVar4 = func_0x00e899f0();
  }
  iVar13 = *(int *)PTR_DAT_0127e3c8;
  iVar10 = *(int *)(uVar4 + 8);
  uVar12 = *(uint *)(uVar4 + 0xc);
  uVar9 = uVar4;
  if (iVar10 != 0) {
    uVar9 = *(uint *)(iVar10 + 0xc);
  }
  if (iVar10 == 0 || uVar12 == uVar9) {
    iVar10 = *(int *)(iVar13 + 0xc);
    func_0x00e87108(iVar10);
    iVar11 = *(int *)(iVar13 + 0xc);
    pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 0xc);
    func_0x00e87108(iVar11);
    iVar13 = uVar12 << 1;
    if (uVar12 == 0) {
      iVar13 = 0x10;
    }
    (*pcVar14)(0,(int *)(uVar4 + 8),iVar13,*(undefined4 *)(*(int *)(iVar11 + 0x54) + 0xc));
    iVar10 = *(int *)(uVar4 + 8);
    uVar12 = *(uint *)(uVar4 + 0xc);
  }
  *(uint *)(uVar4 + 0xc) = uVar12 + 1;
  *(int *)(uVar4 + 0x10) = *(int *)(uVar4 + 0x10) + 1;
  if (iVar10 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)(iVar10 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar10 + uVar12 * 4 + 0x10) = 5;
  return;
}



// IBattleState_array* UserState__GetBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x162658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleStates(UserState *__this,void *method)

{
  return __this->battleStates;
}



// bool UserState__GetFirstLunchApp (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetFirstLunchApp(UserState *__this,void *method)

{
  return __this->bFirstLunchApp;
}



// bool UserState__GetPlaySound (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPlaySound(UserState *__this,void *method)

{
  return __this->bPlaySound;
}



// bool UserState__GetPlayMusic (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPlayMusic(UserState *__this,void *method)

{
  return __this->bPlayMusic;
}



// float UserState__GetSoundVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserState::GetSoundVolume(UserState *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UserState__GetMusicVolume (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserState::GetMusicVolume(UserState *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t UserState__GetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetMithril(UserState *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d9fc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a58c;
  puStack_70 = &UNK_001671b9;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x3a4);
    *(undefined4 *)PTR_DAT_0127e69c = uVar2;
    cRam0141d9fc = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  uStack_90 = 1;
  iVar3 = AntiCracking::DecryptBufferStr
                    ((void *)0x0,__this->mithril,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
}



// int32_t UserState__GetCash (UserState_o* __this, const MethodInfo* method);
// RVA 0x16320c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetCash(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  System_String *value;
  void *pvVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da08 == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127e6a0;
  }
  else {
    uVar10 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar10;
    cRam0141da08 = '\x01';
  }
  pvVar9 = __this->cash;
  if (cRam0141dc90 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c,pvVar9,uVar10,0);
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
  pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar3 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar4 = (*(code *)*puStack_24)(uStack_28,pvVar9);
    pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_28,10);
      iVar5 = (*(code *)*puStack_24)(uStack_28,uVar10);
      if (iVar4 != 0) {
        uVar10 = *(undefined4 *)(iVar4 + 0xc);
        uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar2);
        iVar6 = func_0x00e860a0(uVar2,uVar10);
        uVar11 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar11) break;
          if (*(uint *)(iVar4 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar5 == 0) goto LAB_00199d8e;
          uVar12 = *(uint *)(iVar5 + 0xc);
          uVar7 = ___modsi3(uVar11,uVar12);
          if (uVar12 <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(iVar5 + 0xc);
          }
          iVar8 = ___modsi3(uVar11,uVar12);
          if (iVar6 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar6 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar6 + 0x10 + uVar11) =
               *(byte *)(iVar4 + 0x10 + uVar11) ^ *(byte *)(iVar5 + 0x10 + iVar8);
          uVar11 = uVar11 + 1;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar3 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
        if (pSVar3 != (System_Text_Encoding *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          value = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar6);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
          return iVar4;
        }
      }
    }
  }
LAB_00199d8e:
  iVar4 = func_0x00e899f0();
  return iVar4;
}



// uint8_t UserState__GetBagNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x16325c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetBagNum(UserState *__this,void *method)

{
  return __this->bagNum;
}



// int32_t UserState__get_Enegy (UserState_o* __this, const MethodInfo* method);
// RVA 0x163264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::get_Enegy(UserState *__this,void *method)

{
  return __this-><Enegy>k__BackingField;
}



// int32_t UserState__GetExp (UserState_o* __this, const MethodInfo* method);
// RVA 0x16326c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetExp(UserState *__this,void *method)

{
  return __this->exp;
}



// int32_t UserState__GetSaveNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x163270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSaveNum(UserState *__this,void *method)

{
  return __this->saveNum;
}



// uint8_t UserState__GetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x163274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStage(UserState *__this,void *method)

{
  return __this->stageIdx;
}



// uint8_t UserState__GetSubStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x16327c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetSubStage(UserState *__this,void *method)

{
  return __this->subStageIdx;
}



// uint8_t UserState__GetNetStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x163284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetNetStage(UserState *__this,void *method)

{
  return __this->netStageIdx;
}



// uint8_t UserState__GetTimeSpan (UserState_o* __this, const MethodInfo* method);
// RVA 0x16328c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetTimeSpan(UserState *__this,void *method)

{
  return __this->timeSpan;
}



// int32_t UserState__get_TouchInputSensitivity (UserState_o* __this, const MethodInfo* method);
// RVA 0x163294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::get_TouchInputSensitivity(UserState *__this,void *method)

{
  return __this-><TouchInputSensitivity>k__BackingField;
}



// int16_t UserState__GetSuccBossStage (UserState_o* __this, const MethodInfo* method);
// RVA 0x16329c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStage(UserState *__this,void *method)

{
  short sVar1;
  
  sVar1 = __this->succBossStage;
  if (2 < sVar1) {
    sVar1 = 2;
    __this->succBossStage = 2;
  }
  return sVar1;
}



// System_Int32_array* UserState__GetBagPosition (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBagPosition(UserState *__this,void *method)

{
  return __this->bagPosition;
}



// System_Int32_array* UserState__GetAvatar (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetAvatar(UserState *__this,void *method)

{
  return __this->avatar;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeapons(UserState *__this,void *method)

{
  return __this->weaponList;
}



// System_Collections_Generic_List_List_Armor___o* UserState__GetArmor (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmor(UserState *__this,void *method)

{
  return __this->armorList;
}



// System_Byte_array* UserState__GetStageState (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetStageState(UserState *__this,void *method)

{
  return (void *)__this->stageState;
}



// uint8_t UserState__GetStageState (UserState_o* __this, int32_t stage_Idx, int32_t subStage_Idx, const MethodInfo* method);
// RVA 0x1632c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetStageState(UserState *__this,int stage_Idx,int subStage_Idx,void *method)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__this->stageState;
  if (piVar1 == (int *)0x0) {
    iVar2 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar2 + 0x60);
  }
  return *(byte *)((int)piVar1 +
                  (*(int *)(piVar1[2] + 8) * stage_Idx + subStage_Idx) * *(int *)(*piVar1 + 0x80) +
                  0x10);
}



// System_Byte_array* UserState__GetStorageInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetStorageInfo(UserState *__this,void *method)

{
  return (void *)__this->storageInfo;
}



// AchievementState_o* UserState__get_Achievement (UserState_o* __this, const MethodInfo* method);
// RVA 0x1632f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AchievementState * UserState::get_Achievement(UserState *__this,void *method)

{
  return __this-><Achievement>k__BackingField;
}



// void UserState__set_Achievement (UserState_o* __this, AchievementState_o* value, const MethodInfo* method);
// RVA 0x163bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_Achievement(UserState *__this,AchievementState *value,void *method)

{
  __this-><Achievement>k__BackingField = value;
  return;
}



// void UserState__SetFirstLunchApp (UserState_o* __this, bool bFirst, const MethodInfo* method);
// RVA 0x163bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetFirstLunchApp(UserState *__this,bool bFirst,void *method)

{
  __this->bFirstLunchApp = bFirst;
  return;
}



// void UserState__SetPlaySound (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x163bc8

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlaySound(UserState *__this,bool isPlay,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  System_Collections_ArrayList *pSVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar11;
  AudioManager *pAVar12;
  UserState *__this_01;
  void *pvVar13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar14;
  System_RuntimeTypeHandle SVar15;
  undefined4 uVar16;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  System_String *pSVar17;
  UnityEngine_Object *extraout_r1_05;
  code *pcVar18;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined1 uVar25;
  int iVar26;
  UnityEngine_GameObject **ppUVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar28;
  UnityEngine_GameObject *pUStack_d0;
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
  bool bStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  
  iVar26 = (int)register0x00000054 + -8;
  __this->bPlaySound = isPlay;
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  __this_01 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    uVar20 = func_0x00e899f0();
    uVar5 = 0x167c13;
    puVar23 = auStack_94 + 0x80;
    *(undefined1 *)(uVar20 + 100) = extraout_r1_00;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar12 != (AudioManager *)0x0) {
      uVar25 = *(char *)(uVar20 + 100) == '\0';
      ppUVar27 = (UnityEngine_GameObject **)((int)register0x00000054 + -0xc);
      goto AudioManager_SetMusicMute;
    }
    uVar28 = func_0x00e899f0();
    pUVar8 = (UnityEngine_Component *)((ulonglong)uVar28 >> 0x20);
    uVar5 = 0x167c5f;
    puVar24 = auStack_94 + 0x74;
    puVar19 = (undefined8 *)(auStack_94 + 0x70);
    *(UnityEngine_Component **)((int)uVar28 + 0x6c) = pUVar8;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    uVar28 = CONCAT44(pUVar8,pAVar12);
    if (pAVar12 != (AudioManager *)0x0) {
      puVar22 = (undefined8 *)(auStack_94 + 0x7c);
      goto AudioManager_SetSoundVolume;
    }
    uVar28 = func_0x00e899f0();
    iVar26 = (int)((ulonglong)uVar28 >> 0x20);
    *(int *)((int)uVar28 + 0x68) = iVar26;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar12 == (AudioManager *)0x0) {
      uVar28 = func_0x00e899f0();
      cVar3 = cRam0141da00;
      __Unwind_SjLj_Register(&puStack_c4);
      if (cVar3 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uVar5 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar5;
        cRam0141da00 = '\x01';
      }
      System.Threading.Monitor::Enter((void *)0x0,*(void **)((int)uVar28 + 0xa8),(void *)0x0);
      pvVar13 = *(void **)PTR_DAT_0127cb44;
      if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar13 = pUStack_d0->klass;
      }
      iVar26 = UnityEngine.Mathf::Min
                         ((void *)0x0,*(int *)(*(int *)((int)pvVar13 + 0x50) + 0x80),
                          (int)((ulonglong)uVar28 >> 0x20),(void *)0x0);
      pSVar14 = AntiCracking::CryptBufferStr
                          ((void *)0x0,iVar26,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
      puStack_cc[0xe] = pSVar14;
      System.Threading.Monitor::Exit((void *)0x0,puStack_c8,(void *)0x0);
      __Unwind_SjLj_Unregister(&puStack_c4);
      return;
    }
    uVar5 = 0x167c9f;
  }
  else {
    bStack_a0 = __this->bPlaySound == false;
    ppUVar27 = &pUStack_d0;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c444;
    func_0x00e0bfbc(auStack_94);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c444 = 1;
    }
    unaff_r5 = -1;
    *(bool *)&__this_01->advertVersion = bStack_a0;
    pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      func_0x00e97d5c(&uStack_a8,4);
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uVar28 = func_0x00e899f0();
      }
      else {
        uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
        iVar26 = (*(code *)*puStack_ac)(uStack_b0);
        __this_01 = (UserState *)PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
        uVar5 = (*(code *)*puStack_bc)(uStack_c0);
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c8);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          func_0x00e899f0();
          pUVar11 = extraout_r1_01;
        }
        pUStack_d0 = (UnityEngine_GameObject *)pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        bVar4 = System.String::StartsWith(pSVar14,(System_String *)*puStack_cc,(void *)0x0);
        uVar28 = CONCAT44(puStack_c4,&uStack_b0);
        if (bVar4) {
          pUStack_d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
          (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
          uVar28 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      iVar26 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar26 != 0) {
        func_0x00e97d9c(&uStack_a8,0,__this_01->klass);
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
        __this_01 = (UserState *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
            uVar5 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                (void *)0x0);
            if ((((unaff_r6 == (UnityEngine_GameObject *)0x0) ||
                 (pUVar8 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0),
                 pUVar8 == (UnityEngine_Component *)0x0)) || (pUVar8->klass != *(void **)unaff_r10))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStack_a0,(void *)0x0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        func_0x00e0bfa4(auStack_94);
        return;
      }
LAB_00066fce:
      func_0x00e899f0();
    }
    func_0x00e899f0();
    func_0x00047c54(unaff_r8);
    uVar5 = 0x66ff5;
    func_0x00e0bfa0();
    pAVar12 = (AudioManager *)(unaff_r5 >> 5);
    iVar26 = extraout_r3 << 4;
    __this = __this_01;
    uVar25 = extraout_r1;
AudioManager_SetMusicMute:
    *(undefined4 *)((int)ppUVar27 + -4) = uVar5;
    *(int *)((int)ppUVar27 + -8) = iVar26;
    *(UnityEngine_GameObject **)((int)ppUVar27 + -0xc) = unaff_r6;
    *(int *)((int)ppUVar27 + -0x10) = unaff_r5;
    *(UserState **)((int)ppUVar27 + -0x14) = __this;
    *(undefined **)((int)ppUVar27 + -0x18) = unaff_r11;
    *(undefined **)((int)ppUVar27 + -0x1c) = unaff_r10;
    *(undefined **)((int)ppUVar27 + -0x20) = unaff_r8;
    puVar19 = (undefined8 *)((uint)((int)ppUVar27 + -0x60) & 0xfffffff0);
    *puVar19 = unaff_d8;
    puVar19[1] = unaff_d9;
    puVar19[2] = unaff_d10;
    puVar19[3] = unaff_d11;
    puVar19[4] = unaff_d12;
    puVar19[5] = unaff_d13;
    puVar19[6] = unaff_d14;
    puVar19[7] = unaff_d15;
    puVar22 = puVar19 + -0xe;
    *(undefined1 *)(puVar19 + -8) = uVar25;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar19 + -3) = &UNK_01257da0;
    *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)ppUVar27 + -8);
    *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
    *(undefined **)(puVar19 + -2) = &UNK_000672a9;
    func_0x00e0bfbc((int)puVar19 - 0x34);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
      bRam0141c448 = 1;
    }
    unaff_r5 = -1;
    pAVar12->bMuteMusic = *(bool *)(puVar19 + -8);
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e919f4(uVar5);
    *(undefined4 *)((int)puVar19 - 0x3c) = uVar5;
    pSVar9 = *(System_Collections_ArrayList **)((int)puVar19 - 0x3c);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar19 + -9,4);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      *(undefined4 *)(puVar19 + -7) = uVar5;
      if (*(int *)(puVar19 + -7) == 0) {
        *(undefined4 *)(puVar19 + -6) = 0xc;
        uVar28 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar28 = CONCAT44(PTR_DAT_0127c754,puVar19 + -10);
        *(undefined **)((int)puVar19 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar19 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
        *(UnityEngine_GameObject **)(puVar19 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x4c);
        *(undefined4 *)(puVar19 + -6) = 0xe;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar19 + -10));
        puVar1 = PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar5 = **(undefined4 **)((int)puVar19 - 100);
        *(undefined4 *)(puVar19 + -6) = 1;
        func_0x00e97d9c(puVar19 + -0xc,0,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x5c);
        *(undefined4 *)(puVar19 + -6) = 2;
        uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -0xc));
        uVar16 = **(undefined4 **)(puVar19 + -0xd);
        *(undefined4 *)(puVar19 + -6) = 3;
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 4;
          func_0x00e899f0();
          pUVar11 = extraout_r1_02;
        }
        *(undefined4 *)(puVar19 + -6) = 5;
        *(UnityEngine_Object **)(puVar19 + -0xe) = pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 6;
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        pSVar17 = (System_String *)**(undefined4 **)((int)puVar19 - 0x6c);
        *(undefined4 *)(puVar19 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
        uVar28 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          *(undefined4 *)(puVar19 + -6) = 8;
          pUVar10 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar19 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar19 + -0xe) = pUVar10;
          if (*(int *)((int)puVar19 - 0x3c) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 10;
          func_0x00e97d5c(puVar19 + -0xb,0x1e,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x54);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          (*pcVar18)(*(undefined4 *)(puVar19 + -0xb),*(undefined4 *)(puVar19 + -0xe));
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar28 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar19 + -7),uVar5);
      if (iVar26 != 0) {
        uVar5 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar19 + -9,0,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      }
      pSVar14 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar14,(void *)0x0);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        unaff_r5 = -1;
        SVar15.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
        if (((pUVar8 != (UnityEngine_Component *)0x0) &&
            (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar8 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar19 + -8),(void *)0x0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        unaff_r5 = -1;
        if (*(int *)((int)puVar19 - 0x3c) != 0) {
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar19 + -9,0x17,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          iVar26 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
          *(int *)((int)puVar19 - 100) = iVar26;
          if (0 < iVar26) {
            unaff_r5 = 0;
            *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127c750;
            unaff_r10 = PTR_DAT_0127c9a8;
            unaff_r11 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            do {
              uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar19 + -9,0x15,uVar5);
              pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9),unaff_r5);
              uVar16 = **(undefined4 **)(puVar19 + -0xd);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar15.value = *(void **)unaff_r11;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              pUVar8 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0);
              if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                  (pUVar8->klass != *(void **)unaff_r10)) ||
                 (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar19 + -8),(void *)0x0);
              unaff_r5 = unaff_r5 + 1;
            } while (unaff_r5 < *(int *)((int)puVar19 - 100));
          }
          func_0x00e0bfa4((int)puVar19 - 0x34);
          return;
        }
      }
LAB_000674d8:
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    *(int *)(puVar19 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = 0x674ff;
    uVar28 = func_0x00e0bfa0();
    uVar20 = extraout_r2 >> 0x15;
    puVar23 = (undefined1 *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
    pUVar8 = (UnityEngine_Component *)uVar28;
    *(undefined4 *)((int)puVar22 + -4) = uVar5;
    *(undefined1 **)((int)puVar22 + -8) = puVar23;
    *(UnityEngine_GameObject **)((int)puVar22 + -0xc) = unaff_r6;
    *(int *)((int)puVar22 + -0x10) = unaff_r5;
    *(uint *)((int)puVar22 + -0x14) = uVar20;
    *(undefined **)((int)puVar22 + -0x18) = unaff_r11;
    *(undefined **)((int)puVar22 + -0x1c) = unaff_r10;
    *(undefined **)((int)puVar22 + -0x20) = unaff_r8;
    puVar21 = (undefined8 *)((uint)((int)puVar22 + -0x60) & 0xfffffff0);
    *puVar21 = unaff_d8;
    puVar21[1] = unaff_d9;
    puVar21[2] = unaff_d10;
    puVar21[3] = unaff_d11;
    puVar21[4] = unaff_d12;
    puVar21[5] = unaff_d13;
    puVar21[6] = unaff_d14;
    puVar21[7] = unaff_d15;
    puVar19 = puVar21 + -0xe;
    *(int *)(puVar21 + -8) = (int)((ulonglong)uVar28 >> 0x20);
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar21 + -3) = &UNK_01257dc8;
    *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)puVar22 + -8);
    *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
    *(undefined **)(puVar21 + -2) = &UNK_00067799;
    func_0x00e0bfbc((int)puVar21 - 0x34);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    pUVar8[1].monitor = *(void **)(puVar21 + -8);
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e919f4(uVar5);
    *(undefined4 *)((int)puVar21 - 0x3c) = uVar5;
    pSVar9 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar21 + -9,4);
      pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -9));
      *(undefined4 *)(puVar21 + -7) = uVar5;
      if (*(int *)(puVar21 + -7) == 0) {
        *(undefined4 *)(puVar21 + -6) = 0xc;
        uVar28 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar28 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
        *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf5c;
      }
      while( true ) {
        uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
        *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar21 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
        *(undefined4 *)(puVar21 + -6) = 0xe;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar21 + -10));
        pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar5 = **(undefined4 **)((int)puVar21 - 100);
        *(undefined4 *)(puVar21 + -6) = 1;
        func_0x00e97d9c(puVar21 + -0xc,0,uVar5,*(undefined4 *)(puVar21 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 2;
        uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -0xc));
        uVar16 = **(undefined4 **)(puVar21 + -0xd);
        *(undefined4 *)(puVar21 + -6) = 3;
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 4;
          func_0x00e899f0();
          pUVar11 = extraout_r1_03;
        }
        *(undefined4 *)(puVar21 + -6) = 5;
        *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 6;
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        pSVar17 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
        *(undefined4 *)(puVar21 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
        uVar28 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          *(undefined4 *)(puVar21 + -6) = 8;
          pUVar10 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar10;
          if (*(int *)((int)puVar21 - 0x3c) == 0) {
            *(undefined4 *)(puVar21 + -6) = 9;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
          *(undefined4 *)(puVar21 + -6) = 10;
          func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
          *(undefined4 *)(puVar21 + -6) = 0xb;
          (*pcVar18)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar28 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar5);
      if (iVar26 != 0) {
        uVar5 = pUVar8->klass;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar21 + -9,0,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        (*pcVar18)(*(undefined4 *)(puVar21 + -9));
      }
      if (*(int *)((int)puVar21 - 0x3c) != 0) {
        uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
        pUVar8 = (UnityEngine_Component *)0xffffffff;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar21 + -9,0x17,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar21 + -9));
        *(int *)((int)puVar21 - 100) = iVar26;
        if (0 < iVar26) {
          unaff_r5 = 0;
          *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar21 + -9,0x15,uVar5);
            pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -9),unaff_r5);
            uVar16 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar15.value = *(void **)unaff_r11;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
            if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0);
            if (((__this_00 == (UnityEngine_Component *)0x0) ||
                (__this_00->klass != *(void **)unaff_r10)) ||
               (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar21 + -8),
                       (void *)*(float *)(puVar21 + -8));
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < *(int *)((int)puVar21 - 100));
        }
        func_0x00e0bfa4((int)puVar21 - 0x34);
        return;
      }
LAB_00067916:
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    *(int *)(puVar21 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = 0x6793d;
    func_0x00e0bfa0();
    puVar24 = (undefined1 *)(extraout_r3_01 << 4);
    pAVar12 = (AudioManager *)(extraout_r1_04 << 9);
    iVar26 = extraout_r1_04;
  }
  *(undefined4 *)((int)puVar19 + -4) = uVar5;
  *(undefined1 **)((int)puVar19 + -8) = puVar24;
  *(UnityEngine_GameObject **)((int)puVar19 + -0xc) = unaff_r6;
  *(int *)((int)puVar19 + -0x10) = unaff_r5;
  *(UnityEngine_Component **)((int)puVar19 + -0x14) = pUVar8;
  *(undefined **)((int)puVar19 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar19 + -0x1c) = unaff_r10;
  *(undefined **)((int)puVar19 + -0x20) = unaff_r8;
  puVar22 = (undefined8 *)((uint)((int)puVar19 + -0x60) & 0xfffffff0);
  *puVar22 = unaff_d8;
  puVar22[1] = unaff_d9;
  puVar22[2] = unaff_d10;
  puVar22[3] = unaff_d11;
  puVar22[4] = unaff_d12;
  puVar22[5] = unaff_d13;
  puVar22[6] = unaff_d14;
  puVar22[7] = unaff_d15;
  *(int *)(puVar22 + -8) = iVar26;
  uVar20 = (uint)bRam0141c450;
  *(undefined **)((int)puVar22 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar22 + -3) = &UNK_01257df0;
  *(undefined1 **)((int)puVar22 - 0x14) = (undefined1 *)((int)puVar19 + -8);
  *(undefined8 **)((int)puVar22 - 0xc) = puVar22 + -0xe;
  *(undefined **)(puVar22 + -2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar22 - 0x34);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar26 = -1;
  pAVar12->musicVolume = *(float *)(puVar22 + -8);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar22 - 0x3c) = uVar5;
  pSVar9 = *(System_Collections_ArrayList **)((int)puVar22 - 0x3c);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar22 + -9,4);
  pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -9));
  *(undefined4 *)(puVar22 + -7) = uVar5;
  if (*(int *)(puVar22 + -7) == 0) {
    *(undefined4 *)(puVar22 + -6) = 0xc;
    uVar28 = func_0x00e899f0();
  }
  else {
    uVar20 = 0xd;
    uVar28 = CONCAT44(PTR_DAT_0127c754,puVar22 + -10);
    *(undefined **)((int)puVar22 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar22 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar22 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
    *(uint *)(puVar22 + -6) = uVar20;
    func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar22 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x4c);
    *(undefined4 *)(puVar22 + -6) = 0xe;
    iVar26 = (*pcVar18)(*(undefined4 *)(puVar22 + -10));
    puVar1 = PTR_DAT_0127c314;
    if (iVar26 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar22 - 100);
    *(undefined4 *)(puVar22 + -6) = 1;
    func_0x00e97d9c(puVar22 + -0xc,0,uVar5,*(undefined4 *)(puVar22 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x5c);
    *(undefined4 *)(puVar22 + -6) = 2;
    uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -0xc));
    uVar16 = **(undefined4 **)(puVar22 + -0xd);
    *(undefined4 *)(puVar22 + -6) = 3;
    pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
    if (pUVar11 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar22 + -6) = 4;
      func_0x00e899f0();
      pUVar11 = extraout_r1_05;
    }
    *(undefined4 *)(puVar22 + -6) = 5;
    *(UnityEngine_Object **)(puVar22 + -0xe) = pUVar11;
    pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
    if (pSVar14 == (System_String *)0x0) {
      *(undefined4 *)(puVar22 + -6) = 6;
      pSVar14 = (System_String *)func_0x00e899f0();
    }
    pSVar17 = (System_String *)**(undefined4 **)((int)puVar22 - 0x6c);
    *(undefined4 *)(puVar22 + -6) = 7;
    bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
    uVar28 = CONCAT44(*(undefined4 *)((int)puVar22 - 100),puVar22 + -10);
    uVar20 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar22 + -6) = 8;
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar22 + -0xe),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar22 + -0xe) = pUVar10;
      if (*(int *)((int)puVar22 - 0x3c) == 0) {
        *(undefined4 *)(puVar22 + -6) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
      *(undefined4 *)(puVar22 + -6) = 10;
      func_0x00e97d5c(puVar22 + -0xb,0x1e,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x54);
      *(undefined4 *)(puVar22 + -6) = 0xb;
      (*pcVar18)(*(undefined4 *)(puVar22 + -0xb),*(undefined4 *)(puVar22 + -0xe));
      uVar20 = 0xd;
      uVar28 = CONCAT44(*(undefined4 *)((int)puVar22 - 100),puVar22 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar22 + -7),uVar5);
  if (iVar26 != 0) {
    uVar5 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar22 + -9,0,uVar5);
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    (*pcVar18)(*(undefined4 *)(puVar22 + -9));
  }
  pSVar14 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar26 = -1;
    SVar15.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar22 + -8),
                 (void *)*(float *)(puVar22 + -8));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar26 = -1;
    if (*(int *)((int)puVar22 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar22 + -9,0x17,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      iVar26 = (*pcVar18)(*(undefined4 *)(puVar22 + -9));
      *(int *)((int)puVar22 - 100) = iVar26;
      if (0 < iVar26) {
        iVar26 = 0;
        *(undefined **)(puVar22 + -0xd) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar22 + -9,0x15,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -9),iVar26);
          uVar16 = **(undefined4 **)(puVar22 + -0xd);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar15.value = *(void **)puVar1;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar22 + -8),
                     (void *)*(float *)(puVar22 + -8));
          iVar26 = iVar26 + 1;
        } while (iVar26 < *(int *)((int)puVar22 - 100));
      }
      func_0x00e0bfa4((int)puVar22 - 0x34);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar22 + -6) = iVar26;
  func_0x00e899f0();
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void UserState__SetPlayMusic (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x163c14

/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlayMusic(UserState *__this,bool isPlay,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  System_Collections_ArrayList *pSVar10;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar11;
  AudioManager *pAVar12;
  void *pvVar13;
  UnityEngine_Object *extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  undefined4 uVar14;
  System_RuntimeTypeHandle SVar15;
  int extraout_r1_01;
  System_String *pSVar16;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar17;
  uint extraout_r2;
  code *pcVar18;
  int extraout_r3;
  int extraout_r3_00;
  undefined8 *puVar19;
  int unaff_r5;
  uint uVar20;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *puVar21;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined8 *puVar22;
  int iVar23;
  UnityEngine_GameObject **ppUVar24;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar25;
  UnityEngine_GameObject *pUStack_d0;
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
  bool bStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  
  iVar23 = (int)register0x00000054 + -8;
  __this->bPlayMusic = isPlay;
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar12 == (AudioManager *)0x0) {
    uVar25 = func_0x00e899f0();
    pUVar9 = (UnityEngine_Component *)((ulonglong)uVar25 >> 0x20);
    uVar5 = 0x167c5f;
    puVar21 = auStack_94 + 0x80;
    puVar22 = (undefined8 *)(auStack_94 + 0x7c);
    *(UnityEngine_Component **)((int)uVar25 + 0x6c) = pUVar9;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    uVar25 = CONCAT44(pUVar9,pAVar12);
    if (pAVar12 != (AudioManager *)0x0) {
      ppUVar24 = (UnityEngine_GameObject **)((int)register0x00000054 + -0xc);
      goto AudioManager_SetSoundVolume;
    }
    uVar25 = func_0x00e899f0();
    iVar23 = (int)((ulonglong)uVar25 >> 0x20);
    *(int *)((int)uVar25 + 0x68) = iVar23;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar12 == (AudioManager *)0x0) {
      uVar25 = func_0x00e899f0();
      cVar3 = cRam0141da00;
      __Unwind_SjLj_Register(&puStack_c4);
      if (cVar3 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uVar5 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar5;
        cRam0141da00 = '\x01';
      }
      System.Threading.Monitor::Enter((void *)0x0,*(void **)((int)uVar25 + 0xa8),(void *)0x0);
      pvVar13 = *(void **)PTR_DAT_0127cb44;
      if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar13 = pUStack_d0->klass;
      }
      iVar23 = UnityEngine.Mathf::Min
                         ((void *)0x0,*(int *)(*(int *)((int)pvVar13 + 0x50) + 0x80),
                          (int)((ulonglong)uVar25 >> 0x20),(void *)0x0);
      pSVar17 = AntiCracking::CryptBufferStr
                          ((void *)0x0,iVar23,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
      puStack_cc[0xe] = pSVar17;
      System.Threading.Monitor::Exit((void *)0x0,puStack_c8,(void *)0x0);
      __Unwind_SjLj_Unregister(&puStack_c4);
      return;
    }
    uVar5 = 0x167c9f;
  }
  else {
    bStack_a0 = __this->bPlayMusic == false;
    ppUVar24 = &pUStack_d0;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    func_0x00e0bfbc(auStack_94);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
      uVar5 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
      bRam0141c448 = 1;
    }
    unaff_r5 = -1;
    pAVar12->bMuteMusic = bStack_a0;
    pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      func_0x00e97d5c(&uStack_a8,4);
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uVar25 = func_0x00e899f0();
      }
      else {
        uVar25 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
      }
      while( true ) {
        func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStack_98);
        iVar23 = (*(code *)*puStack_ac)(uStack_b0);
        puVar1 = PTR_DAT_0127c314;
        if (iVar23 == 0) break;
        func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
        uVar5 = (*(code *)*puStack_bc)(uStack_c0);
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c8);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          func_0x00e899f0();
          pUVar11 = extraout_r1;
        }
        pUStack_d0 = (UnityEngine_GameObject *)pUVar11;
        pSVar17 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar17 == (System_String *)0x0) {
          pSVar17 = (System_String *)func_0x00e899f0();
        }
        bVar4 = System.String::StartsWith(pSVar17,(System_String *)*puStack_cc,(void *)0x0);
        uVar25 = CONCAT44(puStack_c4,&uStack_b0);
        if (bVar4) {
          pUStack_d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
          (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
          uVar25 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      iVar23 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar23 != 0) {
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
        (*(code *)*puStack_a4)(uStack_a8);
      }
      pUVar7 = UnityEngine.GameObject::Find
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = -1;
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                            (void *)0x0);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
        if (((pUVar9 != (UnityEngine_Component *)0x0) &&
            (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar9 != (UnityEngine_Component *)0x0)) {
          UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStack_a0,(void *)0x0)
          ;
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        unaff_r5 = -1;
        if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
          puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          if (0 < (int)puStack_c4) {
            unaff_r5 = 0;
            puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
            do {
              func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
              uVar5 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
              unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,*puStack_c8);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                  (void *)0x0);
              if (((unaff_r6 == (UnityEngine_GameObject *)0x0) ||
                  (pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0),
                  pUVar9 == (UnityEngine_Component *)0x0)) ||
                 ((pUVar9->klass != *(void **)unaff_r10 || (pUVar9 == (UnityEngine_Component *)0x0))
                 )) goto LAB_000674d8;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar9,bStack_a0,(void *)0x0);
              unaff_r5 = unaff_r5 + 1;
            } while (unaff_r5 < (int)puStack_c4);
          }
          func_0x00e0bfa4(auStack_94);
          return;
        }
      }
LAB_000674d8:
      func_0x00e899f0();
    }
LAB_000674e2:
    func_0x00e899f0();
    func_0x00047c54(unaff_r8);
    uVar5 = 0x674ff;
    uVar25 = func_0x00e0bfa0();
    __this = (UserState *)(extraout_r2 >> 0x15);
    iVar23 = extraout_r3 << 4;
AudioManager_SetSoundVolume:
    pUVar9 = (UnityEngine_Component *)uVar25;
    *(undefined4 *)((int)ppUVar24 + -4) = uVar5;
    *(int *)((int)ppUVar24 + -8) = iVar23;
    *(UnityEngine_GameObject **)((int)ppUVar24 + -0xc) = unaff_r6;
    *(int *)((int)ppUVar24 + -0x10) = unaff_r5;
    *(UserState **)((int)ppUVar24 + -0x14) = __this;
    *(undefined **)((int)ppUVar24 + -0x18) = unaff_r11;
    *(undefined **)((int)ppUVar24 + -0x1c) = unaff_r10;
    *(undefined **)((int)ppUVar24 + -0x20) = unaff_r8;
    puVar19 = (undefined8 *)((uint)((int)ppUVar24 + -0x60) & 0xfffffff0);
    *puVar19 = unaff_d8;
    puVar19[1] = unaff_d9;
    puVar19[2] = unaff_d10;
    puVar19[3] = unaff_d11;
    puVar19[4] = unaff_d12;
    puVar19[5] = unaff_d13;
    puVar19[6] = unaff_d14;
    puVar19[7] = unaff_d15;
    puVar22 = puVar19 + -0xe;
    *(int *)(puVar19 + -8) = (int)((ulonglong)uVar25 >> 0x20);
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar19 + -3) = &UNK_01257dc8;
    *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)ppUVar24 + -8);
    *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
    *(undefined **)(puVar19 + -2) = &UNK_00067799;
    func_0x00e0bfbc((int)puVar19 - 0x34);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    pUVar9[1].monitor = *(void **)(puVar19 + -8);
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e919f4(uVar5);
    *(undefined4 *)((int)puVar19 - 0x3c) = uVar5;
    pSVar10 = *(System_Collections_ArrayList **)((int)puVar19 - 0x3c);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSVar10,(void *)0x0);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar19 + -9,4);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      *(undefined4 *)(puVar19 + -7) = uVar5;
      if (*(int *)(puVar19 + -7) == 0) {
        *(undefined4 *)(puVar19 + -6) = 0xc;
        uVar25 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar25 = CONCAT44(PTR_DAT_0127c754,puVar19 + -10);
        *(undefined **)((int)puVar19 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar19 - 0x6c) = PTR_DAT_0127cf5c;
      }
      while( true ) {
        uVar5 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
        *(UnityEngine_GameObject **)(puVar19 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar25,1,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x4c);
        *(undefined4 *)(puVar19 + -6) = 0xe;
        iVar23 = (*pcVar18)(*(undefined4 *)(puVar19 + -10));
        pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar23 == 0) break;
        uVar5 = **(undefined4 **)((int)puVar19 - 100);
        *(undefined4 *)(puVar19 + -6) = 1;
        func_0x00e97d9c(puVar19 + -0xc,0,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x5c);
        *(undefined4 *)(puVar19 + -6) = 2;
        uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -0xc));
        uVar14 = **(undefined4 **)(puVar19 + -0xd);
        *(undefined4 *)(puVar19 + -6) = 3;
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar14);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 4;
          func_0x00e899f0();
          pUVar11 = extraout_r1_00;
        }
        *(undefined4 *)(puVar19 + -6) = 5;
        *(UnityEngine_Object **)(puVar19 + -0xe) = pUVar11;
        pSVar17 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar17 == (System_String *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 6;
          pSVar17 = (System_String *)func_0x00e899f0();
        }
        pSVar16 = (System_String *)**(undefined4 **)((int)puVar19 - 0x6c);
        *(undefined4 *)(puVar19 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar17,pSVar16,(void *)0x0);
        uVar25 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          *(undefined4 *)(puVar19 + -6) = 8;
          pUVar7 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)(puVar19 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar19 + -0xe) = pUVar7;
          if (*(int *)((int)puVar19 - 0x3c) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 10;
          func_0x00e97d5c(puVar19 + -0xb,0x1e,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x54);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          (*pcVar18)(*(undefined4 *)(puVar19 + -0xb),*(undefined4 *)(puVar19 + -0xe));
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar25 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar23 = func_0x00e91ac4(*(undefined4 *)(puVar19 + -7),uVar5);
      if (iVar23 != 0) {
        uVar5 = pUVar9->klass;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar19 + -9,0,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      }
      if (*(int *)((int)puVar19 - 0x3c) != 0) {
        uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
        pUVar9 = (UnityEngine_Component *)0xffffffff;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar19 + -9,0x17,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        iVar23 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
        *(int *)((int)puVar19 - 100) = iVar23;
        if (0 < iVar23) {
          unaff_r5 = 0;
          *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127c750;
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar19 + -9,0x15,uVar5);
            pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9),unaff_r5);
            uVar14 = **(undefined4 **)(puVar19 + -0xd);
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar14);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar15.value = *(void **)unaff_r11;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
            if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
            if (((__this_00 == (UnityEngine_Component *)0x0) ||
                (__this_00->klass != *(void **)unaff_r10)) ||
               (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar19 + -8),
                       (void *)*(float *)(puVar19 + -8));
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < *(int *)((int)puVar19 - 100));
        }
        func_0x00e0bfa4((int)puVar19 - 0x34);
        return;
      }
LAB_00067916:
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    *(int *)(puVar19 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = 0x6793d;
    func_0x00e0bfa0();
    puVar21 = (undefined1 *)(extraout_r3_00 << 4);
    pAVar12 = (AudioManager *)(extraout_r1_01 << 9);
    iVar23 = extraout_r1_01;
  }
  *(undefined4 *)((int)puVar22 + -4) = uVar5;
  *(undefined1 **)((int)puVar22 + -8) = puVar21;
  *(UnityEngine_GameObject **)((int)puVar22 + -0xc) = unaff_r6;
  *(int *)((int)puVar22 + -0x10) = unaff_r5;
  *(UnityEngine_Component **)((int)puVar22 + -0x14) = pUVar9;
  *(undefined **)((int)puVar22 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar22 + -0x1c) = unaff_r10;
  *(undefined **)((int)puVar22 + -0x20) = unaff_r8;
  puVar19 = (undefined8 *)((uint)((int)puVar22 + -0x60) & 0xfffffff0);
  *puVar19 = unaff_d8;
  puVar19[1] = unaff_d9;
  puVar19[2] = unaff_d10;
  puVar19[3] = unaff_d11;
  puVar19[4] = unaff_d12;
  puVar19[5] = unaff_d13;
  puVar19[6] = unaff_d14;
  puVar19[7] = unaff_d15;
  *(int *)(puVar19 + -8) = iVar23;
  uVar20 = (uint)bRam0141c450;
  *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar19 + -3) = &UNK_01257df0;
  *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)puVar22 + -8);
  *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
  *(undefined **)(puVar19 + -2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar19 - 0x34);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar23 = -1;
  pAVar12->musicVolume = *(float *)(puVar19 + -8);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar19 - 0x3c) = uVar5;
  pSVar10 = *(System_Collections_ArrayList **)((int)puVar19 - 0x3c);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar10,(void *)0x0);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar19 + -9,4);
  pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
  *(undefined4 *)(puVar19 + -7) = uVar5;
  if (*(int *)(puVar19 + -7) == 0) {
    *(undefined4 *)(puVar19 + -6) = 0xc;
    uVar25 = func_0x00e899f0();
  }
  else {
    uVar20 = 0xd;
    uVar25 = CONCAT44(PTR_DAT_0127c754,puVar19 + -10);
    *(undefined **)((int)puVar19 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar19 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar25 >> 0x20);
    *(uint *)(puVar19 + -6) = uVar20;
    func_0x00e97d9c((int)uVar25,1,uVar5,*(undefined4 *)(puVar19 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x4c);
    *(undefined4 *)(puVar19 + -6) = 0xe;
    iVar23 = (*pcVar18)(*(undefined4 *)(puVar19 + -10));
    puVar1 = PTR_DAT_0127c314;
    if (iVar23 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar19 - 100);
    *(undefined4 *)(puVar19 + -6) = 1;
    func_0x00e97d9c(puVar19 + -0xc,0,uVar5,*(undefined4 *)(puVar19 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x5c);
    *(undefined4 *)(puVar19 + -6) = 2;
    uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -0xc));
    uVar14 = **(undefined4 **)(puVar19 + -0xd);
    *(undefined4 *)(puVar19 + -6) = 3;
    pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar14);
    if (pUVar11 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 4;
      func_0x00e899f0();
      pUVar11 = extraout_r1_02;
    }
    *(undefined4 *)(puVar19 + -6) = 5;
    *(UnityEngine_Object **)(puVar19 + -0xe) = pUVar11;
    pSVar17 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
    if (pSVar17 == (System_String *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 6;
      pSVar17 = (System_String *)func_0x00e899f0();
    }
    pSVar16 = (System_String *)**(undefined4 **)((int)puVar19 - 0x6c);
    *(undefined4 *)(puVar19 + -6) = 7;
    bVar4 = System.String::StartsWith(pSVar17,pSVar16,(void *)0x0);
    uVar25 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
    uVar20 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar19 + -6) = 8;
      pUVar7 = UnityEngine.Component::get_gameObject
                         (*(UnityEngine_Component **)(puVar19 + -0xe),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar19 + -0xe) = pUVar7;
      if (*(int *)((int)puVar19 - 0x3c) == 0) {
        *(undefined4 *)(puVar19 + -6) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
      *(undefined4 *)(puVar19 + -6) = 10;
      func_0x00e97d5c(puVar19 + -0xb,0x1e,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x54);
      *(undefined4 *)(puVar19 + -6) = 0xb;
      (*pcVar18)(*(undefined4 *)(puVar19 + -0xb),*(undefined4 *)(puVar19 + -0xe));
      uVar20 = 0xd;
      uVar25 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  iVar23 = func_0x00e91ac4(*(undefined4 *)(puVar19 + -7),uVar5);
  if (iVar23 != 0) {
    uVar5 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar19 + -9,0,uVar5);
    pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    (*pcVar18)(*(undefined4 *)(puVar19 + -9));
  }
  pSVar17 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar17,(void *)0x0);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar23 = -1;
    SVar15.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar19 + -8),
                 (void *)*(float *)(puVar19 + -8));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar23 = -1;
    if (*(int *)((int)puVar19 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar19 + -9,0x17,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar23 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      *(int *)((int)puVar19 - 100) = iVar23;
      if (0 < iVar23) {
        iVar23 = 0;
        *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar19 + -9,0x15,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9),iVar23);
          uVar14 = **(undefined4 **)(puVar19 + -0xd);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar14);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar15.value = *(void **)puVar1;
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar19 + -8),
                     (void *)*(float *)(puVar19 + -8));
          iVar23 = iVar23 + 1;
        } while (iVar23 < *(int *)((int)puVar19 - 100));
      }
      func_0x00e0bfa4((int)puVar19 - 0x34);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar19 + -6) = iVar23;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void UserState__SetSoundVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163c60

/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoundVolume(UserState *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  AudioManager *pAVar12;
  UnityEngine_Object *extraout_r1;
  int extraout_r1_00;
  System_String *value;
  UnityEngine_Object *extraout_r1_01;
  System_String *pSVar13;
  System_RuntimeTypeHandle SVar14;
  undefined4 uVar15;
  code *pcVar16;
  int extraout_r3;
  undefined8 *puVar17;
  int unaff_r5;
  uint uVar18;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *puVar19;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  UnityEngine_GameObject **ppUVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar21;
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  void *pvStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  undefined *puStack_98;
  undefined1 *puStack_94;
  UnityEngine_GameObject *pUStack_90;
  undefined1 *puStack_8c;
  undefined1 auStack_88 [8];
  
  puVar19 = auStack_88 + 0x80;
  ppUVar20 = (UnityEngine_GameObject **)(auStack_88 + 0x7c);
  __this->soundVolume = (float)method;
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar12 == (AudioManager *)0x0) {
    uVar21 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar21 >> 0x20);
    uVar5 = 0x167c9f;
    *(int *)((int)uVar21 + 0x68) = iVar7;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (AudioManager *)0x0) {
      uVar21 = func_0x00e899f0();
      cVar3 = cRam0141da00;
      puStack_94 = auStack_88 + 0x68;
      puStack_8c = (undefined1 *)&pUStack_d0;
      pSStack_9c = (System_Collections_ArrayList *)PTR____gxx_personality_sj0_0127c070;
      puStack_98 = &UNK_0125a59c;
      pUStack_90 = (UnityEngine_GameObject *)&UNK_00167e1d;
      __Unwind_SjLj_Register(&puStack_b4);
      if (cVar3 == '\0') {
        uStack_b0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uStack_b0 = 0xffffffff;
        uVar5 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar5;
        cRam0141da00 = '\x01';
      }
      pvStack_b8 = *(void **)((int)uVar21 + 0xa8);
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Enter((void *)0x0,pvStack_b8,(void *)0x0);
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (piStack_c0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar7 + 0x60) == 0)) {
        uStack_b0 = 1;
        puStack_c4 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
        puStack_bc = (undefined4 *)(int)uVar21;
        func_0x00e97f1c();
        uVar21 = CONCAT44(puStack_c4,puStack_bc);
        iVar7 = *piStack_c0;
      }
      puStack_bc = (undefined4 *)uVar21;
      uStack_b0 = 2;
      iVar7 = UnityEngine.Mathf::Min
                        ((void *)0x0,*(int *)(*(int *)(iVar7 + 0x50) + 0x80),
                         (int)((ulonglong)uVar21 >> 0x20),(void *)0x0);
      uStack_b0 = 3;
      pSVar13 = AntiCracking::CryptBufferStr
                          ((void *)0x0,iVar7,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
      *(System_String **)((int)puStack_bc + 0x38) = pSVar13;
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Exit((void *)0x0,pvStack_b8,(void *)0x0);
      __Unwind_SjLj_Unregister(&puStack_b4);
      return;
    }
  }
  else {
    ppUVar20 = &pUStack_d0;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    pvStack_a0 = method;
    func_0x00e0bfbc(&puStack_94);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    pAVar12->soundVolume = (float)pvStack_a0;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,4);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      puStack_98 = (undefined *)(*(code *)*puStack_a4)(uStack_a8);
      if (puStack_98 == (undefined *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xc;
        uVar21 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        pUStack_90 = unaff_r6;
        func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),puStack_98);
        pUStack_90 = (UnityEngine_GameObject *)0xe;
        iVar7 = (*(code *)*puStack_ac)(uStack_b0);
        pAVar12 = (AudioManager *)PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        pUStack_90 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&piStack_c0,0,*puStack_c4,puStack_98);
        pUStack_90 = (UnityEngine_GameObject *)0x2;
        uVar5 = (*(code *)*puStack_bc)(piStack_c0);
        pUStack_90 = (UnityEngine_GameObject *)0x3;
        pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c8);
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar10 = extraout_r1;
        }
        pUStack_90 = (UnityEngine_GameObject *)0x5;
        pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
        pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x6;
          pSVar13 = (System_String *)func_0x00e899f0();
        }
        pUStack_90 = (UnityEngine_GameObject *)0x7;
        bVar4 = System.String::StartsWith(pSVar13,(System_String *)*puStack_cc,(void *)0x0);
        uVar21 = CONCAT44(puStack_c4,&uStack_b0);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          pUStack_90 = (UnityEngine_GameObject *)0x8;
          pUStack_d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(&pvStack_b8,0x1e,pSStack_9c);
          pUStack_90 = (UnityEngine_GameObject *)0xb;
          (*(code *)*puStack_b4)(pvStack_b8,pUStack_d0);
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar21 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar7 = func_0x00e91ac4(puStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,pAVar12->klass);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
        pAVar12 = (AudioManager *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            uVar5 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                (void *)0x0);
            if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)unaff_r10))
               || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar9,(float)pvStack_a0,pvStack_a0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        func_0x00e0bfa4(&puStack_94);
        return;
      }
LAB_00067916:
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_90 = (UnityEngine_GameObject *)unaff_r5;
    func_0x00e899f0();
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = 0x6793d;
    func_0x00e0bfa0();
    puVar19 = (undefined1 *)(extraout_r3 << 4);
    __this_00 = (AudioManager *)(extraout_r1_00 << 9);
    iVar7 = extraout_r1_00;
    method = pAVar12;
  }
  *(undefined4 *)((int)ppUVar20 + -4) = uVar5;
  *(undefined1 **)((int)ppUVar20 + -8) = puVar19;
  *(UnityEngine_GameObject **)((int)ppUVar20 + -0xc) = unaff_r6;
  *(int *)((int)ppUVar20 + -0x10) = unaff_r5;
  *(void **)((int)ppUVar20 + -0x14) = method;
  *(undefined **)((int)ppUVar20 + -0x18) = unaff_r11;
  *(undefined **)((int)ppUVar20 + -0x1c) = unaff_r10;
  *(undefined **)((int)ppUVar20 + -0x20) = unaff_r8;
  puVar17 = (undefined8 *)((uint)((int)ppUVar20 + -0x60) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(int *)(puVar17 + -8) = iVar7;
  uVar18 = (uint)bRam0141c450;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar17 + -3) = &UNK_01257df0;
  *(undefined1 **)((int)puVar17 - 0x14) = (undefined1 *)((int)ppUVar20 + -8);
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0xe;
  *(undefined **)(puVar17 + -2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar17 - 0x34);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  __this_00->musicVolume = *(float *)(puVar17 + -8);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar17 - 0x3c) = uVar5;
  __this_01 = *(System_Collections_ArrayList **)((int)puVar17 - 0x3c);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar17 + -9,4);
  pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -9));
  *(undefined4 *)(puVar17 + -7) = uVar5;
  if (*(int *)(puVar17 + -7) == 0) {
    *(undefined4 *)(puVar17 + -6) = 0xc;
    uVar21 = func_0x00e899f0();
  }
  else {
    uVar18 = 0xd;
    uVar21 = CONCAT44(PTR_DAT_0127c754,puVar17 + -10);
    *(undefined **)((int)puVar17 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar17 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar17 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar21 >> 0x20);
    *(uint *)(puVar17 + -6) = uVar18;
    func_0x00e97d9c((int)uVar21,1,uVar5,*(undefined4 *)(puVar17 + -7));
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x4c);
    *(undefined4 *)(puVar17 + -6) = 0xe;
    iVar7 = (*pcVar16)(*(undefined4 *)(puVar17 + -10));
    puVar1 = PTR_DAT_0127c314;
    if (iVar7 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar17 - 100);
    *(undefined4 *)(puVar17 + -6) = 1;
    func_0x00e97d9c(puVar17 + -0xc,0,uVar5,*(undefined4 *)(puVar17 + -7));
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x5c);
    *(undefined4 *)(puVar17 + -6) = 2;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -0xc));
    uVar15 = **(undefined4 **)(puVar17 + -0xd);
    *(undefined4 *)(puVar17 + -6) = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar15);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar17 + -6) = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_01;
    }
    *(undefined4 *)(puVar17 + -6) = 5;
    *(UnityEngine_Object **)(puVar17 + -0xe) = pUVar10;
    pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      *(undefined4 *)(puVar17 + -6) = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    value = (System_String *)**(undefined4 **)((int)puVar17 - 0x6c);
    *(undefined4 *)(puVar17 + -6) = 7;
    bVar4 = System.String::StartsWith(pSVar13,value,(void *)0x0);
    uVar21 = CONCAT44(*(undefined4 *)((int)puVar17 - 100),puVar17 + -10);
    uVar18 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar17 + -6) = 8;
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar17 + -0xe),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar17 + -0xe) = pUVar11;
      if (*(int *)((int)puVar17 - 0x3c) == 0) {
        *(undefined4 *)(puVar17 + -6) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
      *(undefined4 *)(puVar17 + -6) = 10;
      func_0x00e97d5c(puVar17 + -0xb,0x1e,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x54);
      *(undefined4 *)(puVar17 + -6) = 0xb;
      (*pcVar16)(*(undefined4 *)(puVar17 + -0xb),*(undefined4 *)(puVar17 + -0xe));
      uVar18 = 0xd;
      uVar21 = CONCAT44(*(undefined4 *)((int)puVar17 - 100),puVar17 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar17 + -7),uVar5);
  if (iVar7 != 0) {
    uVar5 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar17 + -9,0,uVar5);
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    (*pcVar16)(*(undefined4 *)(puVar17 + -9));
  }
  pSVar13 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar13,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    SVar14.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar14,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar17 + -8),
                 (void *)*(float *)(puVar17 + -8));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (*(int *)((int)puVar17 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar17 + -9,0x17,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      iVar7 = (*pcVar16)(*(undefined4 *)(puVar17 + -9));
      *(int *)((int)puVar17 - 100) = iVar7;
      if (0 < iVar7) {
        iVar7 = 0;
        *(undefined **)(puVar17 + -0xd) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar17 + -9,0x15,uVar5);
          pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -9),iVar7);
          uVar15 = **(undefined4 **)(puVar17 + -0xd);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar14.value = *(void **)puVar1;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar14,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar17 + -8),
                     (void *)*(float *)(puVar17 + -8));
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)((int)puVar17 - 100));
      }
      func_0x00e0bfa4((int)puVar17 - 0x34);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar17 + -6) = iVar7;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void UserState__SetMusicVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163ca0

/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMusicVolume(UserState *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  int iVar12;
  AudioManager *pAVar13;
  UnityEngine_Object *extraout_r1;
  int iVar14;
  uint uVar15;
  undefined *unaff_r8;
  undefined8 uVar16;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  void *pvStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined1 *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  
  __this->musicVolume = (float)method;
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar5) {
    return;
  }
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar13 == (AudioManager *)0x0) {
    uVar16 = func_0x00e899f0();
    cVar4 = cRam0141da00;
    puStack_84 = auStack_94 + 0x80;
    puStack_7c = (undefined *)&uStack_c0;
    puStack_8c = PTR____gxx_personality_sj0_0127c070;
    puStack_88 = &UNK_0125a59c;
    puStack_80 = &UNK_00167e1d;
    __Unwind_SjLj_Register(&puStack_a4);
    if (cVar4 == '\0') {
      pvStack_a0 = (void *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      pvStack_a0 = (void *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3a4);
      *(undefined4 *)PTR_DAT_0127e69c = uVar6;
      cRam0141da00 = '\x01';
    }
    pvStack_a8 = *(void **)((int)uVar16 + 0xa8);
    pvStack_a0 = (void *)0xffffffff;
    System.Threading.Monitor::Enter((void *)0x0,pvStack_a8,(void *)0x0);
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
       (piStack_b0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar14 + 0x60) == 0)) {
      pvStack_a0 = (void *)0x1;
      puStack_b4 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      puStack_ac = (undefined4 *)(int)uVar16;
      func_0x00e97f1c();
      uVar16 = CONCAT44(puStack_b4,puStack_ac);
      iVar14 = *piStack_b0;
    }
    puStack_ac = (undefined4 *)uVar16;
    pvStack_a0 = (void *)0x2;
    iVar14 = UnityEngine.Mathf::Min
                       ((void *)0x0,*(int *)(*(int *)(iVar14 + 0x50) + 0x80),
                        (int)((ulonglong)uVar16 >> 0x20),(void *)0x0);
    pvStack_a0 = (void *)0x3;
    pSVar8 = AntiCracking::CryptBufferStr
                       ((void *)0x0,iVar14,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
    *(System_String **)((int)puStack_ac + 0x38) = pSVar8;
    pvStack_a0 = (void *)0xffffffff;
    System.Threading.Monitor::Exit((void *)0x0,pvStack_a8,(void *)0x0);
    __Unwind_SjLj_Unregister(&puStack_a4);
    return;
  }
  uStack_74 = (int)register0x00000054 + -8;
  uVar15 = (uint)bRam0141c450;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257df0;
  pvStack_a0 = method;
  func_0x00e0bfbc(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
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
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c450 = 1;
  }
  iVar14 = -1;
  pAVar13->musicVolume = (float)pvStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&pvStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(pvStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&piStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar15;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar14 = (*(code *)*puStack_ac)(piStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar14 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar6 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_c8);
    if (__this_00 == (UnityEngine_Object *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
      __this_00 = extraout_r1;
    }
    uStack_90 = 5;
    pSVar8 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      uStack_90 = 6;
      pSVar8 = (System_String *)func_0x00e899f0();
    }
    uStack_90 = 7;
    bVar5 = System.String::StartsWith(pSVar8,(System_String *)*puStack_cc,(void *)0x0);
    uVar16 = CONCAT44(puStack_c4,&piStack_b0);
    uVar15 = 0xd;
    if (bVar5) {
      uStack_90 = 8;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,pUVar9);
      uVar15 = 0xd;
      uVar16 = CONCAT44(puStack_c4,&piStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar14 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar14 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(pvStack_a8);
  }
  uStack_90 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_90 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar14 = -1;
    uStack_90 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar11 != (UnityEngine_Component *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar11 != (UnityEngine_Component *)0x0)) {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar11,(float)pvStack_a0,pvStack_a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar14 = -1;
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&pvStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar12 = (*(code *)*puStack_a4)(pvStack_a8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      puVar1 = PTR_DAT_0127c750;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < iVar12) {
        iVar14 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&pvStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar6 = (*(code *)*puStack_a4)(pvStack_a8,iVar14);
          uStack_90 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar6,*(undefined4 *)puVar1);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar3)) ||
             (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,(float)pvStack_a0,pvStack_a0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar12);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void UserState__SetMithril (UserState_o* __this, int32_t _mithril, const MethodInfo* method);
// RVA 0x163ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMithril(UserState *__this,int _mithril,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  int *piStack_a0;
  UserState *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da00;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a59c;
  puStack_70 = &UNK_00167e1d;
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
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  pUStack_9c = __this;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (piStack_a0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar3 + 0x60) == 0)) {
    uStack_90 = 1;
    iStack_a4 = _mithril;
    func_0x00e97f1c();
    iVar3 = *piStack_a0;
    _mithril = iStack_a4;
  }
  uStack_90 = 2;
  iVar3 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar3 + 0x50) + 0x80),_mithril,(void *)0x0);
  uStack_90 = 3;
  pSVar4 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar3,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
  pUStack_9c->mithril = pSVar4;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x163e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCash(UserState *__this,int _cash,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  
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
  iVar3 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar3 + 0x50) + 0x78),_cash,(void *)0x0);
  pSVar4 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar3,*(System_String **)PTR_DAT_0127e6a0,(void *)0x0);
  __this->cash = pSVar4;
  return;
}



// void UserState__SetBagNum (UserState_o* __this, uint8_t bagNum, const MethodInfo* method);
// RVA 0x163f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagNum(UserState *__this,byte bagNum,void *method)

{
  __this->bagNum = bagNum;
  return;
}



// void UserState__set_Enegy (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x163f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_Enegy(UserState *__this,int value,void *method)

{
  __this-><Enegy>k__BackingField = value;
  return;
}



// void UserState__SetExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x163f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetExp(UserState *__this,int exp,void *method)

{
  __this->exp = exp;
  return;
}



// void UserState__SetSaveNum (UserState_o* __this, int32_t saveNum, const MethodInfo* method);
// RVA 0x163f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSaveNum(UserState *__this,int saveNum,void *method)

{
  __this->saveNum = saveNum;
  return;
}



// void UserState__SetStage (UserState_o* __this, uint8_t stage, const MethodInfo* method);
// RVA 0x163f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStage(UserState *__this,byte stage,void *method)

{
  __this->stageIdx = stage;
  return;
}



// void UserState__SetSubStage (UserState_o* __this, uint8_t subStage, const MethodInfo* method);
// RVA 0x163f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSubStage(UserState *__this,byte subStage,void *method)

{
  __this->subStageIdx = subStage;
  return;
}



// void UserState__SetNetStage (UserState_o* __this, uint8_t netStage, const MethodInfo* method);
// RVA 0x163f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNetStage(UserState *__this,byte netStage,void *method)

{
  __this->netStageIdx = netStage;
  return;
}



// void UserState__SetTimeSpan (UserState_o* __this, uint8_t timeSpan, const MethodInfo* method);
// RVA 0x163f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetTimeSpan(UserState *__this,byte timeSpan,void *method)

{
  __this->timeSpan = timeSpan;
  return;
}



// void UserState__set_TouchInputSensitivity (UserState_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x163f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_TouchInputSensitivity(UserState *__this,int value,void *method)

{
  __this-><TouchInputSensitivity>k__BackingField = value;
  return;
}



// void UserState__SetSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x163f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccBossStage(UserState *__this,short timer,void *method)

{
  __this->succBossStage = timer;
  return;
}



// void UserState__SetBagPosition (UserState_o* __this, System_Byte_array* weaponIDs, const MethodInfo* method);
// RVA 0x163f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,void *weaponIDs,void *method)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  UserState *__this_00;
  undefined4 uVar5;
  WeaponFactory *__this_01;
  Weapon *__this_02;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  int unaff_r10;
  undefined8 uVar12;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  
  if (weaponIDs != (void *)0x0) {
    unaff_r10 = (int)weaponIDs + 0x10;
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)((int)weaponIDs + 0xc) <= (int)uVar9) {
        return;
      }
      pvVar10 = __this->bagPosition;
      if (*(uint *)((int)weaponIDs + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar10 == (void *)0x0) break;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar9);
      iVar4 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(uint *)((int)pvVar10 + iVar4 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (iVar6 != 0) {
    unaff_r10 = iVar6 + 0x10;
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) {
        return;
      }
      iVar11 = *(int *)(iVar4 + 0x24);
      if (*(uint *)(iVar6 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar11 == 0) break;
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar9);
      iVar2 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(uint *)(iVar11 + iVar2 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar12 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_00 = (UserState *)uVar12;
  puVar8 = puVar7;
  iStack_58 = iVar4;
  iStack_54 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2b3);
    puVar8 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar5;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this_00,puVar8);
  if (__this_00->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_60,0x17);
    (*(code *)*puStack_5c)(uStack_60);
    puVar8 = PTR_DAT_0127d594;
    if (puVar7 != (undefined *)0x0) {
      uVar9 = 0;
      while( true ) {
        if (*(int *)(puVar7 + 0xc) <= (int)uVar9) {
          return;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_01 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 == (WeaponFactory *)0x0) break;
        __this_02 = WeaponFactory::CreateWeapon(__this_01,(byte)uVar9,(void *)0x0);
        if (*(uint *)(puVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_02 == (Weapon *)0x0) break;
        uVar3 = puVar7[uVar9 + 0x10];
        func_0x00e97d5c(&uStack_60,0xb,__this_02);
        (*(code *)*puStack_5c)(uStack_60,uVar3);
        if (*(uint *)(puVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_02,puVar7[uVar9 + 0x10],(void *)0x0);
        if (__this_00->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_60,0x16);
        (*(code *)*puStack_5c)(uStack_60,__this_02);
        uVar9 = uVar9 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__SetAvatar (UserState_o* __this, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x163f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,void *armorIDs,void *method)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  UserState *__this_00;
  undefined4 uVar4;
  WeaponFactory *__this_01;
  Weapon *__this_02;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  void *pvVar8;
  int unaff_r10;
  undefined8 uVar9;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  UserState *pUStack_3c;
  int iStack_38;
  
  if (armorIDs != (void *)0x0) {
    unaff_r10 = (int)armorIDs + 0x10;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)armorIDs + 0xc) <= (int)uVar7) {
        return;
      }
      pvVar8 = __this->avatar;
      if (*(uint *)((int)armorIDs + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar8 == (void *)0x0) break;
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar7);
      iVar2 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(uint *)((int)pvVar8 + iVar2 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar9 = func_0x00e899f0();
  puVar5 = (undefined *)((ulonglong)uVar9 >> 0x20);
  __this_00 = (UserState *)uVar9;
  puVar6 = puVar5;
  pUStack_3c = __this;
  iStack_38 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2b3);
    puVar6 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar4;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this_00,puVar6);
  if (__this_00->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    puVar6 = PTR_DAT_0127d594;
    if (puVar5 != (undefined *)0x0) {
      uVar7 = 0;
      while( true ) {
        if (*(int *)(puVar5 + 0xc) <= (int)uVar7) {
          return;
        }
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_01 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 == (WeaponFactory *)0x0) break;
        __this_02 = WeaponFactory::CreateWeapon(__this_01,(byte)uVar7,(void *)0x0);
        if (*(uint *)(puVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_02 == (Weapon *)0x0) break;
        uVar3 = puVar5[uVar7 + 0x10];
        func_0x00e97d5c(&uStack_44,0xb,__this_02);
        (*(code *)*puStack_40)(uStack_44,uVar3);
        if (*(uint *)(puVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_02,puVar5[uVar7 + 0x10],(void *)0x0);
        if (__this_00->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,__this_02);
        uVar7 = uVar7 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitWeapons (UserState_o* __this, System_Byte_array* ownedWeapons, const MethodInfo* method);
// RVA 0x163ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeapons(UserState *__this,void *ownedWeapons,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  WeaponFactory *__this_00;
  Weapon *__this_01;
  undefined *puVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar3 = ownedWeapons;
  if (cRam0141d9a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b3);
    puVar3 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar2;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this,puVar3);
  if (__this->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar3 = PTR_DAT_0127d594;
    if (ownedWeapons != (void *)0x0) {
      uVar4 = 0;
      while( true ) {
        if (*(int *)((int)ownedWeapons + 0xc) <= (int)uVar4) {
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_00 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (WeaponFactory *)0x0) break;
        __this_01 = WeaponFactory::CreateWeapon(__this_00,(byte)uVar4,(void *)0x0);
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_01 == (Weapon *)0x0) break;
        uVar1 = *(undefined1 *)((int)ownedWeapons + uVar4 + 0x10);
        func_0x00e97d5c(&uStack_28,0xb,__this_01);
        (*(code *)*puStack_24)(uStack_28,uVar1);
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_01,*(byte *)((int)ownedWeapons + uVar4 + 0x10),(void *)0x0);
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,__this_01);
        uVar4 = uVar4 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitArmors (UserState_o* __this, System_Byte_array* ownedHeads, System_Byte_array* ownedBodies, System_Byte_array* ownedArms, System_Byte_array* ownedFeet, System_Byte_array* ownedBag, const MethodInfo* method);
// RVA 0x164108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmors
               (UserState *__this,void *ownedHeads,void *ownedBodies,void *ownedArms,void *ownedFeet
               ,void *ownedBag,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Armor *pAVar5;
  int iVar6;
  int *piVar7;
  undefined1 extraout_r1;
  undefined1 uVar8;
  undefined *puVar9;
  System_Array *pSVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar9 = ownedHeads;
  if (cRam0141d9b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a8);
    *(undefined4 *)PTR_DAT_0127e1cc = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e864(0x80000185);
    puVar9 = PTR_DAT_0127e2e0;
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar3;
    cRam0141d9b0 = '\x01';
  }
  ClearArmors(__this,puVar9);
  puVar2 = PTR_DAT_0127e2fc;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc);
  puVar1 = PTR_DAT_0127e2e0;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127e2e0);
  puVar9 = PTR_DAT_0127e1cc;
  if (ownedHeads != (void *)0x0) {
    iVar11 = 0;
    for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedHeads + 0xc); uVar13 = uVar13 + 1) {
      pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
      Armor::_ctor(pAVar5,0,uVar13,(void *)0x0);
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
      Armor::LoadConfig(pAVar5,*(byte *)((int)ownedHeads + uVar13 + 0x10),iVar11,(void *)0x0);
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      Armor::set_Level(pAVar5,*(byte *)((int)ownedHeads + uVar13 + 0x10),(void *)0x0);
      if (pvVar4 == (void *)0x0) goto LAB_0016859e;
      func_0x00e97d5c(&uStack_28,0x16,pvVar4);
      (*(code *)*puStack_24)(uStack_28,pAVar5);
      iVar11 = iVar11 + 4;
    }
    if (__this->armorList != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,pvVar4);
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
      if (ownedBodies != (void *)0x0) {
        iVar11 = 1;
        for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedBodies + 0xc); uVar13 = uVar13 + 1) {
          pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
          Armor::_ctor(pAVar5,1,uVar13,(void *)0x0);
          if (*(uint *)((int)ownedBodies + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
          Armor::LoadConfig(pAVar5,*(byte *)((int)ownedBodies + uVar13 + 0x10),iVar11,(void *)0x0);
          if (*(uint *)((int)ownedBodies + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          Armor::set_Level(pAVar5,*(byte *)((int)ownedBodies + uVar13 + 0x10),(void *)0x0);
          if (pvVar4 == (void *)0x0) goto LAB_0016859e;
          func_0x00e97d5c(&uStack_28,0x16,pvVar4);
          (*(code *)*puStack_24)(uStack_28,pAVar5);
          iVar11 = iVar11 + 4;
        }
        if (__this->armorList != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,pvVar4);
          pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
          if (ownedArms != (void *)0x0) {
            iVar11 = 2;
            for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedArms + 0xc); uVar13 = uVar13 + 1) {
              pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
              Armor::_ctor(pAVar5,2,uVar13,(void *)0x0);
              if (*(uint *)((int)ownedArms + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
              Armor::LoadConfig(pAVar5,*(byte *)((int)ownedArms + uVar13 + 0x10),iVar11,(void *)0x0)
              ;
              if (*(uint *)((int)ownedArms + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Armor::set_Level(pAVar5,*(byte *)((int)ownedArms + uVar13 + 0x10),(void *)0x0);
              if (pvVar4 == (void *)0x0) goto LAB_0016859e;
              func_0x00e97d5c(&uStack_28,0x16,pvVar4);
              (*(code *)*puStack_24)(uStack_28,pAVar5);
              iVar11 = iVar11 + 4;
            }
            if (__this->armorList != (void *)0x0) {
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,pvVar4);
              pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
              if (ownedFeet != (void *)0x0) {
                iVar11 = 3;
                for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedFeet + 0xc); uVar13 = uVar13 + 1)
                {
                  pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
                  Armor::_ctor(pAVar5,3,uVar13,(void *)0x0);
                  if (*(uint *)((int)ownedFeet + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
                  Armor::LoadConfig(pAVar5,*(byte *)((int)ownedFeet + uVar13 + 0x10),iVar11,
                                    (void *)0x0);
                  if (*(uint *)((int)ownedFeet + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Armor::set_Level(pAVar5,*(byte *)((int)ownedFeet + uVar13 + 0x10),(void *)0x0);
                  if (pvVar4 == (void *)0x0) goto LAB_0016859e;
                  func_0x00e97d5c(&uStack_28,0x16,pvVar4);
                  (*(code *)*puStack_24)(uStack_28,pAVar5);
                  iVar11 = iVar11 + 4;
                }
                if (__this->armorList != (void *)0x0) {
                  func_0x00e97d5c(&uStack_28,0x16);
                  (*(code *)*puStack_24)(uStack_28,pvVar4);
                  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
                  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
                  puVar1 = PTR_DAT_0127cb44;
                  if (ownedBag != (void *)0x0) {
                    for (uVar13 = 0; (int)uVar13 < *(int *)((int)ownedBag + 0xc);
                        uVar13 = uVar13 + 1) {
                      pAVar5 = (Armor *)func_0x00e919f4(*(undefined4 *)puVar9);
                      Armor::_ctor(pAVar5,4,uVar13,(void *)0x0);
                      iVar11 = *(int *)puVar1;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *(int *)puVar1;
                      }
                      iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x30);
                      if (*(uint *)((int)ownedBag + 0xc) <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (pAVar5 == (Armor *)0x0) goto LAB_0016859e;
                      Armor::LoadConfig(pAVar5,*(byte *)((int)ownedBag + uVar13 + 0x10),
                                        uVar13 + iVar11 * 4,(void *)0x0);
                      if (*(uint *)((int)ownedBag + 0xc) <= uVar13) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      Armor::set_Level(pAVar5,*(byte *)((int)ownedBag + uVar13 + 0x10),(void *)0x0);
                      if (pvVar4 == (void *)0x0) goto LAB_0016859e;
                      func_0x00e97d5c(&uStack_28,0x16,pvVar4);
                      (*(code *)*puStack_24)(uStack_28,pAVar5);
                    }
                    if (__this->armorList != (void *)0x0) {
                      func_0x00e97d5c(&uStack_28,0x16);
                      (*(code *)*puStack_24)(uStack_28,pvVar4);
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
  uVar15 = func_0x00e899f0();
  pSVar10 = (System_Array *)((ulonglong)uVar15 >> 0x20);
  if (pSVar10 != (System_Array *)0x0) {
    iVar11 = 0;
    do {
      iVar12 = 0;
      iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar6 <= iVar11) {
        return;
      }
      for (; iVar6 = System.Array::GetLength(pSVar10,1,(void *)0x0), iVar12 < iVar6;
          iVar12 = iVar12 + 1) {
        piVar7 = *(int **)((int)uVar15 + 0x4c);
        if (piVar7 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        *(undefined1 *)
         ((int)piVar7 +
         (iVar11 * *(int *)(piVar7[2] + 8) + iVar12) * *(int *)(*piVar7 + 0x80) + 0x10) =
             *(undefined1 *)
              ((int)&pSVar10[2].klass +
              (iVar11 * *(int *)((int)pSVar10[1].klass + 8) + iVar12) *
              *(int *)((int)pSVar10->klass + 0x80));
      }
      iVar11 = iVar11 + 1;
    } while( true );
  }
  uVar15 = func_0x00e899f0();
  pSVar10 = (System_Array *)((ulonglong)uVar15 >> 0x20);
  if (pSVar10 == (System_Array *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar11 = 0; iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0), iVar11 < iVar6;
        iVar11 = iVar11 + 1) {
      piVar7 = *(int **)((int)uVar15 + 0x60);
      bVar14 = piVar7 != (int *)0x0;
      uVar8 = extraout_r1;
      if (bVar14) {
        piVar7 = (int *)(iVar11 * *(int *)(*piVar7 + 0x80) * *(int *)(piVar7[2] + 8) + (int)piVar7);
        uVar8 = *(undefined1 *)
                 ((int)&pSVar10[2].klass +
                 iVar11 * *(int *)((int)pSVar10[1].klass + 8) * *(int *)((int)pSVar10->klass + 0x80)
                 );
      }
      if (bVar14) {
        *(undefined1 *)(piVar7 + 4) = uVar8;
        piVar7 = *(int **)((int)uVar15 + 0x60);
      }
      if (!bVar14 || piVar7 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar7 + (iVar11 * *(int *)(piVar7[2] + 8) + 1) * *(int *)(*piVar7 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)&pSVar10[2].klass +
            (iVar11 * *(int *)((int)pSVar10[1].klass + 8) + 1) *
            *(int *)((int)pSVar10->klass + 0x80));
    }
  }
  return;
}



// void UserState__SetStageState (UserState_o* __this, System_Byte_array* stages, const MethodInfo* method);
// RVA 0x1645a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState(UserState *__this,void *stages,void *method)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  System_Array *__this_00;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (stages != (void *)0x0) {
    iVar5 = 0;
    do {
      iVar4 = 0;
      iVar1 = System.Array::GetLength(stages,0,(void *)0x0);
      if (iVar1 <= iVar5) {
        return;
      }
      for (; iVar1 = System.Array::GetLength(stages,1,(void *)0x0), iVar4 < iVar1; iVar4 = iVar4 + 1
          ) {
        piVar2 = (int *)__this->stageState;
        if (piVar2 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        *(undefined1 *)
         ((int)piVar2 + (iVar5 * *(int *)(piVar2[2] + 8) + iVar4) * *(int *)(*piVar2 + 0x80) + 0x10)
             = *(undefined1 *)
                ((int)stages +
                (iVar5 * *(int *)(*(int *)((int)stages + 8) + 8) + iVar4) *
                *(int *)(*(int *)stages + 0x80) + 0x10);
      }
      iVar5 = iVar5 + 1;
    } while( true );
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (System_Array *)((ulonglong)uVar7 >> 0x20);
  if (__this_00 == (System_Array *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar5 = 0; iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0), iVar5 < iVar1;
        iVar5 = iVar5 + 1) {
      piVar2 = *(int **)((int)uVar7 + 0x60);
      bVar6 = piVar2 != (int *)0x0;
      uVar3 = extraout_r1;
      if (bVar6) {
        piVar2 = (int *)(iVar5 * *(int *)(*piVar2 + 0x80) * *(int *)(piVar2[2] + 8) + (int)piVar2);
        uVar3 = *(undefined1 *)
                 ((int)&__this_00[2].klass +
                 iVar5 * *(int *)((int)__this_00[1].klass + 8) *
                 *(int *)((int)__this_00->klass + 0x80));
      }
      if (bVar6) {
        *(undefined1 *)(piVar2 + 4) = uVar3;
        piVar2 = *(int **)((int)uVar7 + 0x60);
      }
      if (!bVar6 || piVar2 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar2 + (iVar5 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)&__this_00[2].klass +
            (iVar5 * *(int *)((int)__this_00[1].klass + 8) + 1) *
            *(int *)((int)__this_00->klass + 0x80));
    }
  }
  return;
}



// void UserState__SetStorageInfo (UserState_o* __this, System_Byte_array* storage, const MethodInfo* method);
// RVA 0x164620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStorageInfo(UserState *__this,void *storage,void *method)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  
  if (storage == (void *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar4 = 0; iVar1 = System.Array::GetLength(storage,0,(void *)0x0), iVar4 < iVar1;
        iVar4 = iVar4 + 1) {
      piVar2 = (int *)__this->storageInfo;
      bVar5 = piVar2 != (int *)0x0;
      uVar3 = extraout_r1;
      if (bVar5) {
        piVar2 = (int *)(iVar4 * *(int *)(*piVar2 + 0x80) * *(int *)(piVar2[2] + 8) + (int)piVar2);
        uVar3 = *(undefined1 *)
                 ((int)storage +
                 iVar4 * *(int *)(*(int *)((int)storage + 8) + 8) * *(int *)(*(int *)storage + 0x80)
                 + 0x10);
      }
      if (bVar5) {
        *(undefined1 *)(piVar2 + 4) = uVar3;
        piVar2 = (int *)__this->storageInfo;
      }
      if (!bVar5 || piVar2 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar2 + (iVar4 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)storage +
            (iVar4 * *(int *)(*(int *)((int)storage + 8) + 8) + 1) *
            *(int *)(*(int *)storage + 0x80) + 0x10);
    }
  }
  return;
}



// void UserState__ReviseData (UserState_o* __this, const MethodInfo* method);
// RVA 0x1646b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ReviseData(UserState *__this,void *method)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  Weapon *pWVar4;
  System_Array *__this_00;
  int *piVar5;
  uint uVar6;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int iVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    iVar7 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar7) {
        __this_00 = (System_Array *)__this->storageInfo;
        if (__this_00 != (System_Array *)0x0) {
          iVar7 = 0;
          goto LAB_00168770;
        }
        break;
      }
      iVar3 = GetPropertyID(__this,iVar7,in_r2);
      in_r2 = extraout_r2;
      if ((iVar3 != -1) && (iVar3 < 0x50)) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
        if (bVar1 != 0xf) {
          if (__this->weaponList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_20,0x1f);
          pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
          if (pWVar4 == (Weapon *)0x0) break;
          bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
          in_r2 = extraout_r2_00;
          if (bVar1 != 0) goto LAB_0016875c;
        }
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        Weapon::set_Level(pWVar4,1,(void *)0x0);
        in_r2 = extraout_r2_01;
      }
LAB_0016875c:
      pvVar2 = __this->bagPosition;
      iVar7 = iVar7 + 1;
    } while (pvVar2 != (void *)0x0);
  }
  goto LAB_0016880a;
LAB_00168770:
  do {
    iVar3 = System.Array::GetLength(__this_00,0,(void *)0x0);
    if (iVar3 <= iVar7) {
      return;
    }
    piVar5 = (int *)__this->storageInfo;
    if (piVar5 == (int *)0x0) break;
    uVar6 = (uint)*(byte *)((int)piVar5 +
                           iVar7 * *(int *)(*piVar5 + 0x80) * *(int *)(piVar5[2] + 8) + 0x10);
    if ((uVar6 != 0) && (iVar3 = uVar6 - 1, iVar3 < 0x50)) {
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      if (pWVar4 == (Weapon *)0x0) break;
      bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
      if (bVar1 != 0xf) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_20,0x1f);
        pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
        if (pWVar4 == (Weapon *)0x0) break;
        bVar1 = Weapon::get_Level(pWVar4,(void *)0x0);
        if (bVar1 != 0) goto LAB_00168802;
      }
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      pWVar4 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      if (pWVar4 == (Weapon *)0x0) break;
      Weapon::set_Level(pWVar4,1,(void *)0x0);
    }
LAB_00168802:
    __this_00 = (System_Array *)__this->storageInfo;
    iVar7 = iVar7 + 1;
  } while (__this_00 != (System_Array *)0x0);
LAB_0016880a:
  func_0x00e899f0();
  return;
}



// int16_t UserState__GetSuccBossStageGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x164fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetSuccBossStageGetMithril(UserState *__this,void *method)

{
  return __this->succBossStageGetMithril;
}



// int16_t UserState__GetCompletedLevelId (UserState_o* __this, const MethodInfo* method);
// RVA 0x164fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short UserState::GetCompletedLevelId(UserState *__this,void *method)

{
  return __this->completedLevelId;
}



// void UserState__SetSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x1658d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccBossStageGetMithril(UserState *__this,short timer,void *method)

{
  __this->succBossStageGetMithril = timer;
  return;
}



// void UserState__SetCompletedLevelId (UserState_o* __this, int32_t levelId, const MethodInfo* method);
// RVA 0x1658e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCompletedLevelId(UserState *__this,int levelId,void *method)

{
  __this->completedLevelId = (short)levelId;
  return;
}



// int64_t UserState__GetBossDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x16619c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetBossDate(UserState *__this,void *method)

{
  return __this->bossDate;
}



// bool UserState__GetTwitter (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetTwitter(UserState *__this,void *method)

{
  return __this->bTwitter;
}



// bool UserState__GetFacebook (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetFacebook(UserState *__this,void *method)

{
  return __this->bFacebook;
}



// OperatingInfo_o* UserState__get_OperInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x1661b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OperatingInfo * UserState::get_OperInfo(UserState *__this,void *method)

{
  return __this-><OperInfo>k__BackingField;
}



// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x166bc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitBattleStates(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined *extraout_r1;
  undefined4 extraout_r2;
  void *pvVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    method = PTR_DAT_0127e234;
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d9a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while (pvVar3 = __this->battleStates, pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
      func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar3 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_24,0,*(undefined4 *)puVar1);
    (*(code *)*puStack_20)(uStack_24);
    uVar4 = uVar4 + 1;
    method = extraout_r1;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBossDate(UserState *__this,longlong timer,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->bossDate = in_r1;
  *(int *)((int)&__this->bossDate + 4) = (int)timer;
  return;
}



// void UserState__SetTwitter (UserState_o* __this, bool twitter, const MethodInfo* method);
// RVA 0x166c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetTwitter(UserState *__this,bool twitter,void *method)

{
  __this->bTwitter = twitter;
  return;
}



// void UserState__SetFacebook (UserState_o* __this, bool facebook, const MethodInfo* method);
// RVA 0x166c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetFacebook(UserState *__this,bool facebook,void *method)

{
  __this->bFacebook = facebook;
  return;
}



// System_Byte_array* UserState__GetSuccSoloBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x168968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccSoloBoss(UserState *__this,void *method)

{
  return __this->succSoloBoss;
}



// System_Byte_array* UserState__GetSuccCoopBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x168970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccCoopBoss(UserState *__this,void *method)

{
  return __this->succCoopBoss;
}



// System_Byte_array* UserState__GetSuccCoopBossGetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x168978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccCoopBossGetMithril(UserState *__this,void *method)

{
  return __this->succCoopBossGetMithril;
}



// System_DateTime_o UserState__GetSoloSuccBossTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x168980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_DateTime *
UserState::GetSoloSuccBossTime
          (System_DateTime *__return_storage_ptr__,UserState *__this,void *method)

{
  longlong lVar1;
  
  lVar1 = (__this->soloSuccBossTime).ticks._ticks;
  __return_storage_ptr__->kind = (__this->soloSuccBossTime).kind;
  (__return_storage_ptr__->ticks)._ticks = lVar1;
  return __return_storage_ptr__;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x1695dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,void *succBoss,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (succBoss != (void *)0x0) {
    iVar4 = 0x10;
    while( true ) {
      uVar1 = iVar4 - 0x10;
      if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar1) {
        return;
      }
      pvVar2 = __this->succSoloBoss;
      if (*(uint *)((int)succBoss + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar2 == (void *)0x0) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar2 + iVar4) = *(undefined1 *)((int)succBoss + iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0) {
    iVar5 = 0x10;
    while( true ) {
      uVar1 = iVar5 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar6 + 0x90);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0) {
    iVar5 = 0x10;
    while( true ) {
      uVar1 = iVar5 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar6 + 0x94);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)uVar6;
  *(int *)(iVar4 + 0x98) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar4 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0xa0) = extraout_r3;
  return;
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, System_Byte_array* succBoss, const MethodInfo* method);
// RVA 0x169630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBoss(UserState *__this,void *succBoss,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (succBoss != (void *)0x0) {
    iVar4 = 0x10;
    while( true ) {
      uVar1 = iVar4 - 0x10;
      if ((int)*(uint *)((int)succBoss + 0xc) <= (int)uVar1) {
        return;
      }
      pvVar2 = __this->succCoopBoss;
      if (*(uint *)((int)succBoss + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar2 == (void *)0x0) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar2 + iVar4) = *(undefined1 *)((int)succBoss + iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar4 != 0) {
    iVar5 = 0x10;
    while( true ) {
      uVar1 = iVar5 - 0x10;
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar1) {
        return;
      }
      iVar3 = *(int *)((int)uVar6 + 0x94);
      if (*(uint *)(iVar4 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)uVar6;
  *(int *)(iVar4 + 0x98) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)(iVar4 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0xa0) = extraout_r3;
  return;
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, System_Byte_array* succBossGetMithril, const MethodInfo* method);
// RVA 0x169684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,void *succBossGetMithril,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (succBossGetMithril != (void *)0x0) {
    iVar3 = 0x10;
    while( true ) {
      uVar1 = iVar3 - 0x10;
      if ((int)*(uint *)((int)succBossGetMithril + 0xc) <= (int)uVar1) {
        return;
      }
      pvVar2 = __this->succCoopBossGetMithril;
      if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar2 == (void *)0x0) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar2 + iVar3) = *(undefined1 *)((int)succBossGetMithril + iVar3);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoloSuccBossTime(UserState *__this,System_DateTime data,void *method)

{
  *(int *)&(__this->soloSuccBossTime).ticks._ticks = (int)data.ticks._ticks;
  *(int *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4) = data.ticks._ticks._4_4_;
  (__this->soloSuccBossTime).kind = data.kind;
  return;
}



// bool UserState__GetPurchaseRookie (UserState_o* __this, const MethodInfo* method);
// RVA 0x16b7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetPurchaseRookie(UserState *__this,void *method)

{
  return __this->bPurchaseRookie;
}



// void UserState__SetPurchaseRookie (UserState_o* __this, bool purchaseRookie, const MethodInfo* method);
// RVA 0x16c44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPurchaseRookie(UserState *__this,bool purchaseRookie,void *method)

{
  __this->bPurchaseRookie = purchaseRookie;
  return;
}



// uint8_t UserState__GetRewardStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x16e584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetRewardStatus(UserState *__this,void *method)

{
  return __this->showRewardRunningStatus;
}



// void UserState__SetRewardStatus (UserState_o* __this, uint8_t status, const MethodInfo* method);
// RVA 0x16f200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetRewardStatus(UserState *__this,byte status,void *method)

{
  __this->showRewardRunningStatus = status;
  return;
}



// int32_t UserState__GetUseMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetUseMithril(UserState *__this,void *method)

{
  return __this->usemithrils;
}



// int32_t UserState__GetGameTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetGameTime(UserState *__this,void *method)

{
  return __this->gametime;
}



// int32_t UserState__GetDiscountStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetDiscountStatus(UserState *__this,void *method)

{
  return __this->discountstatus;
}



// System_String_o* UserState__GetDiscountTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetDiscountTime(UserState *__this,void *method)

{
  return __this->discounttime;
}



// void UserState__SetDiscountTime (UserState_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x172c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountTime(UserState *__this,System_String *time,void *method)

{
  __this->discounttime = time;
  return;
}



// int32_t UserState__GetShowNotify (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowNotify(UserState *__this,void *method)

{
  return __this->shownotify;
}



// int32_t UserState__GetDiscountWeapon (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetDiscountWeapon(UserState *__this,void *method)

{
  return __this->discountweapon;
}



// void UserState__SetDiscountWeapon (UserState_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x172c4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountWeapon(UserState *__this,int id,void *method)

{
  __this->discountweapon = id;
  return;
}



// int32_t UserState__GetShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowMovieTime(UserState *__this,void *method)

{
  return __this->showmovietime;
}



// System_String_o* UserState__GetShowMovieDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x172c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetShowMovieDate(UserState *__this,void *method)

{
  return __this->showmoviedate;
}



// void UserState__SetShowMovieDate (UserState_o* __this, System_String_o* date, const MethodInfo* method);
// RVA 0x172c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowMovieDate(UserState *__this,System_String *date,void *method)

{
  __this->showmoviedate = date;
  return;
}



// void UserState__SetUseMithril (UserState_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x1739a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetUseMithril(UserState *__this,int mithril,void *method)

{
  __this->usemithrils = mithril;
  return;
}



// void UserState__SetGameTime (UserState_o* __this, int32_t gtime, const MethodInfo* method);
// RVA 0x1739ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetGameTime(UserState *__this,int gtime,void *method)

{
  __this->gametime = gtime;
  return;
}



// void UserState__SetDiscountStatus (UserState_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x1739b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDiscountStatus(UserState *__this,int status,void *method)

{
  __this->discountstatus = status;
  return;
}



// void UserState__SetShowNotify (UserState_o* __this, int32_t show, const MethodInfo* method);
// RVA 0x1739bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowNotify(UserState *__this,int show,void *method)

{
  __this->shownotify = show;
  return;
}



// void UserState__SetShowMovieTime (UserState_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x1739c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetShowMovieTime(UserState *__this,int time,void *method)

{
  __this->showmovietime = time;
  return;
}



// bool UserState__GetBladePad (UserState_o* __this, const MethodInfo* method);
// RVA 0x1745e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetBladePad(UserState *__this,void *method)

{
  return __this->bBladePad;
}



// void UserState__SetBladePad (UserState_o* __this, bool isBladPad, const MethodInfo* method);
// RVA 0x17534c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBladePad(UserState *__this,bool isBladPad,void *method)

{
  __this->bBladePad = isBladPad;
  return;
}



// void UserState__SaveBattleStates (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17922c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveBattleStates(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da50 == '\0') {
    uVar3 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141da50 = '\x01';
  }
  if (__this->battleStates != (void *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    uVar1 = *(undefined1 *)((int)__this->battleStates + 0xc);
    func_0x00e97d5c(&uStack_28,9,bw);
    (*(code *)*puStack_24)(uStack_28,uVar1);
    puVar2 = PTR_DAT_0127e234;
    pvVar4 = __this->battleStates;
    if (pvVar4 != (void *)0x0) {
      uVar5 = 0;
      do {
        if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar5) {
          return;
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + uVar5 * 4 + 0x10) == 0) break;
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)puVar2);
        (*(code *)*puStack_24)(uStack_28,bw);
        pvVar4 = __this->battleStates;
        uVar5 = uVar5 + 1;
      } while (pvVar4 != (void *)0x0);
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x179ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::LoadBattleStates(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da54 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da54 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
LAB_0017e09c:
    uVar6 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar6,(void *)0x0);
    *(int *)((int)(void *)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_28,0xd,br);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127e234;
  if (iVar3 != 0) {
    uVar4 = 0;
    do {
      pvVar5 = __this->battleStates;
      if (pvVar5 == (void *)0x0) goto LAB_0017e09c;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + uVar4 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStack_28,2,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,br);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  return;
}



// int64_t UserState__GetLastLoginTicks (UserState_o* __this, const MethodInfo* method);
// RVA 0x1815a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetLastLoginTicks(UserState *__this,void *method)

{
  return __this->mLastLoginTicks;
}



// int64_t UserState__GetNextLoginInterval (UserState_o* __this, const MethodInfo* method);
// RVA 0x1815a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong UserState::GetNextLoginInterval(UserState *__this,void *method)

{
  return __this->mNextLoginInterval;
}



// void UserState__SetLastLoginTicks (UserState_o* __this, int64_t ticks, const MethodInfo* method);
// RVA 0x182354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetLastLoginTicks(UserState *__this,longlong ticks,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->mLastLoginTicks = in_r1;
  *(int *)((int)&__this->mLastLoginTicks + 4) = (int)ticks;
  return;
}



// void UserState__SetNextLoginInterval (UserState_o* __this, int64_t interval, const MethodInfo* method);
// RVA 0x182360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNextLoginInterval(UserState *__this,longlong interval,void *method)

{
  undefined4 in_r1;
  
  *(undefined4 *)&__this->mNextLoginInterval = in_r1;
  *(int *)((int)&__this->mNextLoginInterval + 4) = (int)interval;
  return;
}



// void UserState___ctor (UserState_o* __this, const MethodInfo* method);
// RVA 0x1823fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::_ctor(UserState *__this,void *method)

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
  void *pvVar11;
  WeaponUpgrade *__this_00;
  int *piVar12;
  BattleStateFactory *pBVar13;
  undefined4 *puVar14;
  OperatingInfo *__this_01;
  void *method_00;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  System_DateTime SStack_2c;
  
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
  __this->version = *(void **)PTR_DAT_0127e680;
  __this->serverVersion = *(void **)puVar5;
  puVar5 = PTR_DAT_0127e688;
  __this->advertVersion = *(void **)puVar4;
  puVar4 = PTR_DAT_0127e68c;
  __this->displayVersion = *(void **)puVar5;
  puVar6 = PTR_DAT_0127e690;
  __this->key = *(void **)puVar4;
  puVar5 = PTR_DAT_0127cb44;
  __this->md5Key = *(void **)puVar6;
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  puVar4 = PTR_DAT_0127c75c;
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
  uVar15 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar15);
  pvVar11 = (void *)func_0x00e860a0(uVar15,uVar9);
  __this->avatar = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->bagPosition = pvVar11;
  puVar8 = PTR_DAT_0127e308;
  __this->bagNum = **(byte **)(*(int *)puVar5 + 0x50);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar8);
  puVar7 = PTR_DAT_0127e2cc;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2cc);
  __this->rankList = pvVar11;
  puVar4 = PTR_DAT_0127d124;
  uVar9 = *(undefined4 *)PTR_DAT_0127d124;
  uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x50);
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x54);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar17,uVar15);
  __this->stageState = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar2 = *(undefined1 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x75);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar2,2);
  __this->storageInfo = uVar9;
  __this->bPlayMusic = true;
  puVar6 = PTR_DAT_0127e230;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  __this->bFirstLunchApp = true;
  __this->deadTimer = 2;
  __this->completedLevelId = -1;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,5);
  __this->battleStates = pvVar11;
  puVar4 = PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succSoloBoss = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succCoopBoss = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succCoopBossGetMithril = pvVar11;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
  (__this->soloSuccBossTime).kind = SStack_2c.kind;
  puVar3 = PTR_DAT_0127d808;
  (__this->soloSuccBossTime).ticks._ticks = SStack_2c.ticks._ticks;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Object::_ctor(pvVar11,(void *)0x0);
  __this->syncMithrilLock = pvVar11;
  puVar3 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127e348;
  __this->rewardAdsName = (void *)**(undefined4 **)(iVar10 + 0x50);
  uVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
  Promotion::_ctor((Promotion *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
  __this->m_promotion = (Promotion *)uVar18;
  System.Object::_ctor(__this,(void *)0x0);
  SetSuit(__this,1,method_00);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d0);
  __this->weaponList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e304);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d4);
  __this->itemList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e30c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d8);
  __this->armorList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar8);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)puVar7);
  __this->rankList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e310);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2dc);
  __this->armorRewardList = pvVar11;
  __this_00 = (WeaponUpgrade *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3fc);
  WeaponUpgrade::_ctor(__this_00,(void *)0x0);
  __this->weaponUpgrade = __this_00;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  piVar12 = (int *)func_0x00e860a0(uVar9,5);
  __this->battleStates = piVar12;
  pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if ((pBVar13 == (BattleStateFactory *)0x0) ||
     (puVar14 = BattleStateFactory::Create(pBVar13,0,(void *)0x0), piVar12 == (int *)0x0))
  goto LAB_00186be2;
  if (piVar12[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar14 == (undefined4 *)0x0) ||
     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
    piVar12[4] = (int)puVar14;
    piVar12 = __this->battleStates;
    pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
    if ((pBVar13 == (BattleStateFactory *)0x0) ||
       (puVar14 = BattleStateFactory::Create(pBVar13,1,(void *)0x0), piVar12 == (int *)0x0)) {
LAB_00186bd6:
      func_0x00e899f0();
    }
    else {
      if ((uint)piVar12[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 == (undefined4 *)0x0) ||
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
        piVar12[5] = (int)puVar14;
        piVar12 = __this->battleStates;
        pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
        if ((pBVar13 == (BattleStateFactory *)0x0) ||
           (puVar14 = BattleStateFactory::Create(pBVar13,2,(void *)0x0), piVar12 == (int *)0x0))
        goto LAB_00186bd6;
        if ((uint)piVar12[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar14 == (undefined4 *)0x0) ||
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
          piVar12[6] = (int)puVar14;
          piVar12 = __this->battleStates;
          pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
          if ((pBVar13 == (BattleStateFactory *)0x0) ||
             (puVar14 = BattleStateFactory::Create(pBVar13,3,(void *)0x0), piVar12 == (int *)0x0))
          goto LAB_00186bd6;
          if ((uint)piVar12[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar14 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
            piVar12[7] = (int)puVar14;
            piVar12 = __this->battleStates;
            pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
            if ((pBVar13 == (BattleStateFactory *)0x0) ||
               (puVar14 = BattleStateFactory::Create(pBVar13,4,(void *)0x0), piVar12 == (int *)0x0))
            goto LAB_00186bd6;
            if ((uint)piVar12[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar14 == (undefined4 *)0x0) ||
               (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
              piVar12[8] = (int)puVar14;
              __this_01 = (OperatingInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e338);
              OperatingInfo::_ctor(__this_01,(void *)0x0);
              __this-><OperInfo>k__BackingField = __this_01;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succSoloBoss = pvVar11;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succCoopBoss = pvVar11;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succCoopBossGetMithril = pvVar11;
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
  uVar18 = func_0x00e899f0();
  if (cRam0141d9e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141d9e8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb44;
  uVar16 = 0;
  while( true ) {
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    if (*(int *)(*(int *)(iVar10 + 0x50) + 8) <= (int)uVar16) break;
    iVar10 = *(int *)((int)uVar18 + 0x24);
    if (iVar10 == 0) {
      uVar18 = func_0x00e899f0();
      *(int *)((int)uVar18 + 0x104) = (int)((ulonglong)uVar18 >> 0x20);
      return;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar16 * 4;
    uVar16 = uVar16 + 1;
    *(int *)(iVar10 + iVar1 + 0x10) = (int)((ulonglong)uVar18 >> 0x20);
  }
  return;
}



// void UserState__SetSuit (UserState_o* __this, int32_t avatarID, const MethodInfo* method);
// RVA 0x182be8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuit(UserState *__this,int avatarID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (cRam0141d9e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar5) break;
    pvVar4 = __this->avatar;
    if (pvVar4 == (void *)0x0) {
      uVar6 = func_0x00e899f0();
      *(int *)((int)uVar6 + 0x104) = (int)((ulonglong)uVar6 >> 0x20);
      return;
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(int *)((int)pvVar4 + iVar3 + 0x10) = avatarID;
  }
  return;
}



// void UserState__set_OperInfo (UserState_o* __this, OperatingInfo_o* value, const MethodInfo* method);
// RVA 0x182c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::set_OperInfo(UserState *__this,OperatingInfo *value,void *method)

{
  __this-><OperInfo>k__BackingField = value;
  return;
}



// void UserState__Init (UserState_o* __this, const MethodInfo* method);
// RVA 0x182c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Init(UserState *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  Res2DManager *pRVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *pvVar10;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *storage;
  int *piVar11;
  void *succBoss;
  void *succBoss_00;
  uint uVar12;
  AchievementState *__this_00;
  Armor *__this_01;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  void *method_00;
  undefined4 extraout_r2;
  void *in_r2;
  void *extraout_r2_00;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  int *extraout_r2_06;
  int *extraout_r2_07;
  int *piVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *pvVar14;
  int iVar15;
  undefined4 uVar16;
  void *pvVar17;
  undefined4 uVar18;
  UnitDataTable *__this_02;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *in_stack_ffffff9c;
  int *piStack_60;
  System_DateTime SStack_2c;
  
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
    in_r2 = extraout_r2_00;
  }
  __this->timeSpan = 0;
  __this->stageIdx = 0;
  __this->subStageIdx = 0;
  SetMithril(__this,0,in_r2);
  puVar2 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  __this->bagNum = **(byte **)(iVar9 + 0x50);
  puVar3 = PTR_DAT_0127e640;
  __this-><Enegy>k__BackingField = 5000;
  __this->usemithrils = 0;
  puVar4 = PTR_DAT_0127e644;
  __this->discountstatus = 0;
  __this->discounttime = *(void **)puVar3;
  __this->gametime = 0;
  __this->shownotify = 0;
  __this->discountweapon = -1;
  __this->showmovietime = 0;
  __this->showmoviedate = *(void **)puVar4;
  *(undefined4 *)&__this->mLastLoginTicks = 0;
  *(undefined4 *)((int)&__this->mLastLoginTicks + 4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)&__this->mNextLoginInterval =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)&__this->mNextLoginInterval + 4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  SetCash(__this,0,puVar3);
  __this->exp = 0;
  __this->saveNum = 0;
  __this->completedLevelId = -1;
  puVar3 = PTR_DAT_0127ca38;
  uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  func_0x00e87108(uVar8);
  pvVar10 = (void *)func_0x00e860a0(uVar8,uVar18);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar18);
  armorIDs = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  func_0x00e87108(uVar8);
  ownedWeapons = (void *)func_0x00e860a0(uVar8,0x2f);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar18);
  ownedHeads = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar8);
  ownedBodies = (void *)func_0x00e860a0(uVar8,uVar18);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar18);
  ownedArms = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar18);
  ownedFeet = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar18);
  ownedBag = (void *)func_0x00e860a0(uVar18,uVar8);
  puVar4 = PTR_DAT_0127d124;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  uVar18 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar18);
  storage = (int *)func_0x00e86138(uVar18,uVar8,2);
  uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54);
  uVar18 = *(undefined4 *)puVar4;
  func_0x00e87108(uVar18);
  piVar11 = (int *)func_0x00e86138(uVar18,uVar16,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x6c);
  func_0x00e87108(uVar18);
  succBoss = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar18);
  succBoss_00 = (void *)func_0x00e860a0(uVar18,uVar8);
  pvVar17 = *(void **)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(pvVar17);
  uVar21 = func_0x00e860a0(pvVar17,uVar8);
  iVar9 = (int)((ulonglong)uVar21 >> 0x20);
  pvVar14 = ownedWeapons;
  if (ownedWeapons != (void *)0x0) {
    piVar13 = extraout_r2_01;
    if (*(int *)((int)ownedWeapons + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar9 = extraout_r1;
      piVar13 = extraout_r2_02;
    }
    *(undefined1 *)((int)ownedWeapons + 0x10) = 1;
    pvVar17 = (void *)0x0;
    if (ownedHeads != (void *)0x0) {
      if (*(int *)((int)ownedHeads + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = extraout_r1_00;
        piVar13 = extraout_r2_03;
      }
      *(undefined1 *)((int)ownedHeads + 0x10) = 1;
      pvVar17 = (void *)0x0;
      if (ownedBodies != (void *)0x0) {
        if (*(int *)((int)ownedBodies + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = extraout_r1_01;
          piVar13 = extraout_r2_04;
        }
        *(undefined1 *)((int)ownedBodies + 0x10) = 1;
        pvVar17 = (void *)0x0;
        if (ownedArms != (void *)0x0) {
          if (*(int *)((int)ownedArms + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar9 = extraout_r1_02;
            piVar13 = extraout_r2_05;
          }
          *(undefined1 *)((int)ownedArms + 0x10) = 1;
          pvVar17 = (void *)0x0;
          if (ownedFeet != (void *)0x0) {
            if (*(int *)((int)ownedFeet + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar9 = extraout_r1_03;
              piVar13 = extraout_r2_06;
            }
            *(undefined1 *)((int)ownedFeet + 0x10) = 1;
            pvVar17 = ownedBag;
            if (ownedBag != (void *)0x0) {
              if (*(int *)((int)ownedBag + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar9 = extraout_r1_04;
                piVar13 = extraout_r2_07;
              }
              bVar20 = piVar11 != (int *)0x0;
              *(undefined1 *)((int)ownedBag + 0x10) = 1;
              if (bVar20) {
                pvVar17 = (void *)(uint)__this->subStageIdx;
                iVar9 = (int)(*(int *)(piVar11[2] + 8) * (uint)__this->stageIdx + (int)pvVar17) *
                        *(int *)(*piVar11 + 0x80);
                piVar13 = piVar11 + 4;
                piStack_60 = piVar11;
              }
              if (bVar20) {
                *(undefined1 *)((int)piVar13 + iVar9) = 1;
                pvVar17 = (void *)(uint)__this->stageIdx;
                iVar9 = *(int *)(*piVar11 + 0x80) *
                        (*(int *)(piVar11[2] + 8) * (int)pvVar17 +
                         *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54) + -1);
              }
              if (bVar20) {
                *(undefined1 *)((int)piVar13 + iVar9) = 1;
                pvVar14 = pvVar10;
              }
              if (bVar20 && pvVar14 != (void *)0x0) {
                uVar12 = *(uint *)((int)pvVar14 + 0xc);
                if (uVar12 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)((int)pvVar14 + 0xc);
                }
                *(undefined1 *)((int)pvVar14 + 0x10) = 1;
                if (uVar12 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)((int)pvVar14 + 0xc);
                }
                *(undefined1 *)((int)pvVar14 + 0x11) = 0x53;
                if (uVar12 < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar14 + 0x12) = 0x58;
                pvVar17 = (void *)0x0;
                if (storage != (int *)0x0) {
                  piVar11 = storage + 4;
                  *(undefined1 *)piVar11 = 0x53;
                  pvVar14 = (void *)((int)armorIDs + 0x10);
                  *(undefined1 *)((int)piVar11 + *(int *)(*storage + 0x80)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80)) = 0x57;
                  *(undefined1 *)
                   ((int)piVar11 + (*(int *)(storage[2] + 8) + 1) * *(int *)(*storage + 0x80)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80) * 2) = 0x59;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(*storage + 0x80) * (*(int *)(storage[2] + 8) << 1 | 1U))
                       = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80) * 3) = 0x5a;
                  *(undefined1 *)
                   ((int)piVar11 + (*(int *)(storage[2] + 8) * 3 + 1) * *(int *)(*storage + 0x80)) =
                       2;
                  *(undefined1 *)(piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80)) =
                       0x5b;
                  pvVar17 = (void *)0x0;
                  uVar12 = 0;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(*storage + 0x80) * (*(int *)(storage[2] + 8) << 2 | 1U))
                       = 2;
                  while( true ) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (armorIDs == (void *)0x0) goto LAB_001872e2;
                    if (*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8) <= (int)uVar12) break;
                    if (*(uint *)((int)armorIDs + 0xc) <= uVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined1 *)((int)pvVar14 + uVar12) = 0;
                    uVar12 = uVar12 + 1;
                  }
                  if (*(uint *)((int)armorIDs + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)armorIDs + 0x14) = 0;
                  __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                  AchievementState::_ctor(__this_00,(void *)0x0);
                  __this-><Achievement>k__BackingField = __this_00;
                  InitWeapons(__this,ownedWeapons,method_01);
                  InitArmors(__this,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,
                             in_stack_ffffff9c);
                  SetStorageInfo(__this,storage,method_02);
                  SetBagPosition(__this,pvVar10,method_03);
                  SetAvatar(__this,armorIDs,method_04);
                  SetStageState(__this,piStack_60,method_05);
                  SetSuccSoloBoss(__this,succBoss,method_06);
                  SetSuccCoopBoss(__this,succBoss_00,method_07);
                  SetSuccCoopBossGetMithril(__this,(void *)uVar21,method_08);
                  pvVar14 = __this->avatar;
                  if (pvVar14 != (void *)0x0) {
                    pvVar10 = extraout_r3_00;
                    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar10 = extraout_r3_01;
                    }
                    __this_01 = GetArmor(__this,4,*(int *)((int)pvVar14 + 0x20),pvVar10);
                    if (__this_01 != (Armor *)0x0) {
                      bVar5 = Armor::get_BagNum(__this_01,(void *)0x0);
                      __this->bagNum = bVar5;
                      iVar9 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
                      __this-><TouchInputSensitivity>k__BackingField = (uint)(iVar9 != 0xc);
                      InitBattleStates(__this,method_00);
                      __this->timeSpan = 0;
                      __this->succBossStage = 0;
                      __this->succBossStageGetMithril = 0;
                      puVar2 = PTR_DAT_0127c1ec;
                      *(undefined4 *)&__this->bossDate = 0;
                      *(undefined4 *)((int)&__this->bossDate + 4) = 0;
                      __this->bTwitter = false;
                      __this->bFacebook = false;
                      __this->showRewardRunningStatus = 0;
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
                      (__this->soloSuccBossTime).kind = SStack_2c.kind;
                      puVar2 = PTR_DAT_0127e348;
                      (__this->soloSuccBossTime).ticks._ticks = SStack_2c.ticks._ticks;
                      __this->bPurchaseRookie = false;
                      uVar21 = func_0x00e919f4(*(undefined4 *)puVar2);
                      Promotion::_ctor((Promotion *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
                      __this->m_promotion = (Promotion *)uVar21;
                      __this->bInit = true;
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
LAB_001872e2:
  uVar21 = func_0x00e899f0();
  uStack_70 = 0x1872e7;
  pvStack_7c = pvVar14;
  pvStack_78 = pvVar17;
  iStack_74 = (int)register0x00000054 + -8;
  if (*(int *)((int)uVar21 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_84,0x1f);
    iVar9 = (*(code *)*puStack_80)(uStack_84,(int)((ulonglong)uVar21 >> 0x20));
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_84,0x1f);
      (*(code *)*puStack_80)(uStack_84,extraout_r2_08);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar21 + 0x30);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar21 >> 0x20)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x5c);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  pvVar17 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    cRam0141cc38 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar17 = pRVar6->vDataTable;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_02 = *(UnitDataTable **)((int)pvVar17 + 0x58);
    if (__this_02 != (UnitDataTable *)0x0) {
      sVar1 = __this_02->sRows;
      uVar8 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 8) = uVar8;
      uVar8 = *(undefined4 *)puVar2;
      sVar1 = __this_02->sRows;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 0xc) = uVar8;
      iVar19 = 4;
      while( true ) {
        uVar12 = iVar19 - 4;
        if ((int)__this_02->sRows <= (int)uVar12) {
          return;
        }
        iVar15 = *(int *)(iVar9 + 0xc);
        iVar7 = UnitDataTable::GetData(__this_02,uVar12,0,0,false,(void *)0x0);
        if (iVar15 == 0) break;
        if (*(uint *)(iVar15 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar15 + iVar19 * 4) = iVar7;
        iVar15 = *(int *)(iVar9 + 8);
        iVar7 = UnitDataTable::GetData(__this_02,uVar12,1,0,false,(void *)0x0);
        if (iVar15 == 0) break;
        if (*(uint *)(iVar15 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar15 + iVar19 * 4) = iVar7;
        iVar19 = iVar19 + 1;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
  iVar9 = *(int *)((int)uVar21 + 8);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar21 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar21 + 0xc);
  if (iVar9 == 0) {
    uVar21 = func_0x00e899f0();
    pvVar17 = (void *)uVar21;
    *(undefined4 *)((int)pvVar17 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar17 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar17 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar17,(void *)0x0);
    *(uint *)((int)pvVar17 + 0x14) = uVar12;
    *(int *)((int)pvVar17 + 8) = (int)((ulonglong)uVar21 >> 0x20);
    *(undefined4 *)((int)pvVar17 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar17 + 0x10) = extraout_r3;
    return;
  }
  if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar21 >> 0x20)) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, int32_t id, const MethodInfo* method);
// RVA 0x1832e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,int id,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  Armor *extraout_r0;
  int iVar6;
  Armor *pAVar7;
  uint uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  UnitDataTable *__this_00;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->armorList != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar6 = (*(code *)*puStack_14)(uStack_18,part);
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      pAVar7 = (Armor *)(*(code *)*puStack_14)(uStack_18,id);
      return pAVar7;
    }
  }
  uVar13 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 0x30);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (Armor *)(*(int *)(iVar6 + uVar11 * 4 + 0x10) + -1);
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x5c);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  pvVar9 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar9 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar9 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      iVar12 = 4;
      while( true ) {
        uVar11 = iVar12 - 4;
        if ((int)__this_00->sRows <= (int)uVar11) {
          return (Armor *)(int)__this_00->sRows;
        }
        iVar10 = *(int *)(iVar6 + 0xc);
        iVar5 = UnitDataTable::GetData(__this_00,uVar11,0,0,false,(void *)0x0);
        if (iVar10 == 0) break;
        if (*(uint *)(iVar10 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar10 + iVar12 * 4) = iVar5;
        iVar10 = *(int *)(iVar6 + 8);
        iVar5 = UnitDataTable::GetData(__this_00,uVar11,1,0,false,(void *)0x0);
        if (iVar10 == 0) break;
        if (*(uint *)(iVar10 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar10 + iVar12 * 4) = iVar5;
        iVar12 = iVar12 + 1;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(Armor **)(iVar6 + uVar11 * 4 + 0x10);
  }
  uVar13 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 0xc);
  if (iVar6 == 0) {
    uVar13 = func_0x00e899f0();
    pvVar9 = (void *)uVar13;
    *(undefined4 *)((int)pvVar9 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar9 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(uint *)((int)pvVar9 + 0x14) = uVar11;
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar13 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(Armor **)(iVar6 + uVar8 * 4 + 0x10);
}



// int32_t UserState__GetPropertyID (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x183328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropertyID(UserState *__this,int bagIndex,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  int extraout_r0;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  UnitDataTable *__this_00;
  int iVar11;
  undefined8 uVar12;
  
  pvVar9 = __this->bagPosition;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) <= (uint)bagIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar9 + bagIndex * 4 + 0x10) + -1;
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x5c);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  pvVar9 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar9 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar9 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      iVar11 = 4;
      while( true ) {
        uVar10 = iVar11 - 4;
        if ((int)__this_00->sRows <= (int)uVar10) {
          return (int)__this_00->sRows;
        }
        iVar8 = *(int *)(iVar6 + 0xc);
        iVar5 = UnitDataTable::GetData(__this_00,uVar10,0,0,false,(void *)0x0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar8 + iVar11 * 4) = iVar5;
        iVar8 = *(int *)(iVar6 + 8);
        iVar5 = UnitDataTable::GetData(__this_00,uVar10,1,0,false,(void *)0x0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar8 + iVar11 * 4) = iVar5;
        iVar11 = iVar11 + 1;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar6 = *(int *)((int)uVar12 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar6 + uVar10 * 4 + 0x10);
  }
  uVar12 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar6 = *(int *)((int)uVar12 + 0xc);
  if (iVar6 == 0) {
    uVar12 = func_0x00e899f0();
    pvVar9 = (void *)uVar12;
    *(undefined4 *)((int)pvVar9 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar9 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(uint *)((int)pvVar9 + 0x14) = uVar10;
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar6 + uVar7 * 4 + 0x10);
}



// void UserState__InitWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x183350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeaponUpgrade(UserState *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  WeaponUpgrade *pWVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar7;
  uint uVar8;
  UnitDataTable *__this_00;
  int iVar9;
  undefined8 uVar10;
  
  pWVar6 = __this->weaponUpgrade;
  if (pWVar6 == (WeaponUpgrade *)0x0) {
    pWVar6 = (WeaponUpgrade *)func_0x00e899f0();
  }
  pvVar7 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar7 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar7 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      pvVar7 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      pWVar6->damage = pvVar7;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      pvVar7 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      pWVar6->price = pvVar7;
      iVar9 = 4;
      while( true ) {
        uVar8 = iVar9 - 4;
        if ((int)__this_00->sRows <= (int)uVar8) {
          return;
        }
        pvVar7 = pWVar6->price;
        iVar5 = UnitDataTable::GetData(__this_00,uVar8,0,0,false,(void *)0x0);
        if (pvVar7 == (void *)0x0) break;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar7 + iVar9 * 4) = iVar5;
        pvVar7 = pWVar6->damage;
        iVar5 = UnitDataTable::GetData(__this_00,uVar8,1,0,false,(void *)0x0);
        if (pvVar7 == (void *)0x0) break;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar7 + iVar9 * 4) = iVar5;
        iVar9 = iVar9 + 1;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar9 = *(int *)((int)uVar10 + 8);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar10 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar10 + 0xc);
  if (iVar9 == 0) {
    uVar10 = func_0x00e899f0();
    pvVar7 = (void *)uVar10;
    *(undefined4 *)((int)pvVar7 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar7 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar7,(void *)0x0);
    *(uint *)((int)pvVar7 + 0x14) = uVar8;
    *(int *)((int)pvVar7 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)pvVar7 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar7 + 0x10) = extraout_r3;
    return;
  }
  if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar10 >> 0x20)) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x183368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitStorages(UserState *__this,void *ownedWeapons,void *ownedProps,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  UserState *__this_00;
  int *piVar6;
  char cVar7;
  void *extraout_r1;
  int *piVar8;
  void *extraout_r1_00;
  void *pvVar9;
  void *extraout_r2;
  uint num;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  void *extraout_r3;
  void *method_01;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_02;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  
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
  __this->storageInfo = uVar4;
  if (ownedProps != (void *)0x0) {
    pvVar9 = extraout_r2;
    method_01 = extraout_r3;
    for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)ownedProps + 0xc); uVar10 = uVar10 + 1) {
      if (*(uint *)((int)ownedProps + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
        method_01 = extraout_r3_00;
      }
      num = (uint)*(byte *)((int)ownedProps + uVar10 + 0x10);
      pvVar9 = (void *)0x0;
      if (num != 0) {
        if (*(uint *)((int)ownedProps + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          num = (uint)*(byte *)((int)ownedProps + uVar10 + 0x10);
          method_01 = extraout_r3_01;
        }
        InsertPropsToStorage(__this,uVar10 + 0x52,num,method_01);
        pvVar9 = extraout_r2_00;
        method_01 = extraout_r3_02;
      }
    }
    if (ownedWeapons != (void *)0x0) {
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)((int)ownedWeapons + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar9 = extraout_r2_01;
        }
        bVar3 = *(byte *)((int)ownedWeapons + uVar10 + 0x10);
        if (bVar3 != 0) {
          if (*(uint *)((int)ownedWeapons + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            bVar3 = *(byte *)((int)ownedWeapons + uVar10 + 0x10);
            pvVar9 = extraout_r2_02;
          }
          if ((bVar3 < 0xf) &&
             (iVar5 = GetWeaponBagIndex(__this,uVar10,pvVar9), pvVar9 = extraout_r2_03, iVar5 == -1)
             ) {
            InsertPropsToStorage(__this,uVar10 + 1,1,method_02);
            pvVar9 = extraout_r2_04;
          }
        }
      }
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  __this_00 = (UserState *)uVar12;
  piVar6 = (int *)GetIndexFromStorage(__this_00,(int)((ulonglong)uVar12 >> 0x20),method_00);
  pvVar9 = extraout_r1;
  if (piVar6 == (int *)0xffffffff) goto LAB_001874dc;
  piVar8 = (int *)__this_00->storageInfo;
  cVar7 = '\0';
  if (piVar8 != (int *)0x0) {
    piVar6 = (int *)((*(int *)(piVar8[2] + 8) * (int)piVar6 + 1) * *(int *)(*piVar8 + 0x80) +
                    (int)piVar8);
    cVar7 = (char)piVar6[4] + (char)method_00;
  }
  if (piVar8 != (int *)0x0) {
    *(char *)(piVar6 + 4) = cVar7;
    return;
  }
  do {
    func_0x00e899f0();
    pvVar9 = extraout_r1_00;
LAB_001874dc:
    iVar5 = GetIndexAvailableFormStorage(__this_00,pvVar9);
    piVar6 = (int *)__this_00->storageInfo;
    bVar11 = piVar6 == (int *)0x0;
    if (!bVar11) {
      piVar6 = (int *)(iVar5 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + (int)piVar6);
    }
    if (!bVar11) {
      *(char *)(piVar6 + 4) = (char)((ulonglong)uVar12 >> 0x20);
      piVar6 = (int *)__this_00->storageInfo;
    }
  } while (bVar11 || piVar6 == (int *)0x0);
  *(char *)((int)piVar6 + (*(int *)(piVar6[2] + 8) * iVar5 + 1) * *(int *)(*piVar6 + 0x80) + 0x10) =
       (char)method_00;
  return;
}



// void UserState__InsertPropsToStorage (UserState_o* __this, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x1834a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InsertPropsToStorage(UserState *__this,int propID,int num,void *method)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  void *extraout_r1;
  int *piVar4;
  void *extraout_r1_00;
  void *method_00;
  bool bVar5;
  
  piVar1 = (int *)GetIndexFromStorage(__this,propID,(void *)num);
  method_00 = extraout_r1;
  if (piVar1 == (int *)0xffffffff) goto LAB_001874dc;
  piVar4 = (int *)__this->storageInfo;
  cVar3 = '\0';
  if (piVar4 != (int *)0x0) {
    piVar1 = (int *)((*(int *)(piVar4[2] + 8) * (int)piVar1 + 1) * *(int *)(*piVar4 + 0x80) +
                    (int)piVar4);
    cVar3 = (char)piVar1[4] + (char)num;
  }
  if (piVar4 != (int *)0x0) {
    *(char *)(piVar1 + 4) = cVar3;
    return;
  }
  do {
    func_0x00e899f0();
    method_00 = extraout_r1_00;
LAB_001874dc:
    iVar2 = GetIndexAvailableFormStorage(__this,method_00);
    piVar1 = (int *)__this->storageInfo;
    bVar5 = piVar1 == (int *)0x0;
    if (!bVar5) {
      piVar1 = (int *)(iVar2 * *(int *)(*piVar1 + 0x80) * *(int *)(piVar1[2] + 8) + (int)piVar1);
    }
    if (!bVar5) {
      *(char *)(piVar1 + 4) = (char)propID;
      piVar1 = (int *)__this->storageInfo;
    }
  } while (bVar5 || piVar1 == (int *)0x0);
  *(char *)((int)piVar1 + (*(int *)(piVar1[2] + 8) * iVar2 + 1) * *(int *)(*piVar1 + 0x80) + 0x10) =
       (char)num;
  return;
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, int32_t propsID, const MethodInfo* method);
// RVA 0x18351c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,int propsID,void *method)

{
  void *pvVar1;
  int iVar2;
  void *extraout_r2;
  int bagIndex;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return -1;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      if (((iVar2 < 0x50) && (iVar2 != -1)) && (iVar2 == propsID)) {
        return bagIndex;
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
      method = extraout_r2;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return -1;
}



// void UserState__InitProps (UserState_o* __this, const MethodInfo* method);
// RVA 0x18355c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitProps(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  ItemFactory *__this_01;
  Item *__this_02;
  void *method_00;
  void *method_01;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9ac == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9ac = '\x01';
  }
  if (__this->itemList != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = 0x51;
    while( true ) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      __this_00 = *(void **)(*(int *)(iVar3 + 0x50) + 0xc);
      if ((int)__this_00 <= iVar4 + -0x51) {
        return;
      }
      __this_01 = ItemFactory::GetInstance(__this_00,(void *)(iVar4 + -0x51));
      if (((__this_01 == (ItemFactory *)0x0) ||
          (__this_02 = ItemFactory::CreateItem(__this_01,(byte)iVar4,method_01),
          __this_02 == (Item *)0x0)) ||
         (Item::LoadConfig(__this_02,method_00), __this->itemList == (void *)0x0)) break;
      func_0x00e97d5c(&uStack_24,0x16);
      (*(code *)*puStack_20)(uStack_24,__this_02);
      iVar4 = iVar4 + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__ClearArmors (UserState_o* __this, const MethodInfo* method);
// RVA 0x1839b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearArmors(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ArmorRewards *__this_00;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar7 = CONCAT44(method,__this);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->armorList == (void *)0x0) {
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
            __this_00 = (ArmorRewards *)func_0x00e919f4(*(undefined4 *)puVar2);
            ArmorRewards::_ctor(__this_00,iVar3,(void *)0x0);
            if ((__this_00 == (ArmorRewards *)0x0) ||
               (ArmorRewards::LoadConfig(__this_00,(void *)0x0), *(int *)(iVar6 + 0x58) == 0))
            break;
            func_0x00e97d5c(&uStack_44,0x16);
            (*(code *)*puStack_40)(uStack_44,__this_00);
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
      uVar7 = (*(code *)*puStack_18)(uStack_1c);
      iVar6 = iVar6 + 1;
    } while (__this->armorList != (void *)0x0);
  }
  func_0x00e899f0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
LAB_00187a0a:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x183a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmorRewards(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  ArmorRewards *__this_00;
  int id;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2a9);
    *(undefined4 *)PTR_DAT_0127e1c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9b4 = '\x01';
  }
  if (__this->armorRewardList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127e1c8;
    puVar1 = PTR_DAT_0127cb44;
    id = 0;
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 0x30) <= id) {
        return;
      }
      __this_00 = (ArmorRewards *)func_0x00e919f4(*(undefined4 *)puVar2);
      ArmorRewards::_ctor(__this_00,id,(void *)0x0);
      if ((__this_00 == (ArmorRewards *)0x0) ||
         (ArmorRewards::LoadConfig(__this_00,(void *)0x0), __this->armorRewardList == (void *)0x0))
      break;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_00);
      id = id + 1;
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x183b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitRank(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  Rank *__this_00;
  void *pvVar4;
  int id;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar4 = (void *)0x141d9b8;
  if (cRam0141d9b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a5);
    *(undefined4 *)PTR_DAT_0127e358 = uVar2;
    cRam0141d9b8 = '\x01';
  }
  if (__this->rankList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pvVar4 = pRVar3->vDataTable;
    }
    if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127e358;
      iVar5 = *(int *)((int)pvVar4 + 0x54);
      if (iVar5 != 0) {
        id = 0;
        while( true ) {
          if (*(short *)(iVar5 + 10) <= id) {
            return;
          }
          __this_00 = (Rank *)func_0x00e919f4(*(undefined4 *)puVar1);
          Rank::_ctor(__this_00,id,(void *)0x0);
          if ((__this_00 == (Rank *)0x0) ||
             (Rank::LoadConfig(__this_00,(void *)0x0), __this->rankList == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,__this_00);
          id = id + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UserState__InitCompletedLevel (UserState_o* __this, const MethodInfo* method);
// RVA 0x183bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitCompletedLevel(UserState *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  System_Array *pSVar4;
  int iVar5;
  UserState *pUVar6;
  int *piVar7;
  int iVar8;
  UserState *unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  undefined *unaff_r8;
  undefined *puVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  undefined8 uVar13;
  undefined1 auStack_98 [128];
  
  puVar10 = auStack_98 + 0x90;
  puVar12 = auStack_98 + 0x80;
  iVar9 = 0x141d9bc;
  if (cRam0141d9bc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9bc = '\x01';
  }
  puVar11 = PTR_DAT_0127cb44;
  sVar1 = __this->completedLevelId;
  if (sVar1 == -1) {
    iVar3 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar11;
    }
    __this->completedLevelId =
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x54) *
         (short)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x50) + -1;
    pSVar4 = (System_Array *)__this->stageState;
    iVar3 = unaff_r6;
    if (pSVar4 != (System_Array *)0x0) {
      iVar3 = 0;
      while( true ) {
        iVar5 = System.Array::GetLength(pSVar4,0,(void *)0x0);
        if (iVar5 <= iVar3) {
          sVar1 = __this->completedLevelId;
          goto LAB_00187cd4;
        }
        pSVar4 = (System_Array *)__this->stageState;
        if (pSVar4 == (System_Array *)0x0) break;
        for (iVar9 = 0; iVar5 = System.Array::GetLength(pSVar4,1,(void *)0x0), iVar9 < iVar5;
            iVar9 = iVar9 + 1) {
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = (System_Array *)__this->stageState;
          if (pSVar4 == (System_Array *)0x0) goto LAB_00187cba;
          if (*(char *)((int)&pSVar4[2].klass +
                       (*(int *)((int)pSVar4[1].klass + 8) * iVar3 + iVar9) *
                       *(int *)((int)pSVar4->klass + 0x80)) == '\0') goto LAB_00187cbe;
        }
        pSVar4 = (System_Array *)__this->stageState;
        iVar3 = iVar3 + 1;
        if (pSVar4 == (System_Array *)0x0) goto LAB_00187cba;
      }
      unaff_lr = 0x187cef;
      uVar13 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      pUVar6 = (UserState *)uVar13;
      goto UserState_UnlockLevelFromCompletedLevel;
    }
LAB_00187cba:
    func_0x00e899f0();
LAB_00187cbe:
    sVar1 = (short)*(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54) * (short)iVar3 +
            (short)iVar9 + -2;
    __this->completedLevelId = sVar1;
  }
LAB_00187cd4:
  iVar5 = (int)sVar1;
  pUVar6 = __this;
  __this = unaff_r4;
  iVar9 = unaff_r5;
  iVar3 = unaff_r6;
  puVar10 = unaff_r7;
  puVar11 = unaff_r8;
  puVar12 = (undefined1 *)register0x00000054;
UserState_UnlockLevelFromCompletedLevel:
  *(undefined4 *)(puVar12 + -4) = unaff_lr;
  *(undefined1 **)(puVar12 + -8) = puVar10;
  *(int *)(puVar12 + -0xc) = iVar3;
  *(int *)(puVar12 + -0x10) = iVar9;
  *(UserState **)(puVar12 + -0x14) = __this;
  *(undefined4 *)(puVar12 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar12 + -0x1c) = unaff_r10;
  *(undefined **)(puVar12 + -0x20) = puVar11;
  *(int *)(puVar12 + -0x28) = iVar5;
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar11 = PTR_DAT_0127cb44;
  pSVar4 = (System_Array *)pUVar6->stageState;
  if (pSVar4 != (System_Array *)0x0) {
    iVar9 = 0;
    *(int *)(puVar12 + -0x24) = *(int *)(puVar12 + -0x28) + 1;
    while( true ) {
      iVar3 = System.Array::GetLength(pSVar4,0,(void *)0x0);
      if (iVar3 <= iVar9) {
        return;
      }
      pSVar4 = (System_Array *)pUVar6->stageState;
      if (pSVar4 == (System_Array *)0x0) break;
      *(int *)(puVar12 + -0x2c) = iVar9 + 1;
      iVar3 = 0;
      while (iVar5 = System.Array::GetLength(pSVar4,1,(void *)0x0), iVar3 < iVar5) {
        iVar5 = *(int *)puVar11;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
        }
        iVar5 = iVar9 * *(int *)(*(int *)(iVar5 + 0x50) + 0x54) + iVar3;
        if (iVar5 <= *(int *)(puVar12 + -0x24)) {
          piVar7 = (int *)pUVar6->stageState;
          if (piVar7 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar7 +
           (iVar9 * *(int *)(piVar7[2] + 8) + iVar3) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
          piVar7 = (int *)pUVar6->stageState;
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar7 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar7 +
           (*(int *)(piVar7[2] + 8) * iVar9 + *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54) + -1
           ) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
          if (iVar5 <= *(int *)(puVar12 + -0x28)) {
            iVar5 = *(int *)puVar11;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar11;
            }
            iVar8 = *(int *)(iVar5 + 0x50);
            if (iVar3 == *(int *)(iVar8 + 0x54) + -2) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)(*(int *)puVar11 + 0x50);
              }
              iVar5 = ___modsi3(*(undefined4 *)(puVar12 + -0x2c),*(undefined4 *)(iVar8 + 0x50));
              piVar7 = (int *)pUVar6->stageState;
              if (piVar7 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar7 + iVar5 * *(int *)(*piVar7 + 0x80) * *(int *)(piVar7[2] + 8) + 0x10) = 1
              ;
              piVar7 = (int *)pUVar6->stageState;
              if (piVar7 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar7 +
               (*(int *)(piVar7[2] + 8) * iVar5 + *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x54)
               + -1) * *(int *)(*piVar7 + 0x80) + 0x10) = 1;
            }
          }
        }
        pSVar4 = (System_Array *)pUVar6->stageState;
        iVar3 = iVar3 + 1;
        if (pSVar4 == (System_Array *)0x0) goto LAB_00187e88;
      }
      pSVar4 = (System_Array *)pUVar6->stageState;
      iVar9 = *(int *)(puVar12 + -0x2c);
      if (pSVar4 == (System_Array *)0x0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}



// void UserState__UnlockLevelFromCompletedLevel (UserState_o* __this, int16_t completedLevel, const MethodInfo* method);
// RVA 0x183cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelFromCompletedLevel(UserState *__this,short completedLevel,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Array *pSVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  if (cRam0141d9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141d9cc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  pSVar3 = (System_Array *)__this->stageState;
  if (pSVar3 != (System_Array *)0x0) {
    iVar8 = 0;
    while( true ) {
      iVar4 = System.Array::GetLength(pSVar3,0,(void *)0x0);
      if (iVar4 <= iVar8) {
        return;
      }
      pSVar3 = (System_Array *)__this->stageState;
      if (pSVar3 == (System_Array *)0x0) break;
      iVar4 = 0;
      while (iVar5 = System.Array::GetLength(pSVar3,1,(void *)0x0), iVar4 < iVar5) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        iVar5 = iVar8 * *(int *)(*(int *)(iVar5 + 0x50) + 0x54) + iVar4;
        if (iVar5 <= completedLevel + 1) {
          piVar6 = (int *)__this->stageState;
          if (piVar6 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar6 +
           (iVar8 * *(int *)(piVar6[2] + 8) + iVar4) * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
          piVar6 = (int *)__this->stageState;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar6 == (int *)0x0) goto LAB_00187e88;
          *(undefined1 *)
           ((int)piVar6 +
           (*(int *)(piVar6[2] + 8) * iVar8 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) + -1)
           * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
          if (iVar5 <= completedLevel) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar5 + 0x50);
            if (iVar4 == *(int *)(iVar7 + 0x54) + -2) {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)(*(int *)puVar1 + 0x50);
              }
              iVar5 = ___modsi3(iVar8 + 1,*(undefined4 *)(iVar7 + 0x50));
              piVar6 = (int *)__this->stageState;
              if (piVar6 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar6 + iVar5 * *(int *)(*piVar6 + 0x80) * *(int *)(piVar6[2] + 8) + 0x10) = 1
              ;
              piVar6 = (int *)__this->stageState;
              if (piVar6 == (int *)0x0) goto LAB_00187e88;
              *(undefined1 *)
               ((int)piVar6 +
               (*(int *)(piVar6[2] + 8) * iVar5 + *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
               -1) * *(int *)(*piVar6 + 0x80) + 0x10) = 1;
            }
          }
        }
        pSVar3 = (System_Array *)__this->stageState;
        iVar4 = iVar4 + 1;
        if (pSVar3 == (System_Array *)0x0) goto LAB_00187e88;
      }
      pSVar3 = (System_Array *)__this->stageState;
      iVar8 = iVar8 + 1;
      if (pSVar3 == (System_Array *)0x0) break;
    }
  }
LAB_00187e88:
  func_0x00e899f0();
  return;
}



// void UserState__UnLockEquip (UserState_o* __this, const MethodInfo* method);
// RVA 0x183e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockEquip(UserState *__this,void *method)

{
  byte bVar1;
  Rank *pRVar2;
  int iVar3;
  int iVar4;
  Armor *__this_00;
  Weapon *__this_01;
  void *in_r2;
  int iVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pRVar2 = GetRank(__this,__this->exp,in_r2);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar6) break;
      if (__this->armorList == (void *)0x0) goto LAB_00187fce;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
      if (iVar3 == 0) goto LAB_00187fce;
      iVar5 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar3);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 <= iVar5) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar3);
        __this_00 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar5);
        if (__this_00 == (Armor *)0x0) goto LAB_00187fce;
        bVar1 = Armor::get_Level(__this_00,(void *)0x0);
        if (bVar1 == 0) {
          bVar1 = Armor::get_UnlockLevel(__this_00,(void *)0x0);
          if (pRVar2 == (Rank *)0x0) goto LAB_00187fce;
          if (bVar1 <= pRVar2->rankID) {
            Armor::set_Level(__this_00,0xf,(void *)0x0);
          }
        }
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
      if (__this->armorList == (void *)0x0) goto LAB_00187fce;
    }
    if (__this->weaponList != (void *)0x0) {
      iVar6 = 0;
      goto LAB_00187f6c;
    }
  }
  goto LAB_00187fce;
  while( true ) {
    func_0x00e97d5c(&uStack_28,0x1f);
    __this_01 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar6);
    if (__this_01 == (Weapon *)0x0) break;
    bVar1 = Weapon::get_Level(__this_01,(void *)0x0);
    if (bVar1 == 0) {
      bVar1 = Weapon::get_UnlockLevel(__this_01,(void *)0x0);
      if (pRVar2 == (Rank *)0x0) break;
      if (bVar1 <= pRVar2->rankID) {
        Weapon::set_Level(__this_01,0xf,(void *)0x0);
      }
    }
    iVar6 = iVar6 + 1;
    if (__this->weaponList == (void *)0x0) break;
LAB_00187f6c:
    func_0x00e97d5c(&uStack_28,0x14);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 <= iVar6) {
      return;
    }
    if (__this->weaponList == (void *)0x0) break;
  }
LAB_00187fce:
  func_0x00e899f0();
  return;
}



// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x183fdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,int exp,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  Rank *pRVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  PlayerSkill *pPVar10;
  Rank *extraout_r0;
  int iVar11;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->rankList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    do {
      if (iVar3 < 1) {
        return (Rank *)0x0;
      }
      if (__this->rankList == (void *)0x0) goto LAB_00188048;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar4 = (*(code *)*puStack_1c)(uStack_20,iVar3);
      if (iVar4 == 0) goto LAB_00188048;
    } while (exp < *(int *)(iVar4 + 0xc));
    if (__this->rankList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      pRVar5 = (Rank *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      return pRVar5;
    }
  }
LAB_00188048:
  uVar15 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if (cRam0141d9c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
      (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
     (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar3 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      pRVar5 = *(Rank **)PTR_DAT_0127cb44;
    }
    else {
      pRVar5 = (Rank *)func_0x00e8e7f8(0xd6);
      *(Rank **)PTR_DAT_0127cb44 = pRVar5;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = 0;
    while( true ) {
      if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0))
      {
        func_0x00e97f1c();
        pRVar5 = *(Rank **)puVar1;
      }
      if (*(int *)(pRVar5[4].exp + 0x50) + -1 <= iVar4) break;
      iVar11 = 0;
      while( true ) {
        if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0)
           ) {
          func_0x00e97f1c();
          pRVar5 = *(Rank **)puVar1;
        }
        if (*(int *)(pRVar5[4].exp + 0x54) <= iVar11) break;
        piVar12 = *(int **)(iVar3 + 0x4c);
        if (piVar12 == (int *)0x0) {
          pRVar5 = (Rank *)func_0x00e899f0();
          return pRVar5;
        }
        iVar13 = iVar4 * *(int *)(piVar12[2] + 8) + iVar11;
        iVar11 = iVar11 + 1;
        *(undefined1 *)((int)piVar12 + iVar13 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        pRVar5 = *(Rank **)puVar1;
      }
      iVar4 = iVar4 + 1;
    }
    return pRVar5;
  }
  PlayerSkill::GetSkill(pPVar10,0x1a,(void *)0x0);
  pRVar5 = extraout_r0;
  if ((float)extraout_r0 <= 0.0) {
    iVar11 = *(int *)puVar1;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    pRVar5 = (Rank *)(uint)bVar2;
    if (pRVar5 == (Rank *)0x0) {
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar7 == (GameApp *)0x0) ||
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
          (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
         (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar10,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar11 = -iVar4;
      uVar15 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar14 = FPToFixed(uVar15,0,0,3,0x20);
      iVar11 = (int)uVar14;
      if ((float)uVar15 < 1.0 && 0.0 < (float)uVar15) {
        iVar11 = 1;
      }
      iVar11 = (iVar11 - iVar4) + *(int *)(iVar3 + 0xf8);
      *(int *)(iVar3 + 0xf8) = iVar11;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      pRVar5 = (Rank *)UnityEngine.Mathf::Clamp
                                 ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar4 + 0x50) + 0x7c),
                                  (void *)0x0);
      *(Rank **)(iVar3 + 0xf8) = pRVar5;
    }
  }
  return pRVar5;
}



// void UserState__UseEnegy (UserState_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x18404c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UseEnegy(UserState *__this,int count,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  int iVar8;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (cRam0141d9c0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
      (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
     (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar8 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar12 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar12) break;
      iVar10 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar10) break;
        piVar9 = *(int **)(iVar8 + 0x4c);
        if (piVar9 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar11 = iVar12 * *(int *)(piVar9[2] + 8) + iVar10;
        iVar10 = iVar10 + 1;
        *(undefined1 *)((int)piVar9 + iVar11 * *(int *)(*piVar9 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar12 = iVar12 + 1;
    }
    return;
  }
  PlayerSkill::GetSkill(pPVar7,0x1a,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar2) {
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar4 == (GameApp *)0x0) ||
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
          (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
         (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar7,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      uVar14 = FixedToFP(CONCAT44(-count,-count),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar13 = FPToFixed(uVar14,0,0,3,0x20);
      iVar8 = (int)uVar13;
      if ((float)uVar14 < 1.0 && 0.0 < (float)uVar14) {
        iVar8 = 1;
      }
      iVar11 = (iVar8 - count) + __this-><Enegy>k__BackingField;
      __this-><Enegy>k__BackingField = iVar11;
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      iVar8 = UnityEngine.Mathf::Clamp
                        ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar8 + 0x50) + 0x7c),(void *)0x0);
      __this-><Enegy>k__BackingField = iVar8;
    }
  }
  return;
}



// void UserState__UnLockAllLevels (UserState_o* __this, const MethodInfo* method);
// RVA 0x184214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockAllLevels(UserState *__this,void *method)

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
      piVar3 = (int *)__this->stageState;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState
               (UserState *__this,int stage_Idx,int subStage_Idx,int state,void *method)

{
  int *piVar1;
  
  piVar1 = (int *)__this->stageState;
  if (piVar1 != (int *)0x0) {
    __this = (UserState *)
             ((*(int *)(piVar1[2] + 8) * stage_Idx + subStage_Idx) * *(int *)(*piVar1 + 0x80) +
             (int)piVar1);
  }
  if (piVar1 != (int *)0x0) {
    *(char *)&__this->advertVersion = (char)state;
    return;
  }
  func_0x00e899f0();
  return;
}



// void UserState__EnterGodMode (UserState_o* __this, const MethodInfo* method);
// RVA 0x184308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::EnterGodMode(UserState *__this,void *method)

{
  return;
}



// Weapon_o* UserState__GetWeaponInBag (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x18430c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * UserState::GetWeaponInBag(UserState *__this,int bagIndex,void *method)

{
  undefined *puVar1;
  int iVar2;
  Weapon *pWVar3;
  int iVar4;
  UserState *__this_00;
  void *pvVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  Weapon *bagIndex_00;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar2 = GetPropertyID(__this,bagIndex,method);
  pWVar3 = (Weapon *)0x0;
  if ((iVar2 != -1) && (iVar2 < 0x50)) {
    if (__this->weaponList == (void *)0x0) {
      iVar2 = func_0x00e899f0();
      if (cRam0141d9c8 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cb44;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xd6);
        *(int *)PTR_DAT_0127cb44 = iVar4;
        cRam0141d9c8 = '\x01';
      }
      piVar6 = *(int **)(iVar2 + 0x4c);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127cb44;
      if (piVar6 != (int *)0x0) {
        pWVar3 = (Weapon *)
                 (uint)*(byte *)((int)piVar6 +
                                (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                                 *(int *)(piVar6[2] + 8) * 4 + -2) * *(int *)(*piVar6 + 0x80) + 0x10
                                );
        if (pWVar3 != (Weapon *)0x1) {
          return pWVar3;
        }
        piVar6 = *(int **)(iVar2 + 0x4c);
        if (piVar6 != (int *)0x0) {
          *(undefined1 *)
           ((int)piVar6 + *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80) * 5 + 0x10) = 1;
          iVar4 = *(int *)puVar1;
          piVar6 = *(int **)(iVar2 + 0x4c);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar6 != (int *)0x0) {
            pWVar3 = (Weapon *)
                     ((*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) +
                       *(int *)(piVar6[2] + 8) * 5 + -1) * *(int *)(*piVar6 + 0x80) + (int)piVar6);
            *(undefined1 *)&pWVar3->hitParticles = 1;
            return pWVar3;
          }
        }
      }
      uVar7 = func_0x00e899f0();
      pWVar3 = (Weapon *)((ulonglong)uVar7 >> 0x20);
      __this_00 = (UserState *)uVar7;
      pvVar5 = __this_00->bagPosition;
      if (pvVar5 != (void *)0x0) {
        bagIndex_00 = (Weapon *)0x0;
        method_00 = extraout_r2;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= (int)bagIndex_00) {
            return (Weapon *)0xffffffff;
          }
          iVar2 = GetPropertyID(__this_00,(int)bagIndex_00,method_00);
          method_00 = extraout_r2_00;
          if ((iVar2 != -1) && (iVar2 < 0x50)) {
            if (pWVar3 == (Weapon *)0x0) break;
            iVar4 = Weapon::GetGunID(pWVar3,(void *)0x0);
            method_00 = extraout_r2_01;
            if (iVar2 == iVar4) {
              return bagIndex_00;
            }
          }
          pvVar5 = __this_00->bagPosition;
          bagIndex_00 = (Weapon *)((int)&bagIndex_00->klass + 1);
        } while (pvVar5 != (void *)0x0);
      }
      func_0x00e899f0();
      return (Weapon *)0xffffffff;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    pWVar3 = (Weapon *)(*(code *)*puStack_14)(uStack_18,iVar2);
  }
  return pWVar3;
}



// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x184344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelPatch(UserState *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UserState *__this_00;
  void *pvVar3;
  int iVar4;
  int iVar5;
  Weapon *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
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
  piVar6 = (int *)__this->stageState;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127cb44;
  if (piVar6 != (int *)0x0) {
    if (*(char *)((int)piVar6 +
                 (*(int *)(*(int *)(*(int *)PTR_DAT_0127cb44 + 0x50) + 0x54) +
                  *(int *)(piVar6[2] + 8) * 4 + -2) * *(int *)(*piVar6 + 0x80) + 0x10) != '\x01') {
      return;
    }
    piVar6 = (int *)__this->stageState;
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)((int)piVar6 + *(int *)(piVar6[2] + 8) * *(int *)(*piVar6 + 0x80) * 5 + 0x10) =
           1;
      iVar2 = *(int *)puVar1;
      piVar6 = (int *)__this->stageState;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar6 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar6 +
         (*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x54) + *(int *)(piVar6[2] + 8) * 5 + -1) *
         *(int *)(*piVar6 + 0x80) + 0x10) = 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  __this_01 = (Weapon *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (UserState *)uVar7;
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar2) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,iVar2,method_00);
      method_00 = extraout_r2_00;
      if ((iVar4 != -1) && (iVar4 < 0x50)) {
        if (__this_01 == (Weapon *)0x0) break;
        iVar5 = Weapon::GetGunID(__this_01,(void *)0x0);
        method_00 = extraout_r2_01;
        if (iVar4 == iVar5) {
          return;
        }
      }
      pvVar3 = __this_00->bagPosition;
      iVar2 = iVar2 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x184424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,Weapon *w,void *method)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  int bagIndex;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return -1;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      method = extraout_r2;
      if ((iVar2 != -1) && (iVar2 < 0x50)) {
        if (w == (Weapon *)0x0) break;
        iVar3 = Weapon::GetGunID(w,(void *)0x0);
        method = extraout_r2_00;
        if (iVar2 == iVar3) {
          return bagIndex;
        }
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return -1;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetBattleWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x18447c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleWeapons(UserState *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  void *pvVar2;
  uint uVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  int bagIndex;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    method = PTR_DAT_0127e2d0;
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    cRam0141d9d0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2d0);
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    bagIndex = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
        return __this_00;
      }
      uVar3 = GetPropertyID(__this,bagIndex,method_00);
      method_00 = extraout_r2_00;
      if (uVar3 < 0x50) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar1 = (*(code *)*puStack_20)(uStack_24,uVar3);
        if (__this_00 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x16,__this_00);
        (*(code *)*puStack_20)(uStack_24,uVar1);
        method_00 = extraout_r2_01;
      }
      pvVar2 = __this->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
  return __this_00;
}



// void UserState__AddExpendDollar (UserState_o* __this, int32_t dols, const MethodInfo* method);
// RVA 0x184558

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExpendDollar(UserState *__this,int dols,void *method)

{
  OperatingInfo *pOVar1;
  
  pOVar1 = __this-><OperInfo>k__BackingField;
  if (pOVar1 != (OperatingInfo *)0x0) {
    pOVar1->payDollars = dols + pOVar1->payDollars;
  }
  return;
}



// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x184568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddMithril(UserState *__this,int _mithrilGot,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  UserState *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da04;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a5b0;
  puStack_70 = &UNK_00188681;
  iStack_a0 = _mithrilGot;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da04 = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  method_00 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    method_00 = *(void **)(iVar3 + 0x60);
    piStack_a4 = (int *)PTR_DAT_0127cb44;
    if (method_00 == (void *)0x0) {
      uStack_90 = 1;
      pUStack_9c = __this;
      func_0x00e97f1c();
      iVar3 = *piStack_a4;
      method_00 = extraout_r1;
      __this = pUStack_9c;
    }
  }
  piStack_a4 = *(int **)(*(int *)(iVar3 + 0x50) + 0x80);
  uStack_90 = 2;
  pUStack_9c = __this;
  iVar3 = GetMithril(__this,method_00);
  uStack_90 = 3;
  iVar3 = UnityEngine.Mathf::Min((void *)0x0,(int)piStack_a4,iVar3 + iStack_a0,(void *)0x0);
  uStack_90 = 4;
  SetMithril(pUStack_9c,iVar3,method_01);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x1846d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,int bodyType,int avatarID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  uint uVar2;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  
  pvVar3 = __this->avatar;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bodyType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + bodyType * 4 + 0x10) = avatarID;
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar4 = *(int *)((int)uVar5 + 0x30);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar4 + uVar2 * 4 + 0x10) = extraout_r2;
    return;
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(System_Array **)((int)uVar5 + 0x60);
  if (__this_00 != (System_Array *)0x0) {
    iVar4 = 0;
    while( true ) {
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar4) {
        return;
      }
      __this_00 = *(System_Array **)((int)uVar5 + 0x60);
      if (__this_00 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&__this_00[2].klass +
                         iVar4 * *(int *)((int)__this_00[1].klass + 8) *
                         *(int *)((int)__this_00->klass + 0x80)) == (uint)((ulonglong)uVar5 >> 0x20)
         ) {
        return;
      }
      iVar4 = iVar4 + 1;
    }
    func_0x00e899f0();
  }
  __this_01 = (UserState *)func_0x00e899f0();
  pvVar3 = __this_01->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar4 = 0;
    method_00 = extraout_r2_00;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar4) {
        return;
      }
      GetPropertyID(__this_01,iVar4,method_00);
      pvVar3 = __this_01->bagPosition;
      iVar4 = iVar4 + 1;
      method_00 = extraout_r2_01;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__SetBagPosition (UserState_o* __this, int32_t index, int32_t weaponID, const MethodInfo* method);
// RVA 0x1846fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,int index,int weaponID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->bagPosition;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + index * 4 + 0x10) = weaponID;
    return;
  }
  uVar4 = func_0x00e899f0();
  __this_00 = *(System_Array **)((int)uVar4 + 0x60);
  if (__this_00 != (System_Array *)0x0) {
    iVar2 = 0;
    while( true ) {
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar2) {
        return;
      }
      __this_00 = *(System_Array **)((int)uVar4 + 0x60);
      if (__this_00 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&__this_00[2].klass +
                         iVar2 * *(int *)((int)__this_00[1].klass + 8) *
                         *(int *)((int)__this_00->klass + 0x80)) == (uint)((ulonglong)uVar4 >> 0x20)
         ) {
        return;
      }
      iVar2 = iVar2 + 1;
    }
    func_0x00e899f0();
  }
  __this_01 = (UserState *)func_0x00e899f0();
  pvVar3 = __this_01->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar2) {
        return;
      }
      GetPropertyID(__this_01,iVar2,method_00);
      pvVar3 = __this_01->bagPosition;
      iVar2 = iVar2 + 1;
      method_00 = extraout_r2_00;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetNumFromStorage(UserState *__this,int propID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  void *pvVar2;
  int iVar3;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  int iVar4;
  int unaff_r6;
  undefined8 uVar5;
  
  __this_00 = (System_Array *)__this->storageInfo;
  if (__this_00 != (System_Array *)0x0) {
    iVar4 = 0;
    while( true ) {
      unaff_r6 = 0;
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar4) {
        return 0;
      }
      __this_00 = (System_Array *)__this->storageInfo;
      if (__this_00 == (System_Array *)0x0) break;
      iVar1 = *(int *)((int)__this_00->klass + 0x80);
      iVar3 = iVar4 * *(int *)((int)__this_00[1].klass + 8);
      if ((uint)*(byte *)((int)&__this_00[2].klass + iVar3 * iVar1) == propID) {
        return (uint)*(byte *)((int)&__this_00[2].klass + iVar1 * (iVar3 + 1));
      }
      iVar4 = iVar4 + 1;
    }
    func_0x00e899f0();
  }
  uVar5 = func_0x00e899f0();
  __this_01 = (UserState *)uVar5;
  pvVar2 = __this_01->bagPosition;
  if (pvVar2 != (void *)0x0) {
    unaff_r6 = 0;
    iVar4 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar4) {
        return unaff_r6;
      }
      iVar1 = GetPropertyID(__this_01,iVar4,method_00);
      if (iVar1 == (int)((ulonglong)uVar5 >> 0x20)) {
        unaff_r6 = unaff_r6 + 1;
      }
      pvVar2 = __this_01->bagPosition;
      iVar4 = iVar4 + 1;
      method_00 = extraout_r2_00;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r6;
}



// int32_t UserState__GetPropsNumFromBag (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x18477c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropsNumFromBag(UserState *__this,int propID,void *method)

{
  void *pvVar1;
  int iVar2;
  void *extraout_r2;
  int bagIndex;
  int unaff_r6;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    unaff_r6 = 0;
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return unaff_r6;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      if (iVar2 == propID) {
        unaff_r6 = unaff_r6 + 1;
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
      method = extraout_r2;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r6;
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, const MethodInfo* method);
// RVA 0x1847b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Armor *pAVar5;
  int iVar6;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  byte unaff_r5;
  int part;
  
  if (cRam0141d9d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9d8 = '\x01';
    in_r2 = extraout_r2;
  }
  pAVar5 = GetArmor(__this,0,in_r2);
  if (pAVar5 != (Armor *)0x0) {
    bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    part = 1;
    unaff_r5 = 1;
    method_00 = extraout_r2_00;
    while( true ) {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
        method_00 = extraout_r2_02;
      }
      if (*(int *)(*(int *)(iVar6 + 0x50) + 8) + -1 <= part) goto LAB_00188850;
      pAVar5 = GetArmor(__this,part,method_00);
      if (pAVar5 == (Armor *)0x0) break;
      bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      part = part + 1;
      unaff_r5 = unaff_r5 & bVar3 == bVar2;
      method_00 = extraout_r2_01;
    }
  }
  func_0x00e899f0();
LAB_00188850:
  return (bool)(unaff_r5 & 1);
}



// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, const MethodInfo* method);
// RVA 0x18485c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  Armor *pAVar5;
  undefined4 uVar6;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *pvVar8;
  int iVar9;
  uint part_00;
  undefined8 uVar10;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->armorList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar4 = (*(code *)*puStack_18)(uStack_1c,part);
    __this = __this->avatar;
    if (__this != (UserState *)0x0) {
      if (__this->serverVersion <= (uint)part) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar4 != 0) {
        pvVar8 = (&__this->advertVersion)[part];
        func_0x00e97d5c(&uStack_1c,0x1f,iVar4);
        pAVar5 = (Armor *)(*(code *)*puStack_18)(uStack_1c,pvVar8);
        return pAVar5;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pvVar8 = extraout_r3;
  if (cRam0141d9dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9dc = '\x01';
    pvVar8 = extraout_r3_00;
  }
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r3_01;
    }
    pAVar5 = GetArmor((UserState *)uVar10,0,*(int *)(iVar4 + 0x10),pvVar8);
    if (pAVar5 != (Armor *)0x0) {
      bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      __this = (UserState *)0x1;
      iVar9 = 5;
      pvVar8 = extraout_r3_02;
      while( true ) {
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
          pvVar8 = extraout_r3_04;
        }
        part_00 = iVar9 - 4;
        if (*(int *)(*(int *)(iVar7 + 0x50) + 8) + -1 <= (int)part_00) goto LAB_00188986;
        if (*(uint *)(iVar4 + 0xc) <= part_00) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = extraout_r3_05;
        }
        pAVar5 = GetArmor((UserState *)uVar10,part_00,*(int *)(iVar4 + iVar9 * 4),pvVar8);
        if (pAVar5 == (Armor *)0x0) break;
        bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
        iVar9 = iVar9 + 1;
        __this = (UserState *)((uint)__this & (uint)(bVar3 == bVar2));
        pvVar8 = extraout_r3_03;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return (Armor *)((uint)__this & 1);
}



// bool UserState__ArmorInOneCollection (UserState_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x1848b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *armors,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Armor *pAVar5;
  int iVar6;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_00;
  void *extraout_r3_03;
  void *extraout_r3_04;
  int iVar7;
  uint part;
  byte unaff_r6;
  
  if (cRam0141d9dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9dc = '\x01';
    in_r3 = extraout_r3;
  }
  if (armors != (void *)0x0) {
    if (*(int *)((int)armors + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      in_r3 = extraout_r3_00;
    }
    pAVar5 = GetArmor(__this,0,*(int *)((int)armors + 0x10),in_r3);
    if (pAVar5 != (Armor *)0x0) {
      bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      unaff_r6 = 1;
      iVar7 = 5;
      method_00 = extraout_r3_01;
      while( true ) {
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
          method_00 = extraout_r3_03;
        }
        part = iVar7 - 4;
        if (*(int *)(*(int *)(iVar6 + 0x50) + 8) + -1 <= (int)part) goto LAB_00188986;
        if (*(uint *)((int)armors + 0xc) <= part) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r3_04;
        }
        pAVar5 = GetArmor(__this,part,*(int *)((int)armors + iVar7 * 4),method_00);
        if (pAVar5 == (Armor *)0x0) break;
        bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
        iVar7 = iVar7 + 1;
        unaff_r6 = unaff_r6 & bVar3 == bVar2;
        method_00 = extraout_r3_02;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return (bool)(unaff_r6 & 1);
}



// int32_t UserState__OwnedSuitCount (UserState_o* __this, const MethodInfo* method);
// RVA 0x184994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::OwnedSuitCount(UserState *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  Armor *pAVar5;
  undefined4 uVar6;
  uint bagIndex;
  void *method_00;
  void *method_01;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int unaff_r8;
  undefined8 uVar11;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  UserState *pUStack_48;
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
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9e0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar9 = 0;
  iVar7 = 0;
  do {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x30) <= iVar9) {
      return iVar7;
    }
    iVar8 = 0;
    iStack_2c = iVar7;
    while( true ) {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= iVar8) break;
      if (__this->armorList == (void *)0x0) {
LAB_00188ac4:
        uVar11 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uStack_30 = 0x188ac9;
        puStack_44 = puVar1;
        iStack_4c = unaff_r8;
        pUStack_48 = __this;
        iStack_40 = iVar8;
        iStack_3c = iVar9;
        puStack_38 = &uStack_28;
        piStack_34 = (int *)((int)register0x00000054 + -8);
        if (cRam0141d9e4 == '\0') {
          uVar6 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
          cRam0141d9e4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar7 = 0;
        goto LAB_00188b0e;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      pAVar5 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
      if (pAVar5 == (Armor *)0x0) goto LAB_00188ac4;
      unaff_r8 = 0;
      bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
      if (bVar2 == 0) goto LAB_001889dc;
      if (__this->armorList == (void *)0x0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar7 = (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar7 == 0) goto LAB_00188ac4;
      func_0x00e97d5c(&uStack_28,0x1f);
      pAVar5 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
      if (pAVar5 == (Armor *)0x0) goto LAB_00188ac4;
      unaff_r8 = 0;
      bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
      if (bVar2 == 0xf) goto LAB_001889dc;
      iVar4 = *(int *)puVar1;
      iVar8 = iVar8 + 1;
    }
    unaff_r8 = 1;
LAB_001889dc:
    iVar9 = iVar9 + 1;
    iVar7 = iStack_2c + unaff_r8;
  } while( true );
LAB_00188b0e:
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 8) + -1 <= iVar7) {
    return 1;
  }
  if (*(int *)((int)uVar11 + 0x54) == 0) {
LAB_00188bbe:
    uVar11 = func_0x00e899f0();
    uStack_58 = 0x188bc3;
    puStack_64 = (undefined1 *)&uStack_54;
    iStack_60 = iVar9;
    ppiStack_5c = &piStack_34;
    iVar7 = GetPropertyID((UserState *)uVar11,(int)((ulonglong)uVar11 >> 0x20),method_00);
    if (iVar7 < 0x51) {
      iVar7 = 0;
    }
    else {
      if (((UserState *)uVar11)->itemList == (void *)0x0) {
        uVar11 = func_0x00e899f0();
        bagIndex = (uint)((ulonglong)uVar11 >> 0x20);
        iVar7 = GetPropertyID((UserState *)uVar11,bagIndex,method_01);
        if (iVar7 < 0x51) {
          return iVar7;
        }
        pvVar10 = ((UserState *)uVar11)->bagPosition;
        if (pvVar10 == (void *)0x0) {
          iVar7 = func_0x00e899f0();
          return *(int *)(iVar7 + 0x5c);
        }
        if (*(uint *)((int)pvVar10 + 0xc) <= bagIndex) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar10 = (void *)((int)pvVar10 + bagIndex * 4);
        *(undefined4 *)((int)pvVar10 + 0x10) = 0;
        return (int)pvVar10;
      }
      func_0x00e97d5c(&uStack_6c,0x1f);
      iVar7 = (*(code *)*puStack_68)(uStack_6c,iVar7 + -0x51);
    }
    return iVar7;
  }
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar4 = (*(code *)*puStack_50)(uStack_54,iVar7);
  if (iVar4 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  pAVar5 = (Armor *)(*(code *)*puStack_50)(uStack_54,uVar3);
  if (pAVar5 == (Armor *)0x0) goto LAB_00188bbe;
  iVar9 = 0;
  bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
  if (bVar2 == 0) {
    return 0;
  }
  if (*(int *)((int)uVar11 + 0x54) == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  iVar4 = (*(code *)*puStack_50)(uStack_54,iVar7);
  if (iVar4 == 0) goto LAB_00188bbe;
  func_0x00e97d5c(&uStack_54,0x1f);
  pAVar5 = (Armor *)(*(code *)*puStack_50)(uStack_54,uVar3);
  if (pAVar5 == (Armor *)0x0) goto LAB_00188bbe;
  iVar9 = 0;
  bVar2 = Armor::get_Level(pAVar5,(void *)0x0);
  iVar7 = iVar7 + 1;
  if (bVar2 == 0xf) {
    return 0;
  }
  goto LAB_00188b0e;
}



// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x184ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::OwnSuit(UserState *__this,int suitID,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  Armor *pAVar6;
  uint bagIndex;
  void *method_00;
  void *method_01;
  undefined4 unaff_r5;
  void *pvVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d9e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar8 = 0;
  do {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 8) + -1 <= iVar8) {
      unaff_r5 = 1;
      break;
    }
    if (__this->armorList == (void *)0x0) {
LAB_00188bbe:
      uVar9 = func_0x00e899f0();
      uStack_2c = 0x188bc3;
      puStack_38 = (undefined1 *)&uStack_28;
      uStack_34 = unaff_r5;
      iStack_30 = (int)register0x00000054 + -8;
      iVar8 = GetPropertyID((UserState *)uVar9,(int)((ulonglong)uVar9 >> 0x20),method_00);
      if (iVar8 < 0x51) {
        uVar3 = 0;
      }
      else {
        if (((UserState *)uVar9)->itemList == (void *)0x0) {
          uVar9 = func_0x00e899f0();
          bagIndex = (uint)((ulonglong)uVar9 >> 0x20);
          iVar8 = GetPropertyID((UserState *)uVar9,bagIndex,method_01);
          if (iVar8 < 0x51) {
            return SUB41(iVar8,0);
          }
          pvVar7 = ((UserState *)uVar9)->bagPosition;
          if (pvVar7 == (void *)0x0) {
            iVar8 = func_0x00e899f0();
            return SUB41(*(undefined4 *)(iVar8 + 0x5c),0);
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= bagIndex) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar7 = (void *)((int)pvVar7 + bagIndex * 4);
          *(undefined4 *)((int)pvVar7 + 0x10) = 0;
          return SUB41(pvVar7,0);
        }
        func_0x00e97d5c(&uStack_40,0x1f);
        uVar3 = (*(code *)*puStack_3c)(uStack_40,iVar8 + -0x51);
      }
      return (bool)uVar3;
    }
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar5 = (*(code *)*uStack_24)(uStack_28,iVar8);
    if (iVar5 == 0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    pAVar6 = (Armor *)(*(code *)*uStack_24)(uStack_28,suitID);
    if (pAVar6 == (Armor *)0x0) goto LAB_00188bbe;
    unaff_r5 = 0;
    bVar2 = Armor::get_Level(pAVar6,(void *)0x0);
    if (bVar2 == 0) break;
    if (__this->armorList == (void *)0x0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar5 = (*(code *)*uStack_24)(uStack_28,iVar8);
    if (iVar5 == 0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    pAVar6 = (Armor *)(*(code *)*uStack_24)(uStack_28,suitID);
    if (pAVar6 == (Armor *)0x0) goto LAB_00188bbe;
    unaff_r5 = 0;
    bVar2 = Armor::get_Level(pAVar6,(void *)0x0);
    iVar8 = iVar8 + 1;
  } while (bVar2 != 0xf);
  return SUB41(unaff_r5,0);
}



// Item_o* UserState__GetItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * UserState::GetItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  Item *pIVar2;
  uint bagIndex_00;
  void *method_00;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar1 = GetPropertyID(__this,(uint)bagIndex,method);
  if (iVar1 < 0x51) {
    pIVar2 = (Item *)0x0;
  }
  else {
    if (__this->itemList == (void *)0x0) {
      uVar4 = func_0x00e899f0();
      bagIndex_00 = (uint)((ulonglong)uVar4 >> 0x20);
      pIVar2 = (Item *)GetPropertyID((UserState *)uVar4,bagIndex_00,method_00);
      if ((int)pIVar2 < 0x51) {
        return pIVar2;
      }
      pvVar3 = ((UserState *)uVar4)->bagPosition;
      if (pvVar3 == (void *)0x0) {
        iVar1 = func_0x00e899f0();
        return *(Item **)(iVar1 + 0x5c);
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= bagIndex_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pIVar2 = (Item *)((int)pvVar3 + bagIndex_00 * 4);
      pIVar2->mithril = 0;
      return pIVar2;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    pIVar2 = (Item *)(*(code *)*puStack_14)(uStack_18,iVar1 + -0x51);
  }
  return pIVar2;
}



// void UserState__ClearItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  uint bagIndex_00;
  void *pvVar2;
  
  bagIndex_00 = (uint)bagIndex;
  iVar1 = GetPropertyID(__this,bagIndex_00,method);
  if (iVar1 < 0x51) {
    return;
  }
  pvVar2 = __this->bagPosition;
  if (pvVar2 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= bagIndex_00) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)((int)pvVar2 + bagIndex_00 * 4 + 0x10) = 0;
  return;
}



// WeaponUpgrade_o* UserState__GetWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x184c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponUpgrade * UserState::GetWeaponUpgrade(UserState *__this,void *method)

{
  return __this->weaponUpgrade;
}



// void UserState__RemovePropsFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::RemovePropsFromStorage(UserState *__this,int propID,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int iVar8;
  System_Array *pSVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  char extraout_r2;
  char cVar13;
  undefined1 extraout_r2_00;
  undefined1 extraout_r3;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  iVar8 = GetIndexFromStorage(__this,propID,method);
  if (iVar8 != -1) {
    piVar12 = (int *)__this->storageInfo;
    bVar15 = piVar12 == (int *)0x0;
    cVar13 = extraout_r2;
    if (!bVar15) {
      piVar12 = (int *)((iVar8 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80) +
                       (int)piVar12);
      cVar13 = (char)piVar12[4] + -1;
    }
    if (!bVar15) {
      *(char *)(piVar12 + 4) = cVar13;
      piVar12 = (int *)__this->storageInfo;
    }
    if (bVar15 || piVar12 == (int *)0x0) {
      uVar17 = func_0x00e899f0();
      pSVar9 = *(System_Array **)((int)uVar17 + 0x60);
      if (pSVar9 != (System_Array *)0x0) {
        iVar8 = 0;
        while( true ) {
          iVar10 = System.Array::GetLength(pSVar9,0,(void *)0x0);
          if (iVar10 <= iVar8) {
            return;
          }
          pSVar9 = *(System_Array **)((int)uVar17 + 0x60);
          if (pSVar9 == (System_Array *)0x0) break;
          if ((uint)*(byte *)((int)&pSVar9[2].klass +
                             iVar8 * *(int *)((int)pSVar9->klass + 0x80) *
                             *(int *)((int)pSVar9[1].klass + 8)) ==
              (uint)((ulonglong)uVar17 >> 0x20)) {
            return;
          }
          iVar8 = iVar8 + 1;
        }
        func_0x00e899f0();
      }
      uVar17 = func_0x00e899f0();
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      piVar12 = (int *)uVar17;
      piVar14 = (int *)piVar12[0x18];
      if (piVar14 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar14 + *(int *)(*piVar14 + 0x80) * iVar8 * *(int *)(piVar14[2] + 8) + 0x10) =
             extraout_r2_00;
        piVar12 = (int *)piVar12[0x18];
      }
      if (piVar14 != (int *)0x0 && piVar12 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar12 + (*(int *)(piVar12[2] + 8) * iVar8 + 1) * *(int *)(*piVar12 + 0x80) + 0x10)
             = extraout_r3;
        return;
      }
      iVar8 = func_0x00e899f0();
      pSVar9 = *(System_Array **)(iVar8 + 0x60);
      if (pSVar9 != (System_Array *)0x0) {
        iVar10 = 0;
        while( true ) {
          iVar11 = System.Array::GetLength(pSVar9,0,(void *)0x0);
          if (iVar11 <= iVar10) {
            return;
          }
          pSVar9 = *(System_Array **)(iVar8 + 0x60);
          if (pSVar9 == (System_Array *)0x0) break;
          if (*(char *)((int)&pSVar9[2].klass +
                       iVar10 * *(int *)((int)pSVar9->klass + 0x80) *
                       *(int *)((int)pSVar9[1].klass + 8)) == '\0') {
            return;
          }
          iVar10 = iVar10 + 1;
        }
        func_0x00e899f0();
      }
      iVar8 = func_0x00e899f0();
      iVar10 = *(int *)(iVar8 + 0x40);
      if (*(int *)(iVar8 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_58,0x14);
        iVar11 = (*(code *)*puStack_54)(uStack_58);
        do {
          if (iVar11 < 1) {
            return;
          }
          if (*(int *)(iVar8 + 0x48) == 0) goto LAB_00188048;
          iVar11 = iVar11 + -1;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar11);
          if (iVar2 == 0) goto LAB_00188048;
        } while (iVar10 < *(int *)(iVar2 + 0xc));
        if (*(int *)(iVar8 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0x1f);
          (*(code *)*puStack_54)(uStack_58,iVar11);
          return;
        }
      }
LAB_00188048:
      uVar17 = func_0x00e899f0();
      iVar10 = (int)((ulonglong)uVar17 >> 0x20);
      iVar8 = (int)uVar17;
      if (cRam0141d9c0 == '\0') {
        uVar3 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
        uVar3 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
        cRam0141d9c0 = '\x01';
      }
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar4 == (GameApp *)0x0) ||
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
          (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
         (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0)) {
LAB_00188210:
        iVar8 = func_0x00e899f0();
        if (cRam0141d9c4 == '\x01') {
          iVar10 = *(int *)PTR_DAT_0127cb44;
        }
        else {
          iVar10 = func_0x00e8e7f8(0xd6);
          *(int *)PTR_DAT_0127cb44 = iVar10;
          cRam0141d9c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar11 = 0;
        while( true ) {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) + -1 <= iVar11) break;
          iVar2 = 0;
          while( true ) {
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar10 + 0x50) + 0x54) <= iVar2) break;
            piVar12 = *(int **)(iVar8 + 0x4c);
            if (piVar12 == (int *)0x0) {
              func_0x00e899f0();
              return;
            }
            iVar10 = iVar11 * *(int *)(piVar12[2] + 8) + iVar2;
            iVar2 = iVar2 + 1;
            *(undefined1 *)((int)piVar12 + iVar10 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
            iVar10 = *(int *)puVar1;
          }
          iVar11 = iVar11 + 1;
        }
        return;
      }
      PlayerSkill::GetSkill(pPVar7,0x1a,(void *)0x0);
      if (extraout_r0 <= 0.0) {
        iVar11 = *(int *)puVar1;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 == (GameApp *)0x0) ||
           (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
        goto LAB_00188210;
        bVar15 = GameMode::IsVSMode(__this_00,(void *)0x0);
        if (!bVar15) {
          iVar11 = *(int *)puVar1;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((((pGVar4 == (GameApp *)0x0) ||
               (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
              (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
             (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0
             )) goto LAB_00188210;
          PlayerSkill::GetSkill(pPVar7,5,(void *)0x0);
          puVar1 = PTR_DAT_0127cb44;
          iVar11 = -iVar10;
          uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          uVar16 = FPToFixed(uVar17,0,0,3,0x20);
          iVar11 = (int)uVar16;
          if ((float)uVar17 < 1.0 && 0.0 < (float)uVar17) {
            iVar11 = 1;
          }
          iVar11 = (iVar11 - iVar10) + *(int *)(iVar8 + 0xf8);
          *(int *)(iVar8 + 0xf8) = iVar11;
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          iVar10 = UnityEngine.Mathf::Clamp
                             ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar10 + 0x50) + 0x7c),
                              (void *)0x0);
          *(int *)(iVar8 + 0xf8) = iVar10;
        }
      }
      return;
    }
    iVar8 = *(int *)(piVar12[2] + 8) * iVar8;
    if (*(char *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * (iVar8 + 1) + 0x10) != '\0') {
      return;
    }
    *(undefined1 *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * iVar8 + 0x10) = 0;
  }
  return;
}



// int32_t UserState__GetIndexFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexFromStorage(UserState *__this,int propID,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  PlayerSkill *pPVar8;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  float fVar9;
  System_Array *pSVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  pSVar10 = (System_Array *)__this->storageInfo;
  if (pSVar10 != (System_Array *)0x0) {
    iVar14 = 0;
    while( true ) {
      iVar11 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar11 <= iVar14) {
        return -1;
      }
      pSVar10 = (System_Array *)__this->storageInfo;
      if (pSVar10 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&pSVar10[2].klass +
                         iVar14 * *(int *)((int)pSVar10->klass + 0x80) *
                         *(int *)((int)pSVar10[1].klass + 8)) == propID) {
        return iVar14;
      }
      iVar14 = iVar14 + 1;
    }
    func_0x00e899f0();
  }
  uVar17 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar17 >> 0x20);
  piVar12 = (int *)uVar17;
  piVar15 = (int *)piVar12[0x18];
  if (piVar15 != (int *)0x0) {
    *(undefined1 *)
     ((int)piVar15 + *(int *)(*piVar15 + 0x80) * iVar14 * *(int *)(piVar15[2] + 8) + 0x10) =
         extraout_r2;
    piVar12 = (int *)piVar12[0x18];
  }
  if (piVar15 != (int *)0x0 && piVar12 != (int *)0x0) {
    piVar12 = (int *)((*(int *)(piVar12[2] + 8) * iVar14 + 1) * *(int *)(*piVar12 + 0x80) +
                     (int)piVar12);
    *(undefined1 *)(piVar12 + 4) = extraout_r3;
    return (int)piVar12;
  }
  iVar14 = func_0x00e899f0();
  pSVar10 = *(System_Array **)(iVar14 + 0x60);
  if (pSVar10 != (System_Array *)0x0) {
    iVar11 = 0;
    while( true ) {
      iVar13 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar13 <= iVar11) {
        return -1;
      }
      pSVar10 = *(System_Array **)(iVar14 + 0x60);
      if (pSVar10 == (System_Array *)0x0) break;
      if (*(char *)((int)&pSVar10[2].klass +
                   iVar11 * *(int *)((int)pSVar10->klass + 0x80) *
                   *(int *)((int)pSVar10[1].klass + 8)) == '\0') {
        return iVar11;
      }
      iVar11 = iVar11 + 1;
    }
    func_0x00e899f0();
  }
  iVar14 = func_0x00e899f0();
  iVar11 = *(int *)(iVar14 + 0x40);
  if (*(int *)(iVar14 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_4c,0x14);
    iVar13 = (*(code *)*puStack_48)(uStack_4c);
    do {
      if (iVar13 < 1) {
        return 0;
      }
      if (*(int *)(iVar14 + 0x48) == 0) goto LAB_00188048;
      iVar13 = iVar13 + -1;
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,iVar13);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar11 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar14 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar14 = (*(code *)*puStack_48)(uStack_4c,iVar13);
      return iVar14;
    }
  }
LAB_00188048:
  uVar17 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar17 >> 0x20);
  iVar14 = (int)uVar17;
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
      (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
     (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar14 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar13 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar13) break;
      iVar3 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar3) break;
        piVar12 = *(int **)(iVar14 + 0x4c);
        if (piVar12 == (int *)0x0) {
          iVar14 = func_0x00e899f0();
          return iVar14;
        }
        iVar11 = iVar13 * *(int *)(piVar12[2] + 8) + iVar3;
        iVar3 = iVar3 + 1;
        *(undefined1 *)((int)piVar12 + iVar11 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar13 = iVar13 + 1;
    }
    return iVar11;
  }
  PlayerSkill::GetSkill(pPVar8,0x1a,(void *)0x0);
  fVar9 = extraout_r0;
  if (extraout_r0 <= 0.0) {
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    fVar9 = (float)(uint)bVar2;
    if (fVar9 == 0.0) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar5 == (GameApp *)0x0) ||
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
          (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
         (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar8,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar13 = -iVar11;
      uVar17 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar16 = FPToFixed(uVar17,0,0,3,0x20);
      iVar13 = (int)uVar16;
      if ((float)uVar17 < 1.0 && 0.0 < (float)uVar17) {
        iVar13 = 1;
      }
      iVar13 = (iVar13 - iVar11) + *(int *)(iVar14 + 0xf8);
      *(int *)(iVar14 + 0xf8) = iVar13;
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      fVar9 = (float)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar13,0,*(int *)(*(int *)(iVar11 + 0x50) + 0x7c),
                                (void *)0x0);
      *(float *)(iVar14 + 0xf8) = fVar9;
    }
  }
  return (int)fVar9;
}



// void UserState__SetPropsToStorage (UserState_o* __this, int32_t index, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x184ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPropsToStorage(UserState *__this,int index,int propID,int num,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  PlayerSkill *pPVar8;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int iVar9;
  System_Array *__this_01;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  piVar12 = (int *)__this->storageInfo;
  if (piVar12 != (int *)0x0) {
    *(char *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * index * *(int *)(piVar12[2] + 8) + 0x10) =
         (char)propID;
    __this = (UserState *)__this->storageInfo;
  }
  if (piVar12 != (int *)0x0 && __this != (UserState *)0x0) {
    *(char *)((int)&__this->advertVersion +
             (*(int *)((int)__this->version + 8) * index + 1) * *(int *)((int)__this->klass + 0x80))
         = (char)num;
    return;
  }
  iVar9 = func_0x00e899f0();
  __this_01 = *(System_Array **)(iVar9 + 0x60);
  if (__this_01 != (System_Array *)0x0) {
    iVar11 = 0;
    while( true ) {
      iVar10 = System.Array::GetLength(__this_01,0,(void *)0x0);
      if (iVar10 <= iVar11) {
        return;
      }
      __this_01 = *(System_Array **)(iVar9 + 0x60);
      if (__this_01 == (System_Array *)0x0) break;
      if (*(char *)((int)&__this_01[2].klass +
                   iVar11 * *(int *)((int)__this_01->klass + 0x80) *
                   *(int *)((int)__this_01[1].klass + 8)) == '\0') {
        return;
      }
      iVar11 = iVar11 + 1;
    }
    func_0x00e899f0();
  }
  iVar9 = func_0x00e899f0();
  iVar11 = *(int *)(iVar9 + 0x40);
  if (*(int *)(iVar9 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar10 = (*(code *)*puStack_34)(uStack_38);
    do {
      if (iVar10 < 1) {
        return;
      }
      if (*(int *)(iVar9 + 0x48) == 0) goto LAB_00188048;
      iVar10 = iVar10 + -1;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar11 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar9 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_38,0x1f);
      (*(code *)*puStack_34)(uStack_38,iVar10);
      return;
    }
  }
LAB_00188048:
  uVar14 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
      (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
     (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar9 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar10 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar10) break;
      iVar3 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar3) break;
        piVar12 = *(int **)(iVar9 + 0x4c);
        if (piVar12 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar11 = iVar10 * *(int *)(piVar12[2] + 8) + iVar3;
        iVar3 = iVar3 + 1;
        *(undefined1 *)((int)piVar12 + iVar11 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar10 = iVar10 + 1;
    }
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x1a,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar2) {
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar5 == (GameApp *)0x0) ||
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
          (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
         (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar8,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar10 = -iVar11;
      uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar13 = FPToFixed(uVar14,0,0,3,0x20);
      iVar10 = (int)uVar13;
      if ((float)uVar14 < 1.0 && 0.0 < (float)uVar14) {
        iVar10 = 1;
      }
      iVar10 = (iVar10 - iVar11) + *(int *)(iVar9 + 0xf8);
      *(int *)(iVar9 + 0xf8) = iVar10;
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      iVar11 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,iVar10,0,*(int *)(*(int *)(iVar11 + 0x50) + 0x7c),(void *)0x0)
      ;
      *(int *)(iVar9 + 0xf8) = iVar11;
    }
  }
  return;
}



// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexAvailableFormStorage(UserState *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  PlayerSkill *pPVar9;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  float fVar10;
  int *piVar11;
  System_Array *__this_01;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  __this_01 = (System_Array *)__this->storageInfo;
  uVar5 = 0;
  if (__this_01 != (System_Array *)0x0) {
    iVar13 = 0;
    while( true ) {
      iVar12 = System.Array::GetLength(__this_01,0,(void *)0x0);
      if (iVar12 <= iVar13) {
        return -1;
      }
      __this_01 = (System_Array *)__this->storageInfo;
      if (__this_01 == (System_Array *)0x0) break;
      if (*(char *)((int)&__this_01[2].klass +
                   iVar13 * *(int *)((int)__this_01->klass + 0x80) *
                   *(int *)((int)__this_01[1].klass + 8)) == '\0') {
        return iVar13;
      }
      iVar13 = iVar13 + 1;
    }
    uVar15 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar15 >> 0x20);
    uVar5 = (undefined4)uVar15;
  }
  iVar13 = func_0x00e899f0(uVar5,method);
  iVar12 = *(int *)(iVar13 + 0x40);
  if (*(int *)(iVar13 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    do {
      if (iVar3 < 1) {
        return 0;
      }
      if (*(int *)(iVar13 + 0x48) == 0) goto LAB_00188048;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_30,0x1f);
      iVar4 = (*(code *)*puStack_2c)(uStack_30,iVar3);
      if (iVar4 == 0) goto LAB_00188048;
    } while (iVar12 < *(int *)(iVar4 + 0xc));
    if (*(int *)(iVar13 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_30,0x1f);
      iVar13 = (*(code *)*puStack_2c)(uStack_30,iVar3);
      return iVar13;
    }
  }
LAB_00188048:
  uVar15 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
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
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
      (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0)) ||
     (pPVar9 = Player::GetSkills((Player *)pLVar8,(void *)0x0), pPVar9 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar13 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar12;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = 0;
    while( true ) {
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar12 + 0x50) + 0x50) + -1 <= iVar3) break;
      iVar4 = 0;
      while( true ) {
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar12 + 0x50) + 0x54) <= iVar4) break;
        piVar11 = *(int **)(iVar13 + 0x4c);
        if (piVar11 == (int *)0x0) {
          iVar13 = func_0x00e899f0();
          return iVar13;
        }
        iVar12 = iVar3 * *(int *)(piVar11[2] + 8) + iVar4;
        iVar4 = iVar4 + 1;
        *(undefined1 *)((int)piVar11 + iVar12 * *(int *)(*piVar11 + 0x80) + 0x10) = 1;
        iVar12 = *(int *)puVar1;
      }
      iVar3 = iVar3 + 1;
    }
    return iVar12;
  }
  PlayerSkill::GetSkill(pPVar9,0x1a,(void *)0x0);
  fVar10 = extraout_r0;
  if (extraout_r0 <= 0.0) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    fVar10 = (float)(uint)bVar2;
    if (fVar10 == 0.0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
          (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0)) ||
         (pPVar9 = Player::GetSkills((Player *)pLVar8,(void *)0x0), pPVar9 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar9,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar3 = -iVar12;
      uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar14 = FPToFixed(uVar15,0,0,3,0x20);
      iVar3 = (int)uVar14;
      if ((float)uVar15 < 1.0 && 0.0 < (float)uVar15) {
        iVar3 = 1;
      }
      iVar3 = (iVar3 - iVar12) + *(int *)(iVar13 + 0xf8);
      *(int *)(iVar13 + 0xf8) = iVar3;
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      fVar10 = (float)UnityEngine.Mathf::Clamp
                                ((void *)0x0,iVar3,0,*(int *)(*(int *)(iVar12 + 0x50) + 0x7c),
                                 (void *)0x0);
      *(float *)(iVar13 + 0xf8) = fVar10;
    }
  }
  return (int)fVar10;
}



// Rank_o* UserState__GetRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  Rank *pRVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  PlayerSkill *pPVar10;
  Rank *extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar12 = __this->exp;
  if (__this->rankList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    do {
      if (iVar3 < 1) {
        return (Rank *)0x0;
      }
      if (__this->rankList == (void *)0x0) goto LAB_00188048;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar4 = (*(code *)*puStack_1c)(uStack_20,iVar3);
      if (iVar4 == 0) goto LAB_00188048;
    } while (iVar12 < *(int *)(iVar4 + 0xc));
    if (__this->rankList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      pRVar5 = (Rank *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      return pRVar5;
    }
  }
LAB_00188048:
  uVar15 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  iVar12 = (int)uVar15;
  if (cRam0141d9c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
      (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
     (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar12 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      pRVar5 = *(Rank **)PTR_DAT_0127cb44;
    }
    else {
      pRVar5 = (Rank *)func_0x00e8e7f8(0xd6);
      *(Rank **)PTR_DAT_0127cb44 = pRVar5;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = 0;
    while( true ) {
      if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0))
      {
        func_0x00e97f1c();
        pRVar5 = *(Rank **)puVar1;
      }
      if (*(int *)(pRVar5[4].exp + 0x50) + -1 <= iVar3) break;
      iVar4 = 0;
      while( true ) {
        if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0)
           ) {
          func_0x00e97f1c();
          pRVar5 = *(Rank **)puVar1;
        }
        if (*(int *)(pRVar5[4].exp + 0x54) <= iVar4) break;
        piVar11 = *(int **)(iVar12 + 0x4c);
        if (piVar11 == (int *)0x0) {
          pRVar5 = (Rank *)func_0x00e899f0();
          return pRVar5;
        }
        iVar13 = iVar3 * *(int *)(piVar11[2] + 8) + iVar4;
        iVar4 = iVar4 + 1;
        *(undefined1 *)((int)piVar11 + iVar13 * *(int *)(*piVar11 + 0x80) + 0x10) = 1;
        pRVar5 = *(Rank **)puVar1;
      }
      iVar3 = iVar3 + 1;
    }
    return pRVar5;
  }
  PlayerSkill::GetSkill(pPVar10,0x1a,(void *)0x0);
  pRVar5 = extraout_r0;
  if ((float)extraout_r0 <= 0.0) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    pRVar5 = (Rank *)(uint)bVar2;
    if (pRVar5 == (Rank *)0x0) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar7 == (GameApp *)0x0) ||
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
          (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
         (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar10,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar4 = -iVar3;
      uVar15 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar14 = FPToFixed(uVar15,0,0,3,0x20);
      iVar4 = (int)uVar14;
      if ((float)uVar15 < 1.0 && 0.0 < (float)uVar15) {
        iVar4 = 1;
      }
      iVar4 = (iVar4 - iVar3) + *(int *)(iVar12 + 0xf8);
      *(int *)(iVar12 + 0xf8) = iVar4;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      pRVar5 = (Rank *)UnityEngine.Mathf::Clamp
                                 ((void *)0x0,iVar4,0,*(int *)(*(int *)(iVar3 + 0x50) + 0x7c),
                                  (void *)0x0);
      *(Rank **)(iVar12 + 0xf8) = pRVar5;
    }
  }
  return pRVar5;
}



// System_Collections_Generic_List_Rank__o* UserState__GetRankList (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetRankList(UserState *__this,void *method)

{
  return __this->rankList;
}



// System_Collections_Generic_List_Armor__o* UserState__GetArmorListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *__this_00;
  Rank *pRVar3;
  int iVar4;
  int iVar5;
  Armor *__this_01;
  void *method_00;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar2;
    uVar2 = func_0x00e8e864(0x80000185);
    method = PTR_DAT_0127e2e0;
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar2;
    cRam0141d9ec = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e0);
  pRVar3 = GetRank(__this,__this->exp,method_00);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar6) {
        return __this_00;
      }
      if (__this->armorList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar6);
      if (iVar4 == 0) break;
      iVar7 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar7) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar4);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar7);
        if (__this_01 == (Armor *)0x0) goto LAB_00188ed0;
        bVar1 = Armor::get_Level(__this_01,(void *)0x0);
        if (bVar1 == 0) {
          bVar1 = Armor::get_UnlockLevel(__this_01,(void *)0x0);
          if (pRVar3 == (Rank *)0x0) goto LAB_00188ed0;
          if (bVar1 <= pRVar3->rankID) {
            if (__this_00 == (void *)0x0) goto LAB_00188ed0;
            func_0x00e97d5c(&uStack_28,0x16,__this_00);
            (*(code *)*puStack_24)(uStack_28,__this_01);
          }
        }
        iVar7 = iVar7 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (__this->armorList != (void *)0x0);
  }
LAB_00188ed0:
  func_0x00e899f0();
  return __this_00;
}



// System_Collections_Generic_List_Weapon__o* UserState__GetWeaponListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeaponListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *__this_00;
  Rank *pRVar3;
  int iVar4;
  Weapon *__this_01;
  void *method_00;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar2;
    uVar2 = func_0x00e8e864(0x80000181);
    method = PTR_DAT_0127e2d0;
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar2;
    cRam0141d9f0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2d0);
  pRVar3 = GetRank(__this,__this->exp,method_00);
  if (__this->weaponList != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar5) {
        return __this_00;
      }
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      __this_01 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar5);
      if (__this_01 == (Weapon *)0x0) break;
      bVar1 = Weapon::get_Level(__this_01,(void *)0x0);
      if (bVar1 == 0) {
        bVar1 = Weapon::get_UnlockLevel(__this_01,(void *)0x0);
        if (pRVar3 == (Rank *)0x0) break;
        if (bVar1 <= pRVar3->rankID) {
          if (__this_00 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x16,__this_00);
          (*(code *)*puStack_24)(uStack_28,__this_01);
        }
      }
      iVar5 = iVar5 + 1;
    } while (__this->weaponList != (void *)0x0);
  }
  func_0x00e899f0();
  return __this_00;
}



// uint8_t UserState__GetDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x184fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::GetDeadTimer(UserState *__this,void *method)

{
  return __this->deadTimer;
}



// void UserState__SetDeadTimer (UserState_o* __this, uint8_t timer, const MethodInfo* method);
// RVA 0x184ff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetDeadTimer(UserState *__this,byte timer,void *method)

{
  __this->deadTimer = timer;
  return;
}



// uint8_t UserState__AtomicDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::AtomicDeadTimer(UserState *__this,void *method)

{
  byte bVar1;
  
  bVar1 = (byte)(__this->deadTimer + 1) % 3;
  __this->deadTimer = bVar1;
  return bVar1;
}



// void UserState__AddSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x185020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStage(UserState *__this,short timer,void *method)

{
  short sVar1;
  
  sVar1 = timer + __this->succBossStage;
  if (2 < sVar1) {
    sVar1 = 2;
  }
  __this->succBossStage = sVar1;
  return;
}



// void UserState__AddSuccBossStageGetMithril (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x185034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStageGetMithril(UserState *__this,short timer,void *method)

{
  __this->succBossStageGetMithril = timer + __this->succBossStageGetMithril;
  return;
}



// int32_t UserState__GetSuccSoloBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccSoloBoss(UserState *__this,int level,void *method)

{
  uint uVar1;
  uint uVar2;
  UserState *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = __this->succSoloBoss;
  if (pvVar6 != (void *)0x0) {
    if (level < (int)*(uint *)((int)pvVar6 + 0xc)) {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)((int)pvVar6 + level + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x8c);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x8c);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar7 = *(int *)(iVar7 + 0x8c);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar1 + 0x10) = 2;
        return iVar7 + uVar1;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x8c);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar7 + 0xc)) {
      if (*(uint *)(iVar7 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar7 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2_00;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x90);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar7 = *(int *)(iVar7 + 0x90);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar1 + 0x10) = 2;
        return iVar7 + uVar1;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar7 + 0xc)) {
      if (*(uint *)(iVar7 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar7 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2_01;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x94);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar8 = *(int *)(iVar7 + 0x94);
      iVar7 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar1 + 0x10) = 5;
        return iVar8 + uVar1;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2_02;
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_03;
  }
  pvVar4 = __this_00->bagPosition;
  if (pvVar4 != (void *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar4 + 0xc) <= iVar8) goto LAB_001892de;
      uVar1 = GetPropertyID(__this_00,iVar8,pvVar6);
      pvVar4 = __this_00->bagPosition;
      iVar7 = iVar7 + (uVar1 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar6 = extraout_r2_04;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,iVar7);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar1 = 0;
    iVar8 = 0;
    pvVar4 = extraout_r2_05;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar8) {
        return iVar7;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar4);
      pvVar4 = extraout_r2_06;
      if (-1 < iVar5) {
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar4 = extraout_r2_07;
        }
        *(int *)(iVar7 + 0x10 + uVar1 * 4) = iVar5;
        uVar1 = uVar1 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return iVar7;
}



// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccSoloBossStage(UserState *__this,int level,void *method)

{
  uint uVar1;
  UserState *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = __this->succSoloBoss;
  if (pvVar6 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= level) {
      return;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar6 + level + 0x10) = *(char *)((int)pvVar6 + level + 0x10) + '\x01';
    pvVar6 = __this->succSoloBoss;
    if (pvVar6 != (void *)0x0) {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)((int)pvVar6 + level + 0x10) < 3) {
        return;
      }
      pvVar6 = __this->succSoloBoss;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar6 + level + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x8c);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    uVar1 = *(uint *)(iVar7 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2_00;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x90);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 3) {
        return;
      }
      iVar7 = *(int *)(iVar7 + 0x90);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar4 + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    uVar1 = *(uint *)(iVar7 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2_01;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x94);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 6) {
        return;
      }
      iVar8 = *(int *)(iVar7 + 0x94);
      iVar7 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar4 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2_02;
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_03;
  }
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar8) goto LAB_001892de;
      uVar4 = GetPropertyID(__this_00,iVar8,pvVar6);
      pvVar3 = __this_00->bagPosition;
      iVar7 = iVar7 + (uVar4 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar6 = extraout_r2_04;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar7 = func_0x00e860a0(uVar2,iVar7);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar4 = 0;
    iVar8 = 0;
    pvVar3 = extraout_r2_05;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar8) {
        return;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar3);
      pvVar3 = extraout_r2_06;
      if (-1 < iVar5) {
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar3 = extraout_r2_07;
        }
        *(int *)(iVar7 + 0x10 + uVar4 * 4) = iVar5;
        uVar4 = uVar4 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__SetSuccSoloBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x1850d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccSoloBoss(UserState *__this,int levelId,int timer,void *method)

{
  uint uVar1;
  UserState *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar7 = __this->succSoloBoss;
  if (pvVar7 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= levelId) {
      return;
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= (uint)levelId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar7 + levelId + 0x10) = (char)timer;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x90);
  if (iVar6 != 0) {
    uVar1 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x90);
  if (iVar6 != 0) {
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar4 + 0x10) = extraout_r2;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  iVar8 = *(int *)(iVar6 + 0x90);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar6 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 3) {
        return;
      }
      iVar6 = *(int *)(iVar6 + 0x90);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar4 + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    uVar1 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar4 + 0x10) = extraout_r2_00;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  iVar8 = *(int *)(iVar6 + 0x94);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar6 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 6) {
        return;
      }
      iVar8 = *(int *)(iVar6 + 0x94);
      iVar6 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar4 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar7 = extraout_r2_01;
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
    pvVar7 = extraout_r2_02;
  }
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar6 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar8) goto LAB_001892de;
      uVar4 = GetPropertyID(__this_00,iVar8,pvVar7);
      pvVar3 = __this_00->bagPosition;
      iVar6 = iVar6 + (uVar4 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar7 = extraout_r2_03;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar6 = func_0x00e860a0(uVar2,iVar6);
  pvVar7 = __this_00->bagPosition;
  if (pvVar7 != (void *)0x0) {
    uVar4 = 0;
    iVar8 = 0;
    pvVar3 = extraout_r2_04;
    do {
      if (*(int *)((int)pvVar7 + 0xc) <= iVar8) {
        return;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar3);
      pvVar3 = extraout_r2_05;
      if (-1 < iVar5) {
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar3 = extraout_r2_06;
        }
        *(int *)(iVar6 + 0x10 + uVar4 * 4) = iVar5;
        uVar4 = uVar4 + 1;
      }
      pvVar7 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar7 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// int32_t UserState__GetSuccCoopBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBoss(UserState *__this,int level,void *method)

{
  uint uVar1;
  uint uVar2;
  UserState *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = __this->succCoopBoss;
  if (pvVar6 != (void *)0x0) {
    if (level < (int)*(uint *)((int)pvVar6 + 0xc)) {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)((int)pvVar6 + level + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (2 < uVar1) {
      uVar1 = 2;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x90);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 3) {
        return uVar2;
      }
      iVar7 = *(int *)(iVar7 + 0x90);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar1 + 0x10) = 2;
        return iVar7 + uVar1;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    if ((int)uVar1 < (int)*(uint *)(iVar7 + 0xc)) {
      if (*(uint *)(iVar7 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)(iVar7 + uVar1 + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2_00;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x94);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar8 = *(int *)(iVar7 + 0x94);
      iVar7 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar1 + 0x10) = 5;
        return iVar8 + uVar1;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2_01;
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_02;
  }
  pvVar4 = __this_00->bagPosition;
  if (pvVar4 != (void *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar4 + 0xc) <= iVar8) goto LAB_001892de;
      uVar1 = GetPropertyID(__this_00,iVar8,pvVar6);
      pvVar4 = __this_00->bagPosition;
      iVar7 = iVar7 + (uVar1 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar6 = extraout_r2_03;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,iVar7);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar1 = 0;
    iVar8 = 0;
    pvVar4 = extraout_r2_04;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar8) {
        return iVar7;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar4);
      pvVar4 = extraout_r2_05;
      if (-1 < iVar5) {
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar4 = extraout_r2_06;
        }
        *(int *)(iVar7 + 0x10 + uVar1 * 4) = iVar5;
        uVar1 = uVar1 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return iVar7;
}



// void UserState__SetSuccCoopBoss (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x185130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBoss(UserState *__this,int levelId,int timer,void *method)

{
  uint uVar1;
  UserState *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar7 = __this->succCoopBoss;
  if (pvVar7 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= levelId) {
      return;
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= (uint)levelId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar7 + levelId + 0x10) = (char)timer;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  iVar8 = *(int *)(iVar6 + 0x90);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar6 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 3) {
        return;
      }
      iVar6 = *(int *)(iVar6 + 0x90);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + uVar4 + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    uVar1 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar4 + 0x10) = extraout_r2;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  iVar8 = *(int *)(iVar6 + 0x94);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar6 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 6) {
        return;
      }
      iVar8 = *(int *)(iVar6 + 0x94);
      iVar6 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar4 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar7 = extraout_r2_00;
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
    pvVar7 = extraout_r2_01;
  }
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar6 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar8) goto LAB_001892de;
      uVar4 = GetPropertyID(__this_00,iVar8,pvVar7);
      pvVar3 = __this_00->bagPosition;
      iVar6 = iVar6 + (uVar4 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar7 = extraout_r2_02;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar6 = func_0x00e860a0(uVar2,iVar6);
  pvVar7 = __this_00->bagPosition;
  if (pvVar7 != (void *)0x0) {
    uVar4 = 0;
    iVar8 = 0;
    pvVar3 = extraout_r2_03;
    do {
      if (*(int *)((int)pvVar7 + 0xc) <= iVar8) {
        return;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar3);
      pvVar3 = extraout_r2_04;
      if (-1 < iVar5) {
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar3 = extraout_r2_05;
        }
        *(int *)(iVar6 + 0x10 + uVar4 * 4) = iVar5;
        uVar4 = uVar4 + 1;
      }
      pvVar7 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar7 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__AddSuccCoopBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x18515c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossStage(UserState *__this,int level,void *method)

{
  uint uVar1;
  UserState *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar7 = __this->succCoopBoss;
  if (pvVar7 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar7 + 0xc) <= level) {
      return;
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar7 + level + 0x10) = *(char *)((int)pvVar7 + level + 0x10) + '\x01';
    pvVar7 = __this->succCoopBoss;
    if (pvVar7 != (void *)0x0) {
      if (*(uint *)((int)pvVar7 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)((int)pvVar7 + level + 0x10) < 3) {
        return;
      }
      pvVar7 = __this->succCoopBoss;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) <= (uint)level) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar7 + level + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    uVar1 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0x94);
  if (iVar6 != 0) {
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar4 + 0x10) = extraout_r2;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  iVar8 = *(int *)(iVar6 + 0x94);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar6 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 6) {
        return;
      }
      iVar8 = *(int *)(iVar6 + 0x94);
      iVar6 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar4 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar7 = extraout_r2_00;
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
    pvVar7 = extraout_r2_01;
  }
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar6 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar8) goto LAB_001892de;
      uVar4 = GetPropertyID(__this_00,iVar8,pvVar7);
      pvVar3 = __this_00->bagPosition;
      iVar6 = iVar6 + (uVar4 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar7 = extraout_r2_02;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar6 = func_0x00e860a0(uVar2,iVar6);
  pvVar7 = __this_00->bagPosition;
  if (pvVar7 != (void *)0x0) {
    uVar4 = 0;
    iVar8 = 0;
    pvVar3 = extraout_r2_03;
    do {
      if (*(int *)((int)pvVar7 + 0xc) <= iVar8) {
        return;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar3);
      pvVar3 = extraout_r2_04;
      if (-1 < iVar5) {
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar3 = extraout_r2_05;
        }
        *(int *)(iVar6 + 0x10 + uVar4 * 4) = iVar5;
        uVar4 = uVar4 + 1;
      }
      pvVar7 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar7 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// int32_t UserState__GetSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x1851c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  uint uVar1;
  uint uVar2;
  UserState *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = __this->succCoopBossGetMithril;
  if (pvVar6 != (void *)0x0) {
    if (level < (int)*(uint *)((int)pvVar6 + 0xc)) {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = (uint)*(byte *)((int)pvVar6 + level + 0x10);
    }
    else {
      uVar1 = 0;
    }
    if (5 < uVar1) {
      uVar1 = 5;
    }
    return uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(iVar7 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar1 + 0x10) = extraout_r2;
    return iVar7 + uVar1;
  }
  uVar9 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x94);
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + 0xc);
    if ((int)uVar2 <= (int)uVar1) {
      return uVar2;
    }
    if (uVar2 <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar1 + 0x10) = *(char *)(iVar8 + uVar1 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = (uint)*(byte *)(iVar8 + uVar1 + 0x10);
      if (uVar2 < 6) {
        return uVar2;
      }
      iVar8 = *(int *)(iVar7 + 0x94);
      iVar7 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar1 + 0x10) = 5;
        return iVar8 + uVar1;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2_00;
  if (cRam0141d9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_01;
  }
  pvVar4 = __this_00->bagPosition;
  if (pvVar4 != (void *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar4 + 0xc) <= iVar8) goto LAB_001892de;
      uVar1 = GetPropertyID(__this_00,iVar8,pvVar6);
      pvVar4 = __this_00->bagPosition;
      iVar7 = iVar7 + (uVar1 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar6 = extraout_r2_02;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,iVar7);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar1 = 0;
    iVar8 = 0;
    pvVar4 = extraout_r2_03;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar8) {
        return iVar7;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar4);
      pvVar4 = extraout_r2_04;
      if (-1 < iVar5) {
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar4 = extraout_r2_05;
        }
        *(int *)(iVar7 + 0x10 + uVar1 * 4) = iVar5;
        uVar1 = uVar1 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return iVar7;
}



// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x1851f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,int levelId,int timer,void *method)

{
  UserState *__this_00;
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  
  pvVar6 = __this->succCoopBossGetMithril;
  if (pvVar6 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= levelId) {
      return;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)levelId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar6 + levelId + 0x10) = (char)timer;
    return;
  }
  uVar8 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar7 = *(int *)(iVar5 + 0x94);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar3) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar7 + uVar3 + 0x10) = *(char *)(iVar7 + uVar3 + 0x10) + '\x01';
    iVar7 = *(int *)(iVar5 + 0x94);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar7 + uVar3 + 0x10) < 6) {
        return;
      }
      iVar7 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar3 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2;
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_00;
  }
  pvVar2 = __this_00->bagPosition;
  if (pvVar2 != (void *)0x0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar7) goto LAB_001892de;
      uVar3 = GetPropertyID(__this_00,iVar7,pvVar6);
      pvVar2 = __this_00->bagPosition;
      iVar5 = iVar5 + (uVar3 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
      pvVar6 = extraout_r2_01;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar5 = func_0x00e860a0(uVar1,iVar5);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar3 = 0;
    iVar7 = 0;
    pvVar2 = extraout_r2_02;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar7) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,iVar7,pvVar2);
      pvVar2 = extraout_r2_03;
      if (-1 < iVar4) {
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = extraout_r2_04;
        }
        *(int *)(iVar5 + 0x10 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar7 = iVar7 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__AddSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x18521c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  UserState *__this_00;
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *pvVar5;
  int iVar6;
  int bagIndex;
  
  pvVar5 = __this->succCoopBossGetMithril;
  if (pvVar5 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= level) {
      return;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar5 + level + 0x10) = *(char *)((int)pvVar5 + level + 0x10) + '\x01';
    pvVar5 = __this->succCoopBossGetMithril;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)((int)pvVar5 + level + 0x10) < 6) {
        return;
      }
      pvVar5 = __this->succCoopBossGetMithril;
      __this = (UserState *)0x0;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar5 + level + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar5 = extraout_r2;
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  pvVar2 = __this_00->bagPosition;
  if (pvVar2 != (void *)0x0) {
    __this = (UserState *)0x0;
    iVar6 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar6) goto LAB_001892de;
      uVar3 = GetPropertyID(__this_00,iVar6,pvVar5);
      pvVar2 = __this_00->bagPosition;
      __this = (UserState *)((int)&__this->klass + (uVar3 >> 0x1f ^ 1));
      iVar6 = iVar6 + 1;
      pvVar5 = extraout_r2_01;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar6 = func_0x00e860a0(uVar1,__this);
  pvVar5 = __this_00->bagPosition;
  if (pvVar5 != (void *)0x0) {
    uVar3 = 0;
    bagIndex = 0;
    pvVar2 = extraout_r2_02;
    do {
      if (*(int *)((int)pvVar5 + 0xc) <= bagIndex) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,bagIndex,pvVar2);
      pvVar2 = extraout_r2_03;
      if (-1 < iVar4) {
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = extraout_r2_04;
        }
        *(int *)(iVar6 + 0x10 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
      }
      pvVar5 = __this_00->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar5 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// System_Int32_array* UserState__GetPropsInBag (UserState_o* __this, const MethodInfo* method);
// RVA 0x185280

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetPropsInBag(UserState *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_00;
  undefined *unaff_r5;
  int iVar6;
  
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    method = PTR_DAT_0127c75c;
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    in_r2 = extraout_r2;
  }
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    unaff_r5 = (undefined *)0x0;
    iVar6 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar6) goto LAB_001892de;
      uVar3 = GetPropertyID(__this,iVar6,in_r2);
      method = (void *)(uVar3 >> 0x1f ^ 1);
      pvVar2 = __this->bagPosition;
      unaff_r5 = unaff_r5 + (int)method;
      iVar6 = iVar6 + 1;
      in_r2 = extraout_r2_00;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0(0,method);
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,unaff_r5);
  pvVar4 = __this->bagPosition;
  if (pvVar4 != (void *)0x0) {
    uVar3 = 0;
    iVar6 = 0;
    method_00 = extraout_r2_01;
    do {
      if (*(int *)((int)pvVar4 + 0xc) <= iVar6) {
        return pvVar2;
      }
      iVar5 = GetPropertyID(__this,iVar6,method_00);
      method_00 = extraout_r2_02;
      if (-1 < iVar5) {
        if (pvVar2 == (void *)0x0) break;
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r2_03;
        }
        *(int *)((int)pvVar2 + uVar3 * 4 + 0x10) = iVar5;
        uVar3 = uVar3 + 1;
      }
      pvVar4 = __this->bagPosition;
      iVar6 = iVar6 + 1;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
  return pvVar2;
}



// System_Collections_Generic_List_Item__o* UserState__GetItem (UserState_o* __this, const MethodInfo* method);
// RVA 0x185350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetItem(UserState *__this,void *method)

{
  return __this->itemList;
}



// System_Collections_Generic_List_ArmorRewards__o* UserState__GetArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x185354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorRewards(UserState *__this,void *method)

{
  return __this->armorRewardList;
}



// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x185358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddUseMithril(UserState *__this,int addmithril,void *method)

{
  int iVar1;
  int value;
  
  if (cRam0141d9f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar1;
    cRam0141d9f8 = '\x01';
  }
  value = addmithril + __this->usemithrils;
  __this->usemithrils = value;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  iVar1 = UnityEngine.Mathf::Clamp
                    ((void *)0x0,value,0,*(int *)(*(int *)(iVar1 + 0x50) + 0x80),(void *)0x0);
  __this->usemithrils = iVar1;
  return;
}



// void UserState__AddGameTime (UserState_o* __this, int32_t atime, const MethodInfo* method);
// RVA 0x1853e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddGameTime(UserState *__this,int atime,void *method)

{
  __this->gametime = atime + __this->gametime;
  return;
}



// void UserState__AddShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x1853ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddShowMovieTime(UserState *__this,void *method)

{
  __this->showmovietime = __this->showmovietime + 1;
  return;
}



// void UserState__AddExp (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x185400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExp(UserState *__this,int exp,void *method)

{
  __this->exp = exp + __this->exp;
  return;
}



// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x185408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddCash(UserState *__this,int _cash,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  int iVar5;
  
  if (cRam0141da10 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar4;
    cRam0141da10 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar4 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cb44;
    method_00 = extraout_r1;
  }
  iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x78);
  iVar4 = GetCash(__this,method_00);
  iVar4 = UnityEngine.Mathf::Min((void *)0x0,iVar5,iVar4 + _cash,(void *)0x0);
  if (cRam0141da0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar2;
    cRam0141da0c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  iVar4 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar5 + 0x50) + 0x78),iVar4,(void *)0x0);
  pSVar3 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar4,*(System_String **)PTR_DAT_0127e6a0,(void *)0x0);
  __this->cash = pSVar3;
  return;
}



// void UserState__Buy (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x18548c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Buy(UserState *__this,int price,void *method)

{
  int iVar1;
  AchievementState *pAVar2;
  uint uVar3;
  void *method_00;
  void *pvVar4;
  void *extraout_r1;
  void *method_01;
  AchievementState *__this_00;
  int iVar5;
  void *pvVar6;
  int iVar7;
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
  AchievementState *pAStack_24;
  void *pvStack_20;
  undefined4 uStack_18;
  
  piVar9 = (int *)((int)register0x00000054 + -0x10);
  if (cRam0141da14 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar1;
    cRam0141da14 = '\x01';
  }
  pvVar4 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (pvVar4 = *(void **)(iVar1 + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb44;
    pvVar4 = extraout_r1;
  }
  iVar7 = *(int *)(*(int *)(iVar1 + 0x50) + 0x78);
  iVar1 = GetCash(__this,pvVar4);
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,iVar7,iVar1 - price,(void *)0x0);
  SetCash(__this,iVar1,method_01);
  pAVar2 = __this-><Achievement>k__BackingField;
  if (pAVar2 == (AchievementState *)0x0) {
    pAVar2 = (AchievementState *)func_0x00e899f0();
  }
  pAVar2->wasteMoney = pAVar2->wasteMoney + price;
  AchievementState::CheckAchievement_WasteOneMillion(pAVar2,(void *)price);
  pppuVar8 = (undefined4 ***)((int)register0x00000054 + -8);
  pvVar4 = pAVar2->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (pAVar2->wasteMoney < 10000000) {
        return;
      }
      pvVar4 = pAVar2->acheivements;
      if (pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar4 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar2 = pAVar2->acheivements;
        }
        if (iVar1 != 0 && pAVar2 != (AchievementState *)0x0) {
          if ((uint)pAVar2->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar2->rebirthTimes != 0) {
            *(undefined1 *)(pAVar2->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  __this_00 = (AchievementState *)uVar10;
  iVar1 = 0x1542cb;
  pvVar6 = __this_00->bossKills;
  pAStack_24 = pAVar2;
  pvStack_20 = pvVar4;
  uStack_18 = pppuVar8;
  if (pvVar6 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    puStack_2c = &uStack_18;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        uStack_34 = uVar10;
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = uStack_34;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar5 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            uStack_34 = uVar10;
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = uStack_34;
          }
          if (*(int *)(iVar5 + 0x10) != 1) {
            iVar5 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar5 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            if (*(int *)(iVar5 + 0x14) != 1) {
              iVar5 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar5 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar5 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
              }
              if (*(int *)(iVar5 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            iVar5 = *(int *)(iVar7 + 0x18);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar5 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_34 = uVar10;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar9 = &iStack_44;
    pppuVar8 = &ppuStack_3c;
    pvVar4 = pAVar2->acheivements;
    iStack_44 = iVar1;
    iStack_40 = iVar7;
    ppuStack_3c = &puStack_2c;
    if (pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar4 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar4 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar6 = pAVar2->bossKills;
        pvVar4 = (void *)0x0;
        if (pvVar6 != (void *)0x0) {
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar6 + 0x10) != 10) {
            pvVar6 = pAVar2->bossKills;
            pvVar4 = (void *)0x0;
            if (pvVar6 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar6 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar6 + 0x14) != 10) {
              pvVar6 = pAVar2->bossKills;
              pvVar4 = (void *)0x0;
              if (pvVar6 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar6 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar6 + 0x18) != 10) {
                return;
              }
            }
          }
          pvVar4 = pAVar2->acheivements;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)((int)pvVar4 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (iVar1 != 0 && pAVar2 != (AchievementState *)0x0) {
              if ((uint)pAVar2->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar2[1].combo != 0) {
                *(undefined1 *)(pAVar2[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar1 = 0x15446d;
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (void *)(*(int *)((int)pvVar6 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar6 + uVar3 * 4 + 0x10) = pvVar4;
    AchievementState::CheckAchievement_BossKiller(__this_00,pvVar4);
    AchievementState::CheckAchievement_KillBoss10(__this_00,method_00);
    pAVar2 = pAStack_24;
    pvVar4 = pvStack_20;
    pppuVar8 = uStack_18;
  }
  piVar9[-1] = iVar1;
  piVar9[-2] = (int)pppuVar8;
  piVar9[-3] = (int)pvVar4;
  piVar9[-4] = (int)pAVar2;
  pvVar4 = __this_00->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar4 = __this_00->bossKills;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + 0x10) != 100) {
          pvVar4 = __this_00->bossKills;
          if (pvVar4 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 100) {
            pvVar4 = __this_00->bossKills;
            if (pvVar4 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar4 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar4 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar4 = __this_00->acheivements;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar4 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::BuyWithMithril(UserState *__this,int price,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  UserState *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da18;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a5c4;
  puStack_70 = &UNK_0018963d;
  iStack_a0 = price;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da18 = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  method_00 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    method_00 = *(void **)(iVar3 + 0x60);
    piStack_a4 = (int *)PTR_DAT_0127cb44;
    if (method_00 == (void *)0x0) {
      uStack_90 = 1;
      pUStack_9c = __this;
      func_0x00e97f1c();
      iVar3 = *piStack_a4;
      method_00 = extraout_r1;
      __this = pUStack_9c;
    }
  }
  piStack_a4 = *(int **)(*(int *)(iVar3 + 0x50) + 0x80);
  uStack_90 = 2;
  pUStack_9c = __this;
  iVar3 = GetMithril(__this,method_00);
  uStack_90 = 3;
  iVar3 = UnityEngine.Mathf::Min((void *)0x0,(int)piStack_a4,iVar3 - iStack_a0,(void *)0x0);
  uStack_90 = 4;
  SetMithril(pUStack_9c,iVar3,method_01);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void UserState__SetBattleStates (UserState_o* __this, IBattleState_array* states, const MethodInfo* method);
// RVA 0x185690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBattleStates(UserState *__this,void *states,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (states == (void *)0x0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    iVar3 = 4;
    while( true ) {
      uVar5 = iVar3 - 4;
      if (*(int *)((int)states + 0xc) <= (int)uVar5) break;
      pvVar4 = __this->battleStates;
      if (pvVar4 == (void *)0x0) goto LAB_0018972a;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)((int)states + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar4 + iVar3 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)((int)states + iVar3 * 4);
      func_0x00e97d9c(&uStack_28,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}



// void UserState__WriteBagPositionBuffer (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBagPositionBuffer(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  uint uVar5;
  
  if (cRam0141da20 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da20 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 4) <= (int)uVar5) {
      return;
    }
    pvVar4 = __this->bagPosition;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + uVar5 * 4 + 0x10),method);
    uVar5 = uVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  uint uVar5;
  
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    pvVar4 = __this->avatar;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + uVar5 * 4 + 0x10),method);
    uVar5 = uVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WritePropsOwnNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1858a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WritePropsOwnNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  int iVar4;
  
  if (cRam0141da28 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da28 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0xc) <= iVar4) break;
    iVar3 = GetNumFromStorage(__this,iVar4 + 0x52,method);
    if (buffer == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      return;
    }
    BytesBuffer::AddByte(buffer,(byte)iVar3,method_00);
    iVar4 = iVar4 + 1;
    method = extraout_r2_00;
  }
  return;
}



// void UserState__WriteWeaponOwnState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteWeaponOwnState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte bVar2;
  Weapon *__this_00;
  undefined4 uVar3;
  int iVar4;
  Armor *__this_01;
  BytesBuffer *__this_02;
  void *method_00;
  void *method_01;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar5 = 0;
  while (__this->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar5);
    if ((__this_00 == (Weapon *)0x0) ||
       (bVar2 = Weapon::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,bVar2,method_00);
    iVar5 = iVar5 + 1;
    if (0x2e < iVar5) {
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_02 = (BytesBuffer *)((ulonglong)uVar6 >> 0x20);
  puStack_3c = (undefined1 *)&uStack_20;
  if (cRam0141da2c == '\0') {
    puStack_3c = (undefined1 *)&uStack_20;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da2c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x34) <= iVar5) {
      return;
    }
    if (*(int *)((int)uVar6 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    iVar4 = (*(code *)*puStack_40)(uStack_44,0);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    __this_01 = (Armor *)(*(code *)*puStack_40)(uStack_44,iVar5);
    if ((__this_01 == (Armor *)0x0) ||
       (bVar2 = Armor::get_Level(__this_01,(void *)0x0), __this_02 == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(__this_02,bVar2,method_01);
    iVar5 = iVar5 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateHead (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateHead(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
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
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,0);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateBody (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateBody(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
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
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,1);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateArm (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateArm(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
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
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,2);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateFoot (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185b8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateFoot(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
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
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,3);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteArmorOwnStateBag (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateBag(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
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
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,4);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteBagMaxNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBagMaxNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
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
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  method_00 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
    method_00 = extraout_r2_00;
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar4 = *(int *)((int)uVar7 + 0x24);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar4 + uVar5 * 4 + 0x10),method_00);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteExp (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteExp(UserState *__this,BytesBuffer *buffer,void *method)

{
  void *pvVar1;
  int iVar2;
  System_Array *array;
  void *method_00;
  int extraout_r1;
  int value;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r11;
  undefined4 uVar4;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  value = *(int *)((int)uVar5 + 0x40);
  pvVar1 = (void *)((ulonglong)uVar5 >> 0x20);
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
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar5 = func_0x00e899f0();
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)pvVar1;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    pvVar1 = method_00;
  }
  uVar3 = *(undefined4 *)((int)pvVar1 + 8);
  uVar4 = *(undefined4 *)((int)pvVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteCash (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteCash(UserState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  System_Array *array;
  int value;
  void *method_00;
  int extraout_r1;
  void *unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  while( true ) {
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar4 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar4 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar4 = *puVar4;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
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
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    unaff_lr = 0x189dd1;
    uVar5 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r4 = method_00;
    unaff_r7 = puVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  }
  uVar2 = *(undefined4 *)((int)method_00 + 8);
  uVar3 = *(undefined4 *)((int)method_00 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar2,uVar3);
  *(int *)((int)method_00 + 0xc) = *(int *)((int)method_00 + 0xc) + 4;
  return;
}



// void UserState__WriteMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteMithril(UserState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  System_Array *array;
  int iVar2;
  BytesBuffer *method_00;
  int extraout_r1;
  int extraout_r1_00;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  void *pvVar3;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  iVar2 = GetMithril(__this,buffer);
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00e899f0();
    iVar2 = extraout_r1_00;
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
    array = System.BitConverter::GetBytes((void *)0x0,iVar2,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar4 = func_0x00e899f0();
    method_00 = (BytesBuffer *)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)buffer;
    iVar2 = GetCash((UserState *)uVar4,method_00);
    if (method_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
      iVar2 = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    buffer = method_00;
  }
  pvVar3 = buffer->bytes;
  iVar2 = buffer->offset;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),pvVar3,iVar2);
  buffer->offset = buffer->offset + 4;
  return;
}



// void UserState__WriteEnergy (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteEnergy(UserState *__this,BytesBuffer *buffer,void *method)

{
  void *pvVar1;
  int iVar2;
  System_Array *array;
  void *method_00;
  int extraout_r1;
  int value;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  value = *(int *)((int)uVar5 + 0xf8);
  pvVar1 = (void *)((ulonglong)uVar5 >> 0x20);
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
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar5 = func_0x00e899f0();
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)pvVar1;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    pvVar1 = method_00;
  }
  uVar3 = *(undefined4 *)((int)pvVar1 + 8);
  uVar4 = *(undefined4 *)((int)pvVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteSaveNum (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSaveNum(UserState *__this,BytesBuffer *buffer,void *method)

{
  void *pvVar1;
  int iVar2;
  System_Array *array;
  void *method_00;
  int extraout_r1;
  int value;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 uVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  value = *(int *)((int)uVar5 + 0x44);
  pvVar1 = (void *)((ulonglong)uVar5 >> 0x20);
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
    array = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,array,(void *)0x0);
    if (array != (System_Array *)0x0) break;
    uVar5 = func_0x00e899f0();
    method_00 = (void *)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189dd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x30) = (int)pvVar1;
    value = GetCash((UserState *)uVar5,method_00);
    if (method_00 == (void *)0x0) {
      func_0x00e899f0();
      value = extraout_r1;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r5 = 0;
    pvVar1 = method_00;
  }
  uVar3 = *(undefined4 *)((int)pvVar1 + 8);
  uVar4 = *(undefined4 *)((int)pvVar1 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,array);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
            (*(undefined4 *)((int)register0x00000054 + -0x24),uVar3,uVar4);
  *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + 4;
  return;
}



// void UserState__WriteLevelId (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteLevelId(UserState *__this,BytesBuffer *buffer,void *method)

{
  short value;
  int iVar1;
  System_Array *pSVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar5;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 unaff_lr;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar7 = func_0x00e899f0();
  }
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  value = *(short *)((int)uVar7 + 0x82);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar5 = *(undefined4 *)(iVar3 + 8);
      uVar6 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar5,uVar6);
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
    uVar4 = *(uint *)((int)uVar7 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = unaff_r8;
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
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar4,*(void **)((int)register0x00000054 + -0x48));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    value = *(short *)((int)uVar7 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar4;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 8);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar5,uVar6);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDate(UserState *__this,BytesBuffer *buffer,void *method)

{
  short value;
  int iVar1;
  int iVar2;
  System_Array *pSVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar6;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(buffer,__this);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar4 = *(undefined4 *)((int)uVar8 + 0x78);
    uVar5 = *(uint *)((int)uVar8 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db24 == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar2;
      cRam0141db24 = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar5,*(void **)((int)register0x00000054 + -0x24));
    System.Array::Reverse((void *)0x0,pSVar3,(void *)0x0);
    if (pSVar3 != (System_Array *)0x0) {
      uVar4 = *(undefined4 *)(iVar1 + 8);
      uVar6 = *(undefined4 *)(iVar1 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar3);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar4,uVar6);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 8;
      return;
    }
    uVar8 = func_0x00e899f0();
    puVar7 = (undefined4 *)((int)register0x00000054 + -0x28);
    *puVar7 = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar8 >> 0x20);
    value = *(short *)((int)uVar8 + 0x72);
    *puVar7 = *puVar7;
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar1;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = uVar5;
    unaff_r6 = 0x141db1c;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar3,(void *)0x0);
    if (pSVar3 != (System_Array *)0x0) break;
    unaff_lr = 0x189f09;
    uVar8 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r8 = uVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar3);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar4,uVar6);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  return;
}



// void UserState__WriteBossKillTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossKillTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  short value;
  int iVar1;
  System_Array *pSVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar5;
  uint unaff_r8;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(buffer,__this);
  while( true ) {
    puVar7 = (undefined4 *)((int)register0x00000054 + -4);
    *puVar7 = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    value = *(short *)((int)uVar8 + 0x72);
    *puVar7 = *puVar7;
    *(int *)((int)register0x00000054 + -8) = *(int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar5 = *(undefined4 *)(iVar3 + 8);
      uVar6 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar5,uVar6);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 2;
      return;
    }
    uVar8 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x189f09;
    *(int *)((int)register0x00000054 + -0x2c) = (int)((int)register0x00000054 + -8);
    if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
      uVar8 = func_0x00e899f0();
    }
    unaff_r4 = (int)((ulonglong)uVar8 >> 0x20);
    unaff_r6 = *(undefined4 *)((int)uVar8 + 0x78);
    uVar4 = *(uint *)((int)uVar8 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = unaff_r8;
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
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar4,*(void **)((int)register0x00000054 + -0x48));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    unaff_lr = 0x189fd1;
    uVar8 = func_0x00e899f0();
    unaff_r5 = 0;
    unaff_r8 = uVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 8);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar5,uVar6);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteBossDropMithrilTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDropMithrilTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  short value;
  int iVar1;
  System_Array *pSVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  uint unaff_r8;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar7 = func_0x00e899f0();
  }
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  value = *(short *)((int)uVar7 + 0x74);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141db1c == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e1dc;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2c8);
      *(int *)PTR_DAT_0127e1dc = iVar1;
      cRam0141db1c = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) {
      uVar5 = *(undefined4 *)(iVar3 + 8);
      uVar6 = *(undefined4 *)(iVar3 + 0xc);
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),9,pSVar2);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                (*(undefined4 *)((int)register0x00000054 + -0x24),uVar5,uVar6);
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
    uVar4 = *(uint *)((int)uVar7 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(int *)((int)register0x00000054 + -0x2c) = *(int *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141db1c;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
    *(int *)((int)register0x00000054 + -0x38) = iVar3;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x40) = unaff_r8;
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
    pSVar2 = System.BitConverter::GetBytes
                       ((void *)0x0,(ulonglong)uVar4,*(void **)((int)register0x00000054 + -0x48));
    System.Array::Reverse((void *)0x0,pSVar2,(void *)0x0);
    if (pSVar2 != (System_Array *)0x0) break;
    uVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x189fd1;
    *(int *)((int)register0x00000054 + -0x50) = (int)((int)register0x00000054 + -0x2c);
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      uVar7 = func_0x00e899f0();
    }
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    value = *(short *)((int)uVar7 + 0x72);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x50);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
    unaff_r5 = 0;
    unaff_r8 = uVar4;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 8);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),9,pSVar2);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
            (*(undefined4 *)((int)register0x00000054 + -0x48),uVar5,uVar6);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 8;
  return;
}



// void UserState__WriteTwitter (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteTwitter(UserState *__this,BytesBuffer *buffer,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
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
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  method_00 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
    method_00 = extraout_r2_00;
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar4 = *(int *)((int)uVar7 + 0x24);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar4 + uVar5 * 4 + 0x10),method_00);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteFacebook (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteFacebook(UserState *__this,BytesBuffer *buffer,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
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
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  method_00 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
    method_00 = extraout_r2_00;
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar4 = *(int *)((int)uVar7 + 0x24);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar4 + uVar5 * 4 + 0x10),method_00);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteRewardStatus (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteRewardStatus(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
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
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  method_00 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
    method_00 = extraout_r2_00;
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar4 = *(int *)((int)uVar7 + 0x24);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar4 + uVar5 * 4 + 0x10),method_00);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteBattleState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18606c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBattleState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da40 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da40 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  pvVar3 = __this->battleStates;
  if (pvVar3 != (void *)0x0) {
    uVar4 = 0;
    do {
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar3 + uVar4 * 4 + 0x10) == 0) break;
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,buffer);
      pvVar3 = __this->battleStates;
      uVar4 = uVar4 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccSoloBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1860fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccSoloBoss(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141da44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da44 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x6c) <= (int)(iVar5 - 0x10U)) {
      return;
    }
    pvVar4 = __this->succSoloBoss;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= iVar5 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + iVar5),method);
    iVar5 = iVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccCoopBoss (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccCoopBoss(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141da48 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da48 = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x70) <= (int)(iVar5 - 0x10U)) {
      return;
    }
    pvVar4 = __this->succCoopBoss;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= iVar5 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + iVar5),method);
    iVar5 = iVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSuccCoopBossGetMithril (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18622c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSuccCoopBossGetMithril(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141da4c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da4c = '\x01';
    method = extraout_r2;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0x10;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method = extraout_r2_01;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x70) <= (int)(iVar5 - 0x10U)) {
      return;
    }
    pvVar4 = __this->succCoopBossGetMithril;
    if (pvVar4 == (void *)0x0) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= iVar5 - 0x10U) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r2_02;
    }
    if (buffer == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar4 + iVar5),method);
    iVar5 = iVar5 + 1;
    method = extraout_r2_00;
  }
  func_0x00e899f0();
  return;
}



// void UserState__WriteSoloSuccBossTime (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1862c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteSoloSuccBossTime(UserState *__this,BytesBuffer *buffer,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  bool bVar3;
  System_String *pSVar4;
  int iVar5;
  System_Text_Encoding *pSVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  GameApp *__this_00;
  int iVar10;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar11;
  System_String *extraout_r1;
  undefined4 extraout_r1_00;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  void *in_r3;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  System_String *pSVar16;
  undefined4 uVar17;
  undefined *unaff_r8;
  undefined *puVar18;
  int iVar19;
  undefined8 uVar20;
  System_DateTime __this_01;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  System_String *pSStack_9c;
  System_String *pSStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  System_String *pSStack_74;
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
  
  SVar1._ticks._4_4_ = 0;
  SVar1._ticks._0_4_ = &__this->soloSuccBossTime;
  __this_01.kind = (int)method;
  __this_01.ticks._ticks = SVar1._ticks;
  pSVar4 = System.DateTime::ToShortDateString(__this_01,in_r3);
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00e899f0();
    pSVar4 = extraout_r1;
  }
  if (cRam0141db28 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar5;
    cRam0141db28 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&iStack_1c,10);
    pvVar7 = (void *)(*(code *)*puStack_18)(iStack_1c,pSVar4);
    if (pvVar7 != (void *)0x0) {
      BytesBuffer::AddByte(buffer,*(byte *)((int)pvVar7 + 0xc),method_00);
      BytesBuffer::AddBytes(buffer,pvVar7,method_01);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  iVar10 = (int)uVar20;
  uStack_20 = 0x18a379;
  pSVar4 = (System_String *)0x141da58;
  puStack_24 = auStack_14 + 0xc;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar8;
    uVar8 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar8;
    uVar8 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar8;
    uVar8 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar8;
    uVar8 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar8;
    uVar8 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar8;
    uVar8 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar8;
  }
  puVar18 = unaff_r8;
  if (iVar5 == 0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + 1;
  }
  else {
    uVar8 = *(undefined4 *)(iVar10 + 8);
    func_0x00e97d5c(&uStack_40,0xf,iVar5);
    (*(code *)*puStack_3c)(uStack_40,uVar8);
    pSVar4 = *(System_String **)(iVar10 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar4,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    puVar12 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar16 = *(System_String **)(iVar10 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = (System_String *)0x0;
    if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
    bVar3 = System.String::Equals
                      (pSVar16,(System_String *)**(undefined4 **)(*puVar12 + 0x50),(void *)0x0);
    puVar13 = PTR_DAT_0127e360;
    if (!bVar3) {
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e364;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e368;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e36c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e370;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e374;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e378;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e37c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e380;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e384;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e388;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e38c;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e390;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e394;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e398;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e39c;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar2 = PTR_DAT_0127e3a0;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a4;
      puVar12 = (undefined4 *)puVar2;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar13 + 0x50) + 4),
                         (void *)0x0);
      puVar13 = PTR_DAT_0127e3a8;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e3ac;
      puVar12 = (undefined4 *)puVar13;
      if (bVar3) goto LAB_0018abd8;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                         (void *)0x0);
      if (bVar3) {
LAB_0018acee:
        uVar8 = *(undefined4 *)puVar18;
        goto LAB_0018abda;
      }
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      pSVar16 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar4 = (System_String *)0x0;
      if (pSVar16 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar16,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 8),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      pSVar4 = *(System_String **)(iVar10 + 8);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar4 == (System_String *)0x0) goto LAB_0018acf4;
      bVar3 = System.String::Equals
                        (pSVar4,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 0xc),
                         (void *)0x0);
      if (bVar3) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar8 = *puVar12;
    puVar18 = unaff_r8;
LAB_0018abda:
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    *(int *)((int)pvVar7 + 8) = iVar10;
    *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + 1;
    pSVar4 = (System_String *)0x0;
    if (pvVar7 != (void *)0x0) {
      func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127e244,pvVar7);
      (*(code *)*puStack_3c)(uStack_40,iVar5);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  uStack_44 = 0x18ad03;
  puVar13 = (undefined *)0x141da5c;
  puStack_60 = puVar18;
  iStack_5c = iVar5;
  ppuStack_48 = &puStack_24;
  if (cRam0141da5c == '\0') {
    pSVar4 = (System_String *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar8;
    uVar8 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar8;
    uVar8 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar8;
    uVar8 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar8;
    uVar8 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar8;
    uVar8 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar8;
    uVar8 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar8;
    uVar8 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar8;
    uVar8 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar8;
    uVar8 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar8;
  }
  if (iVar19 != 0) {
    func_0x00e97d5c(&uStack_68,0x16,iVar19);
    pSVar4 = (System_String *)(*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,pSVar4,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
    puVar13 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar4 != (System_String *)0x0) {
      bVar3 = System.String::Equals
                        (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                         (void *)0x0);
      puVar18 = PTR_DAT_0127e360;
      puVar12 = (undefined4 *)puVar13;
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::Equals
                          (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                           (void *)0x0);
        puVar12 = (undefined4 *)puVar18;
        if (!bVar3) {
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::Equals
                            (pSVar4,*(System_String **)(*(int *)(*(int *)puVar18 + 0x50) + 4),
                             (void *)0x0);
          puVar18 = PTR_DAT_0127e364;
          if (!bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar3 = System.String::Equals
                              (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50),
                               (void *)0x0);
            puVar13 = PTR_DAT_0127e368;
            puVar12 = (undefined4 *)puVar18;
            if (!bVar3) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::Equals
                                (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar13 + 0x50),
                                 (void *)0x0);
              puVar18 = PTR_DAT_0127e36c;
              puVar12 = (undefined4 *)puVar13;
              if (!bVar3) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar3 = System.String::Equals
                                  (pSVar4,(System_String *)**(undefined4 **)(*(int *)puVar18 + 0x50)
                                   ,(void *)0x0);
                puVar13 = PTR_DAT_0127e370;
                puVar12 = (undefined4 *)puVar18;
                if (!bVar3) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar3 = System.String::Equals
                                    (pSVar4,(System_String *)
                                            **(undefined4 **)(*(int *)puVar13 + 0x50),(void *)0x0);
                  puVar12 = (undefined4 *)puVar13;
                  if (!bVar3) {
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar3 = System.String::Equals
                                      (pSVar4,*(System_String **)
                                               (*(int *)(*(int *)puVar13 + 0x50) + 4),(void *)0x0);
                    puVar18 = PTR_DAT_0127e374;
                    if (!bVar3) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar3 = System.String::Equals
                                        (pSVar4,(System_String *)
                                                **(undefined4 **)(*(int *)puVar18 + 0x50),
                                         (void *)0x0);
                      puVar13 = PTR_DAT_0127e378;
                      puVar12 = (undefined4 *)puVar18;
                      if (!bVar3) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar3 = System.String::Equals
                                          (pSVar4,(System_String *)
                                                  **(undefined4 **)(*(int *)puVar13 + 0x50),
                                           (void *)0x0);
                        puVar18 = PTR_DAT_0127e37c;
                        puVar12 = (undefined4 *)puVar13;
                        if (!bVar3) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar3 = System.String::Equals
                                            (pSVar4,(System_String *)
                                                    **(undefined4 **)(*(int *)puVar18 + 0x50),
                                             (void *)0x0);
                          puVar13 = PTR_DAT_0127e380;
                          puVar12 = (undefined4 *)puVar18;
                          if (!bVar3) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar3 = System.String::Equals
                                              (pSVar4,(System_String *)
                                                      **(undefined4 **)(*(int *)puVar13 + 0x50),
                                               (void *)0x0);
                            puVar18 = PTR_DAT_0127e384;
                            puVar12 = (undefined4 *)puVar13;
                            if (!bVar3) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar3 = System.String::Equals
                                                (pSVar4,(System_String *)
                                                        **(undefined4 **)(*(int *)puVar18 + 0x50),
                                                 (void *)0x0);
                              puVar13 = PTR_DAT_0127e388;
                              puVar12 = (undefined4 *)puVar18;
                              if (!bVar3) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar3 = System.String::Equals
                                                  (pSVar4,(System_String *)
                                                          **(undefined4 **)(*(int *)puVar13 + 0x50),
                                                   (void *)0x0);
                                puVar12 = (undefined4 *)puVar13;
                                if (!bVar3) {
                                  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar3 = System.String::Equals
                                                    (pSVar4,*(System_String **)
                                                             (*(int *)(*(int *)puVar13 + 0x50) + 4),
                                                     (void *)0x0);
                                  puVar18 = PTR_DAT_0127e38c;
                                  if (!bVar3) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar3 = System.String::Equals
                                                      (pSVar4,(System_String *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar18 + 0x50),(void *)0x0
                                                      );
                                    puVar13 = PTR_DAT_0127e390;
                                    puVar12 = (undefined4 *)puVar18;
                                    if (!bVar3) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar3 = System.String::Equals
                                                        (pSVar4,(System_String *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar13 + 0x50),
                                                         (void *)0x0);
                                      puVar12 = (undefined4 *)puVar13;
                                      if (!bVar3) {
                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar3 = System.String::Equals
                                                          (pSVar4,*(System_String **)
                                                                   (*(int *)(*(int *)puVar13 + 0x50)
                                                                   + 4),(void *)0x0);
                                        puVar18 = PTR_DAT_0127e394;
                                        if (!bVar3) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar3 = System.String::Equals
                                                            (pSVar4,(System_String *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar18 + 0x50),
                                                             (void *)0x0);
                                          puVar13 = PTR_DAT_0127e398;
                                          puVar12 = (undefined4 *)puVar18;
                                          if (!bVar3) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar3 = System.String::Equals
                                                              (pSVar4,(System_String *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar13 + 0x50),
                                                               (void *)0x0);
                                            puVar18 = PTR_DAT_0127e39c;
                                            puVar12 = (undefined4 *)puVar13;
                                            if (!bVar3) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar3 = System.String::Equals
                                                                (pSVar4,(System_String *)
                                                                        **(undefined4 **)
                                                                          (*(int *)puVar18 + 0x50),
                                                                 (void *)0x0);
                                              puVar13 = PTR_DAT_0127e3a0;
                                              puVar12 = (undefined4 *)puVar18;
                                              if (!bVar3) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar3 = System.String::Equals
                                                                  (pSVar4,(System_String *)
                                                                          **(undefined4 **)
                                                                            (*(int *)puVar13 + 0x50)
                                                                   ,(void *)0x0);
                                                puVar18 = PTR_DAT_0127e3a4;
                                                puVar12 = (undefined4 *)puVar13;
                                                if (!bVar3) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar3 = System.String::Equals
                                                                    (pSVar4,(System_String *)
                                                                            **(undefined4 **)
                                                                              (*(int *)puVar18 +
                                                                              0x50),(void *)0x0);
                                                  puVar12 = (undefined4 *)puVar18;
                                                  if (!bVar3) {
                                                    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar18 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar3 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar18 + 0x50) + 4),(void *)0x0);
                                                  puVar18 = PTR_DAT_0127e3a8;
                                                  if (!bVar3) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar3 = System.String::Equals
                                                                      (pSVar4,(System_String *)
                                                                              **(undefined4 **)
                                                                                (*(int *)puVar18 +
                                                                                0x50),(void *)0x0);
                                                    puVar13 = PTR_DAT_0127e3ac;
                                                    puVar12 = (undefined4 *)puVar18;
                                                    if (!bVar3) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar3 = System.String::Equals
                                                                        (pSVar4,(System_String *)
                                                                                **(undefined4 **)
                                                                                  (*(int *)puVar13 +
                                                                                  0x50),(void *)0x0)
                                                      ;
                                                      puVar12 = (undefined4 *)puVar13;
                                                      if (!bVar3) {
                                                        pSVar16 = *(System_String **)(iVar9 + 8);
                                                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar13 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        iVar5 = 0;
                                                        if (pSVar16 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar3 = System.String::Equals
                                                                          (pSVar16,*(System_String
                                                                                     **)(*(int *)(*(
                                                  int *)puVar13 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar3) {
                                                    pSVar16 = *(System_String **)(iVar9 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar5 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar3 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar3) {
                                                    pSVar16 = *(System_String **)(iVar9 + 8);
                                                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar13 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar5 = 0;
                                                    if (pSVar16 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar3 = System.String::Equals
                                                                      (pSVar16,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar13 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar3) {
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
      pvVar7 = (void *)func_0x00e919f4(*puVar12);
      System.Object::_ctor(pvVar7,(void *)0x0);
      *(int *)((int)pvVar7 + 8) = iVar9;
      if (pvVar7 != (void *)0x0) {
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127e244,pvVar7);
        (*(code *)*puStack_64)(uStack_68,iVar19);
        *(undefined1 *)(iVar9 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar20 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  uStack_6c = 0x18b5b5;
  puVar14 = (undefined1 *)0x141da60;
  iStack_84 = iVar9;
  iStack_80 = iVar5;
  puStack_7c = puVar13;
  iStack_78 = iVar10;
  pSStack_74 = pSVar4;
  pppuStack_70 = &ppuStack_48;
  if (cRam0141da60 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    pSVar4 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar8;
  }
  pSVar16 = *(System_String **)((int)uVar20 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar4 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar16 = System.String::Concat((void *)0x0,pSVar16,pSVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_8c,10);
      iVar5 = (*(code *)*puStack_88)(uStack_8c,pSVar16);
      if (iVar19 != 0) {
        uVar8 = *(undefined4 *)(iVar19 + 0xc);
        puVar14 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar14);
        pSVar16 = (System_String *)func_0x00e860a0(puVar14,uVar8);
        func_0x00e97d5c(&uStack_8c,9,iVar19);
        pSVar4 = (System_String *)*puStack_88;
        (*(code *)pSVar4)(uStack_8c,pSVar16,0);
        if (iVar5 != 0) {
          iVar19 = iVar5 + 0x10;
          puVar14 = (undefined1 *)((int)&pSVar16[1].klass + 2);
          for (pSVar4 = (System_String *)0x0; (int)pSVar4 < *(int *)(iVar5 + 0xc);
              pSVar4 = (System_String *)((int)&pSVar4->klass + 1)) {
            if (pSVar16 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar16->start_char <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(iVar5 + 0xc) <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar16->start_char <= pSVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar14[(int)pSVar4] =
                 puVar14[(int)pSVar4] ^ *(byte *)((int)&pSVar4[1].klass + iVar5 + 2);
          }
          pSVar11 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar11,(void *)0x0);
          puVar14 = (undefined1 *)0x0;
          if (pSVar11 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar11,pSVar16,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_90 = 0x18b7b1;
  iStack_a8 = iVar19;
  iStack_a4 = iVar5;
  puStack_a0 = puVar14;
  pSStack_9c = pSVar16;
  pSStack_98 = pSVar4;
  pppiStack_94 = (int ***)&pppuStack_70;
  if (cRam0141da64 == '\0') {
    uVar8 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar8;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_b0,10);
    iVar5 = (*(code *)*puStack_ac)(uStack_b0,extraout_r1_00);
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_b0,10);
      iVar10 = (*(code *)*puStack_ac)(uStack_b0,extraout_r2);
      if (iVar5 != 0) {
        uVar8 = *(undefined4 *)(iVar5 + 0xc);
        uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar17);
        pvVar7 = (void *)func_0x00e860a0(uVar17,uVar8);
        func_0x00e97d5c(&uStack_b0,9,iVar5);
        (*(code *)*puStack_ac)(uStack_b0,pvVar7,0);
        if (iVar10 != 0) {
          for (uVar15 = 0; (int)uVar15 < *(int *)(iVar10 + 0xc); uVar15 = uVar15 + 1) {
            if (pvVar7 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar10 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar7 + uVar15 + 0x10) =
                 *(byte *)((int)pvVar7 + uVar15 + 0x10) ^ *(byte *)(iVar10 + 0x10 + uVar15);
          }
          pSVar11 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar11,(void *)0x0);
          if ((pSVar11 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar7 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar11,pvVar7,
                                  (void *)0x0), pvVar7 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_b0,3);
            (*(code *)*puStack_ac)(uStack_b0);
            return;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return;
}



// void UserState__SaveData (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x186378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveData(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  System_Text_Encoding *pSVar4;
  int iVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  System_Text_Encoding *pSVar12;
  void *pvVar13;
  System_String *pSVar14;
  undefined4 uVar15;
  undefined *unaff_r8;
  undefined *puVar16;
  void **ppvVar17;
  undefined8 uVar18;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  void **ppvStack_8c;
  System_IO_BinaryWriter *pSStack_88;
  undefined1 *puStack_84;
  System_String *pSStack_80;
  System_Text_Encoding *pSStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  System_IO_BinaryWriter *pSStack_64;
  undefined *puStack_60;
  UserState *pUStack_5c;
  System_Text_Encoding *pSStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined *puStack_44;
  System_IO_BinaryWriter *pSStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  pSVar12 = (System_Text_Encoding *)0x141da58;
  if (cRam0141da58 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a6);
    cRam0141da58 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a4 = uVar3;
  }
  puVar16 = unaff_r8;
  if (bw == (System_IO_BinaryWriter *)0x0) {
LAB_0018acf4:
    func_0x00e899f0();
LAB_0018acf8:
    __this->saveNum = __this->saveNum + 1;
  }
  else {
    pvVar13 = __this->version;
    func_0x00e97d5c(&iStack_24,0xf,bw);
    (*(code *)*puStack_20)(iStack_24,pvVar13);
    pSVar14 = __this->version;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a4,pSVar14,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar7 = (undefined4 *)PTR_DAT_0127e35c;
    pSVar14 = __this->version;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = (System_Text_Encoding *)0x0;
    if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
    bVar2 = System.String::Equals
                      (pSVar14,(System_String *)**(undefined4 **)(*puVar7 + 0x50),(void *)0x0);
    puVar8 = PTR_DAT_0127e360;
    if (!bVar2) {
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e364;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e368;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e36c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e370;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e374;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e378;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e37c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e380;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e384;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e388;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e38c;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e390;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e394;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e398;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e39c;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e3a0;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e3a4;
      puVar7 = (undefined4 *)puVar1;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                         (void *)0x0);
      puVar8 = PTR_DAT_0127e3a8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                         (void *)0x0);
      puVar16 = PTR_DAT_0127e3ac;
      puVar7 = (undefined4 *)puVar8;
      if (bVar2) goto LAB_0018abd8;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                         (void *)0x0);
      if (bVar2) {
LAB_0018acee:
        uVar3 = *(undefined4 *)puVar16;
        goto LAB_0018abda;
      }
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 4),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar14 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pSVar12 = (System_Text_Encoding *)0x0;
      if (pSVar14 == (System_String *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        (pSVar14,*(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 8),
                         (void *)0x0);
      if (bVar2) goto LAB_0018acee;
      pSVar12 = __this->version;
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      if (pSVar12 == (System_Text_Encoding *)0x0) goto LAB_0018acf4;
      bVar2 = System.String::Equals
                        ((System_String *)pSVar12,
                         *(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 0xc),(void *)0x0);
      if (bVar2) goto LAB_0018acee;
      goto LAB_0018acf8;
    }
LAB_0018abd8:
    uVar3 = *puVar7;
    puVar16 = unaff_r8;
LAB_0018abda:
    pvVar13 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar13,(void *)0x0);
    *(UserState **)((int)pvVar13 + 8) = __this;
    __this->saveNum = __this->saveNum + 1;
    pSVar12 = (System_Text_Encoding *)0x0;
    if (pvVar13 != (void *)0x0) {
      func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127e244,pvVar13);
      (*(code *)*puStack_20)(iStack_24,bw);
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  uStack_28 = 0x18ad03;
  puVar8 = (undefined *)0x141da5c;
  puStack_44 = puVar16;
  pSStack_40 = bw;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141da5c == '\0') {
    pSVar12 = (System_Text_Encoding *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar3;
  }
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_4c,0x16,iVar5);
    pSVar12 = (System_Text_Encoding *)(*(code *)*puStack_48)(uStack_4c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,(System_String *)pSVar12,
                         (void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    puVar8 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pSVar12 != (System_Text_Encoding *)0x0) {
      bVar2 = System.String::Equals
                        ((System_String *)pSVar12,
                         (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),(void *)0x0);
      puVar16 = PTR_DAT_0127e360;
      puVar7 = (undefined4 *)puVar8;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          ((System_String *)pSVar12,
                           (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),(void *)0x0);
        puVar7 = (undefined4 *)puVar16;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            ((System_String *)pSVar12,
                             *(System_String **)(*(int *)(*(int *)puVar16 + 0x50) + 4),(void *)0x0);
          puVar16 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              ((System_String *)pSVar12,
                               (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                               (void *)0x0);
            puVar8 = PTR_DAT_0127e368;
            puVar7 = (undefined4 *)puVar16;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                ((System_String *)pSVar12,
                                 (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                                 (void *)0x0);
              puVar16 = PTR_DAT_0127e36c;
              puVar7 = (undefined4 *)puVar8;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  ((System_String *)pSVar12,
                                   (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                                   (void *)0x0);
                puVar8 = PTR_DAT_0127e370;
                puVar7 = (undefined4 *)puVar16;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    ((System_String *)pSVar12,
                                     (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50),
                                     (void *)0x0);
                  puVar7 = (undefined4 *)puVar8;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      ((System_String *)pSVar12,
                                       *(System_String **)(*(int *)(*(int *)puVar8 + 0x50) + 4),
                                       (void *)0x0);
                    puVar16 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        ((System_String *)pSVar12,
                                         (System_String *)**(undefined4 **)(*(int *)puVar16 + 0x50),
                                         (void *)0x0);
                      puVar8 = PTR_DAT_0127e378;
                      puVar7 = (undefined4 *)puVar16;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          ((System_String *)pSVar12,
                                           (System_String *)**(undefined4 **)(*(int *)puVar8 + 0x50)
                                           ,(void *)0x0);
                        puVar16 = PTR_DAT_0127e37c;
                        puVar7 = (undefined4 *)puVar8;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            ((System_String *)pSVar12,
                                             (System_String *)
                                             **(undefined4 **)(*(int *)puVar16 + 0x50),(void *)0x0);
                          puVar8 = PTR_DAT_0127e380;
                          puVar7 = (undefined4 *)puVar16;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              ((System_String *)pSVar12,
                                               (System_String *)
                                               **(undefined4 **)(*(int *)puVar8 + 0x50),(void *)0x0)
                            ;
                            puVar16 = PTR_DAT_0127e384;
                            puVar7 = (undefined4 *)puVar8;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                ((System_String *)pSVar12,
                                                 (System_String *)
                                                 **(undefined4 **)(*(int *)puVar16 + 0x50),
                                                 (void *)0x0);
                              puVar8 = PTR_DAT_0127e388;
                              puVar7 = (undefined4 *)puVar16;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  ((System_String *)pSVar12,
                                                   (System_String *)
                                                   **(undefined4 **)(*(int *)puVar8 + 0x50),
                                                   (void *)0x0);
                                puVar7 = (undefined4 *)puVar8;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    ((System_String *)pSVar12,
                                                     *(System_String **)
                                                      (*(int *)(*(int *)puVar8 + 0x50) + 4),
                                                     (void *)0x0);
                                  puVar16 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      ((System_String *)pSVar12,
                                                       (System_String *)
                                                       **(undefined4 **)(*(int *)puVar16 + 0x50),
                                                       (void *)0x0);
                                    puVar8 = PTR_DAT_0127e390;
                                    puVar7 = (undefined4 *)puVar16;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        ((System_String *)pSVar12,
                                                         (System_String *)
                                                         **(undefined4 **)(*(int *)puVar8 + 0x50),
                                                         (void *)0x0);
                                      puVar7 = (undefined4 *)puVar8;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          ((System_String *)pSVar12,
                                                           *(System_String **)
                                                            (*(int *)(*(int *)puVar8 + 0x50) + 4),
                                                           (void *)0x0);
                                        puVar16 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            ((System_String *)pSVar12,
                                                             (System_String *)
                                                             **(undefined4 **)
                                                               (*(int *)puVar16 + 0x50),(void *)0x0)
                                          ;
                                          puVar8 = PTR_DAT_0127e398;
                                          puVar7 = (undefined4 *)puVar16;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              ((System_String *)pSVar12,
                                                               (System_String *)
                                                               **(undefined4 **)
                                                                 (*(int *)puVar8 + 0x50),(void *)0x0
                                                              );
                                            puVar16 = PTR_DAT_0127e39c;
                                            puVar7 = (undefined4 *)puVar8;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                ((System_String *)pSVar12,
                                                                 (System_String *)
                                                                 **(undefined4 **)
                                                                   (*(int *)puVar16 + 0x50),
                                                                 (void *)0x0);
                                              puVar8 = PTR_DAT_0127e3a0;
                                              puVar7 = (undefined4 *)puVar16;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  ((System_String *)pSVar12,
                                                                   (System_String *)
                                                                   **(undefined4 **)
                                                                     (*(int *)puVar8 + 0x50),
                                                                   (void *)0x0);
                                                puVar16 = PTR_DAT_0127e3a4;
                                                puVar7 = (undefined4 *)puVar8;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    ((System_String *)pSVar12,
                                                                     (System_String *)
                                                                     **(undefined4 **)
                                                                       (*(int *)puVar16 + 0x50),
                                                                     (void *)0x0);
                                                  puVar7 = (undefined4 *)puVar16;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)puVar16 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      ((System_String *)pSVar12,
                                                                       *(System_String **)
                                                                        (*(int *)(*(int *)puVar16 +
                                                                                 0x50) + 4),
                                                                       (void *)0x0);
                                                    puVar16 = PTR_DAT_0127e3a8;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        ((System_String *)pSVar12,
                                                                         (System_String *)
                                                                         **(undefined4 **)
                                                                           (*(int *)puVar16 + 0x50),
                                                                         (void *)0x0);
                                                      puVar8 = PTR_DAT_0127e3ac;
                                                      puVar7 = (undefined4 *)puVar16;
                                                      if (!bVar2) {
                                                        if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                       0xad) & 1) != 0) &&
                                                           (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60
                                                                    ) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        bVar2 = System.String::Equals
                                                                          ((System_String *)pSVar12,
                                                                           (System_String *)
                                                                           **(undefined4 **)
                                                                             (*(int *)puVar8 + 0x50)
                                                                           ,(void *)0x0);
                                                        puVar7 = (undefined4 *)puVar8;
                                                        if (!bVar2) {
                                                          pSVar14 = *(System_String **)(iVar10 + 8);
                                                          if (((*(byte *)(*(int *)puVar8 + 0xad) & 1
                                                               ) != 0) &&
                                                             (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                          {
                                                            func_0x00e97f1c();
                                                          }
                                                          bw = (System_IO_BinaryWriter *)0x0;
                                                          if (pSVar14 == (System_String *)0x0)
                                                          goto LAB_0018b5b0;
                                                          bVar2 = System.String::Equals
                                                                            (pSVar14,*(System_String
                                                                                       **)(*(int *)(
                                                  *(int *)puVar8 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar14 = *(System_String **)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bw = (System_IO_BinaryWriter *)0x0;
                                                    if (pSVar14 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar8 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar14 = *(System_String **)(iVar10 + 8);
                                                    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bw = (System_IO_BinaryWriter *)0x0;
                                                    if (pSVar14 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar14,*(System_String **)
                                                                                (*(int *)(*(int *)
                                                  puVar8 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar2) {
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
      pvVar13 = (void *)func_0x00e919f4(*puVar7);
      System.Object::_ctor(pvVar13,(void *)0x0);
      *(int *)((int)pvVar13 + 8) = iVar10;
      if (pvVar13 != (void *)0x0) {
        func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127e244,pvVar13);
        (*(code *)*puStack_48)(uStack_4c,iVar5);
        *(undefined1 *)(iVar10 + 0x20) = 1;
      }
      return;
    }
  }
LAB_0018b5b0:
  uVar18 = func_0x00e899f0();
  ppvVar17 = (void **)((ulonglong)uVar18 >> 0x20);
  uStack_50 = 0x18b5b5;
  puVar9 = (undefined1 *)0x141da60;
  iStack_68 = iVar10;
  pSStack_64 = bw;
  puStack_60 = puVar8;
  pUStack_5c = __this;
  pSStack_58 = pSVar12;
  ppiStack_54 = &piStack_2c;
  if (cRam0141da60 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    pSVar12 = (System_Text_Encoding *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
  }
  pSVar14 = *(System_String **)((int)uVar18 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pSVar12 = (System_Text_Encoding *)GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar14 = System.String::Concat((void *)0x0,pSVar14,(System_String *)pSVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar4 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_70,10);
      bw = (System_IO_BinaryWriter *)(*(code *)*puStack_6c)(uStack_70,pSVar14);
      if (ppvVar17 != (void **)0x0) {
        iVar10 = (int)ppvVar17[3];
        puVar9 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar9);
        pSVar14 = (System_String *)func_0x00e860a0(puVar9,iVar10);
        func_0x00e97d5c(&uStack_70,9,ppvVar17);
        pSVar12 = (System_Text_Encoding *)*puStack_6c;
        (*(code *)pSVar12)(uStack_70,pSVar14,0);
        if (bw != (System_IO_BinaryWriter *)0x0) {
          ppvVar17 = &bw->buffer;
          puVar9 = (undefined1 *)((int)&pSVar14[1].klass + 2);
          for (pSVar12 = (System_Text_Encoding *)0x0; (int)pSVar12 < (int)bw->m_encoding;
              pSVar12 = (System_Text_Encoding *)((int)&pSVar12->klass + 1)) {
            if (pSVar14 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_Text_Encoding **)&pSVar14->start_char <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (bw->m_encoding <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_Text_Encoding **)&pSVar14->start_char <= pSVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar9[(int)pSVar12] = puVar9[(int)pSVar12] ^ *(byte *)((int)ppvVar17 + (int)pSVar12);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          puVar9 = (undefined1 *)0x0;
          if (pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            System.Security.Cryptography.HashAlgorithm::ComputeHash
                      ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pSVar14,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_74 = 0x18b7b1;
  ppvStack_8c = ppvVar17;
  pSStack_88 = bw;
  puStack_84 = puVar9;
  pSStack_80 = pSVar14;
  pSStack_7c = pSVar12;
  pppiStack_78 = &ppiStack_54;
  if (cRam0141da64 == '\0') {
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar12 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_94,10);
    iVar10 = (*(code *)*puStack_90)(uStack_94,extraout_r1);
    pSVar12 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar12 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_94,10);
      iVar5 = (*(code *)*puStack_90)(uStack_94,extraout_r2);
      if (iVar10 != 0) {
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        uVar15 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar15);
        pvVar13 = (void *)func_0x00e860a0(uVar15,uVar3);
        func_0x00e97d5c(&uStack_94,9,iVar10);
        (*(code *)*puStack_90)(uStack_94,pvVar13,0);
        if (iVar5 != 0) {
          for (uVar11 = 0; (int)uVar11 < *(int *)(iVar5 + 0xc); uVar11 = uVar11 + 1) {
            if (pvVar13 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar13 + uVar11 + 0x10) =
                 *(byte *)((int)pvVar13 + uVar11 + 0x10) ^ *(byte *)(iVar5 + 0x10 + uVar11);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          if ((pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar13 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                  ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pvVar13,
                                   (void *)0x0), pvVar13 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_94,3);
            (*(code *)*puStack_90)(uStack_94);
            return;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return;
}



// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x186d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::LoadData(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  void *pvVar5;
  GameApp *__this_00;
  System_Text_Encoding *pSVar6;
  int iVar7;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  System_String *unaff_r6;
  undefined4 uVar13;
  int iVar14;
  int unaff_r10;
  undefined8 uVar15;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  System_String *pSStack_5c;
  System_String *pSStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UserState *pUStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  puVar9 = (undefined *)0x141da5c;
  if (cRam0141da5c == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar3;
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&iStack_28,0x16,br);
    unaff_r6 = (System_String *)(*(code *)*puStack_24)(iStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,unaff_r6,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    puVar9 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (unaff_r6 != (System_String *)0x0) {
      bVar2 = System.String::Equals
                        (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e360;
      puVar10 = (undefined4 *)puVar9;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                           (void *)0x0);
        puVar10 = (undefined4 *)puVar1;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            (unaff_r6,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                             (void *)0x0);
          puVar9 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),
                               (void *)0x0);
            puVar1 = PTR_DAT_0127e368;
            puVar10 = (undefined4 *)puVar9;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                 (void *)0x0);
              puVar9 = PTR_DAT_0127e36c;
              puVar10 = (undefined4 *)puVar1;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  (unaff_r6,(System_String *)
                                            **(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
                puVar1 = PTR_DAT_0127e370;
                puVar10 = (undefined4 *)puVar9;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    (unaff_r6,(System_String *)
                                              **(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
                  puVar10 = (undefined4 *)puVar1;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      (unaff_r6,*(System_String **)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
                    puVar9 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        (unaff_r6,(System_String *)
                                                  **(undefined4 **)(*(int *)puVar9 + 0x50),
                                         (void *)0x0);
                      puVar1 = PTR_DAT_0127e378;
                      puVar10 = (undefined4 *)puVar9;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          (unaff_r6,(System_String *)
                                                    **(undefined4 **)(*(int *)puVar1 + 0x50),
                                           (void *)0x0);
                        puVar9 = PTR_DAT_0127e37c;
                        puVar10 = (undefined4 *)puVar1;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            (unaff_r6,(System_String *)
                                                      **(undefined4 **)(*(int *)puVar9 + 0x50),
                                             (void *)0x0);
                          puVar1 = PTR_DAT_0127e380;
                          puVar10 = (undefined4 *)puVar9;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              (unaff_r6,(System_String *)
                                                        **(undefined4 **)(*(int *)puVar1 + 0x50),
                                               (void *)0x0);
                            puVar9 = PTR_DAT_0127e384;
                            puVar10 = (undefined4 *)puVar1;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                (unaff_r6,(System_String *)
                                                          **(undefined4 **)(*(int *)puVar9 + 0x50),
                                                 (void *)0x0);
                              puVar1 = PTR_DAT_0127e388;
                              puVar10 = (undefined4 *)puVar9;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  (unaff_r6,(System_String *)
                                                            **(undefined4 **)(*(int *)puVar1 + 0x50)
                                                   ,(void *)0x0);
                                puVar10 = (undefined4 *)puVar1;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    (unaff_r6,*(System_String **)
                                                               (*(int *)(*(int *)puVar1 + 0x50) + 4)
                                                     ,(void *)0x0);
                                  puVar9 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      (unaff_r6,(System_String *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar9 + 0x50),
                                                       (void *)0x0);
                                    puVar1 = PTR_DAT_0127e390;
                                    puVar10 = (undefined4 *)puVar9;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        (unaff_r6,(System_String *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar1 + 0x50),
                                                         (void *)0x0);
                                      puVar10 = (undefined4 *)puVar1;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          (unaff_r6,*(System_String **)
                                                                     (*(int *)(*(int *)puVar1 + 0x50
                                                                              ) + 4),(void *)0x0);
                                        puVar9 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            (unaff_r6,(System_String *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar9 + 0x50),
                                                             (void *)0x0);
                                          puVar1 = PTR_DAT_0127e398;
                                          puVar10 = (undefined4 *)puVar9;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              (unaff_r6,(System_String *)
                                                                        **(undefined4 **)
                                                                          (*(int *)puVar1 + 0x50),
                                                               (void *)0x0);
                                            puVar9 = PTR_DAT_0127e39c;
                                            puVar10 = (undefined4 *)puVar1;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                (unaff_r6,(System_String *)
                                                                          **(undefined4 **)
                                                                            (*(int *)puVar9 + 0x50),
                                                                 (void *)0x0);
                                              puVar1 = PTR_DAT_0127e3a0;
                                              puVar10 = (undefined4 *)puVar9;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  (unaff_r6,(System_String *)
                                                                            **(undefined4 **)
                                                                              (*(int *)puVar1 + 0x50
                                                                              ),(void *)0x0);
                                                puVar9 = PTR_DAT_0127e3a4;
                                                puVar10 = (undefined4 *)puVar1;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    (unaff_r6,(System_String *)
                                                                              **(undefined4 **)
                                                                                (*(int *)puVar9 +
                                                                                0x50),(void *)0x0);
                                                  puVar10 = (undefined4 *)puVar9;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (unaff_r6,*(System_String **)
                                                                                 (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 4),(void *)0x0);
                                                  puVar1 = PTR_DAT_0127e3a8;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (unaff_r6,(System_String *)
                                                                                **(undefined4 **)
                                                                                  (*(int *)puVar1 +
                                                                                  0x50),(void *)0x0)
                                                    ;
                                                    puVar9 = PTR_DAT_0127e3ac;
                                                    puVar10 = (undefined4 *)puVar1;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        (unaff_r6,(System_String *)
                                                                                  **(undefined4 **)
                                                                                    (*(int *)puVar9
                                                                                    + 0x50),
                                                                         (void *)0x0);
                                                      puVar10 = (undefined4 *)puVar9;
                                                      if (!bVar2) {
                                                        pSVar4 = __this->version;
                                                        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        unaff_r10 = 0;
                                                        if (pSVar4 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar2 = System.String::Equals
                                                                          (pSVar4,*(System_String **
                                                                                   )(*(int *)(*(int 
                                                  *)puVar9 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar4 = __this->version;
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (pSVar4 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar4 = __this->version;
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (pSVar4 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar2) {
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
      pvVar5 = (void *)func_0x00e919f4(*puVar10);
      System.Object::_ctor(pvVar5,(void *)0x0);
      *(UserState **)((int)pvVar5 + 8) = __this;
      if (pvVar5 != (void *)0x0) {
        func_0x00e97d9c(&iStack_28,1,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
        (*(code *)*puStack_24)(iStack_28,br);
        __this->bInit = true;
      }
      return unaff_r6;
    }
  }
LAB_0018b5b0:
  uVar15 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar15 >> 0x20);
  uStack_2c = 0x18b5b5;
  puVar11 = (undefined1 *)0x141da60;
  pUStack_44 = __this;
  iStack_40 = unaff_r10;
  puStack_3c = puVar9;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da60 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
  }
  pSVar4 = *(System_String **)((int)uVar15 + 0x1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    unaff_r6 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar4,unaff_r6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_4c,10);
      unaff_r10 = (*(code *)*puStack_48)(uStack_4c,pSVar4);
      if (iVar14 != 0) {
        uVar3 = *(undefined4 *)(iVar14 + 0xc);
        puVar11 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar11);
        pSVar4 = (System_String *)func_0x00e860a0(puVar11,uVar3);
        func_0x00e97d5c(&uStack_4c,9,iVar14);
        unaff_r6 = (System_String *)*puStack_48;
        (*(code *)unaff_r6)(uStack_4c,pSVar4,0);
        if (unaff_r10 != 0) {
          iVar14 = unaff_r10 + 0x10;
          puVar11 = (undefined1 *)((int)&pSVar4[1].klass + 2);
          for (unaff_r6 = (System_String *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = (System_String *)((int)&unaff_r6->klass + 1)) {
            if (pSVar4 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar4->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar4->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar11[(int)unaff_r6] =
                 puVar11[(int)unaff_r6] ^ *(byte *)((int)&unaff_r6[1].klass + unaff_r10 + 2);
          }
          pSVar8 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar8,(void *)0x0);
          puVar11 = (undefined1 *)0x0;
          if (pSVar8 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            pSVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                               ((System_Security_Cryptography_HashAlgorithm *)pSVar8,pSVar4,
                                (void *)0x0);
            return pSVar4;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_50 = 0x18b7b1;
  iStack_68 = iVar14;
  iStack_64 = unaff_r10;
  puStack_60 = puVar11;
  pSStack_5c = pSVar4;
  pSStack_58 = unaff_r6;
  ppiStack_54 = &piStack_30;
  if (cRam0141da64 == '\0') {
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_70,10);
    iVar14 = (*(code *)*puStack_6c)(uStack_70,extraout_r1);
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_70,10);
      iVar7 = (*(code *)*puStack_6c)(uStack_70,extraout_r2);
      if (iVar14 != 0) {
        uVar3 = *(undefined4 *)(iVar14 + 0xc);
        uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar13);
        pvVar5 = (void *)func_0x00e860a0(uVar13,uVar3);
        func_0x00e97d5c(&uStack_70,9,iVar14);
        (*(code *)*puStack_6c)(uStack_70,pvVar5,0);
        if (iVar7 != 0) {
          for (uVar12 = 0; (int)uVar12 < *(int *)(iVar7 + 0xc); uVar12 = uVar12 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar12 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar12 + 0x10) ^ *(byte *)(iVar7 + 0x10 + uVar12);
          }
          pSVar8 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar8,(void *)0x0);
          if ((pSVar8 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar8,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_70,3);
            pSVar4 = (System_String *)(*(code *)*puStack_6c)(uStack_70);
            return pSVar4;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (System_String *)0x1;
}



// System_Byte_array* UserState__CryptMD5Buffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1875b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptMD5Buffer(UserState *__this,void *data,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  System_Text_Encoding *pSVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined1 *puVar7;
  System_String *str0;
  uint uVar8;
  System_String *unaff_r6;
  undefined4 uVar9;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  System_String *pSStack_34;
  System_String *pSStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar7 = (undefined1 *)0x141da60;
  if (cRam0141da60 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (System_String *)0x1;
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
  str0 = __this->md5Key;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    unaff_r6 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str0 = System.String::Concat((void *)0x0,str0,unaff_r6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_24,10);
      unaff_r10 = (*(code *)*uStack_20)(uStack_24,str0);
      if (data != (void *)0x0) {
        uVar1 = *(undefined4 *)((int)data + 0xc);
        puVar7 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar7);
        str0 = (System_String *)func_0x00e860a0(puVar7,uVar1);
        func_0x00e97d5c(&uStack_24,9,data);
        unaff_r6 = (System_String *)*uStack_20;
        (*(code *)unaff_r6)(uStack_24,str0,0);
        if (unaff_r10 != 0) {
          data = (void *)(unaff_r10 + 0x10);
          puVar7 = (undefined1 *)((int)&str0[1].klass + 2);
          for (unaff_r6 = (System_String *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = (System_String *)((int)&unaff_r6->klass + 1)) {
            if (str0 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&str0->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&str0->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar7[(int)unaff_r6] = puVar7[(int)unaff_r6] ^ *(byte *)((int)data + (int)unaff_r6);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          puVar7 = (undefined1 *)0x0;
          if (pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                               ((System_Security_Cryptography_HashAlgorithm *)pSVar6,str0,
                                (void *)0x0);
            return pvVar5;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_28 = 0x18b7b1;
  pvStack_40 = data;
  iStack_3c = unaff_r10;
  puStack_38 = puVar7;
  pSStack_34 = str0;
  pSStack_30 = unaff_r6;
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
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_48,10);
    iVar3 = (*(code *)*puStack_44)(uStack_48,extraout_r1);
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_48,10);
      iVar4 = (*(code *)*puStack_44)(uStack_48,extraout_r2);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar9);
        pvVar5 = (void *)func_0x00e860a0(uVar9,uVar1);
        func_0x00e97d5c(&uStack_48,9,iVar3);
        (*(code *)*puStack_44)(uStack_48,pvVar5,0);
        if (iVar4 != 0) {
          for (uVar8 = 0; (int)uVar8 < *(int *)(iVar4 + 0xc); uVar8 = uVar8 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar8 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar8 + 0x10) ^ *(byte *)(iVar4 + 0x10 + uVar8);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          if ((pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_48,3);
            pvVar5 = (void *)(*(code *)*puStack_44)(uStack_48);
            return pvVar5;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (void *)0x1;
}



// System_String_o* UserState__CryptMD5String (UserState_o* __this, System_String_o* oriStr, System_String_o* key, const MethodInfo* method);
// RVA 0x1877b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UserState::CryptMD5String(UserState *__this,System_String *oriStr,System_String *key,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_String *pSVar6;
  uint uVar7;
  undefined4 uVar8;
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
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_24,10);
    iVar3 = (*(code *)*puStack_20)(uStack_24,oriStr);
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_24,10);
      iVar4 = (*(code *)*puStack_20)(uStack_24,key);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar8);
        pvVar5 = (void *)func_0x00e860a0(uVar8,uVar1);
        func_0x00e97d5c(&uStack_24,9,iVar3);
        (*(code *)*puStack_20)(uStack_24,pvVar5,0);
        if (iVar4 != 0) {
          for (uVar7 = 0; (int)uVar7 < *(int *)(iVar4 + 0xc); uVar7 = uVar7 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar7 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar7 + 0x10) ^ *(byte *)(iVar4 + 0x10 + uVar7);
          }
          __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
          if ((__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_24,3);
            pSVar6 = (System_String *)(*(code *)*puStack_20)(uStack_24);
            return pSVar6;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (System_String *)0x1;
}



// bool UserState__VerifyMD5 (UserState_o* __this, System_Byte_array* original, System_Byte_array* md5, const MethodInfo* method);
// RVA 0x187958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::VerifyMD5(UserState *__this,void *original,void *md5,void *method)

{
  return true;
}



// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x18795c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBytesFromStream(UserState *__this,System_IO_Stream *stream,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  System_Text_Encoding *pSVar6;
  uint uVar7;
  System_IO_Stream *pSVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *unaff_r10;
  int unaff_r11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  System_IO_Stream *pSStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  System_IO_Stream *pSStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_IO_Stream *pSStack_4c;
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
  if (stream == (System_IO_Stream *)0x0) {
    func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_28,8,stream);
    lVar12 = (*(code *)*puStack_24)(uStack_28);
    bVar1 = lVar12 < 0;
    if ((int)((ulonglong)lVar12 >> 0x20) == 0) {
      bVar1 = (uint)lVar12 < 0x80000000;
    }
    if (bVar1) {
      uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar2);
      pvVar3 = (void *)func_0x00e860a0(uVar2,(uint)lVar12);
      func_0x00e97d5c(&uStack_28,8,stream);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar4) {
        iVar9 = 0;
        do {
          func_0x00e97d5c(&uStack_28,0x10,stream);
          puStack_2c = puStack_24;
          iVar5 = (*(code *)*puStack_24)(uStack_28,pvVar3,iVar9,iVar4);
          if (iVar5 == 0) {
            return pvVar3;
          }
          iVar4 = iVar4 - iVar5;
          iVar9 = iVar9 + iVar5;
        } while (0 < iVar4);
      }
      return pvVar3;
    }
  }
  func_0x00e89ba8("Arithmetic operation resulted in an overflow.");
  uVar13 = func_0x001893f8();
  pSVar8 = (System_IO_Stream *)((ulonglong)uVar13 >> 0x20);
  uStack_30 = 0x18ba47;
  iVar4 = 0x141da6c;
  pSStack_4c = stream;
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
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    uVar2 = *(undefined4 *)((int)uVar13 + 0x18);
    uVar13 = CONCAT44(pSVar8,uVar2);
    func_0x00e97d5c(&uStack_54,10);
    iVar4 = (*(code *)*puStack_50)(uStack_54,uVar2);
    if (pSVar8 != (System_IO_Stream *)0x0) {
      pvVar3 = pSVar8[1].monitor;
      iVar9 = *(int *)PTR_DAT_0127ca38;
      func_0x00e87108(iVar9);
      unaff_r10 = (void *)func_0x00e860a0(iVar9,pvVar3);
      iStack_58 = (int)unaff_r10 + 0x10;
      pSStack_5c = pSVar8 + 2;
      unaff_r11 = iVar4 + 0x10;
      pvVar3 = (void *)0x0;
      while( true ) {
        uVar13 = CONCAT44(iVar9,pvVar3);
        if ((int)pSVar8[1].monitor <= (int)pvVar3) {
          return unaff_r10;
        }
        if (pSVar8[1].monitor <= pvVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        stream = pSVar8;
        if (iVar4 == 0) break;
        uVar11 = *(uint *)(iVar4 + 0xc);
        uVar7 = ___modsi3(pvVar3,uVar11);
        if (uVar11 <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar4 + 0xc);
        }
        iVar9 = ___modsi3(pvVar3,uVar11);
        uVar13 = CONCAT44(iVar9,pvVar3);
        if (unaff_r10 == (void *)0x0) break;
        if (*(void **)((int)unaff_r10 + 0xc) <= pvVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)(iStack_58 + (int)pvVar3) =
             *(byte *)((int)&pSStack_5c->klass + (int)pvVar3) ^ *(byte *)(iVar9 + 0x10 + iVar4);
        pvVar3 = (void *)((int)pvVar3 + 1);
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar3 = (void *)((ulonglong)uVar14 >> 0x20);
  uStack_60 = 0x18bb83;
  pSStack_7c = stream;
  pvStack_78 = unaff_r10;
  iStack_74 = unaff_r11;
  iStack_6c = iVar4;
  ppiStack_64 = &piStack_34;
  if (cRam0141da70 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    uStack_70 = (int)uVar13;
    uStack_68 = (int)((ulonglong)uVar13 >> 0x20);
    iVar4 = func_0x00e8e7f8(0x6c);
    uVar13 = CONCAT44(uStack_68,uStack_70);
    *(int *)PTR_DAT_0127c6c8 = iVar4;
    cRam0141da70 = '\x01';
  }
  uStack_68 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_70 = (undefined4)uVar13;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar13 = CONCAT44(uStack_68,uStack_70);
  }
  uStack_68 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_70 = (undefined4)uVar13;
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    uVar2 = *(undefined4 *)((int)uVar14 + 0x18);
    func_0x00e97d5c(&uStack_84,10);
    iVar4 = (*(code *)*puStack_80)(uStack_84,uVar2);
    if (pvVar3 != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar7) {
          return pvVar3;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar4 == 0) break;
        uVar10 = *(uint *)(iVar4 + 0xc);
        uVar11 = ___modsi3(uVar7,uVar10);
        if (uVar10 <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar4 + 0xc);
        }
        iVar9 = ___modsi3(uVar7,uVar10);
        *(byte *)((int)pvVar3 + uVar7 + 0x10) =
             *(byte *)(iVar4 + 0x10 + iVar9) ^ *(byte *)((int)pvVar3 + uVar7 + 0x10);
        uVar7 = uVar7 + 1;
      }
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  return pvVar3;
}



// System_Byte_array* UserState__CryptBuffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x187a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptBuffer(UserState *__this,void *data,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  void *unaff_r8;
  void *unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  int iStack_48;
  UserState *pUStack_44;
  int iStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = 0x141da6c;
  if (cRam0141da6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141da6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  pvVar8 = data;
  pvStack_50 = unaff_r8;
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    __this = __this->key;
    func_0x00e97d5c(&uStack_28,10);
    iVar7 = (*(code *)*uStack_24)(uStack_28,__this);
    if (data != (void *)0x0) {
      uVar1 = *(undefined4 *)((int)data + 0xc);
      pvVar8 = *(void **)PTR_DAT_0127ca38;
      func_0x00e87108(pvVar8);
      unaff_r10 = (void *)func_0x00e860a0(pvVar8,uVar1);
      iStack_2c = (int)unaff_r10 + 0x10;
      iStack_30 = (int)data + 0x10;
      unaff_r11 = iVar7 + 0x10;
      __this = (UserState *)0x0;
      while( true ) {
        if ((int)*(UserState **)((int)data + 0xc) <= (int)__this) {
          return unaff_r10;
        }
        if (*(UserState **)((int)data + 0xc) <= __this) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvStack_50 = data;
        if (iVar7 == 0) break;
        uVar9 = *(uint *)(iVar7 + 0xc);
        uVar3 = ___modsi3(__this,uVar9);
        if (uVar9 <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar7 + 0xc);
        }
        pvVar8 = (void *)___modsi3(__this,uVar9);
        if (unaff_r10 == (void *)0x0) break;
        if (*(UserState **)((int)unaff_r10 + 0xc) <= __this) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)((int)&__this->klass + iStack_2c) =
             *(byte *)((int)&__this->klass + iStack_30) ^ *(byte *)(unaff_r11 + (int)pvVar8);
        __this = (UserState *)((int)&__this->klass + 1);
      }
    }
  }
  uVar10 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
  uStack_34 = 0x18bb83;
  pvStack_4c = unaff_r10;
  iStack_48 = unaff_r11;
  pUStack_44 = __this;
  iStack_40 = iVar7;
  pvStack_3c = pvVar8;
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
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    uVar1 = *(undefined4 *)((int)uVar10 + 0x18);
    func_0x00e97d5c(&uStack_58,10);
    iVar7 = (*(code *)*puStack_54)(uStack_58,uVar1);
    if (pvVar5 != (void *)0x0) {
      uVar3 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar3) {
          return pvVar5;
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar7 == 0) break;
        uVar6 = *(uint *)(iVar7 + 0xc);
        uVar9 = ___modsi3(uVar3,uVar6);
        if (uVar6 <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar7 + 0xc);
        }
        iVar4 = ___modsi3(uVar3,uVar6);
        *(byte *)((int)pvVar5 + uVar3 + 0x10) =
             *(byte *)(iVar7 + 0x10 + iVar4) ^ *(byte *)((int)pvVar5 + uVar3 + 0x10);
        uVar3 = uVar3 + 1;
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  return pvVar8;
}



// System_Byte_array* UserState__DecryptBuffer (UserState_o* __this, System_Byte_array* buffer, const MethodInfo* method);
// RVA 0x187b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::DecryptBuffer(UserState *__this,void *buffer,void *method)

{
  int iVar1;
  System_Text_Encoding *pSVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da70 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar1;
    cRam0141da70 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    pvVar5 = __this->key;
    func_0x00e97d5c(&uStack_28,10);
    iVar1 = (*(code *)*puStack_24)(uStack_28,pvVar5);
    if (buffer != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)buffer + 0xc) <= (int)uVar7) {
          return buffer;
        }
        if (*(uint *)((int)buffer + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar1 == 0) break;
        uVar6 = *(uint *)(iVar1 + 0xc);
        uVar4 = ___modsi3(uVar7,uVar6);
        if (uVar6 <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar1 + 0xc);
        }
        iVar3 = ___modsi3(uVar7,uVar6);
        *(byte *)((int)buffer + uVar7 + 0x10) =
             *(byte *)(iVar1 + 0x10 + iVar3) ^ *(byte *)((int)buffer + uVar7 + 0x10);
        uVar7 = uVar7 + 1;
      }
    }
  }
  pvVar5 = (void *)func_0x00e899f0();
  return pvVar5;
}



