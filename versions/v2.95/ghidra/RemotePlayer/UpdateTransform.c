// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer__UpdateTransform (RemotePlayer_o* __this, UnityEngine_Vector3_o pos, float eulerAnglesY, int32_t timeStamp, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x7a88c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::UpdateTransform
               (RemotePlayer *__this,UnityEngine_Vector3 pos,float eulerAnglesY,int timeStamp,
               UnityEngine_Transform *transform,void *method)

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
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_00;
  NetworkManager *__this_01;
  Enemy *__this_02;
  float extraout_r0_01;
  undefined4 uVar9;
  InputController *pIVar10;
  InputInfo *pIVar11;
  NetworkTransformInterpolation *pNVar12;
  Player *pPVar13;
  float extraout_r0_02;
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
  UserState *__this_04;
  WeaponFactory *__this_05;
  Weapon *pWVar22;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *method_00;
  void *method_01;
  undefined *puVar23;
  void *method_02;
  int extraout_r1_01;
  undefined *puVar24;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  PlayerHitPlayerRequest *extraout_r2_01;
  void *method_04;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int extraout_r3;
  undefined *puVar25;
  UnityEngine_Collider *c;
  char *pcVar26;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar27;
  UnityEngine_Transform *pUVar28;
  uint uVar29;
  NetworkTransform *unaff_r6;
  void *pvVar30;
  undefined4 uVar31;
  Enemy *__this_07;
  int iVar32;
  int iVar33;
  float extraout_s0;
  float fVar34;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float deltaTime;
  float fVar35;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar36;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float radius;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 unaff_d8;
  undefined8 uVar37;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 rhs;
  float in_stack_00000000;
  int in_stack_00000004;
  UnityEngine_Transform *in_stack_00000008;
  undefined1 auStackY_2d0 [128];
  undefined1 auStack_21c [24];
  UnityEngine_Transform UStack_204;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  void *pvStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  Player *pPStack_1a8;
  undefined1 auStack_1a4 [4];
  Enemy *pEStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  UserState ****ppppUStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  undefined8 uStack_170;
  undefined8 uVar38;
  undefined4 uStack_128;
  Player *pPStack_124;
  undefined *puStack_120;
  undefined4 *puStack_11c;
  Player *pPStack_118;
  UserState ***pppUStack_114;
  Enemy *pEStack_110;
  UserState ***pppUStack_10c;
  UnityEngine_Transform *pUStack_108;
  Enemy *pEStack_104;
  UserState ***pppUStack_100;
  undefined *puStack_fc;
  UnityEngine_Transform *pUStack_f8;
  UserState **ppUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [3];
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  void *pvStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  Enemy *pEStack_c4;
  UserState *pUStack_c0;
  int *piStack_bc;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined8 uStack_68;
  RemotePlayer *pRStack_60;
  char *pcStack_5c;
  NetworkTransform *pNStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform *pUStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  fVar34 = pos.x;
  fVar35 = pos.y;
  pcVar26 = &cRam0141c5cc;
  pUStack_3c = transform;
  pvStack_38 = method;
  if (cRam0141c5cc == '\0') {
    uVar9 = func_0x00e8e7f8(fVar34,0xdb);
    *(undefined4 *)PTR_DAT_0127cc08 = uVar9;
    cRam0141c5cc = '\x01';
    fVar34 = extraout_s0_01;
    fVar35 = extraout_s1_00;
  }
  pIVar10 = __this-><inputController>k__BackingField;
  pIVar11 = (InputInfo *)0x0;
  if (pIVar10 != (InputController *)0x0) {
    pIVar11 = pIVar10->inputInfo;
  }
  if (pIVar10 != (InputController *)0x0 && pIVar11 != (InputInfo *)0x0) {
    pvVar30 = (void *)(pIVar11->moveDirection).x;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000000);
    UVar3 = UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
    uStack_4c = uStack_34;
    uStack_48 = uStack_30;
    uStack_44 = iStack_2c;
    uStack_40 = 0;
    rhs.y = (float)extraout_s4_01;
    rhs.x = (float)extraout_s3_03;
    rhs.z = extraout_s5_01;
    bVar6 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar3,rhs,pvVar30);
    pcVar26 = (char *)(uint)bVar6;
    unaff_r6 = (NetworkTransform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc08);
    System.Object::_ctor(unaff_r6,(void *)0x0);
    (unaff_r6-><Pos>k__BackingField).x = (float)timeStamp;
    (unaff_r6-><Pos>k__BackingField).y = (float)pUStack_3c;
    (unaff_r6-><Pos>k__BackingField).z = (float)pvStack_38;
    unaff_r6-><Angle>k__BackingField = in_stack_00000000;
    unaff_r6-><TimeStamp>k__BackingField = in_stack_00000004;
    unaff_r6-><Run>k__BackingField = !bVar6;
    pNVar12 = __this->interpolation;
    fVar34 = extraout_s0_02;
    fVar35 = extraout_s1_01;
    if (pNVar12 != (NetworkTransformInterpolation *)0x0) {
      pNVar12->transform = in_stack_00000008;
      NetworkTransformInterpolation::ReceiveTransform(pNVar12,unaff_r6,method_04);
      return;
    }
  }
  pPVar13 = (Player *)func_0x00e899f0(fVar34,fVar35);
  uStack_50 = 0x7e95f;
  uStack_68 = unaff_d8;
  pRStack_60 = __this;
  pcStack_5c = pcVar26;
  pNStack_58 = unaff_r6;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  Player::Loop(pPVar13,deltaTime,method_00);
  if (pPVar13-><State>k__BackingField != (PlayerState *)0x0) {
    unaff_d8 = CONCAT44(method_00,method_00);
    func_0x00e97d5c(&uStack_70,4);
    (*(code *)*puStack_6c)(uStack_70,pPVar13,method_00);
    pNVar12 = *(NetworkTransformInterpolation **)((int)&pPVar13[1].klass + 3);
    if (pNVar12 != (NetworkTransformInterpolation *)0x0) {
      NetworkTransformInterpolation::Loop(pNVar12,method_01);
      pIVar10 = pPVar13-><inputController>k__BackingField;
      pIVar11 = (InputInfo *)0x0;
      if (pIVar10 != (InputController *)0x0) {
        pIVar11 = pIVar10->inputInfo;
      }
      if (pIVar10 != (InputController *)0x0 && pIVar11 != (InputInfo *)0x0) {
        if (pIVar11->fire == false) {
          fVar35 = 0.0;
          fVar34 = 0.0;
          pPVar13-><TargetAngleV>k__BackingField = 0.0;
        }
        else {
          fVar35 = pPVar13-><TargetAngleV>k__BackingField;
          fVar34 = extraout_s1_02;
        }
        uStack_74 = 0;
        uVar37 = FloatVectorMult(unaff_d8,0x4120000041200000,2,0x20);
        UnityEngine.Mathf::LerpAngle
                  ((void *)0x0,fVar35,fVar34,(float)uVar37,(void *)pPVar13-><AngleV>k__BackingField)
        ;
        pPVar13-><AngleV>k__BackingField = extraout_r0_02;
        return;
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar25 = (undefined *)uVar37;
  uStack_78 = 0x7e9ed;
  ppiStack_7c = &piStack_54;
  if (cRam0141c5d0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141c5d0 = '\x01';
  }
  puVar24 = PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar9);
  pvVar30 = (void *)func_0x00e860a0(uVar9,0x2f);
  puVar4 = PTR_DAT_0127cb44;
  iVar14 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar4;
  }
  uVar31 = *(undefined4 *)puVar24;
  uVar9 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x34);
  func_0x00e87108(uVar31);
  ownedHeads = (void *)func_0x00e860a0(uVar31,uVar9);
  uVar9 = *(undefined4 *)puVar24;
  uVar31 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x38);
  func_0x00e87108(uVar9);
  ownedBodies = (void *)func_0x00e860a0(uVar9,uVar31);
  uVar31 = *(undefined4 *)puVar24;
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
  func_0x00e87108(uVar31);
  ownedArms = (void *)func_0x00e860a0(uVar31,uVar9);
  uVar9 = *(undefined4 *)puVar24;
  uVar31 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x40);
  func_0x00e87108(uVar9);
  puVar15 = (undefined *)func_0x00e860a0(uVar9,uVar31);
  uVar9 = *(undefined4 *)puVar24;
  __this_07 = *(Enemy **)(*(int *)(*(int *)puVar4 + 0x50) + 0x44);
  func_0x00e87108(uVar9);
  puVar16 = (undefined4 *)func_0x00e860a0(uVar9,__this_07);
  if (*(UserState **)(puVar25 + 0x28) != (UserState *)0x0) {
    puVar23 = puVar15;
    UserState::InitArmors
              (*(UserState **)(puVar25 + 0x28),ownedHeads,ownedBodies,ownedArms,puVar15,puVar16,
               (void *)0x0);
    if (*(UserState **)(puVar25 + 0x28) != (UserState *)0x0) {
      UserState::InitArmorRewards(*(UserState **)(puVar25 + 0x28),(void *)0x0);
      if (*(UserState **)(puVar25 + 0x28) != (UserState *)0x0) {
        UserState::InitWeapons(*(UserState **)(puVar25 + 0x28),pvVar30,(void *)0x0);
        if (*(UserState **)(puVar25 + 0x28) != (UserState *)0x0) {
          UserState::SetBagPosition
                    (*(UserState **)(puVar25 + 0x28),(void *)((ulonglong)uVar37 >> 0x20),(void *)0x0
                    );
          iVar14 = *(int *)(puVar25 + 0x28);
          if (iVar14 != 0) {
            if (extraout_r2_02 != 0) {
              uVar29 = 0;
              while( true ) {
                if ((int)*(uint *)(extraout_r2_02 + 0xc) <= (int)uVar29) {
                  return;
                }
                iVar32 = *(int *)(iVar14 + 0x24);
                if (*(uint *)(extraout_r2_02 + 0xc) <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (iVar32 == 0) break;
                if (*(uint *)(iVar32 + 0xc) <= uVar29) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pbVar1 = (byte *)(extraout_r2_02 + 0x10 + uVar29);
                iVar33 = uVar29 * 4;
                uVar29 = uVar29 + 1;
                *(uint *)(iVar32 + iVar33 + 0x10) = (uint)*pbVar1;
              }
            }
            uVar37 = func_0x00e899f0();
            puVar24 = (undefined *)((ulonglong)uVar37 >> 0x20);
            __this_04 = (UserState *)uVar37;
            puVar25 = puVar24;
            if (cRam0141d9a0 == '\0') {
              uVar9 = func_0x00e8e7f8(0x2b3);
              puVar25 = PTR_DAT_0127d594;
              *(undefined4 *)PTR_DAT_0127d594 = uVar9;
              cRam0141d9a0 = '\x01';
            }
            pUStack_c0 = __this_04;
            UserState::InitWeaponUpgrade(__this_04,puVar25);
            if (__this_04->weaponList != (void *)0x0) {
              func_0x00e97d5c(apvStack_e8 + 0xc,0x17);
              (*(code *)*puVar16)(puVar23);
              if (puVar24 != (undefined *)0x0) {
                uVar29 = 0;
                piStack_bc = (int *)PTR_DAT_0127d594;
                while( true ) {
                  if (*(int *)(puVar24 + 0xc) <= (int)uVar29) {
                    return;
                  }
                  if (((*(byte *)(*piStack_bc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_bc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_05 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_05 == (WeaponFactory *)0x0) break;
                  pWVar22 = WeaponFactory::CreateWeapon(__this_05,(byte)uVar29,(void *)0x0);
                  if (*(uint *)(puVar24 + 0xc) <= uVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pWVar22 == (Weapon *)0x0) break;
                  uVar2 = puVar24[uVar29 + 0x10];
                  func_0x00e97d5c(apvStack_e8 + 0xc,0xb,pWVar22);
                  (*(code *)*puVar16)(puVar23,uVar2);
                  if (*(uint *)(puVar24 + 0xc) <= uVar29) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  Weapon::set_Level(pWVar22,puVar24[uVar29 + 0x10],(void *)0x0);
                  if (pUStack_c0->weaponList == (void *)0x0) break;
                  func_0x00e97d5c(apvStack_e8 + 0xc,0x16);
                  (*(code *)*puVar16)(puVar23,pWVar22);
                  uVar29 = uVar29 + 1;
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
  puVar23 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pPVar13 = (Player *)uVar37;
  piStack_bc = (int *)0x7eb5f;
  puStack_c8 = puVar4;
  pvStack_d4 = ownedArms;
  puStack_d0 = puVar15;
  puStack_cc = puVar25;
  pEStack_c4 = __this_07;
  pUStack_c0 = (UserState *)&ppiStack_7c;
  if (cRam0141c5d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xc2);
    __this_07 = (Enemy *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    uVar9 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x11d);
    puVar23 = PTR_DAT_0127cf34;
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar9;
  }
  Player::InitSkills(pPVar13,puVar23);
  Player::Init(pPVar13,method_02);
  __this_06 = (UnityEngine_Object *)pPVar13->playerObj;
  pSVar17 = System.Int32::ToString((int)&pPVar13->userID,(void *)0x0);
  pUVar28 = (UnityEngine_Transform *)0x0;
  if (__this_06 != (UnityEngine_Object *)0x0) {
    UnityEngine.Object::set_name(__this_06,pSVar17,(void *)0x0);
    __this_07 = (Enemy *)PTR_DAT_0127cc1c;
    pUVar27 = pPVar13->playerObj;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar28 = (UnityEngine_Transform *)0x0;
    if (pUVar27 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar27,*(int *)(*(int *)(*(int *)__this_07 + 0x50) + 0x24),(void *)0x0);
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
      puVar25 = PTR_DAT_0127cdb8;
      pSVar17 = System.String::Concat
                          ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
      func_0x00e97d5c(&uStack_dc,10,pPVar13);
      (*(code *)*puStack_d8)(uStack_dc,pSVar17,2);
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)**(undefined4 **)(*(int *)puVar15 + 0x50),
                           *(System_String **)puVar25,(void *)0x0);
      func_0x00e97d5c(&uStack_dc,10,pPVar13);
      (*(code *)*puStack_d8)(uStack_dc,pSVar17,2);
      __this_07 = (Enemy *)PTR_DAT_0127ca34;
      pUVar28 = pPVar13->playerTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar28 != (UnityEngine_Transform *)0x0) &&
         (__this_03 = UnityEngine.Transform::FindChild
                                (pUVar28,*(System_String **)
                                          (*(int *)(*(int *)__this_07 + 0x50) + 0x24),(void *)0x0),
         __this_03 != (UnityEngine_Transform *)0x0)) {
        pUVar28 = UnityEngine.Transform::FindChild
                            (__this_03,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar28,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar30 = extraout_r2_03;
        if (bVar6) {
          __this_07 = (Enemy *)0x0;
          UVar3 = UnityEngine.Vector3::get_zero(apvStack_e8,(void *)0x0);
          if (pUVar28 == (UnityEngine_Transform *)0x0) goto LAB_0007ee52;
          uStack_ec = 0;
          UnityEngine.Transform::set_localPosition(pUVar28,UVar3,apvStack_e8[0]);
          pvVar30 = extraout_r2_04;
        }
        if (pPVar13->playerSkill != (PlayerSkill *)0x0) {
          puVar25 = (undefined *)pPVar13-><MaxHp>k__BackingField;
          PlayerSkill::GetSkill(pPVar13->playerSkill,0,pvVar30);
          puVar4 = PTR_DAT_0127cb14;
          uVar37 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
          pPVar13-><MaxHp>k__BackingField = (int)(puVar25 + (int)uVar37);
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar18 != (GameApp *)0x0) &&
             (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
            bVar6 = GameMode::IsVSMode(pGVar19,(void *)0x0);
            iVar14 = pPVar13-><MaxHp>k__BackingField;
            if (bVar6) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = VSMath::GetHpInVS((void *)0x0,iVar14,(void *)0x0);
              pPVar13-><MaxHp>k__BackingField = iVar14;
            }
            pPVar13-><Hp>k__BackingField = iVar14;
            return;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar37 = func_0x00e899f0();
  pppUVar20 = (UserState ***)uVar37;
  uStack_f0 = 0x7ee57;
  pUStack_f8 = (UnityEngine_Transform *)puVar25;
  ppUStack_f4 = &pUStack_c0;
  if ((UserState *)pppUVar20[10] == (UserState *)0x0) {
    iVar14 = func_0x00e899f0();
    puStack_fc = (undefined *)0x7ee7f;
    pEStack_110 = (Enemy *)puVar24;
    pPStack_118 = pPVar13;
    pppUStack_114 = (UserState ***)puVar15;
    pppUStack_10c = pppUVar20;
    pUStack_108 = pUVar28;
    pEStack_104 = __this_07;
    pppUStack_100 = &ppUStack_f4;
    if (cRam0141c5e0 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar9;
      uVar9 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar9;
      uVar9 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar9;
      uVar9 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar9;
    }
    iVar32 = *(int *)PTR_DAT_0127c380;
    piVar21 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *piVar21;
    }
    puVar24 = PTR_DAT_0127d0c8;
    puVar25 = PTR_DAT_0127c47c;
    iVar33 = 0;
    pSVar17 = (System_String *)**(undefined4 **)(iVar32 + 0x50);
    uVar38 = CONCAT44(piVar21,PTR_DAT_0127c370);
    uVar37 = CONCAT44(PTR_DAT_0127cc9c,PTR_DAT_0127c378);
    while( true ) {
      uVar9 = *(undefined4 *)uVar38;
      func_0x00e87108(uVar9);
      piVar21 = (int *)func_0x00e860a0(uVar9,5);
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
      func_0x00e97d5c(&puStack_120,0x1f);
      iVar32 = (*(code *)*puStack_11c)(puStack_120,iVar33);
      if (iVar32 == 0) break;
      pPStack_124 = *(Player **)(iVar32 + 8);
      puVar16 = (undefined4 *)
                func_0x00e91990(*(undefined4 *)((ulonglong)uVar37 >> 0x20),&pPStack_124);
      if ((uint)piVar21[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar16 != (undefined4 *)0x0) &&
         (iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar16), iVar32 == 0))
      goto LAB_0007f11a;
      piVar21[5] = (int)puVar16;
      if ((uint)piVar21[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar16 = *(undefined4 **)puVar25;
      if (puVar16 == (undefined4 *)0x0) {
        iVar32 = 0;
      }
      else {
        iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar16);
        if (iVar32 != 1) goto LAB_0007f11a;
        iVar32 = *(int *)puVar25;
      }
      piVar21[6] = iVar32;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_120,0x1f);
      iVar32 = (*(code *)*puStack_11c)(puStack_120,iVar33);
      if (iVar32 == 0) break;
      uStack_128 = *(undefined4 *)(iVar32 + 0xc);
      puVar16 = (undefined4 *)func_0x00e91990(*(undefined4 *)uVar37,&uStack_128);
      if ((uint)piVar21[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar16 != (undefined4 *)0x0) &&
         (iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar16), iVar32 == 0))
      goto LAB_0007f11a;
      piVar21[7] = (int)puVar16;
      if ((uint)piVar21[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar16 = *(undefined4 **)puVar24;
      if (puVar16 == (undefined4 *)0x0) {
        iVar32 = 0;
      }
      else {
        iVar32 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),*puVar16);
        if (iVar32 != 1) goto LAB_0007f11a;
        iVar32 = *(int *)puVar24;
      }
      piVar21[8] = iVar32;
      iVar32 = *(int *)((ulonglong)uVar38 >> 0x20);
      if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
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
  pWVar22 = UserState::GetWeaponInBag
                      ((UserState *)pppUVar20[10],(int)((ulonglong)uVar37 >> 0x20),(void *)0x0);
  if (pWVar22 == (Weapon *)0x0) {
    return;
  }
  puStack_fc = (undefined *)pUStack_f8;
  pUStack_f8 = pUVar28;
  if (pppUVar20[7] != (UserState **)0x0) {
    func_0x00e97d5c(&pEStack_104,0x1c);
    (*(code *)*pppUStack_100)(pEStack_104);
  }
  pppUVar20[7] = &pWVar22->klass;
  if (pWVar22 != (Weapon *)0x0) {
    func_0x00e97d5c(&pEStack_104,0x17,pWVar22);
    (*(code *)*pppUStack_100)(pEStack_104);
    return;
  }
  pPStack_1a8 = (Player *)func_0x00e899f0();
  cVar5 = cRam0141c4b4;
  pUStack_108 = (UnityEngine_Transform *)0x6f739;
  pPStack_118 = (Player *)0x0;
  ppppUStack_184 = &pppUStack_10c;
  puStack_11c = (undefined4 *)puVar24;
  puStack_17c = auStackY_2d0 + 0x80;
  pcVar26 = &cRam0141c4b4;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257e4c;
  puStack_180 = &UNK_0006fb87;
  uStack_170 = unaff_d8;
  pPStack_124 = pPVar13;
  puStack_120 = puVar15;
  pppUStack_114 = pppUVar20;
  pEStack_110 = __this_07;
  pppUStack_10c = &ppUStack_f4;
  func_0x00e0bfbc(auStack_1a4);
  pvVar30 = extraout_r2;
  if (cVar5 == '\0') {
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pEStack_1a0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141c4b4 = '\x01';
    pvVar30 = extraout_r2_00;
  }
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1c0 = (void *)0x0;
  pEStack_1a0 = (Enemy *)0xffffffff;
  bVar6 = Player::IsPowerUp(pPStack_1a8,5,pvVar30);
  if (!bVar6) goto LAB_0006fe42;
  pTVar7 = *(Timer **)((int)&pPStack_1a8[1].weaponList + 3);
  if (pTVar7 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_1a0 = (Enemy *)0xffffffff;
  bVar6 = Timer::Ready(pTVar7,(void *)0x0);
  puVar25 = PTR_DAT_0127cb14;
  if (!bVar6) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_1a0 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pcVar26 = (char *)0xffffffff;
  pEStack_1a0 = (Enemy *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pEStack_1a0 = (Enemy *)0xffffffff;
    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
    if (pGVar19 != (GameMode *)0x0) {
      pEStack_1a0 = (Enemy *)0xffffffff;
      bVar6 = GameMode::IsVSMode(pGVar19,(void *)0x0);
      if (bVar6) {
        fVar34 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_1a0 = (Enemy *)0xffffffff;
          fVar34 = (float)func_0x00e97f1c();
        }
        pcVar26 = (char *)0xffffffff;
        pEStack_1a0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar34,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
          pEStack_1a0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_1a0 = (Enemy *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pcVar26 = (char *)0xffffffff;
          pEStack_1a0 = (Enemy *)0xffffffff;
          pGVar8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_1a0 = (Enemy *)0xffffffff;
          pvVar30 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
          if (pvVar30 != (void *)0x0) {
            uVar37 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_1a0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1d0,pvVar30);
            puVar15 = PTR_DAT_0127cc34;
            puVar4 = PTR_DAT_0127cae0;
            puVar24 = PTR_DAT_0127cacc;
            pvStack_1c0 = pvStack_1d0;
            uStack_1bc = uStack_1cc;
            uStack_1b8 = uStack_1c8;
            uStack_1b4 = uStack_1c4;
LAB_0006fa3a:
            do {
              pEStack_1a0 = (Enemy *)0x11;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_1c0,*(void **)puVar24);
              if (!bVar6) goto LAB_0006fe5e;
              pEStack_1a0 = (Enemy *)0x12;
              pPVar13 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_1c0,*(void **)puVar4);
              if (pPVar13 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                  pEStack_1a0 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_1a0 = (Enemy *)0x2;
                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar18 == (GameApp *)0x0) {
                  pEStack_1a0 = (Enemy *)0x3;
                  pGVar18 = (GameApp *)func_0x00e899f0();
                }
                pEStack_1a0 = (Enemy *)0x4;
                pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
                if (pGVar19 == (GameMode *)0x0) {
                  pEStack_1a0 = (Enemy *)0x5;
                  pGVar19 = (GameMode *)func_0x00e899f0();
                }
                pEStack_1a0 = (Enemy *)0x6;
                bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
                if (bVar6) {
                  pEStack_1a0 = (Enemy *)0x7;
                  bVar6 = Player::IsSameTeam(pPVar13,pPStack_1a8,method_03);
                  if (bVar6) goto LAB_0006fa3a;
                }
                pUVar28 = pPStack_1a8->playerTransform;
                if (pUVar28 == (UnityEngine_Transform *)0x0) {
                  pEStack_1a0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar28 = extraout_r1;
                }
                pEStack_1a0 = (Enemy *)0x9;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar28);
                pUVar28 = pPVar13->playerTransform;
                if (pUVar28 == (UnityEngine_Transform *)0x0) {
                  pEStack_1a0 = (Enemy *)0xa;
                  func_0x00e899f0(UVar3.x,UVar3.y,UVar3.z);
                  pUVar28 = extraout_r1_00;
                }
                pEStack_1a0 = (Enemy *)0xb;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_1e8,pUVar28);
                pEStack_1a0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar3,b,(void *)auStack_1e8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar14 = pPVar13->userID;
                  pEStack_1a0 = (Enemy *)0xd;
                  __this_00 = (PlayerHitPlayerRequest *)
                              func_0x00e919f4(extraout_r0_00,extraout_r0_00,*(undefined4 *)puVar15);
                  pEStack_1a0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_00,(short)uVar37,iVar14,false,0,(void *)0x0);
                  __this_01 = *(NetworkManager **)((int)&pPStack_1a8[1].playerTransform + 3);
                  if (__this_01 == (NetworkManager *)0x0) {
                    pEStack_1a0 = (Enemy *)0xf;
                    __this_01 = (NetworkManager *)func_0x00e899f0();
                    __this_00 = extraout_r2_01;
                  }
                  pEStack_1a0 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_1a8->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_1a0 = (Enemy *)0xffffffff;
        pcVar26 = (char *)0x0;
        UVar3 = UnityEngine.Transform::get_position(&UStack_204,pPStack_1a8->playerTransform);
        fVar34 = UVar3.x;
        fVar35 = UVar3.y;
        fVar36 = UVar3.z;
        radius = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_1a0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          fVar34 = extraout_s0_00;
          fVar35 = extraout_s1;
          fVar36 = extraout_s2;
          radius = extraout_s3_01;
        }
        __this_07 = (Enemy *)0x40800000;
        pEStack_1a0 = (Enemy *)0xffffffff;
        UVar3.y = fVar35;
        UVar3.x = fVar34;
        UVar3.z = fVar36;
        pvVar30 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar3,radius,(int)UStack_204.klass,UStack_204.monitor);
        puVar15 = PTR_DAT_0127cf98;
        puVar4 = PTR_DAT_0127cac4;
        puVar24 = PTR_DAT_0127ca9c;
        if (pvVar30 != (void *)0x0) {
          for (pPVar13 = (Player *)0x0; (int)pPVar13 < (int)*(Player **)((int)pvVar30 + 0xc);
              pPVar13 = (Player *)((int)&pPVar13->klass + 1)) {
            __this_07 = (Enemy *)0xffffffff;
            if (*(Player **)((int)pvVar30 + 0xc) <= pPVar13) {
              pEStack_1a0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_1a0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar30 + (int)pPVar13 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_1a0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_1a0 = (Enemy *)0xffffffff;
            pUVar27 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar27 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_1a0 = (Enemy *)0xffffffff;
            pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar27,(void *)0x0);
            if (pSVar17 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_1a0 = (Enemy *)0xffffffff;
            bVar6 = System.String::StartsWith(pSVar17,*(System_String **)puVar15,(void *)0x0);
            if (bVar6) {
              pcVar26 = (char *)0xffffffff;
              if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                pEStack_1a0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_1a0 = (Enemy *)0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_1a0 = (Enemy *)0xffffffff;
              pGVar8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
              pEStack_1a0 = (Enemy *)0xffffffff;
              pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar27,(void *)0x0);
              __this_07 = (Enemy *)0x0;
              if (pGVar8 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_1a0 = (Enemy *)0xffffffff;
              __this_02 = GameWorld::GetEnemyByID(pGVar8,pSVar17,(void *)0x0);
              __this_07 = __this_02;
              if (__this_02 != (Enemy *)0x0) {
                pEStack_1a0 = (Enemy *)0xffffffff;
                pUVar28 = Enemy::GetTransform(__this_02,(void *)0x0);
                if (pUVar28 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_1a0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar28);
                if (pPStack_1a8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_1a0 = (Enemy *)0xffffffff;
                UVar3 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_21c,pPStack_1a8->playerTransform
                                  );
                pcVar26 = (char *)auStack_21c._8_4_;
                __this_07 = (Enemy *)auStack_21c._4_4_;
                pEStack_1a0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar3,b_00,(void *)auStack_21c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  pcVar26 = (char *)0xffffffff;
                  pEStack_1a0 = (Enemy *)0xffffffff;
                  __this_07 = (Enemy *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,
                                                       *(undefined4 *)puVar24);
                  pEStack_1a0 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)__this_07,(void *)0x0);
                  if (__this_07 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(__this_07->spawnCenter).z + 1) = 1;
                  __this_07->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_1a0 = (Enemy *)0xffffffff;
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
  pEStack_1a0 = (Enemy *)pcVar26;
  func_0x00e899f0();
  pEStack_1a0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_1a0 = __this_07;
  func_0x00e899f0();
  pEStack_1a0 = (Enemy *)0xffffffff;
  uVar37 = func_0x00047c54(pPVar13);
  uVar29 = (uint)((ulonglong)uVar37 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar37;
  iVar14 = *(int *)((int)uVar37 + 100);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar29) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar14 + uVar29 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
      return;
    }
    iVar14 = *(int *)((int)uVar37 + 100);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar27 = *(UnityEngine_GameObject **)(iVar14 + uVar29 * 4 + 0x10);
      if (pUVar27 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar27,(void *)0x0);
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
  if (((pGVar18 == (GameApp *)0x0) ||
      (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0)) ||
     ((bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0), bVar6 &&
      ((int)((ulonglong)uVar37 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  pPVar13 = (Player *)0x0;
  __this_07 = (Enemy *)0xffffffff;
  UStack_204.m_UnityRuntimeReferenceData.cachedPtr = pvStack_1c0;
  uStack_1f4 = uStack_1bc;
  uStack_1f0 = uStack_1b8;
  uStack_1ec = uStack_1b4;
  pEStack_1a0 = (Enemy *)0xffffffff;
  iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar14 == 0) goto LAB_0006fe80;
  pEStack_1a0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_1a0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_1ac)(uStack_1b0);
  pcVar26 = (char *)0x1;
LAB_0006fe2e:
  pTVar7 = *(Timer **)((int)&pPStack_1a8[1].weaponList + 3);
  if (pTVar7 != (Timer *)0x0) {
    pEStack_1a0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar7,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
LAB_0006fe66:
  pEStack_1a0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
