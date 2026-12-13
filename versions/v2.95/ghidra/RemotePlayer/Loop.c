// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer__Loop (RemotePlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x7a960

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Loop(RemotePlayer *__this,float deltaTime,void *method)

{
  byte *pbVar1;
  undefined1 uVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  Timer *pTVar7;
  undefined4 extraout_r0;
  GameWorld *pGVar8;
  Player *pPVar9;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_00;
  NetworkManager *__this_01;
  Enemy *__this_02;
  float extraout_r0_01;
  InputController *pIVar10;
  InputInfo *pIVar11;
  float extraout_r0_02;
  undefined4 uVar12;
  void *pvVar13;
  int iVar14;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  undefined *puVar15;
  undefined4 *puVar16;
  System_String *pSVar17;
  UnityEngine_Transform *__this_03;
  undefined4 extraout_r0_03;
  GameApp *pGVar18;
  GameMode *pGVar19;
  UserState ***pppUVar20;
  int *piVar21;
  undefined4 *puVar22;
  UserState *__this_04;
  WeaponFactory *__this_05;
  Weapon *pWVar23;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *method_00;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_01;
  undefined *puVar25;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  char *pcVar26;
  undefined *puVar27;
  UnityEngine_Collider *c;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar28;
  UnityEngine_Transform *pUVar29;
  uint uVar30;
  undefined4 uVar31;
  Enemy *__this_07;
  int iVar32;
  int iVar33;
  float extraout_s0;
  float fVar34;
  float extraout_s0_00;
  float fVar35;
  float extraout_s1;
  float extraout_s1_00;
  float fVar36;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float radius;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar37;
  undefined1 auStackY_280 [128];
  undefined1 auStack_1cc [24];
  UnityEngine_Transform UStack_1b4;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [24];
  void *pvStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  Player *pPStack_158;
  undefined1 auStack_154 [4];
  Enemy *pEStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  UserState ****ppppUStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_120;
  longlong lVar38;
  undefined4 *puVar39;
  undefined4 uStack_dc;
  Player *pPStack_d8;
  undefined *puStack_d4;
  undefined4 *puStack_d0;
  Player *pPStack_cc;
  UserState ***pppUStack_c8;
  Enemy *pEStack_c4;
  UserState ***pppUStack_c0;
  UnityEngine_Transform *pUStack_bc;
  Enemy *pEStack_b8;
  UserState ***pppUStack_b4;
  undefined *puStack_b0;
  UnityEngine_Transform *pUStack_ac;
  UserState **ppUStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [3];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  void *pvStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  Enemy *pEStack_78;
  UserState *pUStack_74;
  int *piStack_70;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  Player::Loop((Player *)__this,deltaTime,method);
  if (__this-><State>k__BackingField != (PlayerState *)0x0) {
    unaff_d8 = CONCAT44(method,method);
    func_0x00e97d5c(&iStack_24,4);
    (*(code *)*puStack_20)(iStack_24,__this,method);
    if (__this->interpolation != (NetworkTransformInterpolation *)0x0) {
      NetworkTransformInterpolation::Loop(__this->interpolation,method_00);
      pIVar10 = __this-><inputController>k__BackingField;
      pIVar11 = (InputInfo *)0x0;
      if (pIVar10 != (InputController *)0x0) {
        pIVar11 = pIVar10->inputInfo;
      }
      if (pIVar10 != (InputController *)0x0 && pIVar11 != (InputInfo *)0x0) {
        if (pIVar11->fire == false) {
          fVar35 = 0.0;
          fVar34 = 0.0;
          __this-><TargetAngleV>k__BackingField = 0.0;
        }
        else {
          fVar35 = __this-><TargetAngleV>k__BackingField;
          fVar34 = extraout_s1_00;
        }
        uStack_28 = 0;
        uVar37 = FloatVectorMult(unaff_d8,0x4120000041200000,2,0x20);
        UnityEngine.Mathf::LerpAngle
                  ((void *)0x0,fVar35,fVar34,(float)uVar37,(void *)__this-><AngleV>k__BackingField);
        __this-><AngleV>k__BackingField = extraout_r0_02;
        return;
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar27 = (undefined *)uVar37;
  uStack_2c = 0x7e9ed;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5d0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141c5d0 = '\x01';
  }
  puVar25 = PTR_DAT_0127ca38;
  uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar12);
  pvVar13 = (void *)func_0x00e860a0(uVar12,0x2f);
  puVar4 = PTR_DAT_0127cb44;
  iVar14 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar4;
  }
  uVar31 = *(undefined4 *)puVar25;
  uVar12 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x34);
  func_0x00e87108(uVar31);
  ownedHeads = (void *)func_0x00e860a0(uVar31,uVar12);
  uVar12 = *(undefined4 *)puVar25;
  uVar31 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x38);
  func_0x00e87108(uVar12);
  ownedBodies = (void *)func_0x00e860a0(uVar12,uVar31);
  uVar31 = *(undefined4 *)puVar25;
  uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
  func_0x00e87108(uVar31);
  ownedArms = (void *)func_0x00e860a0(uVar31,uVar12);
  uVar12 = *(undefined4 *)puVar25;
  uVar31 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
  func_0x00e87108(uVar12);
  puVar15 = (undefined *)func_0x00e860a0(uVar12,uVar31);
  uVar12 = *(undefined4 *)puVar25;
  __this_07 = *(Enemy **)(*(int *)(*(int *)puVar4 + 0x50) + 0x44);
  func_0x00e87108(uVar12);
  puVar16 = (undefined4 *)func_0x00e860a0(uVar12,__this_07);
  if (*(UserState **)(puVar27 + 0x28) != (UserState *)0x0) {
    puVar24 = puVar15;
    UserState::InitArmors
              (*(UserState **)(puVar27 + 0x28),ownedHeads,ownedBodies,ownedArms,puVar15,puVar16,
               (void *)0x0);
    if (*(UserState **)(puVar27 + 0x28) != (UserState *)0x0) {
      UserState::InitArmorRewards(*(UserState **)(puVar27 + 0x28),(void *)0x0);
      if (*(UserState **)(puVar27 + 0x28) != (UserState *)0x0) {
        UserState::InitWeapons(*(UserState **)(puVar27 + 0x28),pvVar13,(void *)0x0);
        if (*(UserState **)(puVar27 + 0x28) != (UserState *)0x0) {
          UserState::SetBagPosition
                    (*(UserState **)(puVar27 + 0x28),(void *)((ulonglong)uVar37 >> 0x20),(void *)0x0
                    );
          iVar14 = *(int *)(puVar27 + 0x28);
          if (iVar14 != 0) {
            if (extraout_r2_02 != 0) {
              uVar30 = 0;
              while( true ) {
                if ((int)*(uint *)(extraout_r2_02 + 0xc) <= (int)uVar30) {
                  return;
                }
                iVar32 = *(int *)(iVar14 + 0x24);
                if (*(uint *)(extraout_r2_02 + 0xc) <= uVar30) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (iVar32 == 0) break;
                if (*(uint *)(iVar32 + 0xc) <= uVar30) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pbVar1 = (byte *)(extraout_r2_02 + 0x10 + uVar30);
                iVar33 = uVar30 * 4;
                uVar30 = uVar30 + 1;
                *(uint *)(iVar32 + iVar33 + 0x10) = (uint)*pbVar1;
              }
            }
            uVar37 = func_0x00e899f0();
            puVar25 = (undefined *)((ulonglong)uVar37 >> 0x20);
            __this_04 = (UserState *)uVar37;
            puVar27 = puVar25;
            if (cRam0141d9a0 == '\0') {
              uVar12 = func_0x00e8e7f8(0x2b3);
              puVar27 = PTR_DAT_0127d594;
              *(undefined4 *)PTR_DAT_0127d594 = uVar12;
              cRam0141d9a0 = '\x01';
            }
            pUStack_74 = __this_04;
            UserState::InitWeaponUpgrade(__this_04,puVar27);
            if (__this_04->weaponList != (void *)0x0) {
              func_0x00e97d5c(apvStack_9c + 0xc,0x17);
              (*(code *)*puVar16)(puVar24);
              if (puVar25 != (undefined *)0x0) {
                uVar30 = 0;
                piStack_70 = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if (*(int *)(puVar25 + 0xc) <= (int)uVar30) {
                    return;
                  }
                  if (((*(byte *)(*piStack_70 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_70 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 == (WeaponFactory *)0x0) break;
                  pWVar23 = WeaponFactory::CreateWeapon(__this_05,(byte)uVar30,(void *)0x0);
                  if (*(uint *)(puVar25 + 0xc) <= uVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pWVar23 == (Weapon *)0x0) break;
                  uVar2 = puVar25[uVar30 + 0x10];
                  func_0x00e97d5c(apvStack_9c + 0xc,0xb,pWVar23);
                  (*(code *)*puVar16)(puVar24,uVar2);
                  if (*(uint *)(puVar25 + 0xc) <= uVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(pWVar23,puVar25[uVar30 + 0x10],(void *)0x0);
                  if (pUStack_74->weaponList == (void *)0x0) break;
                  func_0x00e97d5c(apvStack_9c + 0xc,0x16);
                  (*(code *)*puVar16)(puVar24,pWVar23);
                  uVar30 = uVar30 + 1;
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
  uVar37 = func_0x00e899f0();
  puVar24 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pPVar9 = (Player *)uVar37;
  piStack_70 = (int *)0x7eb5f;
  puStack_7c = puVar4;
  pvStack_88 = ownedArms;
  puStack_84 = puVar15;
  puStack_80 = puVar27;
  pEStack_78 = __this_07;
  pUStack_74 = (UserState *)&piStack_30;
  if (cRam0141c5d4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xc2);
    __this_07 = (Enemy *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar12;
    uVar12 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x11d);
    puVar24 = PTR_DAT_0127cf34;
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar12;
  }
  Player::InitSkills(pPVar9,puVar24);
  Player::Init(pPVar9,method_01);
  __this_06 = (UnityEngine_Object *)pPVar9->playerObj;
  pSVar17 = System.Int32::ToString((int)&pPVar9->userID,(void *)0x0);
  pUVar29 = (UnityEngine_Transform *)0x0;
  if (__this_06 != (UnityEngine_Object *)0x0) {
    UnityEngine.Object::set_name(__this_06,pSVar17,(void *)0x0);
    __this_07 = (Enemy *)PTR_DAT_0127cc1c;
    pUVar28 = pPVar9->playerObj;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar29 = (UnityEngine_Transform *)0x0;
    if (pUVar28 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar28,*(int *)(*(int *)(*(int *)__this_07 + 0x50) + 0x24),(void *)0x0);
      puVar15 = PTR_DAT_0127c980;
      iVar14 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar15;
      }
      pSVar17 = *(System_String **)(*(int *)(iVar14 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar27 = PTR_DAT_0127cdb8;
      pSVar17 = System.String::Concat
                          ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
      func_0x00e97d5c(&uStack_90,10,pPVar9);
      (*(code *)*puStack_8c)(uStack_90,pSVar17,2);
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)**(undefined4 **)(*(int *)puVar15 + 0x50),
                           *(System_String **)puVar27,(void *)0x0);
      func_0x00e97d5c(&uStack_90,10,pPVar9);
      (*(code *)*puStack_8c)(uStack_90,pSVar17,2);
      __this_07 = (Enemy *)PTR_DAT_0127ca34;
      pUVar29 = pPVar9->playerTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar29 != (UnityEngine_Transform *)0x0) &&
         (__this_03 = UnityEngine.Transform::FindChild
                                (pUVar29,*(System_String **)
                                          (*(int *)(*(int *)__this_07 + 0x50) + 0x24),(void *)0x0),
         __this_03 != (UnityEngine_Transform *)0x0)) {
        pUVar29 = UnityEngine.Transform::FindChild
                            (__this_03,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar13 = extraout_r2_03;
        if (bVar6) {
          __this_07 = (Enemy *)0x0;
          UVar3 = UnityEngine.Vector3::get_zero(apvStack_9c,(void *)0x0);
          if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0007ee52;
          uStack_a0 = 0;
          UnityEngine.Transform::set_localPosition(pUVar29,UVar3,apvStack_9c[0]);
          pvVar13 = extraout_r2_04;
        }
        if (pPVar9->playerSkill != (PlayerSkill *)0x0) {
          puVar27 = (undefined *)pPVar9-><MaxHp>k__BackingField;
          PlayerSkill::GetSkill(pPVar9->playerSkill,0,pvVar13);
          puVar4 = PTR_DAT_0127cb14;
          uVar37 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
          pPVar9-><MaxHp>k__BackingField = (int)(puVar27 + (int)uVar37);
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar18 != (GameApp *)0x0) &&
             (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
            bVar6 = GameMode::IsVSMode(pGVar19,(void *)0x0);
            iVar14 = pPVar9-><MaxHp>k__BackingField;
            if (bVar6) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = VSMath::GetHpInVS((void *)0x0,iVar14,(void *)0x0);
              pPVar9-><MaxHp>k__BackingField = iVar14;
            }
            pPVar9-><Hp>k__BackingField = iVar14;
            return;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar37 = func_0x00e899f0();
  pppUVar20 = (UserState ***)uVar37;
  uStack_a4 = 0x7ee57;
  pUStack_ac = (UnityEngine_Transform *)puVar27;
  ppUStack_a8 = &pUStack_74;
  if ((UserState *)pppUVar20[10] == (UserState *)0x0) {
    iVar14 = func_0x00e899f0();
    puStack_b0 = (undefined *)0x7ee7f;
    pEStack_c4 = (Enemy *)puVar25;
    pPStack_cc = pPVar9;
    pppUStack_c8 = (UserState ***)puVar15;
    pppUStack_c0 = pppUVar20;
    pUStack_bc = pUVar29;
    pEStack_b8 = __this_07;
    pppUStack_b4 = &ppUStack_a8;
    if (cRam0141c5e0 == '\0') {
      uVar12 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar12;
      uVar12 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar12;
      uVar12 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar12;
      uVar12 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar12;
      uVar12 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar12;
      uVar12 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar12;
    }
    iVar32 = *(int *)PTR_DAT_0127c380;
    piVar21 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *piVar21;
    }
    puVar27 = PTR_DAT_0127c47c;
    iVar33 = 0;
    pSVar17 = (System_String *)**(undefined4 **)(iVar32 + 0x50);
    lVar38 = ZEXT48(PTR_DAT_0127c378) << 0x20;
    uVar37 = CONCAT44(PTR_DAT_0127d0c8,piVar21);
    puVar16 = (undefined4 *)PTR_DAT_0127cc9c;
    puVar39 = (undefined4 *)PTR_DAT_0127c370;
    while( true ) {
      uVar12 = *puVar39;
      func_0x00e87108(uVar12);
      piVar21 = (int *)func_0x00e860a0(uVar12,5);
      if (piVar21 == (int *)0x0) break;
      if (piVar21[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar17 != (System_String *)0x0) &&
         (iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),pSVar17->klass), iVar32 == 0))
      goto LAB_0007f11a;
      piVar21[4] = (int)pSVar17;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_d4,0x1f);
      iVar32 = (*(code *)*puStack_d0)(puStack_d4,iVar33);
      if (iVar32 == 0) break;
      pPStack_d8 = *(Player **)(iVar32 + 8);
      puVar22 = (undefined4 *)func_0x00e91990(*puVar16,&pPStack_d8);
      if ((uint)piVar21[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar22 != (undefined4 *)0x0) &&
         (iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar22), iVar32 == 0))
      goto LAB_0007f11a;
      piVar21[5] = (int)puVar22;
      if ((uint)piVar21[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar22 = *(undefined4 **)puVar27;
      if (puVar22 == (undefined4 *)0x0) {
        iVar32 = 0;
      }
      else {
        iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar22);
        if (iVar32 != 1) goto LAB_0007f11a;
        iVar32 = *(int *)puVar27;
      }
      piVar21[6] = iVar32;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_d4,0x1f);
      iVar32 = (*(code *)*puStack_d0)(puStack_d4,iVar33);
      if (iVar32 == 0) break;
      uStack_dc = *(undefined4 *)(iVar32 + 0xc);
      puVar22 = (undefined4 *)func_0x00e91990(*(undefined4 *)((ulonglong)lVar38 >> 0x20),&uStack_dc)
      ;
      if ((uint)piVar21[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar22 != (undefined4 *)0x0) &&
         (iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar22), iVar32 == 0))
      goto LAB_0007f11a;
      piVar21[7] = (int)puVar22;
      if ((uint)piVar21[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar22 = (undefined4 *)*(int *)((ulonglong)uVar37 >> 0x20);
      if (puVar22 == (undefined4 *)0x0) {
        iVar32 = 0;
      }
      else {
        iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar22);
        if (iVar32 != 1) goto LAB_0007f11a;
        iVar32 = *(int *)((ulonglong)uVar37 >> 0x20);
      }
      piVar21[8] = iVar32;
      if (((*(byte *)(*(int *)uVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)uVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar17 = System.String::Concat((void *)0x0,piVar21,(void *)0x0);
      iVar33 = iVar33 + 1;
      if (0x39 < iVar33) {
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
  pWVar23 = UserState::GetWeaponInBag
                      ((UserState *)pppUVar20[10],(int)((ulonglong)uVar37 >> 0x20),(void *)0x0);
  if (pWVar23 == (Weapon *)0x0) {
    return;
  }
  puStack_b0 = (undefined *)pUStack_ac;
  pUStack_ac = pUVar29;
  if (pppUVar20[7] != (UserState **)0x0) {
    func_0x00e97d5c(&pEStack_b8,0x1c);
    (*(code *)*pppUStack_b4)(pEStack_b8);
  }
  pppUVar20[7] = &pWVar23->klass;
  if (pWVar23 != (Weapon *)0x0) {
    func_0x00e97d5c(&pEStack_b8,0x17,pWVar23);
    (*(code *)*pppUStack_b4)(pEStack_b8);
    return;
  }
  pPStack_158 = (Player *)func_0x00e899f0();
  cVar5 = cRam0141c4b4;
  pUStack_bc = (UnityEngine_Transform *)0x6f739;
  pPStack_cc = (Player *)0x0;
  ppppUStack_134 = &pppUStack_c0;
  puStack_d0 = (undefined4 *)puVar25;
  puStack_12c = auStackY_280 + 0x80;
  pcVar26 = &cRam0141c4b4;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  puStack_138 = &UNK_01257e4c;
  puStack_130 = &UNK_0006fb87;
  uStack_120 = unaff_d8;
  pPStack_d8 = pPVar9;
  puStack_d4 = puVar15;
  pppUStack_c8 = pppUVar20;
  pEStack_c4 = __this_07;
  pppUStack_c0 = &ppUStack_a8;
  func_0x00e0bfbc(auStack_154);
  pvVar13 = extraout_r2;
  if (cVar5 == '\0') {
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    pEStack_150 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141c4b4 = '\x01';
    pvVar13 = extraout_r2_00;
  }
  uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_170 = (void *)0x0;
  pEStack_150 = (Enemy *)0xffffffff;
  bVar6 = Player::IsPowerUp(pPStack_158,5,pvVar13);
  if (!bVar6) goto LAB_0006fe42;
  pTVar7 = *(Timer **)((int)&pPStack_158[1].weaponList + 3);
  if (pTVar7 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_150 = (Enemy *)0xffffffff;
  bVar6 = Timer::Ready(pTVar7,(void *)0x0);
  puVar27 = PTR_DAT_0127cb14;
  if (!bVar6) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_150 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pcVar26 = (char *)0xffffffff;
  pEStack_150 = (Enemy *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pEStack_150 = (Enemy *)0xffffffff;
    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
    if (pGVar19 != (GameMode *)0x0) {
      pEStack_150 = (Enemy *)0xffffffff;
      bVar6 = GameMode::IsVSMode(pGVar19,(void *)0x0);
      if (bVar6) {
        fVar34 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_150 = (Enemy *)0xffffffff;
          fVar34 = (float)func_0x00e97f1c();
        }
        pcVar26 = (char *)0xffffffff;
        pEStack_150 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar34,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
          pEStack_150 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_150 = (Enemy *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pcVar26 = (char *)0xffffffff;
          pEStack_150 = (Enemy *)0xffffffff;
          pGVar8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_150 = (Enemy *)0xffffffff;
          pvVar13 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
          if (pvVar13 != (void *)0x0) {
            uVar37 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_150 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_180,pvVar13);
            puVar15 = PTR_DAT_0127cc34;
            puVar4 = PTR_DAT_0127cae0;
            puVar25 = PTR_DAT_0127cacc;
            pvStack_170 = pvStack_180;
            uStack_16c = uStack_17c;
            uStack_168 = uStack_178;
            uStack_164 = uStack_174;
LAB_0006fa3a:
            do {
              pEStack_150 = (Enemy *)0x11;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_170,*(void **)puVar25);
              if (!bVar6) goto LAB_0006fe5e;
              pEStack_150 = (Enemy *)0x12;
              pPVar9 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&pvStack_170,*(void **)puVar4);
              if (pPVar9 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
                  pEStack_150 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_150 = (Enemy *)0x2;
                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar18 == (GameApp *)0x0) {
                  pEStack_150 = (Enemy *)0x3;
                  pGVar18 = (GameApp *)func_0x00e899f0();
                }
                pEStack_150 = (Enemy *)0x4;
                pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
                if (pGVar19 == (GameMode *)0x0) {
                  pEStack_150 = (Enemy *)0x5;
                  pGVar19 = (GameMode *)func_0x00e899f0();
                }
                pEStack_150 = (Enemy *)0x6;
                bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
                if (bVar6) {
                  pEStack_150 = (Enemy *)0x7;
                  bVar6 = Player::IsSameTeam(pPVar9,pPStack_158,method_02);
                  if (bVar6) goto LAB_0006fa3a;
                }
                pUVar29 = pPStack_158->playerTransform;
                if (pUVar29 == (UnityEngine_Transform *)0x0) {
                  pEStack_150 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar29 = extraout_r1;
                }
                pEStack_150 = (Enemy *)0x9;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_198 + 0xc),pUVar29);
                pUVar29 = pPVar9->playerTransform;
                if (pUVar29 == (UnityEngine_Transform *)0x0) {
                  pEStack_150 = (Enemy *)0xa;
                  func_0x00e899f0(UVar3.x,UVar3.y,UVar3.z);
                  pUVar29 = extraout_r1_00;
                }
                pEStack_150 = (Enemy *)0xb;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_198,pUVar29);
                pEStack_150 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar3,b,(void *)auStack_198._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar14 = pPVar9->userID;
                  pEStack_150 = (Enemy *)0xd;
                  __this_00 = (PlayerHitPlayerRequest *)
                              func_0x00e919f4(extraout_r0_00,extraout_r0_00,*(undefined4 *)puVar15);
                  pEStack_150 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_00,(short)uVar37,iVar14,false,0,(void *)0x0);
                  __this_01 = *(NetworkManager **)((int)&pPStack_158[1].playerTransform + 3);
                  if (__this_01 == (NetworkManager *)0x0) {
                    pEStack_150 = (Enemy *)0xf;
                    __this_01 = (NetworkManager *)func_0x00e899f0();
                    __this_00 = extraout_r2_01;
                  }
                  pEStack_150 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_158->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_150 = (Enemy *)0xffffffff;
        pcVar26 = (char *)0x0;
        UVar3 = UnityEngine.Transform::get_position(&UStack_1b4,pPStack_158->playerTransform);
        fVar34 = UVar3.x;
        fVar35 = UVar3.y;
        fVar36 = UVar3.z;
        radius = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_150 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          fVar34 = extraout_s0_00;
          fVar35 = extraout_s1;
          fVar36 = extraout_s2;
          radius = extraout_s3_01;
        }
        __this_07 = (Enemy *)0x40800000;
        pEStack_150 = (Enemy *)0xffffffff;
        UVar3.y = fVar35;
        UVar3.x = fVar34;
        UVar3.z = fVar36;
        pvVar13 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar3,radius,(int)UStack_1b4.klass,UStack_1b4.monitor);
        puVar15 = PTR_DAT_0127cf98;
        puVar4 = PTR_DAT_0127cac4;
        puVar25 = PTR_DAT_0127ca9c;
        if (pvVar13 != (void *)0x0) {
          for (pPVar9 = (Player *)0x0; (int)pPVar9 < (int)*(Player **)((int)pvVar13 + 0xc);
              pPVar9 = (Player *)((int)&pPVar9->klass + 1)) {
            __this_07 = (Enemy *)0xffffffff;
            if (*(Player **)((int)pvVar13 + 0xc) <= pPVar9) {
              pEStack_150 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_150 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar13 + (int)pPVar9 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_150 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_150 = (Enemy *)0xffffffff;
            pUVar28 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar28 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_150 = (Enemy *)0xffffffff;
            pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar28,(void *)0x0);
            if (pSVar17 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_150 = (Enemy *)0xffffffff;
            bVar6 = System.String::StartsWith(pSVar17,*(System_String **)puVar15,(void *)0x0);
            if (bVar6) {
              pcVar26 = (char *)0xffffffff;
              if (((*(byte *)(*(int *)puVar27 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar27 + 0x60) == 0)) {
                pEStack_150 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_150 = (Enemy *)0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_150 = (Enemy *)0xffffffff;
              pGVar8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
              pEStack_150 = (Enemy *)0xffffffff;
              pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar28,(void *)0x0);
              __this_07 = (Enemy *)0x0;
              if (pGVar8 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_150 = (Enemy *)0xffffffff;
              __this_02 = GameWorld::GetEnemyByID(pGVar8,pSVar17,(void *)0x0);
              __this_07 = __this_02;
              if (__this_02 != (Enemy *)0x0) {
                pEStack_150 = (Enemy *)0xffffffff;
                pUVar29 = Enemy::GetTransform(__this_02,(void *)0x0);
                if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_150 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_1cc + 0xc),pUVar29);
                if (pPStack_158->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_150 = (Enemy *)0xffffffff;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_1cc,pPStack_158->playerTransform
                                  );
                pcVar26 = (char *)auStack_1cc._8_4_;
                __this_07 = (Enemy *)auStack_1cc._4_4_;
                pEStack_150 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar3,b_00,(void *)auStack_1cc._12_4_);
                if (extraout_r0_01 < 4.0) {
                  pcVar26 = (char *)0xffffffff;
                  pEStack_150 = (Enemy *)0xffffffff;
                  __this_07 = (Enemy *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,
                                                       *(undefined4 *)puVar25);
                  pEStack_150 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)__this_07,(void *)0x0);
                  if (__this_07 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(__this_07->spawnCenter).z + 1) = 1;
                  __this_07->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_150 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_02,(DamageProperty *)__this_07,(void *)0x0);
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
  pEStack_150 = (Enemy *)pcVar26;
  func_0x00e899f0();
  pEStack_150 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_150 = __this_07;
  func_0x00e899f0();
  pEStack_150 = (Enemy *)0xffffffff;
  uVar37 = func_0x00047c54(pPVar9);
  uVar30 = (uint)((ulonglong)uVar37 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar37;
  iVar14 = *(int *)((int)uVar37 + 100);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar30) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar14 + uVar30 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
      return;
    }
    iVar14 = *(int *)((int)uVar37 + 100);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar28 = *(UnityEngine_GameObject **)(iVar14 + uVar30 * 4 + 0x10);
      if (pUVar28 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar28,(void *)0x0);
        return;
      }
    }
  }
  uVar37 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar18 != (GameApp *)0x0) &&
      (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) &&
     ((bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0), !bVar6 ||
      ((int)((ulonglong)uVar37 >> 0x20) != 0)))) {
    return;
  }
  func_0x00e899f0();
  return;
LAB_0006fe5e:
  pPVar9 = (Player *)0x0;
  __this_07 = (Enemy *)0xffffffff;
  UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr = pvStack_170;
  uStack_1a4 = uStack_16c;
  uStack_1a0 = uStack_168;
  uStack_19c = uStack_164;
  pEStack_150 = (Enemy *)0xffffffff;
  iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar14 == 0) goto LAB_0006fe80;
  pEStack_150 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_160,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_150 = (Enemy *)0xffffffff;
  (*(code *)*puStack_15c)(uStack_160);
  pcVar26 = (char *)0x1;
LAB_0006fe2e:
  pTVar7 = *(Timer **)((int)&pPStack_158[1].weaponList + 3);
  if (pTVar7 != (Timer *)0x0) {
    pEStack_150 = (Enemy *)0xffffffff;
    Timer::Do(pTVar7,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_154);
    return;
  }
LAB_0006fe66:
  pEStack_150 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
