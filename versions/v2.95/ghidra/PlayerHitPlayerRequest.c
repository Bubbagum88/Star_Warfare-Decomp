// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1acc88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,bool criticalDamage,
               byte weaponType,void *method)

{
  short sVar1;
  RemotePlayer **ppRVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  RemotePlayer *__this_00;
  Weapon *pWVar9;
  LocalPlayer *pLVar10;
  Weapon *pWVar11;
  int iVar12;
  int extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  float min;
  float extraout_r0_04;
  float extraout_r0_05;
  void *pvVar13;
  System_String *pSVar14;
  UnityEngine_CharacterController *pUVar15;
  BytesBuffer *__this_01;
  undefined4 extraout_r2;
  char extraout_r3;
  undefined1 *puVar16;
  RemotePlayer *unaff_r8;
  RemotePlayer **ppRVar17;
  undefined4 extraout_s1;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_00;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined3 in_stack_00000001;
  undefined4 in_stack_0000021c;
  undefined1 uStack_61;
  RemotePlayer *pRStack_60;
  Weapon *pWStack_5c;
  void *pvStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  Weapon *pWStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  short asStack_38 [2];
  short asStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pWVar9 = (Weapon *)(int)damage;
  ppRVar17 = (RemotePlayer **)&uStack_4c;
  if (cRam0141dffc == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(300);
    unaff_r8 = (RemotePlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8f1d0(0x450);
    *(undefined4 *)PTR_DAT_0127ec48 = uVar6;
    uVar6 = func_0x00e8f1d0(0x451);
    *(undefined4 *)PTR_DAT_0127ec4c = uVar6;
    uVar6 = func_0x00e8f1d0(0x452);
    cRam0141dffc = '\x01';
    *(undefined4 *)PTR_DAT_0127ec50 = uVar6;
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (RemotePlayer *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (pWStack_48 = pWVar9, pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0),
     pGVar8 != (GameWorld *)0x0)) {
    unaff_r8 = (RemotePlayer *)GameWorld::get_OtherTeamSkill(pGVar8,(void *)0x0);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      piStack_44 = (int *)__this_00;
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if ((pGVar8 != (GameWorld *)0x0) &&
         (__this_00 = GameWorld::GetRemotePlayerByUserID(pGVar8,playerID,(void *)0x0),
         __this_00 != (RemotePlayer *)0x0)) {
        pWVar9 = (Weapon *)Player::GetSkills((Player *)__this_00,(void *)0x0);
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (((pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0 &&
             (pLVar10 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar10 != (LocalPlayer *)0x0)) &&
            (pWVar11 = Player::GetWeapon((Player *)pLVar10,(void *)0x0), pWVar11 != (Weapon *)0x0)))
           ) {
          uStack_4c = (uint)criticalDamage;
          iStack_40 = playerID;
          func_0x00e97d5c(&uStack_30,6);
          iVar12 = (*(code *)*puStack_2c)(uStack_30);
          Player::GetDefenceSkillByWeaponType((Player *)__this_00,iVar12,(void *)0x0);
          playerID = extraout_r0;
          if (pWVar9 != (Weapon *)0x0) {
            PlayerSkill::GetSkill((PlayerSkill *)pWVar9,8,(void *)0x0);
            Player::GetDamageReduceItemAssist((Player *)__this_00,(void *)0x0);
            if (unaff_r8 != (RemotePlayer *)0x0) {
              uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
              uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
              uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar19 = FloatVectorMult(uVar19,uVar20,2,0x20);
              uVar20 = FloatVectorAdd(CONCAT44(extraout_s1,unaff_r8->cc),0x3f8000003f800000,2);
              uVar19 = FloatVectorMult(uVar19,uVar20,2,0x20);
              uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
              bVar5 = Player::IsPowerUp((Player *)__this_00,2,(void *)0x0);
              uVar18 = extraout_d0;
              if (bVar5) {
                uVar18 = CONCAT44((int)((ulonglong)extraout_d0 >> 0x20),0x3e199998);
              }
              uVar19 = FloatVectorMult(uVar19,uVar18,2,0x20);
              bVar5 = Player::IsPowerUp((Player *)__this_00,3,(void *)0x0);
              uVar18 = extraout_d0_00;
              if (bVar5) {
                uVar18 = CONCAT44((int)((ulonglong)extraout_d0_00 >> 0x20),0x3f333333);
              }
              uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
              if (((*(byte *)(*piStack_44 + 0xad) & 1) != 0) && (*(int *)(*piStack_44 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
                pLVar10 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
                playerID = 0;
                if (pLVar10 != (LocalPlayer *)0x0) {
                  Player::GetAttackItemAssist((Player *)pLVar10,(void *)0x0);
                  if (0.0 < extraout_r0_02) {
                    Player::GetAttackItemAssist((Player *)pLVar10,(void *)0x0);
                    uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                            0x3f8000003f800000,2);
                    uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
                  }
                  bVar5 = Player::IsPowerUp((Player *)pLVar10,4,(void *)0x0);
                  uVar19 = extraout_d0_01;
                  if (bVar5) {
                    uVar19 = CONCAT44((int)((ulonglong)extraout_d0_01 >> 0x20),0x3f266666);
                  }
                  uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
                  __this->stealHeath = bVar5;
                  bVar5 = Player::IsPowerUp((Player *)__this_00,8,(void *)0x0);
                  if (bVar5) {
                    uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,0xbf19999a),2,0x20);
                  }
                  else {
                    __this->stealHeath = _weaponType == (RemotePlayer *)0x16;
                  }
                  Player::IsPowerUp((Player *)pLVar10,0,(void *)0x0);
                  uVar18 = FloatVectorMult(uVar18,0x3fc000003fc00000,2,0x20);
                  uVar19 = FixedToFP(CONCAT44(pWStack_48,pWStack_48),0,0,0,0x20);
                  uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
                  uVar18 = FPToFixed(uVar18,0,0,3,0x20);
                  playerID = (int)uVar18;
                  PlayerSkill::GetSkill((PlayerSkill *)pWVar9,10,(void *)0x0);
                  if (0.0 < min) {
                    UnityEngine.Random::Range((void *)0x0,min,min,(void *)0x0);
                    PlayerSkill::GetSkill((PlayerSkill *)pWVar9,10,(void *)0x0);
                    if (extraout_r0_04 < extraout_r0_05) {
                      playerID = 0;
                    }
                  }
                  sVar1 = (short)playerID;
                  __this->damage = sVar1;
                  puVar4 = PTR_DAT_0127cb64;
                  asStack_34[0] = sVar1;
                  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_34);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ec48,pvVar13,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                  __this->playerID = iStack_40;
                  puVar3 = PTR_DAT_0127c370;
                  __this->criticalDamage = SUB41(uStack_4c,0);
                  __this->weaponType = weaponType;
                  uVar6 = *(undefined4 *)puVar3;
                  func_0x00e87108(uVar6);
                  __this_00 = (RemotePlayer *)func_0x00e860a0(uVar6,4);
                  unaff_r8 = _weaponType;
                  if (__this_00 != (RemotePlayer *)0x0) {
                    if (__this_00->playerTransform == (UnityEngine_Transform *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pWVar9 = (Weapon *)PTR_DAT_0127ec4c;
                    if (*(undefined4 **)PTR_DAT_0127ec4c == (undefined4 *)0x0) {
                      pUVar15 = (UnityEngine_CharacterController *)0x0;
                    }
                    else {
                      iVar12 = func_0x00e87760(*(undefined4 *)((int)__this_00->klass + 0x18),
                                               **(undefined4 **)PTR_DAT_0127ec4c);
                      if (iVar12 != 1) goto LAB_001b116c;
                      pUVar15 = pWVar9->klass;
                    }
                    __this_00->cc = pUVar15;
                    asStack_38[0] = sVar1;
                    pWVar9 = (Weapon *)func_0x00e91990(*(undefined4 *)puVar4,asStack_38);
                    if (__this_00->playerTransform < (UnityEngine_Transform *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    playerID = iStack_40;
                    if ((pWVar9 == (Weapon *)0x0) ||
                       (iVar12 = func_0x00e87760(*(undefined4 *)((int)__this_00->klass + 0x18),
                                                 pWVar9->klass), iVar12 != 0)) {
                      __this_00->userID = (int)pWVar9;
                      if (__this_00->playerTransform < (UnityEngine_Transform *)0x3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pWVar9 = (Weapon *)PTR_DAT_0127ec50;
                      if (*(undefined4 **)PTR_DAT_0127ec50 == (undefined4 *)0x0) {
                        uVar6 = 0;
                      }
                      else {
                        iVar12 = func_0x00e87760(*(undefined4 *)((int)__this_00->klass + 0x18),
                                                 **(undefined4 **)PTR_DAT_0127ec50);
                        if (iVar12 != 1) goto LAB_001b116c;
                        uVar6 = pWVar9->klass;
                      }
                      *(undefined4 *)&__this_00->seatID = uVar6;
                      iStack_3c = playerID;
                      pWVar9 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c)
                      ;
                      if (__this_00->playerTransform < (UnityEngine_Transform *)0x4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((pWVar9 == (Weapon *)0x0) ||
                         (iVar12 = func_0x00e87760(*(undefined4 *)((int)__this_00->klass + 0x18),
                                                   pWVar9->klass), iVar12 != 0)) {
                        __this_00->weapon = pWVar9;
                        pSVar14 = System.String::Concat((void *)0x0,__this_00,(void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                        return;
                      }
                    }
                    goto LAB_001b116c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001b116c:
  func_0x00e89c8c();
  pvVar13 = (void *)func_0x001b2208();
  __this_00->powerObj = (void *)(playerID + -0x19);
  puVar16 = &uStack_61;
  if (puVar16 != (undefined1 *)0x0) {
    uStack_50 = 0x1b1175;
    ppRVar17 = &pRStack_60;
    pRStack_60 = __this_00;
    pWStack_5c = pWVar9;
    pvStack_58 = (void *)(playerID + -0x19);
    puStack_54 = puVar16;
  }
  ppRVar2 = ppRVar17 + 3;
  if (puVar16 == (undefined1 *)0x0) {
    ppRVar17[-1] = (RemotePlayer *)__this;
    ppRVar17[-2] = unaff_r8;
    ppRVar17 = ppRVar17 + -4;
    ppRVar2 = (RemotePlayer **)0x0;
  }
  if (cRam0141e000 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e000 = '\x01';
  }
  System.Object::_ctor(pvVar13,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) &&
      (pLVar10 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar10 != (LocalPlayer *)0x0)) &&
     (pWVar9 = Player::GetWeapon((Player *)pLVar10,(void *)0x0), pWVar9 != (Weapon *)0x0)) {
    func_0x00e97d5c(ppRVar17,6);
    (*ppRVar17[1]->klass)(*ppRVar17);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
      GameWorld::GetPlayer(pGVar8,(void *)0x0);
      *(short *)((int)pvVar13 + 8) = (short)in_stack_0000021c;
      *(undefined4 *)((int)pvVar13 + 0xc) = extraout_r2;
      *(undefined1 *)((int)pvVar13 + 0x10) = 0;
      *(char *)((int)pvVar13 + 0x11) = extraout_r3 + '3';
      return;
    }
  }
  iVar12 = func_0x00e899f0();
  ppRVar17[-1] = (RemotePlayer *)0x1b124d;
  ppRVar17[-2] = (RemotePlayer *)ppRVar2;
  ppRVar17[-3] = pvVar13;
  ppRVar17[-4] = (RemotePlayer *)in_stack_0000021c;
  if (cRam0141e004 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    cRam0141e004 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar6);
  BytesBuffer::_ctor(__this_01,0xb,(void *)0x0);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_01,0x73,(void *)0x0);
  BytesBuffer::AddByte(__this_01,9,(void *)0x0);
  BytesBuffer::AddShort(__this_01,*(short *)(iVar12 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_01,*(int *)(iVar12 + 0xc),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar12 + 0x10),(void *)0x0);
  BytesBuffer::AddByte(__this_01,*(byte *)(iVar12 + 0x11),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar12 + 0x12),(void *)0x0);
  return;
}



// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1ad184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,byte weaponType,
               void *method)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  Weapon *pWVar5;
  int iVar6;
  BytesBuffer *__this_01;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  char in_ZR;
  undefined1 auStack_94 [128];
  
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  puVar1 = (undefined1 *)((int)register0x00000054 + 0xc);
  if (in_ZR != '\0') {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    puVar1 = unaff_r7;
  }
  if (cRam0141e000 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e000 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 != (GameWorld *)0x0)) &&
      (__this_00 = GameWorld::GetPlayer(pGVar4,(void *)0x0), __this_00 != (LocalPlayer *)0x0)) &&
     (pWVar5 = Player::GetWeapon((Player *)__this_00,(void *)0x0), pWVar5 != (Weapon *)0x0)) {
    func_0x00e97d5c(register0x00000054,6);
    (*(code *)**(undefined4 **)((int)register0x00000054 + 4))(*(undefined4 *)register0x00000054);
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 != (GameWorld *)0x0)) {
      GameWorld::GetPlayer(pGVar4,(void *)0x0);
      __this->damage = damage;
      __this->playerID = playerID;
      __this->criticalDamage = false;
      __this->weaponType = weaponType;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1b124d;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar1;
  *(PlayerHitPlayerRequest **)((int)register0x00000054 + -0xc) = __this;
  *(int *)((int)register0x00000054 + -0x10) = (int)damage;
  if (cRam0141e004 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e004 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_01,0xb,(void *)0x0);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_01,0x73,(void *)0x0);
  BytesBuffer::AddByte(__this_01,9,(void *)0x0);
  BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_01,*(int *)(iVar6 + 0xc),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar6 + 0x10),(void *)0x0);
  BytesBuffer::AddByte(__this_01,*(byte *)(iVar6 + 0x11),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar6 + 0x12),(void *)0x0);
  return;
}



// System_Byte_array* PlayerHitPlayerRequest__GetBytes (PlayerHitPlayerRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad24c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitPlayerRequest::GetBytes(PlayerHitPlayerRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e004 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e004 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x73,(void *)0x0);
  BytesBuffer::AddByte(__this_00,9,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->playerID,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->criticalDamage,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->weaponType,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->stealHeath,(void *)0x0);
  return __this_00->bytes;
}



