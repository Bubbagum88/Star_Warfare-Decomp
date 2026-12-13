// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__OnTriggerEnter (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x31e914

/* WARNING: Removing unreachable block (ram,0x0032f7d4) */
/* WARNING: Removing unreachable block (ram,0x0032f7dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerEnter
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  ushort uVar1;
  UnityEngine_Ray ray;
  bool bVar2;
  bool bVar3;
  short sVar4;
  UnityEngine_Transform *pUVar5;
  float extraout_r0;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  GameMode *pGVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  void *pvVar12;
  DamageProperty *__this_00;
  GameWorld *__this_01;
  Enemy *pEVar13;
  PenerateHitInfo *pPVar14;
  void *method_00;
  RemotePlayer *peneratePlayer;
  CMIGift *gift;
  AudioManager *__this_02;
  undefined4 uVar15;
  float fVar16;
  UnityEngine_Component *pUVar17;
  int itemID;
  PlayerHitItemRequest *__this_03;
  NetworkManager *__this_04;
  undefined4 *puVar18;
  System_String *pSVar19;
  void *pvVar20;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *method_01;
  void *method_02;
  int iVar21;
  uint uVar22;
  Weapon *__this_05;
  UnityEngine_Component *__this_06;
  float time;
  float extraout_s0;
  float fVar23;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_03 [12];
  float d;
  undefined4 extraout_s3;
  undefined1 extraout_var_04 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar32 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 uVar33;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  undefined4 uVar37;
  bool *pbStack_154;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b4;
  UnityEngine_Transform UStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_RaycastHit UStack_90;
  UnityEngine_Vector3 UStack_60;
  undefined4 uStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72a64 == '\0') {
    func_0x00b9583c(0x1fe4);
    cRam00e72a64 = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  func_0x00112de0(&UStack_60,0x18);
  func_0x00112de0(&UStack_90,0x2c);
  uStack_98 = 0;
  uStack_9c = 0;
  uStack_a0 = 0;
  if (__this->destroyed != false) {
    return;
  }
  if (__this->gunType == 0x28 || __this->gunType == 10) {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar24 = UnityEngine.Transform::get_localScale(&UStack_c0,pUVar5);
    pvVar20 = UStack_c0.klass;
    __this->explodeRadius = (float)UStack_c0.klass;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      auVar25._0_4_ = func_0x00ba83b8();
      auVar25._4_12_ = extraout_var;
      UVar24 = auVar25._0_12_;
    }
    UnityEngine.Mathf::Clamp((void *)0x0,UVar24.x,UVar24.y,UVar24.z,pvVar20);
    __this->explodeRadius = extraout_r0;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (pGVar7 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::GetPlayer(pGVar7,(void *)0x0);
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar8,(void *)0x0);
  if ((bVar2) && (__this->isLocal != false)) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      return;
    }
  }
  iVar10 = __this->gunType;
  if (iVar10 == 0xe || iVar10 == 3) {
    puVar18 = (undefined4 *)&DAT_00e70a38;
  }
  else {
    puVar18 = (undefined4 *)&DAT_00e7154c;
  }
  if (iVar10 == 0x13) {
    puVar18 = (undefined4 *)&DAT_00e71930;
  }
  if (iVar10 == 0x15) {
    puVar18 = (undefined4 *)&DAT_00e71934;
  }
  pSVar19 = (System_String *)*puVar18;
  if (iVar10 == 0x10) {
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pUVar11 != (UnityEngine_Object *)0x0) {
      if (pUVar11->klass != _DAT_00e64608) {
        pUVar11 = (UnityEngine_Object *)0x0;
      }
      pUVar9 = (UnityEngine_GameObject *)pUVar11;
    }
    pUVar5 = __this->proTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_ac,pUVar5);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity(&UStack_c0,(void *)0x0);
    uVar15 = extraout_s4;
    uVar37 = extraout_s5;
    uVar33 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_00._0_4_;
      UVar26.z = (float)extraout_var_00._4_4_;
      UVar26.w = (float)extraout_var_00._8_4_;
      uVar15 = extraout_s4_00;
      uVar37 = extraout_s5_00;
      uVar33 = extraout_s6_00;
    }
    rotation.x = UVar26.w;
    rotation.y = (float)uVar15;
    rotation.w = (float)uVar33;
    rotation.z = (float)uVar37;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar9,UVar26._0_12_,rotation,UStack_ac.klass);
  }
  bVar2 = false;
  if (__this->isReflecting != false) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
       (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar20 = extraout_r1;
    }
    if (iVar10 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar21 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10);
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = false;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = (void *)UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      pvVar20 = *(void **)(*(int *)(_DAT_00e64ff4 + 0x50) + 8);
      if (pvVar12 != pvVar20 && iVar10 != iVar21) goto LAB_0032ef78;
    }
    bVar2 = ReflectBack(__this,pvVar20);
    if (bVar2) {
      return;
    }
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pUVar11 != (UnityEngine_Object *)0x0) {
      if (pUVar11->klass != _DAT_00e64608) {
        pUVar11 = (UnityEngine_Object *)0x0;
      }
      pUVar9 = (UnityEngine_GameObject *)pUVar11;
    }
    pUVar5 = __this->proTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_ac,pUVar5);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity(&UStack_c0,(void *)0x0);
    uVar15 = extraout_s4_01;
    uVar37 = extraout_s5_01;
    uVar33 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_01._0_4_;
      UVar27.z = (float)extraout_var_01._4_4_;
      UVar27.w = (float)extraout_var_01._8_4_;
      uVar15 = extraout_s4_02;
      uVar37 = extraout_s5_02;
      uVar33 = extraout_s6_02;
    }
    rotation_00.x = UVar27.w;
    rotation_00.y = (float)uVar15;
    rotation_00.w = (float)uVar33;
    rotation_00.z = (float)uVar37;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar9,UVar27._0_12_,rotation_00,UStack_ac.klass);
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    bVar2 = true;
    __this->destroyed = true;
  }
LAB_0032ef78:
  if (__this->NeedReflectTime != 0) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
       (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar20 = extraout_r1_00;
    }
    if (iVar10 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar21 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10);
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = (void *)UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      pvVar20 = *(void **)(*(int *)(_DAT_00e64ff4 + 0x50) + 8);
      if (pvVar12 != pvVar20 && iVar10 != iVar21) goto LAB_0032f21c;
    }
    bVar2 = ReflectBackForTime(__this,pvVar20);
    if (bVar2) {
      return;
    }
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pUVar11 != (UnityEngine_Object *)0x0) {
      if (pUVar11->klass != _DAT_00e64608) {
        pUVar11 = (UnityEngine_Object *)0x0;
      }
      pUVar9 = (UnityEngine_GameObject *)pUVar11;
    }
    pUVar5 = __this->proTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_ac,pUVar5);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity(&UStack_c0,(void *)0x0);
    uVar15 = extraout_s4_03;
    uVar37 = extraout_s5_03;
    uVar33 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_02._0_4_;
      UVar28.z = (float)extraout_var_02._4_4_;
      UVar28.w = (float)extraout_var_02._8_4_;
      uVar15 = extraout_s4_04;
      uVar37 = extraout_s5_04;
      uVar33 = extraout_s6_04;
    }
    rotation_01.x = UVar28.w;
    rotation_01.y = (float)uVar15;
    rotation_01.w = (float)uVar33;
    rotation_01.z = (float)uVar37;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar9,UVar28._0_12_,rotation_01,UStack_ac.klass);
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    bVar2 = true;
    __this->destroyed = true;
  }
LAB_0032f21c:
  uVar1._0_1_ = __this->isPenerating;
  uVar1._1_1_ = __this->isReflecting;
  if ((uVar1 & 0xff) == 0) {
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar19,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)0x0;
    if (pUVar11 != (UnityEngine_Object *)0x0) {
      if (pUVar11->klass != _DAT_00e64608) {
        pUVar11 = (UnityEngine_Object *)0x0;
      }
      pUVar9 = (UnityEngine_GameObject *)pUVar11;
    }
    pUVar5 = __this->proTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_ac,pUVar5);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity(&UStack_c0,(void *)0x0);
    uVar15 = extraout_s4_05;
    uVar37 = extraout_s5_05;
    uVar33 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_03._0_4_;
      UVar29.z = (float)extraout_var_03._4_4_;
      UVar29.w = (float)extraout_var_03._8_4_;
      uVar15 = extraout_s4_06;
      uVar37 = extraout_s5_06;
      uVar33 = extraout_s6_06;
    }
    rotation_02.x = UVar29.w;
    rotation_02.y = (float)uVar15;
    rotation_02.w = (float)uVar33;
    rotation_02.z = (float)uVar37;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar9,UVar29._0_12_,rotation_02,UStack_ac.klass);
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
LAB_0032f508:
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    __this->destroyed = true;
  }
  else if (uVar1 < 0x100) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar10 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) {
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar10 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) {
        if (other == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar10 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) goto LAB_0032f518;
      }
    }
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    goto LAB_0032f508;
  }
LAB_0032f518:
  iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  __this_00 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
  DamageProperty::_ctor(__this_00,(void *)0x0);
  iVar21 = __this->damage;
  if (__this_00 == (DamageProperty *)0x0) {
    func_0x00bbf674();
    iRam00000014 = iVar21;
    func_0x00bbf674();
    bVar3 = __this->isLocal;
    uRam00000028 = iVar10 < 0x50;
    func_0x00bbf674();
    iVar10 = __this->gunType;
    uRam00000029 = bVar3;
    func_0x00bbf674();
  }
  else {
    __this_00->damage = iVar21;
    __this_00->criticalAttack = iVar10 < 0x50;
    __this_00->isLocal = __this->isLocal;
    iVar10 = __this->gunType;
  }
  pbStack_154 = &__this->isLocal;
  __this_00->wType = iVar10;
  if (__this->isPenerating == false) goto LAB_0032fbf0;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar9 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
  if (pSVar19 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = System.String::StartsWith(pSVar19,_DAT_00e70a18,(void *)0x0);
  if (bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pEVar13 = GameWorld::GetEnemyByID(__this_01,pSVar19,(void *)0x0);
    if (pEVar13 != (Enemy *)0x0) {
      pvVar20 = __this->penetratingTargets;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&UStack_c0,pvVar20);
      pvStack_48 = UStack_c0.klass;
      pvStack_44 = UStack_c0.monitor;
      pvStack_40 = UStack_c0.m_CachedPtr;
      uStack_3c = uStack_b4;
      do {
        iVar10 = func_0x00a16104(&pvStack_48,_DAT_00e68ea8);
        if (iVar10 == 0) {
          pPVar14 = (PenerateHitInfo *)0x0;
          break;
        }
        pPVar14 = (PenerateHitInfo *)func_0x00a16220(&pvStack_48,_DAT_00e68ea4);
        sVar4 = Enemy::get_EnemyID(pEVar13,(void *)0x0);
        if (pPVar14 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while ((int)sVar4 != pPVar14->enemyID);
      func_0x00a16230(&pvStack_48,_DAT_00e68eac);
      if (pPVar14 == (PenerateHitInfo *)0x0) {
        pvVar20 = __this->penetratingTargets;
        sVar4 = Enemy::get_EnemyID(pEVar13,(void *)0x0);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pPVar14 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
        PenerateHitInfo::_ctor(pPVar14,(int)sVar4,time,method_00);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar20,pPVar14,_DAT_00e68eb0);
      }
      else {
        bVar3 = PenerateHitInfo::CouldHit(pPVar14,(void *)0x0);
        if (!bVar3) goto LAB_0032f998;
      }
      pUVar5 = Enemy::GetTransform(pEVar13,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar24 = UnityEngine.Vector3::get_up(&UStack_ac,(void *)0x0);
      UVar24 = UnityEngine.Vector3::op_Multiply(&UStack_cc,UVar24,d,(void *)0x0);
      b.y = (float)extraout_s4_07;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_07;
      UnityEngine.Vector3::op_Addition(&fStack_d8,UVar24,b,(void *)0x0);
      if (__this_00 == (DamageProperty *)0x0) {
        func_0x00bbf674();
      }
      (__this_00->hitpoint).x = fStack_d8;
      (__this_00->hitpoint).y = fStack_d4;
      (__this_00->hitpoint).z = fStack_d0;
      Enemy::HitEnemy(pEVar13,__this_00,(void *)0x0);
    }
  }
LAB_0032f998:
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
    if (pUVar9 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    iVar10 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGVar7,iVar10,(void *)0x0);
    if (peneratePlayer != (RemotePlayer *)0x0) {
      DoPenetrateDamage(__this,peneratePlayer,method_01);
    }
  }
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    if ((iVar10 == 9) && (*pbStack_154 != false)) {
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      iVar10 = CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pGVar7 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      gift = GameWorld::GetGiftWithId(pGVar7,iVar10,(void *)0x0);
      if (gift != (CMIGift *)0x0) {
        DoGiftDamage(__this,gift,method_02);
      }
    }
  }
  if (!bVar2) {
    return;
  }
LAB_0032fbf0:
  if (__this->weapon != (Weapon *)0x0) {
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this->weapon;
    if (__this_05 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar19 = Weapon::get_ExplodeSoundName(__this_05,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar24 = UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
    if (__this_02 == (AudioManager *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_04;
      UVar24 = auVar30._0_12_;
    }
    AudioManager::PlaySoundAt(__this_02,pSVar19,UVar24,UStack_c0.klass);
  }
  pUVar5 = __this->proTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar31._0_12_ = UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
  auVar31._12_4_ = extraout_s3_00;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_05;
  }
  pvVar12 = UnityEngine.Physics::OverlapSphere
                      ((void *)0x0,auVar31._0_12_,auVar31._12_4_,(int)UStack_c0.klass,
                       UStack_c0.monitor);
  uVar22 = 0;
  pvVar20 = extraout_r1_01;
  do {
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
      pvVar20 = extraout_r1_02;
    }
    if ((int)*(uint *)((int)pvVar12 + 0xc) <= (int)uVar22) {
      DoVSDamage(__this,pvVar20);
      return;
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar22) {
      uVar15 = func_0x00bc04b4();
      func_0x00bbf534(uVar15,0);
    }
    __this_06 = *(UnityEngine_Component **)((int)pvVar12 + uVar22 * 4 + 0x10);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
    if (__this_06 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_ac,pUVar5);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_cc,pUVar5);
    auVar32._12_4_ = extraout_s3_01;
    uVar15 = extraout_s4_08;
    fVar23 = extraout_s5_08;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar32._0_4_ = func_0x00ba83b8();
      auVar32._4_12_ = extraout_var_06;
      uVar15 = extraout_s4_09;
      fVar23 = extraout_s5_09;
    }
    uVar37 = 0;
    UVar24.x = auVar32._12_4_;
    UVar24.y = (float)uVar15;
    UVar24.z = fVar23;
    UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar32._0_12_,UVar24,(void *)0x0);
    func_0x00ae8cd0(&UStack_60,UStack_c0.klass,UStack_c0.monitor,UStack_c0.m_CachedPtr,fStack_d8,
                    fStack_d4,fStack_d0,0,uVar37);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_e4,pUVar5);
    if (__this_06 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar24 = UnityEngine.Transform::get_position(&UStack_f0,pUVar5);
    uVar15 = 0;
    b_00.y = (float)extraout_s4_10;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_10;
    pvVar20 = UStack_e4.m_CachedPtr;
    pvVar34 = UStack_f0.klass;
    pvVar35 = UStack_f0.monitor;
    pvVar36 = UStack_f0.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_100,UVar24,b_00,(void *)0x0);
    uStack_a0 = uStack_100;
    uStack_9c = uStack_fc;
    uStack_98 = uStack_f8;
    fVar16 = (float)func_0x00af9000(&uStack_a0,0,uStack_100,uStack_fc,pvVar20,pvVar34,pvVar35,
                                    pvVar36,uVar15);
    fVar23 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar23 = (float)func_0x00ba83b8();
    }
    layerMask = SQRT(fVar16);
    if (NAN(layerMask)) {
      layerMask = (float)func_0x00112d34(fVar16);
      fVar23 = extraout_s0_00;
    }
    fVar16 = fStack_4c;
    pvVar34 = pvStack_50;
    uVar15 = uStack_54;
    UVar24 = UStack_60;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar23 = (float)func_0x00ba83b8();
    }
    iVar10 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray.m_Direction.y = (float)pvVar34;
    ray.m_Direction.x = (float)uVar15;
    ray.m_Direction.z = fVar16;
    ray.m_Origin = UVar24;
    bVar2 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,&UStack_90,fVar23,(int)layerMask,
                       (void *)(1 << (*(uint *)(iVar10 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar10 + 0x40) & 0x1f)));
    if (bVar2) {
      pUVar17 = (UnityEngine_Component *)func_0x00b85d88(&UStack_90,0);
      if (pUVar17 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) goto LAB_003302ac;
      pUVar17 = (UnityEngine_Component *)func_0x00b85d88(&UStack_90,0);
      if (pUVar17 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
         (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar20 = extraout_r1_03;
      }
      if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) goto LAB_003302ac;
    }
    else {
LAB_003302ac:
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar9 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)__this_06,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      if (pSVar19 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::StartsWith(pSVar19,_DAT_00e70a18,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
        if (pGVar7 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pEVar13 = GameWorld::GetEnemyByID(pGVar7,pSVar19,(void *)0x0);
        pvVar20 = extraout_r1_04;
        if (pEVar13 != (Enemy *)0x0) {
          pvVar20 = __this->enemyhitSet;
          if (pvVar20 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = System.Collections.Generic.HashSet<Enemy>::Contains(pvVar20,pEVar13,_DAT_00e68918)
          ;
          pvVar20 = extraout_r1_05;
          if (!bVar2) {
            pUVar5 = Enemy::GetTransform(pEVar13,(void *)0x0);
            if (pUVar5 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar24 = UnityEngine.Vector3::get_up(&UStack_ac,(void *)0x0);
            UVar24 = UnityEngine.Vector3::op_Multiply(&UStack_cc,UVar24,d_00,(void *)0x0);
            b_01.y = (float)extraout_s4_11;
            b_01.x = (float)extraout_s3_03;
            b_01.z = extraout_s5_11;
            UnityEngine.Vector3::op_Addition(&fStack_d8,UVar24,b_01,(void *)0x0);
            if (__this_00 == (DamageProperty *)0x0) {
              func_0x00bbf674();
            }
            (__this_00->hitpoint).x = fStack_d8;
            (__this_00->hitpoint).y = fStack_d4;
            (__this_00->hitpoint).z = fStack_d0;
            Enemy::HitEnemy(pEVar13,__this_00,(void *)0x0);
            pvVar20 = __this->enemyhitSet;
            if (pvVar20 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar20,(PenerateHitInfo *)pEVar13,_DAT_00e6891c);
            pvVar20 = extraout_r1_06;
          }
        }
      }
      else {
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
        pvVar20 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
           (pvVar20 = *(void **)(_DAT_00e64ff4 + 0x60), pvVar20 == (void *)0x0)) {
          func_0x00ba83b8();
          pvVar20 = extraout_r1_07;
        }
        if (iVar10 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar8 = GameApp::GetGameMode(pGVar6,(void *)0x0);
          if (pGVar8 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
          pvVar20 = extraout_r1_08;
          if ((iVar10 == 9) && (*pbStack_154 != false)) {
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
            itemID = CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
            iVar10 = __this->damage;
            iVar21 = __this->gunType;
            __this_03 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
            PlayerHitItemRequest::_ctor(__this_03,(short)iVar10,itemID,false,(byte)iVar21,pvVar34);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            __this_04 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
            if (__this_04 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
            pvVar20 = extraout_r1_09;
          }
        }
      }
    }
    uVar22 = uVar22 + 1;
  } while( true );
}
