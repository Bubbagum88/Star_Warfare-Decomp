// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Worm___ctor (Worm_o* __this, const MethodInfo* method);
// RVA 0x147d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::_ctor(Worm *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  Timer *pTVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d648 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar4;
    uVar4 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d648 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4,method);
  pvVar5 = (void *)func_0x00e860a0(uVar4,4);
  __this->p = pvVar5;
  uVar4 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar4);
  pvVar5 = (void *)func_0x00e860a0(uVar4,3);
  __this->defentScript = pvVar5;
  uVar4 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar4);
  pvVar5 = (void *)func_0x00e860a0(uVar4,3);
  __this->defentOnebyOneScript = pvVar5;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->showDefentTimer = pTVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  __this->lastAttackTime = -100.0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar3 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->shoutAudioTimer = pTVar6;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = fStack_18;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar7 = extraout_var;
  }
  auVar9._0_4_ = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  auVar9._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar7;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->recordTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mSlowDownTimer = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this->mAimTimer = pTVar6;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// void Worm__RandomRunAnimation (Worm_o* __this, const MethodInfo* method);
// RVA 0x147e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::RandomRunAnimation(Worm *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d64c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d64c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  __this->runAnimationName = *(void **)(*(int *)(iVar1 + 0x50) + 0x5c);
  return;
}



// void Worm__OnDead (Worm_o* __this, const MethodInfo* method);
// RVA 0x147eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnDead(Worm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d650 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d650 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x70);
  func_0x00e97d5c(&uStack_18,6,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}



// void Worm__Init (Worm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x147f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::Init(Worm *__this,UnityEngine_GameObject *gObject,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  bool bVar1;
  UnityEngine_GameObject *x;
  Lobby *pLVar2;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *pvVar6;
  undefined4 uVar7;
  UnityEngine_AnimationState *__this_06;
  int iVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *pUVar10;
  Player *__this_07;
  int iVar11;
  Enemy *__this_08;
  float extraout_r0_04;
  MainMantis *__this_09;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *path;
  EnemyState *pEVar12;
  int *piVar13;
  void **index;
  Player *method_01;
  Player *pPVar14;
  undefined *puVar15;
  undefined *puVar16;
  int *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_02;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_03;
  undefined8 uVar30;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined *puStack_1ac;
  MainMantis *pMStack_1a8;
  EnemyState *pEStack_1a4;
  Player *pPStack_1a0;
  Player *pPStack_19c;
  undefined1 ****ppppuStack_198;
  undefined4 uStack_194;
  bool abStack_17c [4];
  void *pvStack_178;
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  void *pvStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  int *piStack_130;
  UnityEngine_Object *pUStack_12c;
  int iStack_128;
  Enemy *pEStack_124;
  Player *pPStack_120;
  Player *pPStack_11c;
  undefined1 ***pppuStack_118;
  undefined4 uStack_114;
  UnityEngine_Object *pUStack_110;
  Player *pPStack_10c;
  Player *pPStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [24];
  UnityEngine_Transform UStack_e8;
  UnityEngine_Object *pUStack_d4;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  Player *pPStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  UnityEngine_Transform UStack_80;
  void *apvStack_70 [2];
  int iStack_68;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d654 == '\0') {
    uVar7 = func_0x00e8f1d0(0x281);
    *(undefined4 *)PTR_DAT_0127dfd8 = uVar7;
    cRam0141d654 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  __this->attackRange = 4.5;
  UVar18 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f333333;
  uStack_3c = 0;
  auVar26._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar18,d,(void *)0x0);
  auVar26._12_4_ = extraout_s3_02;
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this,method_00);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  pvVar6 = extraout_r1;
  if (!bVar1) {
LAB_0014c00a:
    __this->shoutAudioName = *(void **)PTR_DAT_0127dfd8;
    CreateDefent(__this,pvVar6);
    return;
  }
  __this->hp = __this->hp * 3;
  auVar27._4_12_ = auVar26._4_12_;
  auVar27._0_4_ = __this->runSpeed;
  auVar28._8_8_ = auVar26._8_8_;
  auVar28._0_8_ = FloatVectorAdd(auVar27._0_8_,0,2);
  __this->runSpeed = (float)auVar28._0_8_;
  __this->attackDamage = __this->attackDamage << 1;
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (__this_06 = UnityEngine.Animation::get_Item
                            (__this->animation,__this->runAnimationName,(void *)0x0),
     __this_06 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_speed(__this_06,auVar28._0_4_,(void *)0x3fc00000);
    pvVar6 = extraout_r1_00;
    goto LAB_0014c00a;
  }
  iVar8 = func_0x00e899f0();
  uStack_48 = 0x14c02b;
  puStack_4c = auStack_2c + 0x24;
  if (cRam0141d66c == '\x01') {
    path = *(System_String **)PTR_DAT_0127dfdc;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar7;
    uVar7 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar7;
    path = (System_String *)func_0x00e8f1d0(0x282);
    *(System_String **)PTR_DAT_0127dfdc = path;
    cRam0141d66c = '\x01';
  }
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar9;
  }
  __this_07 = (Player *)0x0;
  if (*(void **)(iVar8 + 0xc) == (void *)0x0) {
LAB_0014c262:
    func_0x00e899f0();
LAB_0014c266:
    *(undefined4 *)(iVar8 + 0x200) = 0;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)apvStack_70,*(void **)(iVar8 + 0xc));
    if (*(void **)(iVar8 + 0xc) == (void *)0x0) goto LAB_0014c262;
    UVar29 = UnityEngine.Transform::get_rotation(&UStack_80,*(void **)(iVar8 + 0xc));
    iStack_a0 = iStack_68;
    pvStack_9c = UStack_80.klass;
    pvStack_98 = UStack_80.monitor;
    pPStack_94 = (Player *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
    pvStack_90 = UStack_80.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_8c = 0;
    rotation.x = UVar29.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar9 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar29._0_12_,rotation,apvStack_70[0]);
    __this_07 = (Player *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
    if ((pUVar9 == (UnityEngine_Object *)0x0) || (pUVar9->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0014c266;
    *(UnityEngine_Object **)(iVar8 + 0x200) = pUVar9;
    if (pUVar9 != (UnityEngine_Object *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent
                  (pUVar10,*(UnityEngine_Transform **)(iVar8 + 0xc),(void *)0x0);
        puStack_84 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_88 = (undefined4 *)PTR_DAT_0127ca74;
        pUVar9 = (UnityEngine_Object *)0x4;
        do {
          original = pUVar9;
          if (*(UnityEngine_GameObject **)(iVar8 + 0x200) == (UnityEngine_GameObject *)0x0)
          goto LAB_0014c256;
          unaff_r8 = *(int **)(iVar8 + 0x204);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x200),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          index = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          __this_07 = (Player *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar10,(void *)*puStack_84);
          if (unaff_r8 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)unaff_r8[3] <= index) {
            func_0x00e89b48();
            UVar29.x = (float)func_0x00e89944();
            UVar29.y = (float)extraout_var_02._0_4_;
            UVar29.z = (float)extraout_var_02._4_4_;
            UVar29.w = (float)extraout_var_02._8_4_;
          }
          if (__this_07 != (Player *)0x0) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),__this_07->klass);
            UVar29.y = (float)extraout_var_03._0_4_;
            UVar29.z = (float)extraout_var_03._4_4_;
            UVar29.w = (float)extraout_var_03._8_4_;
            UVar29.x = extraout_s0;
            if (iVar11 == 0) goto LAB_0014c25a;
          }
          unaff_r8[(int)original] = (int)__this_07;
          if (*(UnityEngine_GameObject **)(iVar8 + 0x200) == (UnityEngine_GameObject *)0x0)
          goto LAB_0014c256;
          piVar13 = *(int **)(iVar8 + 0x208);
          pUVar10 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x200),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          pUVar10 = UnityEngine.Transform::GetChild(pUVar10,(int)index,(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          __this_07 = (Player *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar10,(void *)*puStack_88);
          if (piVar13 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)piVar13[3] <= index) {
            func_0x00e89b48();
            UVar29.x = (float)func_0x00e89944();
            UVar29.y = (float)extraout_var_04._0_4_;
            UVar29.z = (float)extraout_var_04._4_4_;
            UVar29.w = (float)extraout_var_04._8_4_;
          }
          if (__this_07 != (Player *)0x0) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),__this_07->klass);
            UVar29.y = (float)extraout_var_05._0_4_;
            UVar29.z = (float)extraout_var_05._4_4_;
            UVar29.w = (float)extraout_var_05._8_4_;
            UVar29.x = extraout_s0_00;
            if (iVar11 == 0) goto LAB_0014c25a;
          }
          piVar13[(int)original] = (int)__this_07;
          pUVar9 = (UnityEngine_Object *)((int)&original->klass + 1);
        } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 3);
        if (*(Timer **)(iVar8 + 0x20c) != (Timer *)0x0) {
          Timer::SetTimer(*(Timer **)(iVar8 + 0x20c),UVar29.x,true,(void *)0x0);
          return;
        }
LAB_0014c256:
        func_0x00e899f0();
LAB_0014c25a:
        func_0x00e89c8c();
        func_0x0014db34();
      }
      goto LAB_0014c262;
    }
  }
  __this_08 = (Enemy *)func_0x00e899f0();
  uStack_a4 = 0x14c271;
  fVar17 = extraout_s0_01;
  ppuStack_a8 = &puStack_4c;
  if (cRam0141d658 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    cRam0141d658 = '\x01';
    fVar17 = extraout_s0_02;
  }
  method_01 = (Player *)PTR_DAT_0127c980;
  if (__this_08->attacked != false) {
    return;
  }
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    fVar17 = (float)func_0x00e97f1c();
    iVar11 = *(int *)method_01;
  }
  bVar1 = Enemy::AnimationPlayed
                    (__this_08,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x58),fVar17,
                     (void *)0x3f000000);
  if (!bVar1) {
    return;
  }
  if (__this_08->player != (Player *)0x0) {
    method_01 = (Player *)__this_08->enemyTransform;
    pUVar10 = Player::GetTransform(__this_08->player,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      iVar8 = 0;
      UVar18 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,
                          pUVar10);
      if (method_01 != (Player *)0x0) {
        pUStack_110 = pUStack_d4;
        pPStack_10c = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_e8,UVar18,method_01);
        original = pUStack_d4;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar7,UStack_e8.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_100 + 0xc),__this_08->enemyTransform);
          if (__this_08->player != (Player *)0x0) {
            unaff_r8 = (int *)0x0;
            pUVar10 = Player::GetTransform(__this_08->player,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar18 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_100,pUVar10);
              pUStack_110 = (UnityEngine_Object *)auStack_100._0_4_;
              pPStack_10c = (Player *)auStack_100._4_4_;
              pPStack_108 = (Player *)auStack_100._8_4_;
              uStack_104 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_03;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::Distance((void *)0x0,UVar18,b_00,(void *)auStack_100._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_e8.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar7,(float)UStack_e8.m_UnityRuntimeReferenceData.instanceID /
                                        (float)UStack_e8.klass);
              fVar17 = (float)_tanf(0x3f860a92);
              uVar30 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar30 <= fVar17) {
                return;
              }
              method_01 = (Player *)auStack_100._4_4_;
              __this_07 = (Player *)auStack_100._8_4_;
              if (__this_08->player != (Player *)0x0) {
                Player::OnHit(__this_08->player,__this_08->attackDamage,(void *)0x0);
                __this_08->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar30 >> 0x20);
  __this_09 = (MainMantis *)uVar30;
  uStack_114 = 0x14c3cf;
  uStack_138 = unaff_d8;
  piStack_130 = unaff_r8;
  pUStack_12c = original;
  iStack_128 = iVar8;
  pEStack_124 = __this_08;
  pPStack_120 = method_01;
  pPStack_11c = __this_07;
  pppuStack_118 = &ppuStack_a8;
  if (cRam0141d168 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc,puVar15,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141d168 = '\x01';
  }
  if (__this_09->targetPlayer == (Player *)0x0) {
    __this_07 = (Player *)__this_09->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar12;
    }
    if (__this_07 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar14 = (Player *)__this_09->state;
      if (pPVar14 != (Player *)0x0) {
        method_01 = __this_09->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_140,0x23,__this_09);
    (*(code *)*puStack_13c)(pvStack_140);
    if (__this_09->mAim != false) {
      if (__this_09->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_09->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_09->mAim = false;
        __this_09->isAiming = false;
        __this_09->runSpeed = __this_09->runSpeed / 0.7;
      }
    }
    if (__this_09->mIsSlowDown != false) {
      if (__this_09->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_09->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_09->mIsSlowDown = false;
        __this_09->runSpeed = __this_09->runSpeed / 0.7;
      }
    }
    if (__this_09->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_09->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_09->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_01 = (Player *)(__this_09->lastPos).x;
        __this_07 = (Player *)(__this_09->lastPos).y;
        pEVar12 = (EnemyState *)(__this_09->lastPos).z;
        UVar18 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_158 + 0xc),__this_09->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar18,b,method_01);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_09->lastMoveTime = extraout_r0_00;
        }
        puVar15 = (undefined *)0x0;
        if (__this_09->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_09->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_158,__this_09->enemyTransform);
          (__this_09->lastPos).z = (float)auStack_158._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_158._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_158._4_4_;
          if (__this_09->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_09->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar16 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar15 = puVar16;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_09->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar19._0_4_ = __this_09->gotHitTime;
      auVar19._4_12_ = extraout_var;
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar19._0_8_,2,0x20);
      if ((float)uVar30 <= 15.0) {
LAB_0010beee:
        if (__this_09->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar22._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_170 + 0xc),__this_09->enemyTransform);
        auVar22._12_4_ = extraout_s3_00;
        auVar23._4_12_ = auVar22._4_12_;
        auVar23._0_4_ = auStack_170._12_4_;
        uVar30 = FloatVectorAbsolute(auVar23._0_8_,4);
        if ((float)uVar30 <= 100.0) {
          if (__this_09->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar24._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_170,__this_09->enemyTransform);
          auVar24._12_4_ = extraout_s3_01;
          auVar25._4_12_ = auVar24._4_12_;
          auVar25._0_4_ = auStack_170._8_4_;
          uVar30 = FloatVectorAbsolute(auVar25._0_8_,4);
          if ((float)uVar30 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar20._0_4_ = __this_09->lastAttackTime;
        auVar20._4_12_ = extraout_var_00;
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar20._0_8_,2,0x20);
        if ((float)uVar30 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar21._0_4_ = __this_09->lastMoveTime;
        auVar21._4_12_ = extraout_var_01;
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar21._0_8_,2,0x20);
        if ((float)uVar30 <= 15.0) goto LAB_0010beee;
      }
      if (__this_09->gameWorld != (GameWorld *)0x0) {
        method_01 = (Player *)GameWorld::GetEnemies(__this_09->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_09->enemyObject != (UnityEngine_Object *)0x0) &&
           (__this_07 = (Player *)
                        UnityEngine.Object::get_name
                                  ((UnityEngine_Object *)__this_09->enemyObject,(void *)0x0),
           method_01 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_140,0x25,method_01);
          (*(code *)*puStack_13c)(pvStack_140,__this_07);
          if (__this_09->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_09->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar12;
            }
            method_01 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_01 != (Player *)0x0) {
              puVar15 = (undefined *)__this_09->enemyType;
              __this_07 = (Player *)__this_09->gameWorld;
              enemyID = __this_09-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_01->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_01->cc != (UnityEngine_GameObject *)0x0) {
                pUVar10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)method_01->cc,(void *)0x0);
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  method_01 = (Player *)0x0;
                  UVar18 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_17c,pUVar10);
                  if (__this_07 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)__this_07,(int)puVar15,enemyID,UVar18,abStack_17c[0],
                               pvStack_178);
                    if (__this_09->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_09->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    puVar15 = puVar16;
    if (__this_09->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_09->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_09->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_09->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar15 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar5 = __this_09->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_09->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_140,0x25,__this_09);
      iVar8 = (*(code *)*puStack_13c)(pvStack_140);
      method_01 = (Player *)puVar15;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar15 = puVar16;
      if (__this_09->player != (Player *)0x0) {
        Player::OnWin(__this_09->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        __this_07 = __this_09->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this_07 != (Player *)0x0) {
          method_01 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_140,5,__this_07);
          (*(code *)*puStack_13c)(pvStack_140,method_01);
          if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar1 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar5 != 0xb) {
      return;
    }
    if (__this_09 != (MainMantis *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)((int)__this_09->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_09->klass + 0x58) + uVar5 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_09,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_140,0x25,__this_09);
        iVar8 = (*(code *)*puStack_13c)(pvStack_140);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_09->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar14 = (Player *)__this_09->state;
      method_01 = __this_09->targetPlayer;
      __this_07 = pPVar14;
      if (method_01 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar14 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_140,4,pPVar14);
      __this_07 = (Player *)*puStack_13c;
      (*(code *)__this_07)(pvStack_140,__this_09,puVar15,method_01);
      goto LAB_0010bd20;
    }
    __this_09->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_140,0x1e,__this_09);
        (*(code *)*puStack_13c)(pvStack_140);
        func_0x00e97d5c(&pvStack_140,0x19,__this_09);
        (*(code *)*puStack_13c)(pvStack_140);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar16 = puVar15;
  }
  iVar8 = func_0x00e899f0();
  uStack_194 = 0x10c235;
  puStack_1ac = puVar16;
  pMStack_1a8 = __this_09;
  pEStack_1a4 = pEVar12;
  pPStack_1a0 = method_01;
  pPStack_19c = __this_07;
  ppppuStack_198 = &pppuStack_118;
  if (cRam0141cf90 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    cRam0141cf90 = '\x01';
  }
  puVar15 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar15;
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1b4,6,iVar8);
  (*(code *)*puStack_1b0)(uStack_1b4,uVar7,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(pvVar6,(void *)0x0);
        if (pvVar6 != (void *)0x0) {
          *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)pvVar6 + 0x29) = 1;
          *(undefined1 *)((int)pvVar6 + 0x28) = 1;
          *(undefined4 *)((int)pvVar6 + 0x18) = 0;
          func_0x00e97d5c(&uStack_1b4,0x11,iVar8);
          (*(code *)*puStack_1b0)(uStack_1b4,pvVar6);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__CreateDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x14802c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CreateDefent(Worm *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  bool bVar1;
  UnityEngine_GameObject *x;
  Lobby *pLVar2;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar6;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  Enemy *__this_07;
  undefined4 uVar10;
  float extraout_r0_04;
  MainMantis *__this_08;
  System_String *path;
  EnemyState *pEVar11;
  int *piVar12;
  void **index;
  Player *method_00;
  Player *pPVar13;
  Player *__this_09;
  Player *unaff_r6;
  undefined *puVar14;
  undefined *puVar15;
  int *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_02;
  undefined8 uVar26;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined *puStack_168;
  MainMantis *pMStack_164;
  EnemyState *pEStack_160;
  Player *pPStack_15c;
  Player *pPStack_158;
  void ****ppppvStack_154;
  undefined4 uStack_150;
  bool abStack_138 [4];
  void *pvStack_134;
  undefined1 auStack_12c [24];
  undefined1 auStack_114 [24];
  void *pvStack_fc;
  undefined4 *puStack_f8;
  undefined8 uStack_f4;
  int *piStack_ec;
  UnityEngine_Object *pUStack_e8;
  Worm *pWStack_e4;
  Enemy *pEStack_e0;
  Player *pPStack_dc;
  Player *pPStack_d8;
  void ***pppvStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Object *pUStack_cc;
  Player *pPStack_c8;
  Player *pPStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [24];
  UnityEngine_Transform UStack_a4;
  UnityEngine_Object *pUStack_90;
  void **ppvStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  Player *pPStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  UnityEngine_Transform UStack_3c;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  if (cRam0141d66c == '\x01') {
    path = *(System_String **)PTR_DAT_0127dfdc;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar10;
    uVar10 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar10;
    path = (System_String *)func_0x00e8f1d0(0x282);
    *(System_String **)PTR_DAT_0127dfdc = path;
    cRam0141d66c = '\x01';
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar7;
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
LAB_0014c262:
    func_0x00e899f0();
    UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)unaff_r6;
LAB_0014c266:
    __this->defentObj = (UnityEngine_GameObject *)0x0;
    __this_09 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
  }
  else {
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,__this->enemyTransform)
    ;
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014c262;
    UVar25 = UnityEngine.Transform::get_rotation(&UStack_3c,__this->enemyTransform);
    iStack_5c = (int)pvStack_24;
    pvStack_58 = UStack_3c.klass;
    pvStack_54 = UStack_3c.monitor;
    pPStack_50 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
    pvStack_4c = UStack_3c.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_48 = 0;
    rotation.x = UVar25.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar25._0_12_,rotation,apvStack_2c[0]);
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0014c266;
    __this->defentObj = (UnityEngine_GameObject *)pUVar7;
    __this_09 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      unaff_r6 = (Player *)UStack_3c.m_UnityRuntimeReferenceData.instanceID;
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,__this->enemyTransform,(void *)0x0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        pUVar7 = (UnityEngine_Object *)0x4;
        do {
          original = pUVar7;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0014c256;
          unaff_r8 = __this->defentScript;
          pUVar8 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          index = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
          pUVar8 = UnityEngine.Transform::GetChild(pUVar8,(int)index,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          unaff_r6 = (Player *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,(void *)*puStack_40);
          if (unaff_r8 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)unaff_r8[3] <= index) {
            func_0x00e89b48();
            UVar25.x = (float)func_0x00e89944();
            UVar25.y = (float)extraout_var_02._0_4_;
            UVar25.z = (float)extraout_var_02._4_4_;
            UVar25.w = (float)extraout_var_02._8_4_;
          }
          if (unaff_r6 != (Player *)0x0) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*unaff_r8 + 0x18),unaff_r6->klass);
            UVar25.y = (float)extraout_var_03._0_4_;
            UVar25.z = (float)extraout_var_03._4_4_;
            UVar25.w = (float)extraout_var_03._8_4_;
            UVar25.x = extraout_s0;
            if (iVar9 == 0) goto LAB_0014c25a;
          }
          unaff_r8[(int)original] = (int)unaff_r6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0014c256;
          piVar12 = __this->defentOnebyOneScript;
          pUVar8 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          pUVar8 = UnityEngine.Transform::GetChild(pUVar8,(int)index,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0014c256;
          unaff_r6 = (Player *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,(void *)*puStack_44);
          if (piVar12 == (int *)0x0) goto LAB_0014c256;
          if ((undefined1 *)piVar12[3] <= index) {
            func_0x00e89b48();
            UVar25.x = (float)func_0x00e89944();
            UVar25.y = (float)extraout_var_04._0_4_;
            UVar25.z = (float)extraout_var_04._4_4_;
            UVar25.w = (float)extraout_var_04._8_4_;
          }
          if (unaff_r6 != (Player *)0x0) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),unaff_r6->klass);
            UVar25.y = (float)extraout_var_05._0_4_;
            UVar25.z = (float)extraout_var_05._4_4_;
            UVar25.w = (float)extraout_var_05._8_4_;
            UVar25.x = extraout_s0_00;
            if (iVar9 == 0) goto LAB_0014c25a;
          }
          piVar12[(int)original] = (int)unaff_r6;
          pUVar7 = (UnityEngine_Object *)((int)&original->klass + 1);
        } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 3);
        if (__this->showDefentTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->showDefentTimer,UVar25.x,true,(void *)0x0);
          return;
        }
LAB_0014c256:
        func_0x00e899f0();
LAB_0014c25a:
        func_0x00e89c8c();
        func_0x0014db34();
      }
      goto LAB_0014c262;
    }
  }
  __this_07 = (Enemy *)func_0x00e899f0();
  uStack_60 = 0x14c271;
  fVar16 = extraout_s0_01;
  ppvStack_64 = apvStack_2c + 9;
  if (cRam0141d658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141d658 = '\x01';
    fVar16 = extraout_s0_02;
  }
  method_00 = (Player *)PTR_DAT_0127c980;
  if (__this_07->attacked != false) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar9 = *(int *)method_00;
  }
  bVar1 = Enemy::AnimationPlayed
                    (__this_07,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x58),fVar16,
                     (void *)0x3f000000);
  if (!bVar1) {
    return;
  }
  if (__this_07->player != (Player *)0x0) {
    method_00 = (Player *)__this_07->enemyTransform;
    pUVar8 = Player::GetTransform(__this_07->player,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      __this = (Worm *)0x0;
      UVar17 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,
                          pUVar8);
      if (method_00 != (Player *)0x0) {
        pUStack_cc = pUStack_90;
        pPStack_c8 = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_a4,UVar17,method_00);
        original = pUStack_90;
        if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar10,UStack_a4.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_bc + 0xc),__this_07->enemyTransform);
          if (__this_07->player != (Player *)0x0) {
            unaff_r8 = (int *)0x0;
            pUVar8 = Player::GetTransform(__this_07->player,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar17 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_bc,pUVar8);
              pUStack_cc = (UnityEngine_Object *)auStack_bc._0_4_;
              pPStack_c8 = (Player *)auStack_bc._4_4_;
              pPStack_c4 = (Player *)auStack_bc._8_4_;
              uStack_c0 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_02;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::Distance((void *)0x0,UVar17,b_00,(void *)auStack_bc._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_a4.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar10,(float)UStack_a4.m_UnityRuntimeReferenceData.instanceID /
                                         (float)UStack_a4.klass);
              fVar16 = (float)_tanf(0x3f860a92);
              uVar26 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar26 <= fVar16) {
                return;
              }
              method_00 = (Player *)auStack_bc._4_4_;
              __this_09 = (Player *)auStack_bc._8_4_;
              if (__this_07->player != (Player *)0x0) {
                Player::OnHit(__this_07->player,__this_07->attackDamage,(void *)0x0);
                __this_07->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar26 >> 0x20);
  __this_08 = (MainMantis *)uVar26;
  uStack_d0 = 0x14c3cf;
  uStack_f4 = unaff_d8;
  piStack_ec = unaff_r8;
  pUStack_e8 = original;
  pWStack_e4 = __this;
  pEStack_e0 = __this_07;
  pPStack_dc = method_00;
  pPStack_d8 = __this_09;
  pppvStack_d4 = &ppvStack_64;
  if (cRam0141d168 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc,puVar14,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    cRam0141d168 = '\x01';
  }
  if (__this_08->targetPlayer == (Player *)0x0) {
    __this_09 = (Player *)__this_08->state;
LAB_0010bcd0:
    pEVar11 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar11;
    }
    if (__this_09 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_08->state;
      if (pPVar13 != (Player *)0x0) {
        method_00 = __this_08->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_fc,0x23,__this_08);
    (*(code *)*puStack_f8)(pvStack_fc);
    if (__this_08->mAim != false) {
      if (__this_08->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mAim = false;
        __this_08->isAiming = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->mIsSlowDown != false) {
      if (__this_08->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar11 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mIsSlowDown = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_08->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_00 = (Player *)(__this_08->lastPos).x;
        __this_09 = (Player *)(__this_08->lastPos).y;
        pEVar11 = (EnemyState *)(__this_08->lastPos).z;
        UVar17 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_114 + 0xc),__this_08->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar17,b,method_00);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_08->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar11 = (EnemyState *)&__this_08->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_114,__this_08->enemyTransform);
          (__this_08->lastPos).z = (float)auStack_114._8_4_;
          ((UnityEngine_Vector3 *)pEVar11)->x = (float)auStack_114._0_4_;
          ((UnityEngine_Vector3 *)pEVar11)->y = (float)auStack_114._4_4_;
          if (__this_08->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_08->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = puVar15;
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    if ((bVar1) && (6 < __this_08->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar18._0_4_ = __this_08->gotHitTime;
      auVar18._4_12_ = extraout_var;
      uVar26 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar18._0_8_,2,0x20);
      if ((float)uVar26 <= 15.0) {
LAB_0010beee:
        if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar21._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_12c + 0xc),__this_08->enemyTransform);
        auVar21._12_4_ = extraout_s3_00;
        auVar22._4_12_ = auVar21._4_12_;
        auVar22._0_4_ = auStack_12c._12_4_;
        uVar26 = FloatVectorAbsolute(auVar22._0_8_,4);
        if ((float)uVar26 <= 100.0) {
          if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar23._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_12c,__this_08->enemyTransform);
          auVar23._12_4_ = extraout_s3_01;
          auVar24._4_12_ = auVar23._4_12_;
          auVar24._0_4_ = auStack_12c._8_4_;
          uVar26 = FloatVectorAbsolute(auVar24._0_8_,4);
          if ((float)uVar26 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar19._0_4_ = __this_08->lastAttackTime;
        auVar19._4_12_ = extraout_var_00;
        uVar26 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar19._0_8_,2,0x20);
        if ((float)uVar26 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar20._0_4_ = __this_08->lastMoveTime;
        auVar20._4_12_ = extraout_var_01;
        uVar26 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar20._0_8_,2,0x20);
        if ((float)uVar26 <= 15.0) goto LAB_0010beee;
      }
      if (__this_08->gameWorld != (GameWorld *)0x0) {
        method_00 = (Player *)GameWorld::GetEnemies(__this_08->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_08->enemyObject != (UnityEngine_Object *)0x0) &&
           (__this_09 = (Player *)
                        UnityEngine.Object::get_name
                                  ((UnityEngine_Object *)__this_08->enemyObject,(void *)0x0),
           method_00 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_fc,0x25,method_00);
          (*(code *)*puStack_f8)(pvStack_fc,__this_09);
          if (__this_08->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_08->enemyObject,false,(void *)0x0);
            pEVar11 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar11;
            }
            method_00 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                   (void *)0x0);
            if (method_00 != (Player *)0x0) {
              puVar14 = (undefined *)__this_08->enemyType;
              __this_09 = (Player *)__this_08->gameWorld;
              enemyID = __this_08-><EnemyID>k__BackingField;
              pEVar11 = (EnemyState *)(uint)enemyID;
              if (method_00->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_00->cc != (UnityEngine_GameObject *)0x0) {
                pUVar8 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)method_00->cc,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  method_00 = (Player *)0x0;
                  UVar17 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_138,pUVar8);
                  if (__this_09 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)__this_09,(int)puVar14,enemyID,UVar17,abStack_138[0],
                               pvStack_134);
                    if (__this_08->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_08->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    puVar14 = puVar15;
    if (__this_08->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this_08->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this_08->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_08->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    puVar14 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar5 = __this_08->enemyType;
    if (0xe < uVar5) {
      return;
    }
    if ((1 << (uVar5 & 0xff) & 0x6700U) != 0) {
      pEVar11 = __this_08->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar14;
      }
      if (pEVar11 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_fc,0x25,__this_08);
      iVar9 = (*(code *)*puStack_f8)(pvStack_fc);
      method_00 = (Player *)puVar14;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_08->player != (Player *)0x0) {
        Player::OnWin(__this_08->player,(void *)0x0);
        pEVar11 = (EnemyState *)PTR_DAT_0127cc68;
        __this_09 = __this_08->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this_09 != (Player *)0x0) {
          method_00 = *(Player **)(*(int *)(*(int *)pEVar11 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_fc,5,__this_09);
          (*(code *)*puStack_f8)(pvStack_fc,method_00);
          if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar1 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar3 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar3,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar5 != 0xb) {
      return;
    }
    if (__this_08 != (MainMantis *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar5 <= *(byte *)((int)__this_08->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar5 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_08,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_fc,0x25,__this_08);
        iVar9 = (*(code *)*puStack_f8)(pvStack_fc);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar11 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_08->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_08->state;
      method_00 = __this_08->targetPlayer;
      __this_09 = pPVar13;
      if (method_00 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_fc,4,pPVar13);
      __this_09 = (Player *)*puStack_f8;
      (*(code *)__this_09)(pvStack_fc,__this_08,puVar14,method_00);
      goto LAB_0010bd20;
    }
    __this_08->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_fc,0x1e,__this_08);
        (*(code *)*puStack_f8)(pvStack_fc);
        func_0x00e97d5c(&pvStack_fc,0x19,__this_08);
        (*(code *)*puStack_f8)(pvStack_fc);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar9 = func_0x00e899f0();
  uStack_150 = 0x10c235;
  puStack_168 = puVar15;
  pMStack_164 = __this_08;
  pEStack_160 = pEVar11;
  pPStack_15c = method_00;
  pPStack_158 = __this_09;
  ppppvStack_154 = &pppvStack_d4;
  if (cRam0141cf90 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar14;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_170,6,iVar9);
  (*(code *)*puStack_16c)(uStack_170,uVar10,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar2,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_170,0x11,iVar9);
          (*(code *)*puStack_16c)(uStack_170,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__CheckHit (Worm_o* __this, const MethodInfo* method);
// RVA 0x148270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CheckHit(Worm *__this,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_GameObject *x;
  Lobby *pLVar3;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar6;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar7;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_Transform *pUVar10;
  float extraout_r0_04;
  float fVar11;
  MainMantis *__this_07;
  EnemyState *pEVar12;
  Player *method_00;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined *puStack_10c;
  MainMantis *pMStack_108;
  EnemyState *pEStack_104;
  Player *pPStack_100;
  Player *pPStack_fc;
  undefined1 **ppuStack_f8;
  undefined4 uStack_f4;
  bool abStack_dc [4];
  void *pvStack_d8;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 *puStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  Worm *pWStack_84;
  Player *pPStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  Player *pPStack_6c;
  Player *pPStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d658 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    cRam0141d658 = '\x01';
    in_s0 = extraout_s0;
  }
  method_00 = (Player *)PTR_DAT_0127c980;
  if (__this->attacked != false) {
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar9 = *(int *)method_00;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x58),in_s0,
                     (void *)0x3f000000);
  if (!bVar2) {
    return;
  }
  if (__this->player != (Player *)0x0) {
    method_00 = (Player *)__this->enemyTransform;
    pUVar10 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      unaff_r11 = 0;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,
                         pUVar10);
      if (method_00 != (Player *)0x0) {
        pvStack_70 = uStack_34;
        pPStack_6c = (Player *)0x0;
        UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar8,UStack_48.klass);
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
          if (__this->player != (Player *)0x0) {
            unaff_r8 = 0;
            pUVar10 = Player::GetTransform(__this->player,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar10);
              pvStack_70 = (void *)auStack_60._0_4_;
              pPStack_6c = (Player *)auStack_60._4_4_;
              pPStack_68 = (Player *)auStack_60._8_4_;
              uStack_64 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_00,(void *)auStack_60._12_4_);
              if (5.0 <= extraout_r0_04) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              unaff_d8 = CONCAT44(uVar8,(float)UStack_48.m_UnityRuntimeReferenceData.instanceID /
                                        (float)UStack_48.klass);
              fVar11 = (float)_tanf(0x40a00000,0x40a00000,extraout_r0_04,extraout_r0_04,0x3f860a92);
              uVar16 = FloatVectorAbsolute(unaff_d8,4);
              if ((float)uVar16 <= fVar11) {
                return;
              }
              method_00 = (Player *)auStack_60._4_4_;
              unaff_r6 = (Player *)auStack_60._8_4_;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_07 = (MainMantis *)uVar16;
  uStack_74 = 0x14c3cf;
  uStack_98 = unaff_d8;
  uStack_90 = unaff_r8;
  uStack_88 = unaff_r11;
  pWStack_84 = __this;
  pPStack_80 = method_00;
  puStack_78 = auStack_60 + 0x58;
  if (cRam0141d168 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,puVar14,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar8;
    uVar8 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141d168 = '\x01';
  }
  if (__this_07->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_07->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_07->state;
      if (pPVar13 != (Player *)0x0) {
        method_00 = __this_07->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_a0,0x23,__this_07);
    (*(code *)*puStack_9c)(pvStack_a0);
    if (__this_07->mAim != false) {
      if (__this_07->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_07->mAimTimer,(void *)0x0);
      if (bVar2) {
        __this_07->mAim = false;
        __this_07->isAiming = false;
        __this_07->runSpeed = __this_07->runSpeed / 0.7;
      }
    }
    if (__this_07->mIsSlowDown != false) {
      if (__this_07->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar2 = Timer::Ready(__this_07->mSlowDownTimer,(void *)0x0);
      if (bVar2) {
        __this_07->mIsSlowDown = false;
        __this_07->runSpeed = __this_07->runSpeed / 0.7;
      }
    }
    if (__this_07->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar2 = Timer::Ready(__this_07->recordTimer,(void *)0x0);
    if (bVar2) {
      if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_00 = (Player *)(__this_07->lastPos).x;
        unaff_r6 = (Player *)(__this_07->lastPos).y;
        pEVar12 = (EnemyState *)(__this_07->lastPos).z;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_07->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,method_00);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_07->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_07->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_b8,__this_07->enemyTransform);
          (__this_07->lastPos).z = (float)auStack_b8._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_b8._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_b8._4_4_;
          if (__this_07->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_07->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = puVar15;
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if ((bVar2) && (6 < __this_07->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar16 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1,__this_07->gotHitTime),2,0x20);
      if ((float)uVar16 <= 15.0) {
LAB_0010beee:
        if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_d0 + 0xc),__this_07->enemyTransform);
        uVar16 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_d0._12_4_),4);
        if ((float)uVar16 <= 100.0) {
          if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_d0,__this_07->enemyTransform);
          uVar16 = FloatVectorAbsolute(CONCAT44(UVar1.y,auStack_d0._8_4_),4);
          if ((float)uVar16 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar16 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_00,__this_07->lastAttackTime),2,0x20);
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar16 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_01,__this_07->lastMoveTime),2,0x20);
        if ((float)uVar16 <= 15.0) goto LAB_0010beee;
      }
      if (__this_07->gameWorld != (GameWorld *)0x0) {
        method_00 = (Player *)GameWorld::GetEnemies(__this_07->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_07->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_07->enemyObject,(void *)0x0),
           method_00 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_a0,0x25,method_00);
          (*(code *)*puStack_9c)(pvStack_a0,unaff_r6);
          if (__this_07->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_07->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            method_00 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                   (void *)0x0);
            if (method_00 != (Player *)0x0) {
              puVar14 = (undefined *)__this_07->enemyType;
              unaff_r6 = (Player *)__this_07->gameWorld;
              enemyID = __this_07-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_00->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_00->cc != (UnityEngine_GameObject *)0x0) {
                pUVar10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)method_00->cc,(void *)0x0);
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  method_00 = (Player *)0x0;
                  UVar1 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_dc,pUVar10);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar14,enemyID,UVar1,abStack_dc[0],
                               pvStack_d8);
                    if (__this_07->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_07->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    puVar14 = puVar15;
    if (__this_07->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this_07->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this_07->player == (Player *)0x0) goto LAB_0010c22c;
    bVar2 = Player::InPlayingState(__this_07->player,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar5,(void *)0x0);
    puVar14 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar6 = __this_07->enemyType;
    if (0xe < uVar6) {
      return;
    }
    if ((1 << (uVar6 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_07->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar14;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_a0,0x25,__this_07);
      iVar9 = (*(code *)*puStack_9c)(pvStack_a0);
      method_00 = (Player *)puVar14;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_07->player != (Player *)0x0) {
        Player::OnWin(__this_07->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_07->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          method_00 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_a0,5,unaff_r6);
          (*(code *)*puStack_9c)(pvStack_a0,method_00);
          if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar2 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar4,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar6 != 0xb) {
      return;
    }
    if (__this_07 != (MainMantis *)0x0) {
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar6 <= *(byte *)((int)__this_07->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_07->klass + 0x58) + uVar6 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar2 = MainMantis::AreBothDead(__this_07,(void *)0x0);
        if (!bVar2) {
          return;
        }
        func_0x00e97d5c(&pvStack_a0,0x25,__this_07);
        iVar9 = (*(code *)*puStack_9c)(pvStack_a0);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_07->targetPlayer,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_07->state;
      method_00 = __this_07->targetPlayer;
      unaff_r6 = pPVar13;
      if (method_00 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_a0,4,pPVar13);
      unaff_r6 = (Player *)*puStack_9c;
      (*(code *)unaff_r6)(pvStack_a0,__this_07,puVar14,method_00);
      goto LAB_0010bd20;
    }
    __this_07->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar3 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
      if (bVar2) {
        func_0x00e97d5c(&pvStack_a0,0x1e,__this_07);
        (*(code *)*puStack_9c)(pvStack_a0);
        func_0x00e97d5c(&pvStack_a0,0x19,__this_07);
        (*(code *)*puStack_9c)(pvStack_a0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar9 = func_0x00e899f0();
  uStack_f4 = 0x10c235;
  puStack_10c = puVar15;
  pMStack_108 = __this_07;
  pEStack_104 = pEVar12;
  pPStack_100 = method_00;
  pPStack_fc = unaff_r6;
  ppuStack_f8 = &puStack_78;
  if (cRam0141cf90 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar14;
  }
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_114,6,iVar9);
  (*(code *)*puStack_110)(uStack_114,uVar8,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar3 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar3 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar3,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
      if (bVar2) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_114,0x11,iVar9);
          (*(code *)*puStack_110)(uStack_114,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__DoLogic (Worm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1483d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::DoLogic(Worm *__this,float deltaTime,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *x;
  Lobby *pLVar6;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar9;
  UnityEngine_Transform *method_00;
  uint uVar10;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar11;
  EnemyOnHitRequest *__this_04;
  NetworkManager *__this_05;
  void *__this_06;
  EnemyState *pEVar12;
  Player *unaff_r5;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Worm *pWStack_98;
  EnemyState *pEStack_94;
  Player *pPStack_90;
  Player *pPStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  bool abStack_6c [4];
  void *pvStack_68;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d168 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,method,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141d168 = '\x01';
  }
  if (__this->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this->state;
      if (pPVar13 != (Player *)0x0) {
        unaff_r5 = __this->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_30,0x23,__this);
    (*(code *)*uStack_2c)(pvStack_30);
    if (__this->mAim != false) {
      if (__this->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mAimTimer,(void *)0x0);
      if (bVar4) {
        __this->mAim = false;
        __this->isAiming = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->mIsSlowDown != false) {
      if (__this->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar4 = Timer::Ready(__this->mSlowDownTimer,(void *)0x0);
      if (bVar4) {
        __this->mIsSlowDown = false;
        __this->runSpeed = __this->runSpeed / 0.7;
      }
    }
    if (__this->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar4 = Timer::Ready(__this->recordTimer,(void *)0x0);
    if (bVar4) {
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Player *)(__this->lastPos).x;
        unaff_r6 = (Player *)(__this->lastPos).y;
        pEVar12 = (EnemyState *)(__this->lastPos).z;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,unaff_r5);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMoveTime = extraout_r0_00;
        }
        method = (undefined *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_48,__this->enemyTransform);
          (__this->lastPos).z = (float)auStack_48._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_48._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_48._4_4_;
          if (__this->recordTimer != (Timer *)0x0) {
            Timer::Do(__this->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    method = puVar14;
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
    if ((bVar4) && (6 < __this->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s1,__this->gotHitTime),2,0x20);
      if ((float)uVar1 <= 15.0) {
LAB_0010beee:
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._12_4_),4);
        if ((float)uVar1 <= 100.0) {
          if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
          uVar1 = FloatVectorAbsolute(CONCAT44(UVar2.y,auStack_60._8_4_),4);
          if ((float)uVar1 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                               CONCAT44(extraout_s1_00,__this->lastAttackTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                               CONCAT44(extraout_s1_01,__this->lastMoveTime),2,0x20);
        if ((float)uVar1 <= 15.0) goto LAB_0010beee;
      }
      if (__this->gameWorld != (GameWorld *)0x0) {
        unaff_r5 = (Player *)GameWorld::GetEnemies(__this->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this->enemyObject,(void *)0x0),
           unaff_r5 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_30,0x25,unaff_r5);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
          if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar9 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)pEVar12;
            }
            unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                 ((void *)0x0,*(System_String **)(*(int *)(iVar9 + 0x50) + 4),
                                  (void *)0x0);
            if (unaff_r5 != (Player *)0x0) {
              method = (void *)__this->enemyType;
              unaff_r6 = (Player *)__this->gameWorld;
              enemyID = __this-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)unaff_r5->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)abStack_6c,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)method,enemyID,UVar2,abStack_6c[0],
                               pvStack_68);
                    if (__this->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    method = puVar14;
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar9 = GameWorld::get_State(__this->gameWorld,(void *)0x0);
    if (iVar9 != 0) {
      return;
    }
    if (__this->player == (Player *)0x0) goto LAB_0010c22c;
    bVar4 = Player::InPlayingState(__this->player,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    puVar3 = PTR_DAT_0127cac4;
    if (iVar9 != 2) {
      return;
    }
    uVar10 = __this->enemyType;
    if (0xe < uVar10) {
      return;
    }
    if ((1 << (uVar10 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_30,0x25,__this);
      iVar9 = (*(code *)*uStack_2c)(pvStack_30);
      unaff_r5 = (Player *)puVar3;
      if (iVar9 != 1) {
        return;
      }
LAB_0010c15a:
      if (__this->player != (Player *)0x0) {
        Player::OnWin(__this->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          unaff_r5 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_30,5,unaff_r6);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar4 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar10 != 0xb) {
      return;
    }
    if (__this != (Worm *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar10 <= *(byte *)((int)__this->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this->klass + 0x58) + uVar10 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar4 = MainMantis::AreBothDead((MainMantis *)__this,(void *)0x0);
        if (!bVar4) {
          return;
        }
        func_0x00e97d5c(&pvStack_30,0x25,__this);
        iVar9 = (*(code *)*uStack_2c)(pvStack_30);
        if (iVar9 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this->targetPlayer,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this->state;
      unaff_r5 = __this->targetPlayer;
      unaff_r6 = pPVar13;
      if (unaff_r5 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_30,4,pPVar13);
      unaff_r6 = (Player *)*uStack_2c;
      (*(code *)unaff_r6)(pvStack_30,__this,method,unaff_r5);
      goto LAB_0010bd20;
    }
    __this->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
      if (bVar4) {
        func_0x00e97d5c(&pvStack_30,0x1e,__this);
        (*(code *)*uStack_2c)(pvStack_30);
        func_0x00e97d5c(&pvStack_30,0x19,__this);
        (*(code *)*uStack_2c)(pvStack_30);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar14 = method;
  }
  iVar9 = func_0x00e899f0();
  uStack_84 = 0x10c235;
  puStack_9c = puVar14;
  pWStack_98 = __this;
  pEStack_94 = pEVar12;
  pPStack_90 = unaff_r5;
  pPStack_8c = unaff_r6;
  puStack_88 = auStack_60 + 0x58;
  if (cRam0141cf90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar11 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar14;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_a4,6,iVar9);
  (*(code *)*puStack_a0)(uStack_a4,uVar5,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar4 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (bVar4) {
        damage = *(short *)(iVar9 + 0x6c);
        enemyID_00 = *(short *)(iVar9 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_05 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_06,(void *)0x0);
        if (__this_06 != (void *)0x0) {
          *(undefined4 *)((int)__this_06 + 0x14) = *(undefined4 *)(iVar9 + 0x6c);
          *(undefined1 *)((int)__this_06 + 0x29) = 1;
          *(undefined1 *)((int)__this_06 + 0x28) = 1;
          *(undefined4 *)((int)__this_06 + 0x18) = 0;
          func_0x00e97d5c(&uStack_a4,0x11,iVar9);
          (*(code *)*puStack_a0)(uStack_a4,__this_06);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}



// void Worm__OnAttack (Worm_o* __this, const MethodInfo* method);
// RVA 0x1483d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnAttack(Worm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d65c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d65c = '\x01';
  }
  Enemy::OnAttack((Enemy *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_20,6,__this);
  (*(code *)*puStack_1c)(uStack_20,uVar2,8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}



// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x14846c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHit(Worm *__this,DamageProperty *dp,void *method)

{
  UnityEngine_Transform *pUVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  float extraout_r0;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  Timer *pTVar7;
  UnityEngine_Transform *__this_00;
  void *extraout_r0_00;
  Worm *__this_01;
  float extraout_r0_01;
  void *pvVar8;
  undefined4 extraout_r1;
  UnityEngine_Transform *pUVar9;
  EnemyState *pEVar10;
  undefined4 uVar11;
  void **ppvVar12;
  UnityEngine_Rigidbody *unaff_r8;
  UnityEngine_Transform *unaff_r11;
  ObjectPool *__this_02;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Quaternion UVar16;
  float extraout_s3;
  UnityEngine_Quaternion UVar17;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 in_d18;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [12];
  void *apvStack_144 [3];
  UnityEngine_Transform *pUStack_138;
  UnityEngine_Animation *pUStack_134;
  UnityEngine_Rigidbody *pUStack_130;
  UnityEngine_Transform *pUStack_12c;
  UnityEngine_Transform *pUStack_128;
  UnityEngine_Rigidbody **ppUStack_124;
  void **ppvStack_120;
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_Animation *pUStack_118;
  float fStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Collider *pUStack_10c;
  Worm *pWStack_108;
  Worm *pWStack_104;
  UnityEngine_Transform *pUStack_100;
  void *pvStack_fc;
  GameWorld *pGStack_f8;
  Player *apPStack_f4 [3];
  UnityEngine_Collider *pUStack_e8;
  Worm *pWStack_e4;
  Worm *pWStack_e0;
  undefined1 auStack_dc [8];
  float fStack_d4;
  UnityEngine_Transform UStack_d0;
  UnityEngine_Transform UStack_b8;
  UnityEngine_GameObject *pUStack_a4;
  void *apvStack_a0 [3];
  UnityEngine_GameObject *pUStack_94;
  UnityEngine_Transform UStack_90;
  undefined1 auStack_80 [8];
  UnityEngine_GameObject *pUStack_78;
  UnityEngine_Collider *pUStack_74;
  undefined1 auStack_70 [4];
  UnityEngine_GameObject *pUStack_6c;
  UnityEngine_Collider *pUStack_68;
  UnityEngine_Transform UStack_64;
  undefined8 uStack_54;
  EnemyState *pEStack_4c;
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d660 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d660 = '\x01';
  }
  pEVar10 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar10 != (EnemyState *)**(undefined4 **)(iVar4 + 0x50)) {
    __this->beWokeUp = true;
    if (dp == (DamageProperty *)0x0) {
      pUVar6 = (UnityEngine_Transform *)func_0x00e899f0();
      uStack_54._0_4_ = (void *)0x0;
      uStack_54._4_4_ = (void *)0x0;
      pEStack_4c = (EnemyState *)0x0;
      pTVar7 = pUVar6[0x20].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (UnityEngine_Transform *)0x0;
      if (pTVar7 != (Timer *)0x0) {
        bVar3 = Timer::Ready(pTVar7,(void *)0x0);
        if (!bVar3) {
          return;
        }
        iVar4 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
        if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
          __this_00 = UnityEngine.GameObject::get_transform(pUVar6[0x20].klass,(void *)0x0);
          pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
          if (pvVar8 != (void *)0x0) {
            unaff_r11 = (UnityEngine_Transform *)0x0;
            UVar16 = UnityEngine.Transform::get_rotation(&UStack_64,pvVar8);
            if (__this_00 != (UnityEngine_Transform *)0x0) {
              pUStack_110 = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
              pUStack_10c = (UnityEngine_Collider *)0x0;
              UnityEngine.Transform::set_rotation(__this_00,UVar16,UStack_64.klass);
              if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                unaff_r11 = UnityEngine.GameObject::get_transform(pUVar6[0x20].klass,(void *)0x0);
                UVar14 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
                uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                pUStack_110 = pUStack_6c;
                pUStack_10c = pUStack_68;
                pWStack_108 = (Worm *)0x0;
                UVar15.z = extraout_s3;
                UVar15.x = (float)SUB84(uVar13,4);
                UVar15.y = UVar14.z;
                UnityEngine.Quaternion::AngleAxis(auStack_80,(float)uVar13,UVar15,(void *)0x0);
                pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
                if (pvVar8 != (void *)0x0) {
                  UVar17 = UnityEngine.Transform::get_rotation(&UStack_90,pvVar8);
                  pUStack_110 = pUStack_78;
                  pUStack_10c = pUStack_74;
                  pWStack_108 = UStack_90.klass;
                  pWStack_104 = UStack_90.monitor;
                  pUStack_100 = (UnityEngine_Transform *)
                                UStack_90.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_fc = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
                  pGStack_f8 = (GameWorld *)0x0;
                  UVar16.y = (float)extraout_s5;
                  UVar16.x = (float)extraout_s4;
                  UVar16.z = (float)extraout_s6;
                  UVar16.w = extraout_s7;
                  UVar16 = UnityEngine.Quaternion::op_Multiply
                                     (apvStack_a0,UVar17,UVar16,(void *)0x0);
                  __this = UStack_90.monitor;
                  __this_00 = (UnityEngine_Transform *)
                              UStack_90.m_UnityRuntimeReferenceData.instanceID;
                  if (unaff_r11 != (UnityEngine_Transform *)0x0) {
                    pUStack_110 = pUStack_94;
                    pUStack_10c = (UnityEngine_Collider *)0x0;
                    UnityEngine.Transform::set_rotation(unaff_r11,UVar16,apvStack_a0[0]);
                    if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                      unaff_r11 = (UnityEngine_Transform *)0x0;
                      __this_00 = UnityEngine.GameObject::get_transform
                                            (pUVar6[0x20].klass,(void *)0x0);
                      UVar15 = UnityEngine.Vector3::get_forward
                                         (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (__this_00 != (UnityEngine_Transform *)0x0) {
                        pUStack_110 = pUStack_a4;
                        pUStack_10c = (UnityEngine_Collider *)0x0;
                        UVar15 = UnityEngine.Transform::TransformDirection
                                           (&UStack_b8,UVar15,__this_00);
                        pEStack_4c = (EnemyState *)UStack_b8.m_UnityRuntimeReferenceData.instanceID;
                        uStack_54._0_4_ = UStack_b8.klass;
                        uStack_54._4_4_ = UStack_b8.monitor;
                        UnityEngine.Vector3::get_normalized
                                  (UVar15,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
                        if (pUVar6[0x20].klass != (UnityEngine_GameObject *)0x0) {
                          unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                          __this_00 = UnityEngine.GameObject::get_transform
                                                (pUVar6[0x20].klass,(void *)0x0);
                          pvVar8 = (pUVar6->m_UnityRuntimeReferenceData).cachedPtr;
                          if (pvVar8 != (void *)0x0) {
                            UnityEngine.Transform::get_position(&UStack_d0,pvVar8);
                            UVar15 = UnityEngine.Vector3::get_up(auStack_dc,(void *)0x0);
                            pUStack_110 = (UnityEngine_GameObject *)fStack_d4;
                            pUStack_10c = (UnityEngine_Collider *)0x3f000000;
                            pWStack_108 = (Worm *)0x0;
                            UVar15 = UnityEngine.Vector3::op_Multiply
                                               (&pUStack_e8,UVar15,d,(void *)0x0);
                            pUStack_110 = (UnityEngine_GameObject *)
                                          UStack_d0.m_UnityRuntimeReferenceData.instanceID;
                            pUStack_10c = pUStack_e8;
                            pWStack_108 = pWStack_e4;
                            pWStack_104 = pWStack_e0;
                            pUStack_100 = (UnityEngine_Transform *)0x0;
                            b.y = (float)extraout_s4_00;
                            b.x = (float)extraout_s3_00;
                            b.z = extraout_s5_00;
                            UVar15 = UnityEngine.Vector3::op_Addition
                                               (apPStack_f4,UVar15,b,(void *)0x0);
                            __this = pWStack_e4;
                            if (__this_00 != (UnityEngine_Transform *)0x0) {
                              pUStack_110 = (UnityEngine_GameObject *)0x0;
                              UnityEngine.Transform::set_position(__this_00,UVar15,apPStack_f4[0]);
                              pUVar9 = (UnityEngine_Transform *)0x4;
                              uVar19 = UStack_b8._0_8_;
                              do {
                                iVar4 = pUVar6[0x20].m_UnityRuntimeReferenceData.instanceID;
                                __this = (Worm *)0x0;
                                __this_00 = pUVar9;
                                if (iVar4 == 0) goto LAB_0014c7e2;
                                ppvVar12 = &pUVar9[-1].m_UnityRuntimeReferenceData.cachedPtr;
                                if (*(undefined1 **)(iVar4 + 0xc) <= ppvVar12) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                iVar4 = *(int *)(iVar4 + (int)pUVar9 * 4);
                                if (iVar4 != 0) {
                                  uVar19._4_4_ = extraout_r0_00;
                                  uVar19._0_4_ = extraout_r0_00;
                                  in_d18 = CONCAT44(ppvVar12,ppvVar12);
                                }
                                uVar18 = FixedToFP(in_d18,0,0,0,0x20);
                                in_d18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d8
                                                                              >> 0x20),0x3d4ccccd),2
                                                         ,0x20);
                                uVar18 = FloatVectorAdd(in_d18,uVar19,2);
                                *(int *)(iVar4 + 0x14) = (int)uVar18;
                                __this = pUVar6[0x20].monitor;
                                if (__this == (Worm *)0x0) goto LAB_0014c7e2;
                                if (__this->enemyTransform <= ppvVar12) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((&__this->klass)[(int)pUVar9] ==
                                    (FadeInAlphaAnimationScript *)0x0) goto LAB_0014c7e2;
                                FadeInAlphaAnimationScript::FadeIn
                                          ((&__this->klass)[(int)pUVar9],(void *)0x0);
                                __this_00 = (UnityEngine_Transform *)((int)&pUVar9->klass + 1);
                                pUVar1 = pUVar9 + -1;
                                pUVar9 = __this_00;
                              } while ((int)((int)&(pUVar1->m_UnityRuntimeReferenceData).cachedPtr +
                                            1) < 3);
                              pTVar7 = pUVar6[0x20].m_UnityRuntimeReferenceData.cachedPtr;
                              if (pTVar7 != (Timer *)0x0) {
                                Timer::Do(pTVar7,(void *)0x0);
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
LAB_0014c7e2:
      func_0x00e899f0();
      __this_01 = __this->klass;
      pUStack_11c = __this->enemyTransform;
      pUStack_118 = __this->animation;
      ppUStack_124 = &__this->rigidbody;
      ppvStack_120 = &__this_00[-5].monitor;
      fStack_114 = 1.908421e-39;
      pUStack_130 = unaff_r8;
      pUStack_12c = pUVar6;
      pUStack_128 = unaff_r11;
      if (cRam0141d664 == '\0') {
        uVar11 = func_0x00e8e7f8(0xe3,extraout_r1,__this->monitor,__this->enemyObject);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
        cRam0141d664 = '\x01';
      }
      __this_01->beWokeUp = true;
      if (__this_01->gameWorld != (GameWorld *)0x0) {
        __this_02 = __this_01->gameWorld->hitBloodPool;
        Enemy::GetPosition((Enemy *)apvStack_144,__this_01);
        UnityEngine.Vector3::get_zero(auStack_150,(void *)0x0);
        UVar16 = UnityEngine.Quaternion::get_identity(auStack_160,(void *)0x0);
        if (__this_02 != (ObjectPool *)0x0) {
          lookAtRotation.x = UVar16.w;
          lookAtRotation.y = (float)extraout_s4_01;
          lookAtRotation.z = extraout_s5_01;
          UVar17.y = (float)extraout_s7_00;
          UVar17.x = (float)extraout_s6_00;
          UVar17.w = (float)extraout_s9;
          UVar17.z = (float)extraout_s8;
          ObjectPool::CreateObject(__this_02,UVar16._0_12_,lookAtRotation,UVar17,apvStack_144[0]);
          func_0x00e97d5c(&pUStack_138,0x27,__this_01);
          uVar19 = (*pUStack_134->klass)(pUStack_138);
          puVar2 = PTR_DAT_0127cac4;
          if ((int)uVar19 == 1) {
            ShowDefent(__this_01,(void *)((ulonglong)uVar19 >> 0x20));
          }
          else {
            iVar4 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            uVar11 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_138,0xd,__this_01);
            (*pUStack_134->klass)(pUStack_138,uVar11);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_01->gotHitTime = extraout_r0_01;
          }
          return;
        }
      }
      func_0x00e899f0();
      if (cRam0141d668 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar4;
        cRam0141d668 = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    iVar4 = dp->damage;
    func_0x00e97d5c(&fStack_20,0x27,__this);
    uVar19 = (*(code *)*puStack_1c)(fStack_20);
    if ((int)uVar19 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar19 >> 0x20));
      iVar4 = __this->hp - iVar4 / 10;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0;
      puVar2 = PTR_DAT_0127cac4;
      iVar5 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&fStack_20,0xd,__this);
      (*(code *)*puStack_1c)(fStack_20,uVar11);
      iVar4 = __this->hp - iVar4;
    }
    __this->hp = iVar4;
    __this->criticalAttacked = dp->criticalAttack;
  }
  return;
}



// void Worm__ShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x148584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::ShowDefent(Worm *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  void *extraout_r0;
  Worm *__this_00;
  undefined4 uVar5;
  float extraout_r0_00;
  undefined4 extraout_r1;
  Timer *unaff_r4;
  void *pvVar6;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Transform *pUVar7;
  void **ppvVar8;
  UnityEngine_Rigidbody *unaff_r8;
  UnityEngine_Transform *unaff_r11;
  ObjectPool *__this_01;
  undefined8 uVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion UVar12;
  float extraout_s3;
  UnityEngine_Quaternion UVar13;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 in_d18;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [12];
  void *apvStack_124 [3];
  UnityEngine_Transform *pUStack_118;
  UnityEngine_Animation *pUStack_114;
  UnityEngine_Rigidbody *pUStack_110;
  Worm *pWStack_10c;
  UnityEngine_Transform *pUStack_108;
  Timer *pTStack_104;
  void **ppvStack_100;
  WayPoint *pWStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Collider *pUStack_ec;
  Timer *pTStack_e8;
  Timer *pTStack_e4;
  UnityEngine_Transform *pUStack_e0;
  void *pvStack_dc;
  GameWorld *pGStack_d8;
  Player *apPStack_d4 [3];
  UnityEngine_Collider *pUStack_c8;
  Timer *pTStack_c4;
  Timer *pTStack_c0;
  undefined1 auStack_bc [8];
  float fStack_b4;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_98;
  UnityEngine_GameObject *pUStack_84;
  void *apvStack_80 [3];
  UnityEngine_GameObject *pUStack_74;
  UnityEngine_Transform UStack_70;
  undefined1 auStack_60 [8];
  UnityEngine_GameObject *pUStack_58;
  UnityEngine_Collider *pUStack_54;
  undefined1 auStack_50 [4];
  UnityEngine_GameObject *pUStack_4c;
  UnityEngine_Collider *pUStack_48;
  UnityEngine_Transform UStack_44;
  undefined8 uStack_34;
  EnemyState *pEStack_2c;
  
  uStack_34._0_4_ = (void *)0x0;
  uStack_34._4_4_ = (void *)0x0;
  pEStack_2c = (EnemyState *)0x0;
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
    if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
      unaff_r5 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        unaff_r11 = (UnityEngine_Transform *)0x0;
        UVar12 = UnityEngine.Transform::get_rotation(&UStack_44,__this->enemyTransform);
        if (unaff_r5 != (UnityEngine_Transform *)0x0) {
          pUStack_f0 = UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
          pUStack_ec = (UnityEngine_Collider *)0x0;
          UnityEngine.Transform::set_rotation(unaff_r5,UVar12,UStack_44.klass);
          if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
            unaff_r8 = (UnityEngine_Rigidbody *)0x0;
            unaff_r11 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
            UVar10 = UnityEngine.Vector3::get_up(auStack_50,(void *)0x0);
            uVar9 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pUStack_f0 = pUStack_4c;
            pUStack_ec = pUStack_48;
            pTStack_e8 = (Timer *)0x0;
            UVar11.z = extraout_s3;
            UVar11.x = (float)SUB84(uVar9,4);
            UVar11.y = UVar10.z;
            UnityEngine.Quaternion::AngleAxis(auStack_60,(float)uVar9,UVar11,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar13 = UnityEngine.Transform::get_rotation(&UStack_70,__this->enemyTransform);
              pUStack_f0 = pUStack_58;
              pUStack_ec = pUStack_54;
              pTStack_e8 = UStack_70.klass;
              pTStack_e4 = UStack_70.monitor;
              pUStack_e0 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID
              ;
              pvStack_dc = UStack_70.m_UnityRuntimeReferenceData.cachedPtr;
              pGStack_d8 = (GameWorld *)0x0;
              UVar12.y = (float)extraout_s5;
              UVar12.x = (float)extraout_s4;
              UVar12.z = (float)extraout_s6;
              UVar12.w = extraout_s7;
              UVar12 = UnityEngine.Quaternion::op_Multiply(apvStack_80,UVar13,UVar12,(void *)0x0);
              unaff_r4 = UStack_70.monitor;
              unaff_r5 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID;
              if (unaff_r11 != (UnityEngine_Transform *)0x0) {
                pUStack_f0 = pUStack_74;
                pUStack_ec = (UnityEngine_Collider *)0x0;
                UnityEngine.Transform::set_rotation(unaff_r11,UVar12,apvStack_80[0]);
                unaff_r5 = (UnityEngine_Transform *)UStack_70.m_UnityRuntimeReferenceData.instanceID
                ;
                if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
                  unaff_r11 = (UnityEngine_Transform *)0x0;
                  unaff_r5 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
                  UVar11 = UnityEngine.Vector3::get_forward
                                     (&UStack_98.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                    pUStack_f0 = pUStack_84;
                    pUStack_ec = (UnityEngine_Collider *)0x0;
                    UVar11 = UnityEngine.Transform::TransformDirection(&UStack_98,UVar11,unaff_r5);
                    pEStack_2c = (EnemyState *)UStack_98.m_UnityRuntimeReferenceData.instanceID;
                    uStack_34._0_4_ = UStack_98.klass;
                    uStack_34._4_4_ = UStack_98.monitor;
                    UnityEngine.Vector3::get_normalized
                              (UVar11,&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
                    if (__this->defentObj != (UnityEngine_GameObject *)0x0) {
                      unaff_r8 = (UnityEngine_Rigidbody *)0x0;
                      unaff_r5 = UnityEngine.GameObject::get_transform
                                           (__this->defentObj,(void *)0x0);
                      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_b0,__this->enemyTransform);
                        UVar11 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
                        pUStack_f0 = (UnityEngine_GameObject *)fStack_b4;
                        pUStack_ec = (UnityEngine_Collider *)0x3f000000;
                        pTStack_e8 = (Timer *)0x0;
                        UVar11 = UnityEngine.Vector3::op_Multiply(&pUStack_c8,UVar11,d,(void *)0x0);
                        pUStack_f0 = (UnityEngine_GameObject *)
                                     UStack_b0.m_UnityRuntimeReferenceData.instanceID;
                        pUStack_ec = pUStack_c8;
                        pTStack_e8 = pTStack_c4;
                        pTStack_e4 = pTStack_c0;
                        pUStack_e0 = (UnityEngine_Transform *)0x0;
                        b.y = (float)extraout_s4_00;
                        b.x = (float)extraout_s3_00;
                        b.z = extraout_s5_00;
                        UVar11 = UnityEngine.Vector3::op_Addition(apPStack_d4,UVar11,b,(void *)0x0);
                        unaff_r4 = pTStack_c4;
                        if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                          pUStack_f0 = (UnityEngine_GameObject *)0x0;
                          UnityEngine.Transform::set_position(unaff_r5,UVar11,apPStack_d4[0]);
                          pUVar7 = (UnityEngine_Transform *)0x4;
                          uVar14 = UStack_98._0_8_;
                          do {
                            pvVar6 = __this->defentOnebyOneScript;
                            unaff_r4 = (Timer *)0x0;
                            unaff_r5 = pUVar7;
                            if (pvVar6 == (void *)0x0) goto LAB_0014c7e2;
                            ppvVar8 = &pUVar7[-1].m_UnityRuntimeReferenceData.cachedPtr;
                            if (*(undefined1 **)((int)pvVar6 + 0xc) <= ppvVar8) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                            iVar4 = *(int *)((int)pvVar6 + (int)pUVar7 * 4);
                            if (iVar4 != 0) {
                              uVar14._4_4_ = extraout_r0;
                              uVar14._0_4_ = extraout_r0;
                              in_d18 = CONCAT44(ppvVar8,ppvVar8);
                            }
                            uVar15 = FixedToFP(in_d18,0,0,0,0x20);
                            in_d18 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d8 >>
                                                                          0x20),0x3d4ccccd),2,0x20);
                            uVar15 = FloatVectorAdd(in_d18,uVar14,2);
                            *(int *)(iVar4 + 0x14) = (int)uVar15;
                            unaff_r4 = __this->defentScript;
                            if (unaff_r4 == (Timer *)0x0) goto LAB_0014c7e2;
                            if (*(WayPoint **)&unaff_r4->start <= ppvVar8) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((&unaff_r4->klass)[(int)pUVar7] == (FadeInAlphaAnimationScript *)0x0
                               ) goto LAB_0014c7e2;
                            FadeInAlphaAnimationScript::FadeIn
                                      ((&unaff_r4->klass)[(int)pUVar7],(void *)0x0);
                            unaff_r5 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                            pUVar1 = pUVar7 + -1;
                            pUVar7 = unaff_r5;
                          } while ((int)((int)&(pUVar1->m_UnityRuntimeReferenceData).cachedPtr + 1)
                                   < 3);
                          if (__this->showDefentTimer != (Timer *)0x0) {
                            Timer::Do(__this->showDefentTimer,(void *)0x0);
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
LAB_0014c7e2:
  func_0x00e899f0();
  __this_00 = unaff_r4->klass;
  pWStack_fc = *(WayPoint **)&unaff_r4->start;
  pvStack_f8 = unaff_r4-><Name>k__BackingField;
  pTStack_104 = unaff_r4 + 1;
  ppvStack_100 = &unaff_r5[-5].monitor;
  fStack_f4 = 1.908421e-39;
  pUStack_110 = unaff_r8;
  pWStack_10c = __this;
  pUStack_108 = unaff_r11;
  if (cRam0141d664 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3,extraout_r1,unaff_r4->monitor,(WayPoint *)unaff_r4->info);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d664 = '\x01';
  }
  __this_00->beWokeUp = true;
  if (__this_00->gameWorld != (GameWorld *)0x0) {
    __this_01 = __this_00->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_124,__this_00);
    UnityEngine.Vector3::get_zero(auStack_130,(void *)0x0);
    UVar12 = UnityEngine.Quaternion::get_identity(auStack_140,(void *)0x0);
    if (__this_01 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar12.w;
      lookAtRotation.y = (float)extraout_s4_01;
      lookAtRotation.z = extraout_s5_01;
      UVar13.y = (float)extraout_s7_00;
      UVar13.x = (float)extraout_s6_00;
      UVar13.w = (float)extraout_s9;
      UVar13.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_01,UVar12._0_12_,lookAtRotation,UVar13,apvStack_124[0]);
      func_0x00e97d5c(&pUStack_118,0x27,__this_00);
      uVar14 = (*pUStack_114->klass)(pUStack_118);
      puVar2 = PTR_DAT_0127cac4;
      if ((int)uVar14 == 1) {
        ShowDefent(__this_00,(void *)((ulonglong)uVar14 >> 0x20));
      }
      else {
        iVar4 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_118,0xd,__this_00);
        (*pUStack_114->klass)(pUStack_118,uVar5);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_00->gotHitTime = extraout_r0_00;
      }
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141d668 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d668 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void Worm__OnHitResponse (Worm_o* __this, const MethodInfo* method);
// RVA 0x1487ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHitResponse(Worm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  ObjectPool *__this_00;
  UnityEngine_Quaternion UVar4;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 uVar5;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  if (cRam0141d664 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d664 = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_00 = __this->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
    UVar4 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
    if (__this_00 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar4.w;
      lookAtRotation.y = (float)extraout_s4;
      lookAtRotation.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_00,UVar4._0_12_,lookAtRotation,rotation,apvStack_34[0]);
      func_0x00e97d5c(&pUStack_28,0x27,__this);
      uVar5 = (*pUStack_24->klass)(pUStack_28);
      puVar1 = PTR_DAT_0127cac4;
      if ((int)uVar5 == 1) {
        ShowDefent(__this,(void *)((ulonglong)uVar5 >> 0x20));
      }
      else {
        iVar3 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_28,0xd,__this);
        (*pUStack_24->klass)(pUStack_28,uVar2);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->gotHitTime = extraout_r0;
      }
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141d668 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d668 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// bool Worm__NeedShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x1488f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Worm::NeedShowDefent(Worm *__this,void *method)

{
  int iVar1;
  EnemyState *pEVar2;
  
  if (cRam0141d668 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d668 = '\x01';
  }
  pEVar2 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  return pEVar2 == *(EnemyState **)(*(int *)(iVar1 + 0x50) + 8);
}



