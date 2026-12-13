// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer__CreateUserState (RemotePlayer_o* __this, System_Byte_array* weaponIDs, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x7a9ec

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::CreateUserState(RemotePlayer *__this,void *weaponIDs,void *armorIDs,void *method)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  GameWorld *pGVar5;
  Player *pPVar6;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_00;
  NetworkManager *__this_01;
  Enemy *__this_02;
  float extraout_r0_01;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  undefined *puVar10;
  undefined4 *puVar11;
  UserState *pUVar12;
  System_String *pSVar13;
  UnityEngine_Transform *__this_03;
  undefined4 extraout_r0_02;
  GameApp *pGVar14;
  GameMode *pGVar15;
  UserState ***pppUVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  WeaponFactory *__this_04;
  Weapon *pWVar20;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  undefined *puVar21;
  void *method_00;
  int extraout_r1_01;
  undefined *puVar22;
  undefined *puVar23;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  PlayerHitPlayerRequest *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r3;
  char *pcVar24;
  UnityEngine_Collider *c;
  UnityEngine_Object *__this_05;
  UnityEngine_GameObject *pUVar25;
  UnityEngine_Transform *pUVar26;
  uint uVar27;
  undefined4 uVar28;
  Enemy *__this_06;
  int iVar29;
  undefined4 extraout_s0;
  float fVar30;
  undefined8 extraout_var;
  undefined1 auVar31 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar32;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_250 [128];
  undefined1 auStack_19c [24];
  UnityEngine_Transform UStack_184;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [24];
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  Player *pPStack_128;
  undefined1 auStack_124 [4];
  Enemy *pEStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  UserState ****ppppUStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  longlong lVar34;
  undefined4 *puVar35;
  int *piVar36;
  ulonglong uVar37;
  Player *pPStack_b0;
  undefined *puStack_ac;
  undefined4 *puStack_a8;
  Player *pPStack_a4;
  UserState ***pppUStack_a0;
  Enemy *pEStack_9c;
  UserState ***pppUStack_98;
  UnityEngine_Transform *pUStack_94;
  Enemy *pEStack_90;
  UserState ***pppUStack_8c;
  RemotePlayer *pRStack_88;
  RemotePlayer *pRStack_84;
  UserState **ppUStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 *puStack_64;
  void *pvStack_60;
  undefined *puStack_5c;
  RemotePlayer *pRStack_58;
  undefined *puStack_54;
  Enemy *pEStack_50;
  UserState *pUStack_4c;
  int *piStack_48;
  
  if (cRam0141c5d0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141c5d0 = '\x01';
  }
  puVar23 = PTR_DAT_0127ca38;
  uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar7);
  pvVar8 = (void *)func_0x00e860a0(uVar7,0x2f);
  puVar22 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar22;
  }
  uVar28 = *(undefined4 *)puVar23;
  uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x34);
  func_0x00e87108(uVar28);
  ownedHeads = (void *)func_0x00e860a0(uVar28,uVar7);
  uVar7 = *(undefined4 *)puVar23;
  uVar28 = *(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x38);
  func_0x00e87108(uVar7);
  ownedBodies = (void *)func_0x00e860a0(uVar7,uVar28);
  uVar28 = *(undefined4 *)puVar23;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x3c);
  func_0x00e87108(uVar28);
  ownedArms = (void *)func_0x00e860a0(uVar28,uVar7);
  uVar7 = *(undefined4 *)puVar23;
  uVar28 = *(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x40);
  func_0x00e87108(uVar7);
  puVar10 = (undefined *)func_0x00e860a0(uVar7,uVar28);
  uVar7 = *(undefined4 *)puVar23;
  __this_06 = *(Enemy **)(*(int *)(*(int *)puVar22 + 0x50) + 0x44);
  func_0x00e87108(uVar7);
  puVar11 = (undefined4 *)func_0x00e860a0(uVar7,__this_06);
  if (__this->userState != (UserState *)0x0) {
    puVar21 = puVar10;
    UserState::InitArmors
              (__this->userState,ownedHeads,ownedBodies,ownedArms,puVar10,puVar11,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::InitArmorRewards(__this->userState,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::InitWeapons(__this->userState,pvVar8,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetBagPosition(__this->userState,weaponIDs,(void *)0x0);
          pUVar12 = __this->userState;
          if (pUVar12 != (UserState *)0x0) {
            if (armorIDs != (void *)0x0) {
              uVar27 = 0;
              while( true ) {
                if ((int)*(uint *)((int)armorIDs + 0xc) <= (int)uVar27) {
                  return;
                }
                pvVar8 = pUVar12->avatar;
                if (*(uint *)((int)armorIDs + 0xc) <= uVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pvVar8 == (void *)0x0) break;
                if (*(uint *)((int)pvVar8 + 0xc) <= uVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar17 = uVar27 + 0x10;
                iVar9 = uVar27 * 4;
                uVar27 = uVar27 + 1;
                *(uint *)((int)pvVar8 + iVar9 + 0x10) = (uint)*(byte *)((int)armorIDs + iVar17);
              }
            }
            uVar33 = func_0x00e899f0();
            puVar22 = (undefined *)((ulonglong)uVar33 >> 0x20);
            pUVar12 = (UserState *)uVar33;
            puVar23 = puVar22;
            if (cRam0141d9a0 == '\0') {
              uVar7 = func_0x00e8e7f8(0x2b3);
              puVar23 = PTR_DAT_0127d594;
              *(undefined4 *)PTR_DAT_0127d594 = uVar7;
              cRam0141d9a0 = '\x01';
            }
            pUStack_4c = pUVar12;
            UserState::InitWeaponUpgrade(pUVar12,puVar23);
            if (pUVar12->weaponList != (void *)0x0) {
              func_0x00e97d5c(apvStack_74 + 0xc,0x17);
              (*(code *)*puVar11)(puVar21);
              if (puVar22 != (undefined *)0x0) {
                uVar27 = 0;
                piStack_48 = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if (*(int *)(puVar22 + 0xc) <= (int)uVar27) {
                    return;
                  }
                  if (((*(byte *)(*piStack_48 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_48 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_04 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_04 == (WeaponFactory *)0x0) break;
                  pWVar20 = WeaponFactory::CreateWeapon(__this_04,(byte)uVar27,(void *)0x0);
                  if (*(uint *)(puVar22 + 0xc) <= uVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pWVar20 == (Weapon *)0x0) break;
                  uVar1 = puVar22[uVar27 + 0x10];
                  func_0x00e97d5c(apvStack_74 + 0xc,0xb,pWVar20);
                  (*(code *)*puVar11)(puVar21,uVar1);
                  if (*(uint *)(puVar22 + 0xc) <= uVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(pWVar20,puVar22[uVar27 + 0x10],(void *)0x0);
                  if (pUStack_4c->weaponList == (void *)0x0) break;
                  func_0x00e97d5c(apvStack_74 + 0xc,0x16);
                  (*(code *)*puVar11)(puVar21,pWVar20);
                  uVar27 = uVar27 + 1;
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  uVar33 = func_0x00e899f0();
  puVar21 = (undefined *)((ulonglong)uVar33 >> 0x20);
  pPVar6 = (Player *)uVar33;
  piStack_48 = (int *)0x7eb5f;
  puStack_54 = puVar22;
  pvStack_60 = ownedArms;
  puStack_5c = puVar10;
  pRStack_58 = __this;
  pEStack_50 = __this_06;
  pUStack_4c = (UserState *)(apvStack_74 + 0x1b);
  if (cRam0141c5d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xc2);
    __this_06 = (Enemy *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    uVar7 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11d);
    puVar21 = PTR_DAT_0127cf34;
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar7;
  }
  Player::InitSkills(pPVar6,puVar21);
  Player::Init(pPVar6,method_00);
  __this_05 = (UnityEngine_Object *)pPVar6->playerObj;
  pSVar13 = System.Int32::ToString((int)&pPVar6->userID,(void *)0x0);
  pUVar26 = (UnityEngine_Transform *)0x0;
  if (__this_05 != (UnityEngine_Object *)0x0) {
    UnityEngine.Object::set_name(__this_05,pSVar13,(void *)0x0);
    __this_06 = (Enemy *)PTR_DAT_0127cc1c;
    pUVar25 = pPVar6->playerObj;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar26 = (UnityEngine_Transform *)0x0;
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar25,*(int *)(*(int *)(*(int *)__this_06 + 0x50) + 0x24),(void *)0x0);
      puVar10 = PTR_DAT_0127c980;
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar10;
      }
      pSVar13 = *(System_String **)(*(int *)(iVar9 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this = (RemotePlayer *)PTR_DAT_0127cdb8;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
      func_0x00e97d5c(&uStack_68,10,pPVar6);
      (*(code *)*puStack_64)(uStack_68,pSVar13,2);
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)**(undefined4 **)(*(int *)puVar10 + 0x50),
                           __this->klass,(void *)0x0);
      func_0x00e97d5c(&uStack_68,10,pPVar6);
      (*(code *)*puStack_64)(uStack_68,pSVar13,2);
      __this_06 = (Enemy *)PTR_DAT_0127ca34;
      pUVar26 = pPVar6->playerTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar26 != (UnityEngine_Transform *)0x0) &&
         (__this_03 = UnityEngine.Transform::FindChild
                                (pUVar26,*(System_String **)
                                          (*(int *)(*(int *)__this_06 + 0x50) + 0x24),(void *)0x0),
         __this_03 != (UnityEngine_Transform *)0x0)) {
        pUVar26 = UnityEngine.Transform::FindChild
                            (__this_03,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar26,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar8 = extraout_r2_02;
        if (bVar3) {
          __this_06 = (Enemy *)0x0;
          UVar32 = UnityEngine.Vector3::get_zero(apvStack_74,(void *)0x0);
          if (pUVar26 == (UnityEngine_Transform *)0x0) goto LAB_0007ee52;
          uStack_78 = 0;
          UnityEngine.Transform::set_localPosition(pUVar26,UVar32,apvStack_74[0]);
          pvVar8 = extraout_r2_03;
        }
        if (pPVar6->playerSkill != (PlayerSkill *)0x0) {
          __this = (RemotePlayer *)pPVar6-><MaxHp>k__BackingField;
          PlayerSkill::GetSkill(pPVar6->playerSkill,0,pvVar8);
          puVar22 = PTR_DAT_0127cb14;
          uVar33 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
          pPVar6-><MaxHp>k__BackingField = (int)((int)&__this->klass + (int)uVar33);
          if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
            bVar3 = GameMode::IsVSMode(pGVar15,(void *)0x0);
            iVar9 = pPVar6-><MaxHp>k__BackingField;
            if (bVar3) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = VSMath::GetHpInVS((void *)0x0,iVar9,(void *)0x0);
              pPVar6-><MaxHp>k__BackingField = iVar9;
            }
            pPVar6-><Hp>k__BackingField = iVar9;
            return;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar33 = func_0x00e899f0();
  pppUVar16 = (UserState ***)uVar33;
  uStack_7c = 0x7ee57;
  pRStack_84 = __this;
  ppUStack_80 = &pUStack_4c;
  if ((UserState *)pppUVar16[10] == (UserState *)0x0) {
    iVar9 = func_0x00e899f0();
    pRStack_88 = (RemotePlayer *)0x7ee7f;
    pEStack_9c = (Enemy *)puVar23;
    pPStack_a4 = pPVar6;
    pppUStack_a0 = (UserState ***)puVar10;
    pppUStack_98 = pppUVar16;
    pUStack_94 = pUVar26;
    pEStack_90 = __this_06;
    pppUStack_8c = &ppUStack_80;
    if (cRam0141c5e0 == '\0') {
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar7;
      uVar7 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar7;
      uVar7 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar7;
      uVar7 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar7;
      uVar7 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar7;
    }
    iVar17 = *(int *)PTR_DAT_0127c380;
    piVar18 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *piVar18;
    }
    iVar29 = 0;
    pSVar13 = (System_String *)**(undefined4 **)(iVar17 + 0x50);
    uVar37 = ZEXT48(PTR_DAT_0127c47c);
    lVar34 = ZEXT48(PTR_DAT_0127c378) << 0x20;
    uVar33 = CONCAT44(PTR_DAT_0127d0c8,piVar18);
    puVar11 = (undefined4 *)PTR_DAT_0127cc9c;
    puVar35 = (undefined4 *)PTR_DAT_0127c370;
    while( true ) {
      piVar36 = (int *)uVar37;
      uVar7 = *puVar35;
      func_0x00e87108(uVar7);
      piVar18 = (int *)func_0x00e860a0(uVar7,5);
      if (piVar18 == (int *)0x0) break;
      if (piVar18[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar13 != (System_String *)0x0) &&
         (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),pSVar13->klass), iVar17 == 0))
      goto LAB_0007f11a;
      piVar18[4] = (int)pSVar13;
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&puStack_ac,0x1f);
      iVar17 = (*(code *)*puStack_a8)(puStack_ac,iVar29);
      if (iVar17 == 0) break;
      pPStack_b0 = *(Player **)(iVar17 + 8);
      puVar19 = (undefined4 *)func_0x00e91990(*puVar11,&pPStack_b0);
      if ((uint)piVar18[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),*puVar19), iVar17 == 0))
      goto LAB_0007f11a;
      piVar18[5] = (int)puVar19;
      if ((uint)piVar18[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((undefined4 *)*piVar36 == (undefined4 *)0x0) {
        iVar17 = 0;
      }
      else {
        iVar17 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),*(undefined4 *)*piVar36);
        if (iVar17 != 1) goto LAB_0007f11a;
        iVar17 = *piVar36;
      }
      piVar18[6] = iVar17;
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&puStack_ac,0x1f);
      iVar17 = (*(code *)*puStack_a8)(puStack_ac,iVar29);
      if (iVar17 == 0) break;
      uVar37 = ZEXT48(piVar36);
      puVar19 = (undefined4 *)
                func_0x00e91990(*(undefined4 *)((ulonglong)lVar34 >> 0x20),apvStack_74 + -0x10);
      if ((uint)piVar18[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),*puVar19), iVar17 == 0))
      goto LAB_0007f11a;
      piVar18[7] = (int)puVar19;
      if ((uint)piVar18[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = (undefined4 *)*(int *)((ulonglong)uVar33 >> 0x20);
      if (puVar19 == (undefined4 *)0x0) {
        iVar17 = 0;
      }
      else {
        iVar17 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),*puVar19);
        if (iVar17 != 1) goto LAB_0007f11a;
        iVar17 = *(int *)((ulonglong)uVar33 >> 0x20);
      }
      piVar18[8] = iVar17;
      if (((*(byte *)(*(int *)uVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)uVar33 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,piVar18,(void *)0x0);
      iVar29 = iVar29 + 1;
      if (0x39 < iVar29) {
        return;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((extraout_r1_01 < 0x2e) || (extraout_r1_01 != 0x2e)) {
      return;
    }
    return;
  }
  pWVar20 = UserState::GetWeaponInBag
                      ((UserState *)pppUVar16[10],(int)((ulonglong)uVar33 >> 0x20),(void *)0x0);
  if (pWVar20 == (Weapon *)0x0) {
    return;
  }
  pRStack_88 = pRStack_84;
  pRStack_84 = (RemotePlayer *)pUVar26;
  if (pppUVar16[7] != (UserState **)0x0) {
    func_0x00e97d5c(&pEStack_90,0x1c);
    (*(code *)*pppUStack_8c)(pEStack_90);
  }
  pppUVar16[7] = &pWVar20->klass;
  if (pWVar20 != (Weapon *)0x0) {
    func_0x00e97d5c(&pEStack_90,0x17,pWVar20);
    (*(code *)*pppUStack_8c)(pEStack_90);
    return;
  }
  pPStack_128 = (Player *)func_0x00e899f0();
  cVar2 = cRam0141c4b4;
  pUStack_94 = (UnityEngine_Transform *)0x6f739;
  pPStack_a4 = (Player *)0x0;
  ppppUStack_104 = &pppUStack_98;
  puStack_a8 = (undefined4 *)puVar23;
  puStack_fc = auStackY_250 + 0x80;
  pcVar24 = &cRam0141c4b4;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_01257e4c;
  puStack_100 = &UNK_0006fb87;
  pPStack_b0 = pPVar6;
  puStack_ac = puVar10;
  pppUStack_a0 = pppUVar16;
  pEStack_9c = __this_06;
  pppUStack_98 = &ppUStack_80;
  auVar31._0_4_ = func_0x00e0bfbc(auStack_124);
  auVar31._4_8_ = extraout_var;
  pvVar8 = extraout_r2;
  if (cVar2 == '\0') {
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    auVar31._4_8_ = extraout_var_00;
    auVar31._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c4b4 = '\x01';
    pvVar8 = extraout_r2_00;
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_140 = (void *)0x0;
  pEStack_120 = (Enemy *)0xffffffff;
  bVar3 = Player::IsPowerUp(pPStack_128,5,pvVar8);
  if (!bVar3) goto LAB_0006fe42;
  pTVar4 = *(Timer **)((int)&pPStack_128[1].weaponList + 3);
  if (pTVar4 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_120 = (Enemy *)0xffffffff;
  bVar3 = Timer::Ready(pTVar4,(void *)0x0);
  puVar23 = PTR_DAT_0127cb14;
  if (!bVar3) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_120 = (Enemy *)0xffffffff;
    auVar31._0_4_ = func_0x00e97f1c();
    auVar31._4_8_ = extraout_var_01;
  }
  pcVar24 = (char *)0xffffffff;
  pEStack_120 = (Enemy *)0xffffffff;
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 != (GameApp *)0x0) {
    pEStack_120 = (Enemy *)0xffffffff;
    pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
    if (pGVar15 != (GameMode *)0x0) {
      pEStack_120 = (Enemy *)0xffffffff;
      bVar3 = GameMode::IsVSMode(pGVar15,(void *)0x0);
      fVar30 = auVar31._0_4_;
      if (bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_120 = (Enemy *)0xffffffff;
          fVar30 = (float)func_0x00e97f1c();
        }
        pcVar24 = (char *)0xffffffff;
        pEStack_120 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar30,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_120 = (Enemy *)0xffffffff;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          pcVar24 = (char *)0xffffffff;
          pEStack_120 = (Enemy *)0xffffffff;
          pGVar5 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
          if (pGVar5 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_120 = (Enemy *)0xffffffff;
          pvVar8 = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
          if (pvVar8 != (void *)0x0) {
            uVar33 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_120 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_150,pvVar8);
            puVar21 = PTR_DAT_0127cc34;
            puVar10 = PTR_DAT_0127cae0;
            puVar22 = PTR_DAT_0127cacc;
            pvStack_140 = pvStack_150;
            uStack_13c = uStack_14c;
            uStack_138 = uStack_148;
            uStack_134 = uStack_144;
LAB_0006fa3a:
            do {
              pEStack_120 = (Enemy *)0x11;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_140,*(void **)puVar22);
              if (!bVar3) goto LAB_0006fe5e;
              pEStack_120 = (Enemy *)0x12;
              pPVar6 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&pvStack_140,*(void **)puVar10);
              if (pPVar6 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                  pEStack_120 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_120 = (Enemy *)0x2;
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar14 == (GameApp *)0x0) {
                  pEStack_120 = (Enemy *)0x3;
                  pGVar14 = (GameApp *)func_0x00e899f0();
                }
                pEStack_120 = (Enemy *)0x4;
                pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
                if (pGVar15 == (GameMode *)0x0) {
                  pEStack_120 = (Enemy *)0x5;
                  pGVar15 = (GameMode *)func_0x00e899f0();
                }
                pEStack_120 = (Enemy *)0x6;
                bVar3 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
                if (bVar3) {
                  pEStack_120 = (Enemy *)0x7;
                  bVar3 = Player::IsSameTeam(pPVar6,pPStack_128,method_01);
                  if (bVar3) goto LAB_0006fa3a;
                }
                pUVar26 = pPStack_128->playerTransform;
                if (pUVar26 == (UnityEngine_Transform *)0x0) {
                  pEStack_120 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar26 = extraout_r1;
                }
                pEStack_120 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_168 + 0xc),pUVar26);
                pUVar26 = pPVar6->playerTransform;
                if (pUVar26 == (UnityEngine_Transform *)0x0) {
                  pEStack_120 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar26 = extraout_r1_00;
                }
                pEStack_120 = (Enemy *)0xb;
                UVar32 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_168,pUVar26);
                pEStack_120 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar32,b,(void *)auStack_168._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar9 = pPVar6->userID;
                  pEStack_120 = (Enemy *)0xd;
                  __this_00 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar21);
                  pEStack_120 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_00,(short)uVar33,iVar9,false,0,(void *)0x0);
                  __this_01 = *(NetworkManager **)((int)&pPStack_128[1].playerTransform + 3);
                  if (__this_01 == (NetworkManager *)0x0) {
                    pEStack_120 = (Enemy *)0xf;
                    __this_01 = (NetworkManager *)func_0x00e899f0();
                    __this_00 = extraout_r2_01;
                  }
                  pEStack_120 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_128->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_120 = (Enemy *)0xffffffff;
        pcVar24 = (char *)0x0;
        UVar32 = UnityEngine.Transform::get_position(&UStack_184,pPStack_128->playerTransform);
        fVar30 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_120 = (Enemy *)0xffffffff;
          UVar32.x = (float)func_0x00e97f1c();
          UVar32.y = (float)(int)extraout_var_02;
          UVar32.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar30 = extraout_s3_01;
        }
        __this_06 = (Enemy *)0x40800000;
        pEStack_120 = (Enemy *)0xffffffff;
        pvVar8 = UnityEngine.Physics::OverlapSphere
                           ((void *)0x0,UVar32,fVar30,(int)UStack_184.klass,UStack_184.monitor);
        puVar21 = PTR_DAT_0127cf98;
        puVar10 = PTR_DAT_0127cac4;
        puVar22 = PTR_DAT_0127ca9c;
        if (pvVar8 != (void *)0x0) {
          for (pPVar6 = (Player *)0x0; (int)pPVar6 < (int)*(Player **)((int)pvVar8 + 0xc);
              pPVar6 = (Player *)((int)&pPVar6->klass + 1)) {
            __this_06 = (Enemy *)0xffffffff;
            if (*(Player **)((int)pvVar8 + 0xc) <= pPVar6) {
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar8 + (int)pPVar6 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_120 = (Enemy *)0xffffffff;
            pUVar25 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar25 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_120 = (Enemy *)0xffffffff;
            pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar25,(void *)0x0);
            if (pSVar13 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_120 = (Enemy *)0xffffffff;
            bVar3 = System.String::StartsWith(pSVar13,*(System_String **)puVar21,(void *)0x0);
            if (bVar3) {
              pcVar24 = (char *)0xffffffff;
              if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                pEStack_120 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_120 = (Enemy *)0xffffffff;
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_120 = (Enemy *)0xffffffff;
              pGVar5 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
              pEStack_120 = (Enemy *)0xffffffff;
              pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar25,(void *)0x0);
              __this_06 = (Enemy *)0x0;
              if (pGVar5 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_120 = (Enemy *)0xffffffff;
              __this_02 = GameWorld::GetEnemyByID(pGVar5,pSVar13,(void *)0x0);
              __this_06 = __this_02;
              if (__this_02 != (Enemy *)0x0) {
                pEStack_120 = (Enemy *)0xffffffff;
                pUVar26 = Enemy::GetTransform(__this_02,(void *)0x0);
                if (pUVar26 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_120 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_19c + 0xc),pUVar26);
                if (pPStack_128->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_120 = (Enemy *)0xffffffff;
                UVar32 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_19c,
                                    pPStack_128->playerTransform);
                pcVar24 = (char *)auStack_19c._8_4_;
                __this_06 = (Enemy *)auStack_19c._4_4_;
                pEStack_120 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar32,b_00,(void *)auStack_19c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  pcVar24 = (char *)0xffffffff;
                  pEStack_120 = (Enemy *)0xffffffff;
                  __this_06 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar22);
                  pEStack_120 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)__this_06,(void *)0x0);
                  if (__this_06 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(__this_06->spawnCenter).z + 1) = 1;
                  __this_06->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_120 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_02,(DamageProperty *)__this_06,(void *)0x0);
                }
              }
            }
          }
          goto LAB_0006fe2e;
        }
      }
    }
    goto LAB_0006fe66;
  }
LAB_0006fe70:
  pEStack_120 = (Enemy *)pcVar24;
  func_0x00e899f0();
  pEStack_120 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_120 = __this_06;
  func_0x00e899f0();
  pEStack_120 = (Enemy *)0xffffffff;
  uVar33 = func_0x00047c54(pPVar6);
  uVar27 = (uint)((ulonglong)uVar33 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar33;
  iVar9 = *(int *)((int)uVar33 + 100);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar27) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar9 + uVar27 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar9 = *(int *)((int)uVar33 + 100);
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar25 = *(UnityEngine_GameObject **)(iVar9 + uVar27 * 4 + 0x10);
      if (pUVar25 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar25,(void *)0x0);
        return;
      }
    }
  }
  uVar33 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar14 != (GameApp *)0x0) &&
      (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) &&
     ((bVar3 = GameMode::IsTeamMode(pGVar15,(void *)0x0), !bVar3 ||
      ((int)((ulonglong)uVar33 >> 0x20) != 0)))) {
    return;
  }
  func_0x00e899f0();
  return;
LAB_0006fe5e:
  pPVar6 = (Player *)0x0;
  __this_06 = (Enemy *)0xffffffff;
  UStack_184.m_UnityRuntimeReferenceData.cachedPtr = pvStack_140;
  uStack_174 = uStack_13c;
  uStack_170 = uStack_138;
  uStack_16c = uStack_134;
  pEStack_120 = (Enemy *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar9 == 0) goto LAB_0006fe80;
  pEStack_120 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_130,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_120 = (Enemy *)0xffffffff;
  (*(code *)*puStack_12c)(uStack_130);
  pcVar24 = (char *)0x1;
LAB_0006fe2e:
  pTVar4 = *(Timer **)((int)&pPStack_128[1].weaponList + 3);
  if (pTVar4 != (Timer *)0x0) {
    pEStack_120 = (Enemy *)0xffffffff;
    Timer::Do(pTVar4,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_124);
    return;
  }
LAB_0006fe66:
  pEStack_120 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
