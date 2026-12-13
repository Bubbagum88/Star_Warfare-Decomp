// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__SpawnEnemy (GameWorld_o* __this, int32_t eType, int16_t enemyID, UnityEngine_Vector3_o spawnPosition, bool bElite, const MethodInfo* method);
// RVA 0x15ad2c

/* WARNING: Removing unreachable block (ram,0x0016bb24) */
/* WARNING: Removing unreachable block (ram,0x0016bb2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::SpawnEnemy
                  (GameWorld *__this,int eType,short enemyID,UnityEngine_Vector3 spawnPosition,
                  bool bElite,void *method)

{
  bool bVar1;
  int iVar2;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  int extraout_r0_04;
  int extraout_r0_05;
  int extraout_r0_06;
  System_String *pSVar3;
  UnityEngine_GameObject *pUVar4;
  uint uVar5;
  undefined4 uVar6;
  Player *pPVar7;
  UnityEngine_Transform *pUVar8;
  Timer **ppTVar9;
  void *pvVar10;
  LocalPlayer *pLVar11;
  void *pvVar12;
  System_Collections_Hashtable *pSVar13;
  UnityEngine_GameObject *__this_00;
  Zergling *__this_01;
  ObjectPool *__this_02;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar18;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion rotation;
  int in_stack_00000008;
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [12];
  UnityEngine_Transform *apUStack_94 [3];
  Timer *pTStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  Timer *pTStack_78;
  UnityEngine_Collider *pUStack_74;
  int iStack_70;
  float fStack_6c;
  Timer *pTStack_68;
  float fStack_64;
  GameWorld *pGStack_60;
  Player *pPStack_5c;
  Timer *pTStack_58;
  float fStack_54;
  float fStack_50;
  AStarPathFinding *pAStack_4c;
  Timer *pTStack_48;
  Player *pPStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  Timer *pTStack_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam00e63033 == '\0') {
    func_0x00b9583c(0x1318);
    cRam00e63033 = '\x01';
  }
  __this_01 = (Zergling *)0x0;
  fStack_2c = 0.0;
  uStack_30._0_1_ = false;
  uStack_30._1_3_ = 0;
  fStack_34 = 0.0;
  iStack_3c = 0;
  uStack_40._0_2_ = 0;
  uStack_40._2_2_ = 0;
  pPStack_44 = (Player *)0x0;
  pAStack_4c = (AStarPathFinding *)0x0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  pPStack_5c = (Player *)0x0;
  pGStack_60 = (GameWorld *)0x0;
  fStack_64 = 0.0;
  fStack_6c = 0.0;
  iStack_70 = 0;
  pUStack_74 = (UnityEngine_Collider *)0x0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  pTStack_38 = (Timer *)0x0;
  pTStack_48 = (Timer *)0x0;
  pTStack_58 = (Timer *)0x0;
  pTStack_68 = (Timer *)0x0;
  pTStack_78 = (Timer *)0x0;
  pTStack_88 = (Timer *)0x0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = eType;
  if (0xe < (uint)eType) {
    iVar2 = -6;
  }
  switch(iVar2) {
  case 0:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e6549c);
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    iVar2 = extraout_r0;
    break;
  case 1:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e65370);
    Zergling::_ctor(__this_01,(void *)0x0);
    iVar2 = extraout_r0_00;
    break;
  case 2:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e65334);
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_01;
    break;
  case 3:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e654a4);
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_02;
    break;
  case 4:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e65374);
    Tank::_ctor((Tank *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_03;
    break;
  case 5:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e6533c);
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_04;
    break;
  case 6:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e65338);
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_05;
    break;
  case 7:
    __this_01 = (Zergling *)func_0x00bcd2dc(_DAT_00e654a0);
    Worm::_ctor((Worm *)__this_01,(void *)0x0);
    iVar2 = extraout_r0_06;
    break;
  case 8:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_48,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_48,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_48,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_48;
    goto code_r0x0016bb18;
  case 9:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_58,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_58,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_58,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_58;
    goto code_r0x0016bb18;
  case 10:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_38,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_38,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_38,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_38;
    goto code_r0x0016bb18;
  case 0xb:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_68,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_68,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_68,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_68;
    goto code_r0x0016bb18;
  default:
    goto LAB_0016bb44;
  case 0xd:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_78,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_78,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_78,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_78;
    goto code_r0x0016bb18;
  case 0xe:
    if (__this-><InBossBattle>k__BackingField != false) {
      return (Enemy *)0x0;
    }
    __this-><State>k__BackingField = 1;
    pLVar11 = __this->player;
    if (pLVar11 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    Player::PlayTeleportAnimation((Player *)pLVar11,(void *)0x0);
    pvVar12 = __this->remotePlayerList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pTStack_88,pvVar12);
    while (iVar2 = func_0x0097fc68(&pTStack_88,_DAT_00e68928), iVar2 != 0) {
      pPVar7 = (Player *)func_0x0097fd2c(&pTStack_88,_DAT_00e68924);
      if ((pPVar7 != (Player *)0x0) && (bVar1 = Player::InPlayingState(pPVar7,(void *)0x0), bVar1))
      {
        Player::PlayTeleportAnimation(pPVar7,(void *)0x0);
      }
    }
    ppTVar9 = &pTStack_88;
code_r0x0016bb18:
    func_0x0097fc48(ppTVar9,_DAT_00e6892c);
    __this->bossType = eType;
    __this_01 = (Zergling *)0x0;
    __this->bossID = enemyID;
    goto LAB_0016bb44;
  }
  if (__this_01 != (Zergling *)0x0) {
    iVar2 = __this-><State>k__BackingField;
  }
  if (__this_01 != (Zergling *)0x0 && iVar2 != 1) {
    Enemy::set_EnemyType((Enemy *)__this_01,eType,(void *)0x0);
    UStack_b0.klass = (void *)CONCAT22(UStack_b0.klass._2_2_,enemyID);
    pvVar12 = (void *)func_0x00bcd24c(_DAT_00e6385c,&UStack_b0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar12,(void *)0x0);
    pUVar4 = UnityEngine.GameObject::Find((void *)0x0,pSVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (in_stack_00000008 == 0) {
        uVar5 = 0;
        pvVar10 = __this->enemyObjectPool;
        if ((uint)eType < 8) {
          uVar5 = eType + 3;
        }
        if ((uVar5 < 0xb) && ((0x7f9U >> (uVar5 & 0xff) & 1) != 0)) {
          pvVar12 = *(void **)(&UNK_00c18270 + uVar5 * 4);
        }
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(void **)((int)pvVar10 + 0xc) <= pvVar12) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        __this_02 = *(ObjectPool **)((int)pvVar10 + (int)pvVar12 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(apUStack_94,(void *)0x0);
        UnityEngine.Vector3::get_zero(auStack_a0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar14 = UnityEngine.Quaternion::get_identity(&UStack_b0,(void *)0x0);
        uVar6 = extraout_s4_01;
        UVar19.z = extraout_s5_01;
        uVar18 = extraout_s6_01;
        rotation.y = extraout_s7_01;
        rotation.z = extraout_s8_01;
        rotation.w = extraout_s9_01;
        if (__this_02 == (ObjectPool *)0x0) {
          UVar14.x = (float)func_0x00bbf674();
          UVar14.y = (float)extraout_var_00._0_4_;
          UVar14.z = (float)extraout_var_00._4_4_;
          UVar14.w = (float)extraout_var_00._8_4_;
          uVar6 = extraout_s4_02;
          UVar19.z = extraout_s5_02;
          uVar18 = extraout_s6_02;
          rotation.y = extraout_s7_02;
          rotation.z = extraout_s8_02;
          rotation.w = extraout_s9_02;
        }
      }
      else {
        uVar5 = 0;
        pvVar10 = __this->eliteEnemyObjectPool;
        if ((uint)eType < 8) {
          uVar5 = eType + 3;
        }
        if ((uVar5 < 0xb) && ((0x7f9U >> (uVar5 & 0xff) & 1) != 0)) {
          pvVar12 = *(void **)(&UNK_00c18270 + uVar5 * 4);
        }
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(void **)((int)pvVar10 + 0xc) <= pvVar12) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        __this_02 = *(ObjectPool **)((int)pvVar10 + (int)pvVar12 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(apUStack_94,(void *)0x0);
        UnityEngine.Vector3::get_zero(auStack_a0,(void *)0x0);
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar14 = UnityEngine.Quaternion::get_identity(&UStack_b0,(void *)0x0);
        uVar6 = extraout_s4;
        UVar19.z = extraout_s5;
        uVar18 = extraout_s6;
        rotation.y = extraout_s7;
        rotation.z = extraout_s8;
        rotation.w = extraout_s9;
        if (__this_02 == (ObjectPool *)0x0) {
          UVar14.x = (float)func_0x00bbf674();
          UVar14.y = (float)extraout_var._0_4_;
          UVar14.z = (float)extraout_var._4_4_;
          UVar14.w = (float)extraout_var._8_4_;
          uVar6 = extraout_s4_00;
          UVar19.z = extraout_s5_00;
          uVar18 = extraout_s6_00;
          rotation.y = extraout_s7_00;
          rotation.z = extraout_s8_00;
          rotation.w = extraout_s9_00;
        }
      }
      UVar19.x = UVar14.w;
      UVar19.y = (float)uVar6;
      UVar19.z = UVar19.z;
      rotation.y = (float)rotation.y;
      rotation.x = (float)uVar18;
      rotation.w = (float)rotation.w;
      rotation.z = (float)rotation.z;
      pUVar4 = ObjectPool::CreateObject(__this_02,UVar14._0_12_,UVar19,rotation,apUStack_94[0]);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::set_layer(pUVar4,iVar2,(void *)0x0);
      Enemy::set_IsElite((Enemy *)__this_01,SUB41(in_stack_00000008,0),(void *)0x0);
      (**(code **)((int)__this_01->klass + 0x114))
                (__this_01,pUVar4,*(undefined4 *)((int)__this_01->klass + 0x118));
      Enemy::set_EnemyID((Enemy *)__this_01,enemyID,(void *)0x0);
      pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      auVar15._0_12_ = Enemy::GetLocalScale((Enemy *)&UStack_b0,__this_01);
      auVar15._12_4_ = extraout_s3;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_01;
      }
      UnityEngine.Transform::set_localScale(pUVar8,auVar15._0_12_,UStack_b0.klass);
      if (in_stack_00000008 == 1) {
        pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_b0,pUVar8);
        auVar16._12_4_ = extraout_s3_00;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar16._0_4_ = func_0x00ba83b8();
          auVar16._4_12_ = extraout_var_02;
        }
        auVar15._0_12_ =
             UnityEngine.Vector3::op_Multiply(apUStack_94,auVar16._0_12_,auVar16._12_4_,(void *)0x0)
        ;
        auVar15._12_4_ = extraout_s3_01;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          auVar15._0_4_ = func_0x00bbf674();
          auVar15._4_12_ = extraout_var_03;
        }
        UnityEngine.Transform::set_localScale(pUVar8,auVar15._0_12_,apUStack_94[0]);
      }
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_04;
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
      UVar19 = auVar15._0_12_;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar17._0_4_ = func_0x00bbf674();
        auVar17._4_12_ = extraout_var_05;
        UVar19 = auVar17._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar8,UVar19,(void *)(uint)bElite);
      UStack_b0.klass = (void *)CONCAT22(UStack_b0.klass._2_2_,enemyID);
      pvVar12 = (void *)func_0x00bcd24c(_DAT_00e6385c,&UStack_b0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = (UnityEngine_GameObject *)0x0;
      pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar12,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
        UnityEngine.Object::set_name((UnityEngine_Object *)0x0,pSVar3,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Object::set_name((UnityEngine_Object *)pUVar4,pSVar3,(void *)0x0);
        __this_00 = pUVar4;
      }
      pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar3,(void *)0x0);
      pSVar13 = __this->enemyList;
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
      if (pSVar13 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar13->klass + 0x194))
                (pSVar13,pSVar3,__this_01,*(undefined4 *)((int)pSVar13->klass + 0x198));
    }
  }
LAB_0016bb44:
  return (Enemy *)__this_01;
}
