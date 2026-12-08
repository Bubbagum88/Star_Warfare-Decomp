// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// NetworkTransformInterpolation_o* RemotePlayer__GetInterpolation (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x79b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkTransformInterpolation * RemotePlayer::GetInterpolation(RemotePlayer *__this,void *method)

{
  return __this->interpolation;
}



// void RemotePlayer___ctor (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7a7cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::_ctor(RemotePlayer *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  NetworkTransformInterpolation *__this_00;
  UserState *__this_01;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  
  if (cRam0141c5c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x130);
    *(undefined4 *)PTR_DAT_0127cc00 = uVar2;
    uVar2 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar2;
    cRam0141c5c8 = '\x01';
  }
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127cc68 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  Player::_ctor((Player *)__this,method_00);
  __this_00 = (NetworkTransformInterpolation *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc00);
  NetworkTransformInterpolation::_ctor(__this_00,__this,method_01);
  __this->interpolation = __this_00;
  __this_01 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(__this_01,(void *)0x0);
  __this->userState = __this_01;
  return;
}



// UserState_o* RemotePlayer__GetUserState (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7a888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserState * RemotePlayer::GetUserState(RemotePlayer *__this,void *method)

{
  return __this->userState;
}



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



// void RemotePlayer__Init (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7ab60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Init(RemotePlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  Timer *pTVar9;
  undefined4 extraout_r0;
  GameWorld *pGVar10;
  void *pvVar11;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  Enemy *__this_03;
  float extraout_r0_01;
  undefined4 uVar12;
  System_String *pSVar13;
  int iVar14;
  UnityEngine_Transform *__this_04;
  undefined4 extraout_r0_02;
  GameApp *pGVar15;
  GameMode *pGVar16;
  void ***pppvVar17;
  Weapon *pWVar18;
  int iVar19;
  int *args;
  undefined4 *puVar20;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar21;
  void *method_00;
  int extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  PlayerHitPlayerRequest *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r3;
  undefined *unaff_r4;
  UnityEngine_Collider *c;
  UnityEngine_Object *__this_05;
  UnityEngine_GameObject *pUVar22;
  UnityEngine_Transform *pUVar23;
  Enemy *unaff_r6;
  undefined *unaff_r10;
  int iVar24;
  undefined4 extraout_s0;
  float fVar25;
  undefined8 uVar26;
  undefined8 extraout_var;
  undefined1 auVar27 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar28;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_210 [128];
  undefined1 auStack_15c [24];
  UnityEngine_Transform UStack_144;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [24];
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  Player *pPStack_e8;
  undefined1 auStack_e4 [4];
  Enemy *pEStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  void ****ppppvStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_70;
  RemotePlayer *pRStack_6c;
  undefined *puStack_68;
  undefined4 *in_stack_ffffff9c;
  void ***pppvStack_54;
  UnityEngine_Transform *pUStack_50;
  Enemy *pEStack_4c;
  void ***pppvStack_48;
  undefined *puStack_44;
  UnityEngine_Transform *pUStack_40;
  void **ppvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c5d4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (Enemy *)0x1;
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
    method = PTR_DAT_0127cf34;
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar12;
  }
  Player::InitSkills((Player *)__this,method);
  Player::Init((Player *)__this,method_00);
  __this_05 = (UnityEngine_Object *)__this->playerObj;
  pSVar13 = System.Int32::ToString((int)&__this->userID,(void *)0x0);
  pUVar23 = (UnityEngine_Transform *)0x0;
  if (__this_05 != (UnityEngine_Object *)0x0) {
    UnityEngine.Object::set_name(__this_05,pSVar13,(void *)0x0);
    unaff_r6 = (Enemy *)PTR_DAT_0127cc1c;
    pUVar22 = __this->playerObj;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UnityEngine_Transform *)0x0;
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),(void *)0x0);
      unaff_r10 = PTR_DAT_0127c980;
      iVar14 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)unaff_r10;
      }
      pSVar13 = *(System_String **)(*(int *)(iVar14 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r4 = PTR_DAT_0127cdb8;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
      func_0x00e97d5c(&uStack_24,10,__this);
      (*(code *)*puStack_20)(uStack_24,pSVar13,2);
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)**(undefined4 **)(*(int *)unaff_r10 + 0x50),
                           *(System_String **)unaff_r4,(void *)0x0);
      func_0x00e97d5c(&uStack_24,10,__this);
      (*(code *)*puStack_20)(uStack_24,pSVar13,2);
      unaff_r6 = (Enemy *)PTR_DAT_0127ca34;
      pUVar23 = __this->playerTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar23 != (UnityEngine_Transform *)0x0) &&
         (__this_04 = UnityEngine.Transform::FindChild
                                (pUVar23,*(System_String **)
                                          (*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),(void *)0x0),
         __this_04 != (UnityEngine_Transform *)0x0)) {
        pUVar23 = UnityEngine.Transform::FindChild
                            (__this_04,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar11 = extraout_r2_02;
        if (bVar8) {
          unaff_r6 = (Enemy *)0x0;
          UVar28 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
          if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0007ee52;
          uStack_34 = 0;
          UnityEngine.Transform::set_localPosition(pUVar23,UVar28,apvStack_30[0]);
          pvVar11 = extraout_r2_03;
        }
        if (__this->playerSkill != (PlayerSkill *)0x0) {
          unaff_r4 = (undefined *)__this-><MaxHp>k__BackingField;
          PlayerSkill::GetSkill(__this->playerSkill,0,pvVar11);
          puVar3 = PTR_DAT_0127cb14;
          uVar26 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
          __this-><MaxHp>k__BackingField = (int)(unaff_r4 + (int)uVar26);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsVSMode(pGVar16,(void *)0x0);
            iVar14 = __this-><MaxHp>k__BackingField;
            if (bVar8) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = VSMath::GetHpInVS((void *)0x0,iVar14,(void *)0x0);
              __this-><MaxHp>k__BackingField = iVar14;
            }
            __this-><Hp>k__BackingField = iVar14;
            return;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar26 = func_0x00e899f0();
  pppvVar17 = (void ***)uVar26;
  uStack_38 = 0x7ee57;
  pUStack_40 = (UnityEngine_Transform *)unaff_r4;
  ppvStack_3c = apvStack_30 + 10;
  if ((UserState *)pppvVar17[10] == (UserState *)0x0) {
    iVar14 = func_0x00e899f0();
    puStack_44 = (undefined *)0x7ee7f;
    pppvStack_54 = pppvVar17;
    pUStack_50 = pUVar23;
    pEStack_4c = unaff_r6;
    pppvStack_48 = &ppvStack_3c;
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
    puVar3 = PTR_DAT_0127c380;
    iVar19 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar24 = 0;
    pSVar13 = (System_String *)**(undefined4 **)(iVar19 + 0x50);
    while( true ) {
      uVar12 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar12);
      args = (int *)func_0x00e860a0(uVar12,5);
      if (args == (int *)0x0) break;
      if (args[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar13 != (System_String *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar13->klass), iVar19 == 0))
      goto LAB_0007f11a;
      args[4] = (int)pSVar13;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar19 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar24);
      if (iVar19 == 0) break;
      pRStack_6c = *(RemotePlayer **)(iVar19 + 8);
      puVar20 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&pRStack_6c);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20), iVar19 == 0))
      goto LAB_0007f11a;
      args[5] = (int)puVar20;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar20 = *(undefined4 **)puVar4;
      if (puVar20 == (undefined4 *)0x0) {
        iVar19 = 0;
      }
      else {
        iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
        if (iVar19 != 1) goto LAB_0007f11a;
        iVar19 = *(int *)puVar4;
      }
      args[6] = iVar19;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar19 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar24);
      if (iVar19 == 0) break;
      uStack_70 = *(undefined4 *)(iVar19 + 0xc);
      puVar20 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_70);
      if ((uint)args[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20), iVar19 == 0))
      goto LAB_0007f11a;
      args[7] = (int)puVar20;
      if ((uint)args[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar20 = *(undefined4 **)puVar6;
      if (puVar20 == (undefined4 *)0x0) {
        iVar19 = 0;
      }
      else {
        iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
        if (iVar19 != 1) goto LAB_0007f11a;
        iVar19 = *(int *)puVar6;
      }
      args[8] = iVar19;
      iVar19 = *(int *)puVar3;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,args,(void *)0x0);
      iVar24 = iVar24 + 1;
      if (0x39 < iVar24) {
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
  pWVar18 = UserState::GetWeaponInBag
                      ((UserState *)pppvVar17[10],(int)((ulonglong)uVar26 >> 0x20),(void *)0x0);
  if (pWVar18 == (Weapon *)0x0) {
    return;
  }
  puStack_44 = (undefined *)pUStack_40;
  pUStack_40 = pUVar23;
  if (pppvVar17[7] != (void **)0x0) {
    func_0x00e97d5c(&pEStack_4c,0x1c);
    (*(code *)*pppvStack_48)(pEStack_4c);
  }
  pppvVar17[7] = &pWVar18->klass;
  if (pWVar18 != (Weapon *)0x0) {
    func_0x00e97d5c(&pEStack_4c,0x17,pWVar18);
    (*(code *)*pppvStack_48)(pEStack_4c);
    return;
  }
  pPStack_e8 = (Player *)func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  pUStack_50 = (UnityEngine_Transform *)0x6f739;
  ppppvStack_c4 = &pppvStack_54;
  puStack_bc = auStackY_210 + 0x80;
  iVar14 = 0x141c4b4;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01257e4c;
  puStack_c0 = &UNK_0006fb87;
  pRStack_6c = __this;
  puStack_68 = unaff_r10;
  pppvStack_54 = &ppvStack_3c;
  auVar27._0_4_ = func_0x00e0bfbc(auStack_e4);
  auVar27._4_8_ = extraout_var;
  pvVar11 = extraout_r2;
  if (cVar7 == '\0') {
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x136);
    auVar27._4_8_ = extraout_var_00;
    auVar27._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141c4b4 = '\x01';
    pvVar11 = extraout_r2_00;
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_100 = (void *)0x0;
  pEStack_e0 = (Enemy *)0xffffffff;
  bVar8 = Player::IsPowerUp(pPStack_e8,5,pvVar11);
  if (!bVar8) goto LAB_0006fe42;
  pTVar9 = *(Timer **)((int)&pPStack_e8[1].weaponList + 3);
  if (pTVar9 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_e0 = (Enemy *)0xffffffff;
  bVar8 = Timer::Ready(pTVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar8) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_e0 = (Enemy *)0xffffffff;
    auVar27._0_4_ = func_0x00e97f1c();
    auVar27._4_8_ = extraout_var_01;
  }
  iVar14 = -1;
  pEStack_e0 = (Enemy *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    pEStack_e0 = (Enemy *)0xffffffff;
    pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
    if (pGVar16 != (GameMode *)0x0) {
      pEStack_e0 = (Enemy *)0xffffffff;
      bVar8 = GameMode::IsVSMode(pGVar16,(void *)0x0);
      fVar25 = auVar27._0_4_;
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_e0 = (Enemy *)0xffffffff;
          fVar25 = (float)func_0x00e97f1c();
        }
        iVar14 = -1;
        pEStack_e0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar25,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_e0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_e0 = (Enemy *)0xffffffff;
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          iVar14 = -1;
          pEStack_e0 = (Enemy *)0xffffffff;
          pGVar10 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_e0 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            uVar26 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_e0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_110,pvVar11);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_100 = pvStack_110;
            uStack_fc = uStack_10c;
            uStack_f8 = uStack_108;
            uStack_f4 = uStack_104;
LAB_0006fa3a:
            do {
              pEStack_e0 = (Enemy *)0x11;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_100,*(void **)puVar1);
              if (!bVar8) goto LAB_0006fe5e;
              pEStack_e0 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_100,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_e0 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_e0 = (Enemy *)0x2;
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 == (GameApp *)0x0) {
                  pEStack_e0 = (Enemy *)0x3;
                  pGVar15 = (GameApp *)func_0x00e899f0();
                }
                pEStack_e0 = (Enemy *)0x4;
                pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                if (pGVar16 == (GameMode *)0x0) {
                  pEStack_e0 = (Enemy *)0x5;
                  pGVar16 = (GameMode *)func_0x00e899f0();
                }
                pEStack_e0 = (Enemy *)0x6;
                bVar8 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
                if (bVar8) {
                  pEStack_e0 = (Enemy *)0x7;
                  bVar8 = Player::IsSameTeam(__this_00,pPStack_e8,method_01);
                  if (bVar8) goto LAB_0006fa3a;
                }
                pUVar23 = pPStack_e8->playerTransform;
                if (pUVar23 == (UnityEngine_Transform *)0x0) {
                  pEStack_e0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar23 = extraout_r1;
                }
                pEStack_e0 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar23);
                pUVar23 = __this_00->playerTransform;
                if (pUVar23 == (UnityEngine_Transform *)0x0) {
                  pEStack_e0 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar23 = extraout_r1_00;
                }
                pEStack_e0 = (Enemy *)0xb;
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_128,pUVar23);
                pEStack_e0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar28,b,(void *)auStack_128._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar14 = __this_00->userID;
                  pEStack_e0 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_e0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar26,iVar14,false,0,(void *)0x0);
                  __this_02 = *(NetworkManager **)((int)&pPStack_e8[1].playerTransform + 3);
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_e0 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_e0 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_e8->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_e0 = (Enemy *)0xffffffff;
        iVar14 = 0;
        UVar28 = UnityEngine.Transform::get_position(&UStack_144,pPStack_e8->playerTransform);
        fVar25 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_e0 = (Enemy *)0xffffffff;
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_02;
          UVar28.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar25 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_e0 = (Enemy *)0xffffffff;
        pvVar11 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar28,fVar25,(int)UStack_144.klass,UStack_144.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar11 != (void *)0x0) {
          for (__this = (RemotePlayer *)0x0;
              (int)__this < (int)*(RemotePlayer **)((int)pvVar11 + 0xc);
              __this = (RemotePlayer *)((int)&__this->klass + 1)) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(RemotePlayer **)((int)pvVar11 + 0xc) <= __this) {
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar11 + (int)__this * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_e0 = (Enemy *)0xffffffff;
            pUVar22 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_e0 = (Enemy *)0xffffffff;
            pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar22,(void *)0x0);
            if (pSVar13 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_e0 = (Enemy *)0xffffffff;
            bVar8 = System.String::StartsWith(pSVar13,*(System_String **)puVar4,(void *)0x0);
            if (bVar8) {
              iVar14 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_e0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_e0 = (Enemy *)0xffffffff;
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_e0 = (Enemy *)0xffffffff;
              pGVar10 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
              pEStack_e0 = (Enemy *)0xffffffff;
              pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar22,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_e0 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar10,pSVar13,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_e0 = (Enemy *)0xffffffff;
                pUVar23 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_e0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_15c + 0xc),pUVar23);
                if (pPStack_e8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_e0 = (Enemy *)0xffffffff;
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_15c,pPStack_e8->playerTransform
                                   );
                iVar14 = auStack_15c._8_4_;
                unaff_r6 = (Enemy *)auStack_15c._4_4_;
                pEStack_e0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar28,b_00,(void *)auStack_15c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar14 = -1;
                  pEStack_e0 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_e0 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_e0 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_03,(DamageProperty *)unaff_r6,(void *)0x0);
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
  pEStack_e0 = (Enemy *)iVar14;
  func_0x00e899f0();
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_e0 = unaff_r6;
  func_0x00e899f0();
  pEStack_e0 = (Enemy *)0xffffffff;
  uVar26 = func_0x00047c54(__this);
  uVar21 = (uint)((ulonglong)uVar26 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar26;
  iVar14 = *(int *)((int)uVar26 + 100);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar14 + uVar21 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar8) {
      return;
    }
    iVar14 = *(int *)((int)uVar26 + 100);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar22 = *(UnityEngine_GameObject **)(iVar14 + uVar21 * 4 + 0x10);
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar22,(void *)0x0);
        return;
      }
    }
  }
  uVar26 = func_0x00e899f0();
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
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar15 == (GameApp *)0x0) ||
      (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0)) ||
     ((bVar8 = GameMode::IsTeamMode(pGVar16,(void *)0x0), bVar8 &&
      ((int)((ulonglong)uVar26 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  __this = (RemotePlayer *)0x0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_144.m_UnityRuntimeReferenceData.cachedPtr = pvStack_100;
  uStack_134 = uStack_fc;
  uStack_130 = uStack_f8;
  uStack_12c = uStack_f4;
  pEStack_e0 = (Enemy *)0xffffffff;
  iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar14 == 0) goto LAB_0006fe80;
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_e0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_ec)(uStack_f0);
  iVar14 = 1;
LAB_0006fe2e:
  pTVar9 = *(Timer **)((int)&pPStack_e8[1].weaponList + 3);
  if (pTVar9 != (Timer *)0x0) {
    pEStack_e0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar9,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_e4);
    return;
  }
LAB_0006fe66:
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}



// void RemotePlayer__ChangeWeaponInBag (RemotePlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x7ae58

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::ChangeWeaponInBag(RemotePlayer *__this,int bagIndex,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  Timer *pTVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  undefined4 extraout_r0;
  GameWorld *pGVar13;
  void *pvVar14;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  System_String *pSVar15;
  Enemy *__this_03;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar16;
  Weapon *pWVar17;
  int iVar18;
  int *args;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar21;
  int extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r3;
  int iVar22;
  UnityEngine_Collider *c;
  Enemy *unaff_r6;
  uint unaff_r8;
  int iVar23;
  undefined4 extraout_s0;
  float fVar24;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined1 auVar26 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar27;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_1e0 [128];
  undefined1 auStack_12c [24];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [24];
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  Player *pPStack_b8;
  undefined1 auStack_b4 [4];
  Enemy *pEStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  RemotePlayer **ppRStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_3c;
  undefined4 in_stack_ffffffcc;
  undefined4 *in_stack_ffffffd0;
  RemotePlayer *pRStack_20;
  undefined4 in_stack_ffffffe8;
  undefined4 uStack_14;
  
  if (__this->userState == (UserState *)0x0) {
    iVar22 = func_0x00e899f0();
    pRStack_20 = __this;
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
    puVar3 = PTR_DAT_0127c380;
    iVar18 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar23 = 0;
    pSVar15 = (System_String *)**(undefined4 **)(iVar18 + 0x50);
    while( true ) {
      uVar9 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar9);
      args = (int *)func_0x00e860a0(uVar9,5);
      if (args == (int *)0x0) break;
      if (args[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar15 != (System_String *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar15->klass), iVar18 == 0))
      goto LAB_0007f11a;
      args[4] = (int)pSVar15;
      if (*(int *)(iVar22 + 8) == 0) break;
      func_0x00e97d5c(auStack_b4 + 0x80,0x1f);
      iVar18 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar23);
      if (iVar18 == 0) break;
      puVar19 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,auStack_b4 + 0x7c);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19), iVar18 == 0))
      goto LAB_0007f11a;
      args[5] = (int)puVar19;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = *(undefined4 **)puVar4;
      if (puVar19 == (undefined4 *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19);
        if (iVar18 != 1) goto LAB_0007f11a;
        iVar18 = *(int *)puVar4;
      }
      args[6] = iVar18;
      if (*(int *)(iVar22 + 8) == 0) break;
      func_0x00e97d5c(auStack_b4 + 0x80,0x1f);
      iVar18 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar23);
      if (iVar18 == 0) break;
      uStack_3c = *(undefined4 *)(iVar18 + 0xc);
      puVar19 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_3c);
      if ((uint)args[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19), iVar18 == 0))
      goto LAB_0007f11a;
      args[7] = (int)puVar19;
      if ((uint)args[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = *(undefined4 **)puVar6;
      if (puVar19 == (undefined4 *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19);
        if (iVar18 != 1) goto LAB_0007f11a;
        iVar18 = *(int *)puVar6;
      }
      args[8] = iVar18;
      iVar18 = *(int *)puVar3;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar15 = System.String::Concat((void *)0x0,args,(void *)0x0);
      iVar23 = iVar23 + 1;
      if (0x39 < iVar23) {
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
  pWVar17 = UserState::GetWeaponInBag(__this->userState,bagIndex,(void *)0x0);
  if (pWVar17 == (Weapon *)0x0) {
    return;
  }
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c((int)register0x00000054 + -0x18,0x1c);
    (*(code *)*uStack_14)(in_stack_ffffffe8);
  }
  __this->weapon = pWVar17;
  if (pWVar17 != (Weapon *)0x0) {
    func_0x00e97d5c((int)register0x00000054 + -0x18,0x17,pWVar17);
    (*(code *)*uStack_14)(in_stack_ffffffe8);
    return;
  }
  pPStack_b8 = (Player *)func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  ppRStack_94 = &pRStack_20;
  puStack_8c = auStackY_1e0 + 0x80;
  iVar22 = 0x141c4b4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257e4c;
  puStack_90 = &UNK_0006fb87;
  pRStack_20 = (RemotePlayer *)((int)register0x00000054 + -8);
  auVar26._0_4_ = func_0x00e0bfbc(auStack_b4);
  auVar26._4_8_ = extraout_var;
  pvVar14 = extraout_r2;
  if (cVar7 == '\0') {
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    auVar26._4_8_ = extraout_var_00;
    auVar26._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141c4b4 = '\x01';
    pvVar14 = extraout_r2_00;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_d0 = (void *)0x0;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar8 = Player::IsPowerUp(pPStack_b8,5,pvVar14);
  if (!bVar8) goto LAB_0006fe42;
  pTVar10 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar10 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar8 = Timer::Ready(pTVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar8) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_b0 = (Enemy *)0xffffffff;
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_8_ = extraout_var_01;
  }
  iVar22 = -1;
  pEStack_b0 = (Enemy *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar12 != (GameMode *)0x0) {
      pEStack_b0 = (Enemy *)0xffffffff;
      bVar8 = GameMode::IsVSMode(pGVar12,(void *)0x0);
      fVar24 = auVar26._0_4_;
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          fVar24 = (float)func_0x00e97f1c();
        }
        iVar22 = -1;
        pEStack_b0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar24,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_b0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_b0 = (Enemy *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          iVar22 = -1;
          pEStack_b0 = (Enemy *)0xffffffff;
          pGVar13 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          if (pGVar13 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_b0 = (Enemy *)0xffffffff;
          pvVar14 = GameWorld::GetRemotePlayers(pGVar13,(void *)0x0);
          if (pvVar14 != (void *)0x0) {
            uVar25 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_b0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e0,pvVar14);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_d0 = pvStack_e0;
            uStack_cc = uStack_dc;
            uStack_c8 = uStack_d8;
            uStack_c4 = uStack_d4;
LAB_0006fa3a:
            do {
              pEStack_b0 = (Enemy *)0x11;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_d0,*(void **)puVar1);
              if (!bVar8) goto LAB_0006fe5e;
              pEStack_b0 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_d0,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_b0 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_b0 = (Enemy *)0x2;
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar11 == (GameApp *)0x0) {
                  pEStack_b0 = (Enemy *)0x3;
                  pGVar11 = (GameApp *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x4;
                pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
                if (pGVar12 == (GameMode *)0x0) {
                  pEStack_b0 = (Enemy *)0x5;
                  pGVar12 = (GameMode *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x6;
                bVar8 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
                if (bVar8) {
                  pEStack_b0 = (Enemy *)0x7;
                  bVar8 = Player::IsSameTeam(__this_00,pPStack_b8,method_00);
                  if (bVar8) goto LAB_0006fa3a;
                }
                pUVar20 = pPStack_b8->playerTransform;
                if (pUVar20 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar20 = extraout_r1;
                }
                pEStack_b0 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar20);
                pUVar20 = __this_00->playerTransform;
                if (pUVar20 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar20 = extraout_r1_00;
                }
                pEStack_b0 = (Enemy *)0xb;
                UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_f8,pUVar20);
                pEStack_b0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar27,b,(void *)auStack_f8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar22 = __this_00->userID;
                  pEStack_b0 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_b0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar25,iVar22,false,0,(void *)0x0);
                  __this_02 = *(NetworkManager **)((int)&pPStack_b8[1].playerTransform + 3);
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_b0 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_b0 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_b8->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_b0 = (Enemy *)0xffffffff;
        iVar22 = 0;
        UVar27 = UnityEngine.Transform::get_position(&UStack_114,pPStack_b8->playerTransform);
        fVar24 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          UVar27.x = (float)func_0x00e97f1c();
          UVar27.y = (float)(int)extraout_var_02;
          UVar27.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar24 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_b0 = (Enemy *)0xffffffff;
        pvVar14 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar27,fVar24,(int)UStack_114.klass,UStack_114.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar14 != (void *)0x0) {
          for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar14 + 0xc);
              unaff_r8 = unaff_r8 + 1) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r8) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar14 + unaff_r8 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_b0 = (Enemy *)0xffffffff;
            pUVar16 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            bVar8 = System.String::StartsWith(pSVar15,*(System_String **)puVar4,(void *)0x0);
            if (bVar8) {
              iVar22 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_b0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar13 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pEStack_b0 = (Enemy *)0xffffffff;
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar13 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar13,pSVar15,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_b0 = (Enemy *)0xffffffff;
                pUVar20 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar20);
                if (pPStack_b8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_12c,pPStack_b8->playerTransform
                                   );
                iVar22 = auStack_12c._8_4_;
                unaff_r6 = (Enemy *)auStack_12c._4_4_;
                pEStack_b0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar27,b_00,(void *)auStack_12c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar22 = -1;
                  pEStack_b0 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_b0 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_b0 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_03,(DamageProperty *)unaff_r6,(void *)0x0);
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
  pEStack_b0 = (Enemy *)iVar22;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_b0 = unaff_r6;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  uVar25 = func_0x00047c54(unaff_r8);
  uVar21 = (uint)((ulonglong)uVar25 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar25;
  iVar22 = *(int *)((int)uVar25 + 100);
  if (iVar22 != 0) {
    if (*(uint *)(iVar22 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar22 + uVar21 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar8) {
      return;
    }
    iVar22 = *(int *)((int)uVar25 + 100);
    if (iVar22 != 0) {
      if (*(uint *)(iVar22 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar16 = *(UnityEngine_GameObject **)(iVar22 + uVar21 * 4 + 0x10);
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar22 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar22 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar22;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar11 == (GameApp *)0x0) ||
      (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0)) ||
     ((bVar8 = GameMode::IsTeamMode(pGVar12,(void *)0x0), bVar8 &&
      ((int)((ulonglong)uVar25 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  unaff_r8 = 0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_114.m_UnityRuntimeReferenceData.cachedPtr = pvStack_d0;
  uStack_104 = uStack_cc;
  uStack_100 = uStack_c8;
  uStack_fc = uStack_c4;
  pEStack_b0 = (Enemy *)0xffffffff;
  iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar22 == 0) goto LAB_0006fe80;
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_b0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_bc)(uStack_c0);
  iVar22 = 1;
LAB_0006fe2e:
  pTVar10 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar10 != (Timer *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar10,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_b4);
    return;
  }
LAB_0006fe66:
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}



