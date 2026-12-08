// MantisBoomerangScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisBoomerangScript___ctor (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::_ctor(MantisBoomerangScript *__this,void *method)

{
  __this->attackDamage = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MantisBoomerangScript__Start (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::Start(MantisBoomerangScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  __this->isLock = false;
  return;
}



// void MantisBoomerangScript__Update (MantisBoomerangScript_o* __this, const MethodInfo* method);
// RVA 0x128c6c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::Update(MantisBoomerangScript *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  float *pfVar2;
  char cVar3;
  System_DateTime d1;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos;
  double dVar4;
  UnityEngine_Vector3 UVar5;
  MantisBoomerangScript *pMVar6;
  AudioManager *pAVar7;
  bool bVar8;
  undefined4 uVar9;
  UnityEngine_Camera *__this_00;
  ScreenBloodScript *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar10;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float method_00;
  undefined4 *puVar11;
  GameMode *pGVar12;
  NetworkManager *pNVar13;
  undefined4 uVar14;
  undefined4 extraout_r0_04;
  UnityEngine_Transform *pUVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UnityEngine_GameObject *pUVar16;
  int iVar17;
  int iVar18;
  System_String *pSVar19;
  GameApp *pGVar20;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  SendPacketCache *__this_04;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *pvVar21;
  void *method_01;
  System_AsyncCallback *__this_05;
  undefined *puVar22;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  UnityEngine_Component *__this_06;
  undefined *puVar23;
  undefined *extraout_r1;
  void *method_07;
  int extraout_r1_00;
  void *method_08;
  void *extraout_r2;
  void *method_09;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_14;
  void *method_15;
  void *method_16;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 unaff_r4;
  float fVar24;
  System_String *b;
  AudioManager *pAVar25;
  undefined4 *puVar26;
  float unaff_r6;
  int iVar27;
  UnityEngine_Vector3 *unaff_r8;
  UnityEngine_Vector3 *unaff_r10;
  float min;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar28;
  float max;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float fVar29;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float t;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  undefined8 uVar30;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  undefined8 uVar31;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_260 [128];
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  undefined1 ***pppuStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  undefined1 **ppuStack_118;
  undefined4 uStack_114;
  System_TimeSpan SStack_fc;
  float fStack_f0;
  undefined1 auStack_ec [12];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Vector3 *pUStack_c4;
  MantisBoomerangScript *pMStack_c0;
  undefined4 uStack_bc;
  AudioManager *pAStack_b8;
  AudioManager *pAStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  AudioManager *pAStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform UStack_80;
  void *pvStack_70;
  undefined8 uStack_68;
  float fStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pAVar25 = (AudioManager *)&cRam0141d298;
  if (cRam0141d298 == '\0') {
    uVar14 = func_0x00e8f1d0(0x244);
    *(undefined4 *)PTR_DAT_0127dd18 = uVar14;
    cRam0141d298 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar31 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                          CONCAT44(extraout_s3,__this->startTime),2,0x20);
  if (((float)uVar31 <= __this->risingTime) || (__this->isLock != false)) {
LAB_0012cd0a:
    if (__this->isLock != false) {
      unaff_r8 = (UnityEngine_Vector3 *)(__this->targetPos).x;
      unaff_r4 = 0;
      unaff_r6 = (__this->targetPos).y;
      pAVar25 = (AudioManager *)(__this->targetPos).z;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_0012ce90;
      UVar5 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar15);
      pvStack_a4 = (void *)auStack_44._0_4_;
      pvStack_a0 = (void *)auStack_44._4_4_;
      iStack_9c = auStack_44._8_4_;
      uStack_98 = 0;
      b_00.y = (float)extraout_s4;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5;
      pAStack_a8 = pAVar25;
      UVar5 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar5,b_00,(void *)0x0);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UnityEngine.Vector3::Normalize(UVar5,&uStack_2c);
      pvStack_a4 = (void *)__this->attackSpeedValue;
      pvStack_a0 = (void *)0x0;
      pAStack_a8 = (AudioManager *)uStack_24;
      UVar5.y = (float)extraout_s1_02;
      UVar5.x = (float)pvStack_a4;
      UVar5.z = extraout_s2;
      UnityEngine.Vector3::op_Multiply(&uStack_5c,UVar5,d,(void *)0x0);
      uStack_24 = uStack_54;
      uStack_2c = uStack_5c;
      uVar31 = uStack_2c;
      uStack_2c._0_4_ = (undefined4)uStack_5c;
      uStack_90 = (undefined4)uStack_2c;
      uStack_2c._4_4_ = (undefined4)((ulonglong)uStack_5c >> 0x20);
      uVar14 = uStack_2c._4_4_;
      fStack_84 = (__this->risingSpeed).y;
      pUVar1 = &__this->risingSpeed;
      fStack_88 = pUVar1->x;
      pfVar2 = &(__this->risingSpeed).z;
      fStack_8c = *pfVar2;
      uStack_2c = uVar31;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar31 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                               CONCAT44(extraout_s1_03,__this->angularVelocity),2,0x20);
      uStack_98 = (undefined4)uVar31;
      iStack_9c = uStack_54;
      pvStack_a0 = (void *)uVar14;
      pvStack_a4 = (void *)uStack_90;
      uStack_94 = 0;
      pAStack_a8 = (AudioManager *)fStack_8c;
      to.y = (float)extraout_s4_00;
      to.x = (float)extraout_s3_01;
      to.z = extraout_s5_00;
      from.z = extraout_s2_00;
      from.x = (float)(int)uVar31;
      from.y = (float)(int)((ulonglong)uVar31 >> 0x20);
      UnityEngine.Vector3::Slerp(&uStack_68,from,to,t,(void *)0x0);
      *pfVar2 = fStack_60;
      pUVar1->x = (float)(undefined4)uStack_68;
      pUVar1->y = (float)uStack_68._4_4_;
    }
    unaff_r10 = &__this->risingSpeed;
    pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    unaff_r8 = (UnityEngine_Vector3 *)(__this->risingSpeed).y;
    unaff_r6 = unaff_r10->x;
    fVar24 = (__this->risingSpeed).z;
    fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    unaff_r4 = 0;
    pvStack_a0 = (void *)0x0;
    a.y = (float)extraout_s1_04;
    a.x = fVar28;
    a.z = extraout_s2_01;
    pAStack_a8 = (AudioManager *)fVar24;
    pvStack_a4 = (void *)extraout_r0_06;
    UVar5 = UnityEngine.Vector3::op_Multiply
                      (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,a,d_00,(void *)0x0);
    pAVar25 = (AudioManager *)0x0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      pAStack_a8 = (AudioManager *)0x0;
      pvStack_a4 = (void *)0x0;
      UnityEngine.Transform::Translate
                (pUVar15,UVar5,(int)UStack_80.m_UnityRuntimeReferenceData.cachedPtr,pvStack_70);
      pAVar25 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        __this = (MantisBoomerangScript *)0x0;
        UVar5 = UnityEngine.Transform::get_position(&UStack_80,pUVar15);
        if (pAVar25 != (AudioManager *)0x0) {
          pAStack_a8 = (AudioManager *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
          pvStack_a4 = (void *)0x0;
          AudioManager::PlaySoundSingleAt
                    (pAVar25,*(System_String **)PTR_DAT_0127dd18,UVar5,UStack_80.klass);
          return;
        }
      }
    }
  }
  else {
    __this->isLock = true;
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar5 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_44 + 0xc),__this->target);
      (__this->targetPos).z = (float)auStack_38._8_4_;
      (__this->targetPos).x = (float)auStack_38._0_4_;
      (__this->targetPos).y = (float)auStack_38._4_4_;
      uVar31 = FloatVectorAdd(CONCAT44(UVar5.y,(__this->targetPos).y),0x3f0000003f000000,2);
      (__this->targetPos).y = (float)uVar31;
      goto LAB_0012cd0a;
    }
  }
LAB_0012ce90:
  uVar31 = func_0x00e899f0();
  __this_06 = (UnityEngine_Component *)((ulonglong)uVar31 >> 0x20);
  uStack_ac = 0x12ce95;
  pUStack_c4 = unaff_r8;
  pMStack_c0 = (MantisBoomerangScript *)unaff_r10;
  uStack_bc = (AudioManager *)unaff_r4;
  pAStack_b8 = pAVar25;
  pAStack_b4 = (AudioManager *)unaff_r6;
  puStack_b0 = auStack_44 + 0x3c;
  if (cRam0141d29c == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    cRam0141d29c = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
  }
  if ((__this_06 == (UnityEngine_Component *)0x0) ||
     (pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0),
     pUVar16 == (UnityEngine_GameObject *)0x0)) {
LAB_0012d13c:
    func_0x00e899f0();
    return;
  }
  iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
  puVar23 = PTR_DAT_0127cc1c;
  iVar18 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar23;
  }
  if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 0x14)) {
    pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
    if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
    iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
    iVar18 = *(int *)puVar23;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar23;
    }
    if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) {
      pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
      if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
      iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
      iVar18 = *(int *)puVar23;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar23;
      }
      if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 8)) {
        pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
        if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
        iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
        iVar18 = *(int *)puVar23;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar23;
        }
        if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 4)) {
          pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
          iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
          iVar18 = *(int *)puVar23;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar23;
          }
          if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
  if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  pSVar19 = UnityEngine.GameObject::get_tag(pUVar16,(void *)0x0);
  puVar22 = PTR_DAT_0127ccac;
  iVar17 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar22;
  }
  b = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar8 = System.String::op_Inequality((void *)0x0,pSVar19,b,(void *)0x0);
  if (!bVar8) {
    return;
  }
  pUVar16 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar31,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar16,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameWorld(pGVar20,(void *)0x0), __this_02 == (GameWorld *)0x0))
  goto LAB_0012d13c;
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  pUVar16 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
  if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
  iVar18 = *(int *)puVar23;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar23;
  }
  if (iVar17 != *(int *)(*(int *)(iVar18 + 0x50) + 0x14)) {
    return;
  }
  if (__this_03 == (LocalPlayer *)0x0) goto LAB_0012d13c;
  puVar23 = ((UnityEngine_Component *)uVar31)[1].klass;
  if (cRam0141c594 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd,puVar23,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar14;
    uVar14 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar14;
    uVar14 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar14;
    cRam0141c594 = '\x01';
  }
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->defentObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar10 = extraout_r2;
  if (bVar8) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pAVar25 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar25 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar25,10,method_09);
      pvVar10 = extraout_r2_00;
      if (extraout_r0_00 <= extraout_r0) goto LAB_0007d284;
      Player::ShowDefent((Player *)__this_03,method_03);
      pvVar10 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar25 = AudioManager::GetInstance(pvVar10,method_04);
      pUVar15 = __this_03->playerTransform;
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        if ((int)pvVar10 < 0x32) {
          UVar5 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_e0,pUVar15);
          fVar24 = UVar5.x;
          fVar28 = UVar5.y;
          fVar29 = UVar5.z;
          if (pAVar25 != (AudioManager *)0x0) {
            puVar26 = &uStack_e0;
            puVar11 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UVar5 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ec,pUVar15);
          fVar24 = UVar5.x;
          fVar28 = UVar5.y;
          fVar29 = UVar5.z;
          if (pAVar25 != (AudioManager *)0x0) {
            puVar26 = (undefined4 *)auStack_ec;
            puVar11 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            pos.y = fVar28;
            pos.x = fVar24;
            pos.z = fVar29;
            AudioManager::PlaySoundSingleAt(pAVar25,(System_String *)*puVar11,pos,(void *)*puVar26);
            pAVar25 = (AudioManager *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              bVar8 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
              if (!bVar8) {
                return;
              }
              __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this_03,0,false,0,(void *)0x0);
              if (((*(byte *)(*(int *)pAVar25 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar20 != (GameApp *)0x0) &&
                 (pNVar13 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
                 pNVar13 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar13,__this_03,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0007d284:
    pAVar25 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar25 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar25,8,pvVar10);
      Player::GetDamageReduceItemAssist((Player *)__this_03,method_05);
      if (__this_03->playerSkill != (PlayerSkill *)0x0) {
        uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        uVar31 = FloatVectorMult(uVar31,uVar30,2,0x20);
        PlayerSkill::GetSkill(__this_03->playerSkill,0x1c,method_10);
        uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar31 = FloatVectorMult(uVar31,uVar30,2,0x20);
        bVar8 = Player::IsPowerUp((Player *)__this_03,2,method_11);
        uVar14 = extraout_s0;
        if (bVar8) {
          uVar14 = 0x3e199998;
        }
        uVar31 = FloatVectorMult(uVar31,CONCAT44(extraout_s1,uVar14),2,0x20);
        bVar8 = Player::IsPowerUp((Player *)__this_03,3,method_12);
        uVar14 = extraout_s0_00;
        if (bVar8) {
          uVar14 = 0x3f333333;
        }
        uVar31 = FloatVectorMult(uVar31,CONCAT44(extraout_s1_00,uVar14),2,0x20);
        bVar8 = Player::IsPowerUp((Player *)__this_03,8,method_13);
        uVar30 = FixedToFP(CONCAT44(puVar23,puVar23),0,0,0,0x20);
        uVar14 = extraout_s0_01;
        if (bVar8) {
          uVar14 = 0xbf19999a;
        }
        uVar31 = FloatVectorMult(uVar31,CONCAT44(extraout_s1_01,uVar14),2,0x20);
        uVar31 = FloatVectorMult(uVar30,uVar31,2,0x20);
        bVar8 = Player::InPlayingState((Player *)__this_03,method_06);
        puVar22 = PTR_DAT_0127cb14;
        if (!bVar8) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pGVar12 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
          uVar31 = FPToFixed(uVar31,0,0,3,0x20);
          puVar23 = (undefined *)uVar31;
          bVar8 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
          pvVar10 = extraout_r2_01;
          if (!bVar8) goto LAB_0007d3de;
          __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          iVar17 = 0;
          PlayerOnHitRequest::_ctor
                    ((PlayerOnHitRequest *)__this_03,(short)uVar31,false,0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar20 != (GameApp *)0x0) &&
             (pNVar13 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pAVar7 = pAStack_b4,
             pMVar6 = pMStack_c0, pNVar13 != (NetworkManager *)0x0)) {
            pvVar10 = (void *)0x0;
            pAStack_b4 = pAStack_b8;
            pAStack_b8 = uStack_bc;
            __this_04 = pNVar13->sendPacketCache;
            if (__this_04 == (SendPacketCache *)0x0) {
              __this_04 = (SendPacketCache *)func_0x00e899f0();
              pvVar10 = extraout_r2_03;
            }
            SendPacketCache::AddPacket(__this_04,__this_03,pvVar10);
            uStack_bc = pAStack_b8;
            pAStack_b8 = pAStack_b4;
            pUStack_c4 = (UnityEngine_Vector3 *)pMVar6;
            pMStack_c0 = __this;
            pAStack_b4 = pAVar7;
            if (cRam0141dd30 == '\0') {
              uVar14 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar14;
              uVar14 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
              uVar14 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
              uVar14 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar14;
              uVar14 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar14;
              uVar14 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
            }
            puVar23 = PTR_DAT_0127e81c;
            pNVar13->packetNum = pNVar13->packetNum + 1;
            iVar27 = pNVar13->byteNum;
            iVar18 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar23);
            if (iVar18 != 0) {
              uVar14 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar23);
              func_0x00e97d5c(auStack_ec + 0x1c,4,uVar14);
              iVar18 = (*(code *)*unaff_s20)(uVar9);
              if (iVar18 != 0) {
                if (*(uint *)(iVar18 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar23 = PTR_DAT_0127c1ec;
                pNVar13->byteNum = iVar27 + (uint)*(byte *)(iVar18 + 0x11) + 2;
                iVar18 = *(int *)puVar23;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now
                          ((System_DateTime *)(auStack_ec + 8),(void *)0x0,(void *)0x0);
                d1.kind = (int)uStack_dc;
                d1.ticks._ticks._0_4_ = auStack_ec._8_4_;
                d1.ticks._ticks._4_4_ = uStack_e0;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)auStack_ec,(void *)0x0,d1,pNVar13->lastTime,
                           (void *)0x0);
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = auStack_ec + 0x14;
                dVar4 = System.TimeSpan::get_TotalSeconds(__this_07,method_14);
                puVar22 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_07) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_07),
                                  (int)((ulonglong)dVar4 >> 0x20),0x3f800000,0x3f800000);
                }
                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar18 = pNVar13->packetNum;
                __this_08._ticks._4_4_ = 0;
                __this_08._ticks._0_4_ = auStack_ec + 0x14;
                System.TimeSpan::get_TotalSeconds(__this_08,method_15);
                if (pGVar20 != (GameApp *)0x0) {
                  uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                  pGVar20->AverageSendPacket =
                       (float)uVar31 /
                       (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_08);
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar18 = pNVar13->byteNum;
                  __this_09._ticks._4_4_ = 0;
                  __this_09._ticks._0_4_ = auStack_ec + 0x14;
                  System.TimeSpan::get_TotalSeconds(__this_09,method_16);
                  if (pGVar20 != (GameApp *)0x0) {
                    uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                    pGVar20->AverageSendByte =
                         (float)uVar31 /
                         (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_09);
                    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar20 != (GameApp *)0x0) {
                      if (50.0 < pGVar20->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar20 == (GameApp *)0x0) goto LAB_001a293e;
                        fStack_f0 = pGVar20->AverageSendPacket;
                        pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_f0
                                                         );
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar19 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar10,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                      }
                      pNVar13->packetNum = 0;
                      pNVar13->byteNum = 0;
                      iVar18 = *(int *)puVar23;
                      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)&SStack_fc,(void *)0x0,(void *)0x0);
                      (pNVar13->lastTime).kind = iVar17;
                      (pNVar13->lastTime).ticks._ticks = SStack_fc._ticks;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar17 = -(int)extraout_r1;
            uStack_114 = 0x1a2943;
            puVar23 = extraout_r1;
            ppuStack_118 = &puStack_b0;
            if (cRam0141dd28 == '\0') {
              uVar9 = func_0x00e8e7f8(0x2f2);
              puVar23 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar9;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar17 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
                bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar23);
                cVar3 = bVar8;
                if (!bVar8) {
                  cVar3 = *(char *)(iVar17 + 0x40);
                }
                if (bVar8 || cVar3 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar10 = SendPacketCache::SendPacket
                                      (*(SendPacketCache **)(iVar17 + 0x38),method_07);
                  pvVar10 = (void *)func_0x001a2a3c(pvVar10,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  pvVar21 = *(void **)(iVar17 + 0x18);
                  if (pvVar21 != (void *)0x0) {
                    pppuStack_184 = &ppuStack_118;
                    puStack_17c = auStackY_260 + 0x80;
                    puStack_18c = PTR____gxx_personality_sj0_0127c070;
                    puStack_188 = &UNK_0125aa84;
                    puStack_180 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_1a4);
                    if (cVar3 == '\0') {
                      uStack_1a0 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                      uStack_1a0 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                      uStack_1a0 = 0xffffffff;
                      uVar9 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                      uStack_1a0 = 0xffffffff;
                      uVar9 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                      uStack_1a0 = 0xffffffff;
                      uVar9 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
                    }
                    if (pvVar10 == (void *)0x0) {
                      uStack_1a0 = 1;
                      func_0x00e899f0();
                    }
                    uStack_1a0 = 2;
                    func_0x00e97d5c(&uStack_1b4,4,pvVar10);
                    uStack_1a0 = 3;
                    iVar17 = (*(code *)*puStack_1b0)(uStack_1b4);
                    iVar18 = *(int *)((int)pvVar21 + 0x30);
                    if (iVar18 == 0) {
                      uStack_1a0 = 4;
                      iVar18 = func_0x00e899f0();
                      iVar17 = extraout_r2_04;
                    }
                    if (iVar17 == 0) {
                      uStack_1a0 = 5;
                      iVar18 = func_0x00e899f0();
                      iVar17 = extraout_r2_05;
                    }
                    iVar27 = *(int *)(iVar18 + 0xc);
                    method_01 = *(void **)PTR_DAT_0127e82c;
                    uStack_1a0 = 6;
                    __this_05 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_1a0 = 7;
                    System.AsyncCallback::_ctor(__this_05,pvVar21,method_01,(void *)0x0);
                    iVar18 = *(int *)((int)pvVar21 + 0x30);
                    if (iVar18 == 0) {
                      uStack_1a0 = 8;
                      func_0x00e899f0();
                      iVar17 = extraout_r1_00;
                      iVar18 = extraout_r2_06;
                    }
                    uVar31 = CONCAT44(iVar17,iVar27);
                    if (iVar27 == 0) {
                      uStack_1a0 = 9;
                      uVar31 = func_0x00e899f0();
                      iVar18 = extraout_r2_07;
                    }
                    pvVar21 = (void *)((ulonglong)uVar31 >> 0x20);
                    uStack_1a0 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar31,pvVar21,0,
                               *(int *)((int)pvVar21 + 0xc),0,__this_05,*(void **)(iVar18 + 0xc),
                               (void *)0x0);
                    uStack_1a0 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar10,(void *)0x0);
                    __Unwind_SjLj_Unregister(auStack_1a4);
                    return;
                  }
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
  do {
    func_0x00e899f0();
    pvVar10 = extraout_r2_02;
LAB_0007d3de:
  } while (pAVar25->klass == (PlayerSkill *)0x0);
  PlayerSkill::GetSkill(pAVar25->klass,0x2e,pvVar10);
  if (0.0 < method_00) {
    Player::AddTempBuff((Player *)__this_03,8,2,method_00,(void *)method_00);
  }
  puVar22 = puVar23;
  if (cRam0141c584 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar9;
    uVar9 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar9;
    uVar9 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar9;
    uVar9 = func_0x00e8f1d0(0x171);
    puVar22 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar9;
    cRam0141c584 = '\x01';
  }
  bVar8 = Player::InPlayingState((Player *)__this_03,puVar22);
  if (bVar8) {
    iVar17 = __this_03-><Hp>k__BackingField - (int)puVar23;
    __this_03-><Hp>k__BackingField = iVar17;
    pvVar10 = (void *)UnityEngine.Mathf::Clamp
                                ((void *)0x0,iVar17,0,__this_03-><MaxHp>k__BackingField,(void *)0x0)
    ;
    __this_03-><Hp>k__BackingField = (int)pvVar10;
    if ((int)pvVar10 < 1) {
      func_0x00e97d5c(&pUStack_c4,0x13,__this_03);
      (*pMStack_c0->klass)(pUStack_c4);
      puVar22 = PTR_DAT_0127cc68;
      iVar17 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar22;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x10);
      func_0x00e97d5c(&pUStack_c4,5,__this_03);
      (*pMStack_c0->klass)(pUStack_c4,uVar9);
    }
    else {
      pAVar25 = AudioManager::GetInstance(pvVar10,method_02);
      if (pAVar25 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar25,*(System_String **)PTR_DAT_0127d088,method_08);
    }
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 == (UnityEngine_Camera *)0x0) ||
       (pUVar15 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar15 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar31 = func_0x00e899f0();
      iVar17 = (int)uVar31;
      iVar18 = *(int *)(iVar17 + 0x124) - (int)((ulonglong)uVar31 >> 0x20);
      *(int *)(iVar17 + 0x124) = iVar18;
      iVar18 = UnityEngine.Mathf::Clamp((void *)0x0,iVar18,0,*(int *)(iVar17 + 0x128),(void *)0x0);
      *(int *)(iVar17 + 0x124) = iVar18;
      return;
    }
    pUVar15 = UnityEngine.Transform::Find(pUVar15,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar8) {
      if ((pUVar15 == (UnityEngine_Transform *)0x0) ||
         (__this_01 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar15,*(void **)PTR_DAT_0127ca80),
         __this_01 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar31 = FixedToFP(CONCAT44(puVar23,puVar23),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_01,(float)uVar31,(void *)(float)uVar31);
    }
  }
  __this_03-><NeverGotHit>k__BackingField = false;
  return;
}



// void MantisBoomerangScript__OnTriggerEnter (MantisBoomerangScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x128e94

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisBoomerangScript::OnTriggerEnter
               (MantisBoomerangScript *__this,UnityEngine_Collider *other,void *method)

{
  char cVar1;
  System_DateTime d1;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Camera *__this_00;
  ScreenBloodScript *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar6;
  AudioManager *pAVar7;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float method_00;
  undefined4 *puVar8;
  GameMode *pGVar9;
  NetworkManager *pNVar10;
  undefined4 uVar11;
  UnityEngine_GameObject *pUVar12;
  int iVar13;
  int iVar14;
  System_String *pSVar15;
  GameApp *pGVar16;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  SendPacketCache *__this_04;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  void *pvVar17;
  void *method_01;
  System_AsyncCallback *__this_05;
  undefined *puVar18;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_Transform *pUVar19;
  void *method_05;
  void *method_06;
  undefined *puVar20;
  undefined *extraout_r1;
  void *method_07;
  int extraout_r1_00;
  void *method_08;
  void *extraout_r2;
  void *method_09;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_14;
  void *method_15;
  void *method_16;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  System_String *b;
  undefined4 *puVar21;
  int iVar22;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  float min;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float max;
  float fVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar25;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  undefined8 uVar26;
  undefined8 uVar27;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  System_TimeSpan SStack_54;
  float fStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (cRam0141d29c == '\0') {
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    cRam0141d29c = '\x01';
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
  }
  if ((other == (UnityEngine_Collider *)0x0) ||
     (pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar12 == (UnityEngine_GameObject *)0x0)) {
LAB_0012d13c:
    func_0x00e899f0();
    return;
  }
  iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
  puVar20 = PTR_DAT_0127cc1c;
  iVar14 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar20;
  }
  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
    pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
    iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar14 = *(int *)puVar20;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x24)) {
      pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
      iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar14 = *(int *)puVar20;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar20;
      }
      if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 8)) {
        pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
        iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
        iVar14 = *(int *)puVar20;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar20;
        }
        if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 4)) {
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
          iVar14 = *(int *)puVar20;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar20;
          }
          if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x10)) {
            return;
          }
        }
      }
    }
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  pSVar15 = UnityEngine.GameObject::get_tag(pUVar12,(void *)0x0);
  puVar18 = PTR_DAT_0127ccac;
  iVar13 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar18;
  }
  b = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar4 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar12,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameWorld(pGVar16,(void *)0x0), __this_02 == (GameWorld *)0x0))
  goto LAB_0012d13c;
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0012d13c;
  iVar13 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
  iVar14 = *(int *)puVar20;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar20;
  }
  if (iVar13 != *(int *)(*(int *)(iVar14 + 0x50) + 0x14)) {
    return;
  }
  if (__this_03 == (LocalPlayer *)0x0) goto LAB_0012d13c;
  puVar20 = (undefined *)__this->attackDamage;
  if (cRam0141c594 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd,puVar20,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar11;
    uVar11 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar11;
    uVar11 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar11;
    cRam0141c594 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_03->defentObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pvVar6 = extraout_r2;
  if (bVar4) {
    UnityEngine.Random::Range((void *)0x0,min,max,(void *)0x0);
    pAVar7 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar7,10,method_09);
      pvVar6 = extraout_r2_00;
      if (extraout_r0_00 <= extraout_r0) goto LAB_0007d284;
      Player::ShowDefent((Player *)__this_03,method_03);
      pvVar6 = (void *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pAVar7 = AudioManager::GetInstance(pvVar6,method_04);
      pUVar19 = __this_03->playerTransform;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        if ((int)pvVar6 < 0x32) {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&uStack_38,pUVar19);
          fVar23 = UVar3.x;
          fVar24 = UVar3.y;
          fVar25 = UVar3.z;
          if (pAVar7 != (AudioManager *)0x0) {
            puVar21 = &uStack_38;
            puVar8 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar19);
          fVar23 = UVar3.x;
          fVar24 = UVar3.y;
          fVar25 = UVar3.z;
          if (pAVar7 != (AudioManager *)0x0) {
            puVar21 = (undefined4 *)auStack_44;
            puVar8 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            UVar3.y = fVar24;
            UVar3.x = fVar23;
            UVar3.z = fVar25;
            AudioManager::PlaySoundSingleAt(pAVar7,(System_String *)*puVar8,UVar3,(void *)*puVar21);
            pAVar7 = (AudioManager *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pGVar9 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
              if (!bVar4) {
                return;
              }
              __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              PlayerOnHitRequest::_ctor((PlayerOnHitRequest *)__this_03,0,false,0,(void *)0x0);
              if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pNVar10 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                 pNVar10 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0007d284:
    pAVar7 = (AudioManager *)&__this_03->playerSkill;
    if (*(PlayerSkill **)pAVar7 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(*(PlayerSkill **)pAVar7,8,pvVar6);
      Player::GetDamageReduceItemAssist((Player *)__this_03,method_05);
      if (__this_03->playerSkill != (PlayerSkill *)0x0) {
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
        uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
        uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
        PlayerSkill::GetSkill(__this_03->playerSkill,0x1c,method_10);
        uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
        uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,2,method_11);
        uVar11 = extraout_s0;
        if (bVar4) {
          uVar11 = 0x3e199998;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1,uVar11),2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,3,method_12);
        uVar11 = extraout_s0_00;
        if (bVar4) {
          uVar11 = 0x3f333333;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1_00,uVar11),2,0x20);
        bVar4 = Player::IsPowerUp((Player *)__this_03,8,method_13);
        uVar26 = FixedToFP(CONCAT44(puVar20,puVar20),0,0,0,0x20);
        uVar11 = extraout_s0_01;
        if (bVar4) {
          uVar11 = 0xbf19999a;
        }
        uVar27 = FloatVectorMult(uVar27,CONCAT44(extraout_s1_01,uVar11),2,0x20);
        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
        bVar4 = Player::InPlayingState((Player *)__this_03,method_06);
        puVar18 = PTR_DAT_0127cb14;
        if (!bVar4) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
          uVar27 = FPToFixed(uVar27,0,0,3,0x20);
          puVar20 = (undefined *)uVar27;
          bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
          pvVar6 = extraout_r2_01;
          if (!bVar4) goto LAB_0007d3de;
          __this_03 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          iVar13 = 0;
          PlayerOnHitRequest::_ctor
                    ((PlayerOnHitRequest *)__this_03,(short)uVar27,false,0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pNVar10 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
             pNVar10 != (NetworkManager *)0x0)) {
            pvVar6 = (void *)0x0;
            __this_04 = pNVar10->sendPacketCache;
            if (__this_04 == (SendPacketCache *)0x0) {
              __this_04 = (SendPacketCache *)func_0x00e899f0();
              pvVar6 = extraout_r2_03;
            }
            SendPacketCache::AddPacket(__this_04,__this_03,pvVar6);
            if (cRam0141dd30 == '\0') {
              uVar11 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar11;
              uVar11 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
              uVar11 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
              uVar11 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
            }
            puVar20 = PTR_DAT_0127e81c;
            pNVar10->packetNum = pNVar10->packetNum + 1;
            iVar22 = pNVar10->byteNum;
            iVar14 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar20);
            if (iVar14 != 0) {
              uVar11 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar20);
              func_0x00e97d5c(auStack_44 + 0x1c,4,uVar11);
              iVar14 = (*(code *)*unaff_s20)(uVar5);
              if (iVar14 != 0) {
                if (*(uint *)(iVar14 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar20 = PTR_DAT_0127c1ec;
                pNVar10->byteNum = iVar22 + (uint)*(byte *)(iVar14 + 0x11) + 2;
                iVar14 = *(int *)puVar20;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now
                          ((System_DateTime *)(auStack_44 + 8),(void *)0x0,(void *)0x0);
                d1.kind = (int)uStack_34;
                d1.ticks._ticks._0_4_ = auStack_44._8_4_;
                d1.ticks._ticks._4_4_ = uStack_38;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)auStack_44,(void *)0x0,d1,pNVar10->lastTime,
                           (void *)0x0);
                __this_06._ticks._4_4_ = 0;
                __this_06._ticks._0_4_ = auStack_44 + 0x14;
                dVar2 = System.TimeSpan::get_TotalSeconds(__this_06,method_14);
                puVar18 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_04) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_04),
                                  (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar14 = pNVar10->packetNum;
                __this_07._ticks._4_4_ = 0;
                __this_07._ticks._0_4_ = auStack_44 + 0x14;
                System.TimeSpan::get_TotalSeconds(__this_07,method_15);
                if (pGVar16 != (GameApp *)0x0) {
                  uVar27 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  pGVar16->AverageSendPacket =
                       (float)uVar27 /
                       (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_05);
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar14 = pNVar10->byteNum;
                  __this_08._ticks._4_4_ = 0;
                  __this_08._ticks._0_4_ = auStack_44 + 0x14;
                  System.TimeSpan::get_TotalSeconds(__this_08,method_16);
                  if (pGVar16 != (GameApp *)0x0) {
                    uVar27 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                    pGVar16->AverageSendByte =
                         (float)uVar27 /
                         (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_06);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 != (GameApp *)0x0) {
                      if (50.0 < pGVar16->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                        fStack_48 = pGVar16->AverageSendPacket;
                        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48)
                        ;
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar15 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar6,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      }
                      pNVar10->packetNum = 0;
                      pNVar10->byteNum = 0;
                      iVar14 = *(int *)puVar20;
                      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)&SStack_54,(void *)0x0,(void *)0x0);
                      (pNVar10->lastTime).kind = iVar13;
                      (pNVar10->lastTime).ticks._ticks = SStack_54._ticks;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar13 = -(int)extraout_r1;
            uStack_6c = 0x1a2943;
            puVar20 = extraout_r1;
            puStack_70 = auStack_44 + 0x3c;
            if (cRam0141dd28 == '\0') {
              uVar5 = func_0x00e8e7f8(0x2f2);
              puVar20 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar5;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar13 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar13 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
                bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar13 + 0x38),puVar20);
                cVar1 = bVar4;
                if (!bVar4) {
                  cVar1 = *(char *)(iVar13 + 0x40);
                }
                if (bVar4 || cVar1 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar6 = SendPacketCache::SendPacket
                                     (*(SendPacketCache **)(iVar13 + 0x38),method_07);
                  pvVar6 = (void *)func_0x001a2a3c(pvVar6,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar1 = cRam0141dd74;
                  pvVar17 = *(void **)(iVar13 + 0x18);
                  if (pvVar17 != (void *)0x0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = auStackY_1c0 + 0x80;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    puStack_e8 = &UNK_0125aa84;
                    puStack_e0 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar1 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                      uStack_100 = 0xffffffff;
                      uVar5 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
                    }
                    if (pvVar6 == (void *)0x0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    func_0x00e97d5c(&uStack_114,4,pvVar6);
                    uStack_100 = 3;
                    iVar13 = (*(code *)*puStack_110)(uStack_114);
                    iVar14 = *(int *)((int)pvVar17 + 0x30);
                    if (iVar14 == 0) {
                      uStack_100 = 4;
                      iVar14 = func_0x00e899f0();
                      iVar13 = extraout_r2_04;
                    }
                    if (iVar13 == 0) {
                      uStack_100 = 5;
                      iVar14 = func_0x00e899f0();
                      iVar13 = extraout_r2_05;
                    }
                    iVar22 = *(int *)(iVar14 + 0xc);
                    method_01 = *(void **)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    __this_05 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_100 = 7;
                    System.AsyncCallback::_ctor(__this_05,pvVar17,method_01,(void *)0x0);
                    iVar14 = *(int *)((int)pvVar17 + 0x30);
                    if (iVar14 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar13 = extraout_r1_00;
                      iVar14 = extraout_r2_06;
                    }
                    uVar27 = CONCAT44(iVar13,iVar22);
                    if (iVar22 == 0) {
                      uStack_100 = 9;
                      uVar27 = func_0x00e899f0();
                      iVar14 = extraout_r2_07;
                    }
                    pvVar17 = (void *)((ulonglong)uVar27 >> 0x20);
                    uStack_100 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar27,pvVar17,0,
                               *(int *)((int)pvVar17 + 0xc),0,__this_05,*(void **)(iVar14 + 0xc),
                               (void *)0x0);
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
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
  do {
    func_0x00e899f0();
    pvVar6 = extraout_r2_02;
LAB_0007d3de:
  } while (pAVar7->klass == (PlayerSkill *)0x0);
  PlayerSkill::GetSkill(pAVar7->klass,0x2e,pvVar6);
  if (0.0 < method_00) {
    Player::AddTempBuff((Player *)__this_03,8,2,method_00,(void *)method_00);
  }
  puVar18 = puVar20;
  if (cRam0141c584 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    uVar5 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar5;
    uVar5 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar5;
    uVar5 = func_0x00e8f1d0(0x171);
    puVar18 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar5;
    cRam0141c584 = '\x01';
  }
  bVar4 = Player::InPlayingState((Player *)__this_03,puVar18);
  if (bVar4) {
    iVar13 = __this_03-><Hp>k__BackingField - (int)puVar20;
    __this_03-><Hp>k__BackingField = iVar13;
    pvVar6 = (void *)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar13,0,__this_03-><MaxHp>k__BackingField,(void *)0x0);
    __this_03-><Hp>k__BackingField = (int)pvVar6;
    if ((int)pvVar6 < 1) {
      func_0x00e97d5c(auStack_44 + 0x28,0x13,__this_03);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar18 = PTR_DAT_0127cc68;
      iVar13 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar18;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 0x28,5,__this_03);
      (*(code *)*unaff_r10)(unaff_r8,uVar5);
    }
    else {
      pAVar7 = AudioManager::GetInstance(pvVar6,method_02);
      if (pAVar7 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar7,*(System_String **)PTR_DAT_0127d088,method_08);
    }
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 == (UnityEngine_Camera *)0x0) ||
       (pUVar19 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar19 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar27 = func_0x00e899f0();
      iVar13 = (int)uVar27;
      iVar14 = *(int *)(iVar13 + 0x124) - (int)((ulonglong)uVar27 >> 0x20);
      *(int *)(iVar13 + 0x124) = iVar14;
      iVar14 = UnityEngine.Mathf::Clamp((void *)0x0,iVar14,0,*(int *)(iVar13 + 0x128),(void *)0x0);
      *(int *)(iVar13 + 0x124) = iVar14;
      return;
    }
    pUVar19 = UnityEngine.Transform::Find(pUVar19,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if ((pUVar19 == (UnityEngine_Transform *)0x0) ||
         (__this_01 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar19,*(void **)PTR_DAT_0127ca80),
         __this_01 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar27 = FixedToFP(CONCAT44(puVar20,puVar20),0,0,0,0x20);
      ScreenBloodScript::NewBlood(__this_01,(float)uVar27,(void *)(float)uVar27);
    }
  }
  __this_03-><NeverGotHit>k__BackingField = false;
  return;
}



