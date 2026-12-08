// GiftExplosionScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GiftExplosionScript___ctor (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::_ctor(GiftExplosionScript *__this,void *method)

{
  __this->explodeRadius = 5.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void GiftExplosionScript__Start (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Start(GiftExplosionScript *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 pos;
  undefined4 uVar2;
  float extraout_r0;
  UnityEngine_Transform *pUVar3;
  AudioManager *__this_00;
  GiftExplosionScript *__this_01;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *obj;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  float t;
  undefined4 extraout_s1;
  void *apvStack_24 [3];
  
  if (cRam0141c9a0 == '\0') {
    uVar2 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar2;
    cRam0141c9a0 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar3;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
     (pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_24,pUVar3),
     __this_00 != (AudioManager *)0x0)) {
    AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d52c,pos,apvStack_24[0]);
    return;
  }
  __this_01 = (GiftExplosionScript *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this_01->createdTime),2,0x20);
  method_00 = extraout_r1;
  if (0.0 < (float)uVar1) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,t,(void *)0x3f800000);
    method_00 = extraout_r1_00;
  }
  if (__this_01->isDestory == false) {
    Explode(__this_01,method_00);
    __this_01->isDestory = true;
    return;
  }
  return;
}



// void GiftExplosionScript__Update (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Update(GiftExplosionScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *obj;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  float t;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1,__this->createdTime)
                         ,2,0x20);
  method_00 = extraout_r1;
  if (0.0 < (float)uVar1) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,t,(void *)0x3f800000);
    method_00 = extraout_r1_00;
  }
  if (__this->isDestory == false) {
    Explode(__this,method_00);
    __this->isDestory = true;
    return;
  }
  return;
}



// void GiftExplosionScript__Explode (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Explode(GiftExplosionScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  undefined4 uVar11;
  GameApp *pGVar12;
  GameWorld *pGVar13;
  GameMode *__this_03;
  void *pvVar14;
  Player *__this_04;
  UnityEngine_Transform *pUVar15;
  float extraout_r0;
  int iVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  PlayerHitPlayerRequest *__this_05;
  NetworkManager *__this_06;
  Weapon *__this_07;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  undefined *puVar20;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_250 [128];
  UnityEngine_Collider *pUVar21;
  undefined4 uVar22;
  float fVar23;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar24;
  void *in_stack_fffffe4c;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  void *pvStack_164;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  UnityEngine_Transform UStack_13c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  float fStack_108;
  float fStack_104;
  UnityEngine_Collider *pUStack_100;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  UnityEngine_RaycastHit UStack_f0;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  UnityEngine_Collider *pUStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Collider *pUStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141c9a4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_250 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125896c;
  puStack_70 = &UNK_000b6a25;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar7 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_90 = (undefined *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141c9a4 = '\x01';
  }
  puVar20 = PTR_DAT_0127cb14;
  UStack_f0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_f0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_f0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  fStack_b0 = 0.0;
  uStack_f8 = 0;
  pvStack_fc = (void *)0x0;
  uStack_b4 = 0;
  uStack_f4 = 0;
  UStack_f0.m_Normal.y = 0.0;
  pvStack_ac = (void *)0x0;
  UStack_f0.m_Point.x = 0.0;
  UStack_f0.m_Normal.z = UStack_f0.m_Point.y;
  UStack_f0.m_FaceID = (int)UStack_f0.m_Point.z;
  UStack_f0.m_Distance = UStack_f0.m_Normal.x;
  UStack_f0.m_UV.x = UStack_f0.m_Point.y;
  UStack_f0.m_UV.y = UStack_f0.m_Point.z;
  UStack_f0.m_Collider = (UnityEngine_Collider *)UStack_f0.m_Normal.x;
  fStack_c0 = UStack_f0.m_Point.y;
  fStack_bc = UStack_f0.m_Point.z;
  pUStack_b8 = (UnityEngine_Collider *)UStack_f0.m_Normal.x;
  fStack_a8 = UStack_f0.m_Point.y;
  fStack_a4 = UStack_f0.m_Point.z;
  pUStack_a0 = (UnityEngine_Collider *)UStack_f0.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
LAB_000b6af6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0);
    if (pGVar13 == (GameWorld *)0x0) {
LAB_000b6ad2:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    puStack_90 = (undefined *)0xffffffff;
    GameWorld::GetPlayer(pGVar13,(void *)0x0);
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 != (GameApp *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      __this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0);
      if (__this_03 != (GameMode *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        bVar10 = GameMode::IsVSMode(__this_03,(void *)0x0);
        if ((!bVar10) || (__this->isLocal == false)) goto LAB_000b6ad2;
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar12 != (GameApp *)0x0) {
          puStack_90 = (undefined *)0xffffffff;
          pGVar13 = GameApp::GetGameWorld(pGVar12,(void *)0x0);
          if (pGVar13 == (GameWorld *)0x0) goto LAB_000b6afc;
          puStack_90 = (undefined *)0xffffffff;
          pvVar14 = GameWorld::GetPlayers(pGVar13,(void *)0x0);
          if (pvVar14 != (void *)0x0) {
            puStack_90 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,pvVar14);
            puVar6 = PTR_DAT_0127d188;
            puVar5 = PTR_DAT_0127d13c;
            puVar4 = PTR_DAT_0127cc34;
            puVar3 = PTR_DAT_0127cc1c;
            pvStack_ac = UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
            fStack_a8 = fStack_108;
            fStack_a4 = fStack_104;
            pUStack_a0 = pUStack_100;
LAB_000b6630:
            puStack_90 = (undefined *)0x29;
            bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pvStack_ac,*(void **)puVar5);
            if (bVar10) {
              puStack_90 = (undefined *)0x2a;
              __this_04 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_ac,*(void **)puVar6);
              if (__this_04 != (Player *)0x0) {
                puStack_90 = (undefined *)0x1;
                pUVar15 = Player::GetTransform(__this_04,(void *)0x0);
                puStack_90 = (undefined *)0x2;
                bVar10 = UnityEngine.Object::op_Inequality
                                   ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                    (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar10) {
                  puStack_90 = (undefined *)0x3;
                  pUVar15 = Player::GetTransform(__this_04,(void *)0x0);
                  if (pUVar15 == (UnityEngine_Transform *)0x0) {
                    puStack_90 = (undefined *)0x4;
                    func_0x00e899f0();
                    pUVar15 = extraout_r1;
                  }
                  puStack_90 = (undefined *)0x5;
                  UVar1 = UnityEngine.Transform::get_position(&UStack_118,pUVar15);
                  uStack_120 = 0;
                  uStack_124 = 0;
                  uStack_11c = 0;
                  puStack_90 = (undefined *)0x6;
                  UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_124);
                  puStack_90 = (undefined *)0x7;
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar1.y = (float)extraout_s1;
                  UVar1.x = (float)extraout_s0;
                  UVar1.z = extraout_s2;
                  UVar1 = UnityEngine.Vector3::op_Addition
                                    (&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,
                                     (void *)0x0);
                  pUVar15 = __this->proTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) {
                    puStack_90 = (undefined *)0x8;
                    func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                    pUVar15 = extraout_r1_00;
                  }
                  puStack_90 = (undefined *)0x9;
                  UVar1 = UnityEngine.Transform::get_position(&UStack_13c,pUVar15);
                  puStack_90 = (undefined *)0xa;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  UVar1 = UnityEngine.Vector3::op_Subtraction(&pvStack_148,UVar1,b_00,(void *)0x0);
                  uStack_f4 = uStack_140;
                  pvStack_fc = pvStack_148;
                  uStack_f8 = uStack_144;
                  puStack_90 = (undefined *)0xb;
                  UnityEngine.Vector3::get_sqrMagnitude(UVar1,&pvStack_fc);
                  uVar2 = FloatVectorMult(CONCAT44(extraout_s3_01,__this->explodeRadius),
                                          CONCAT44(extraout_s3_01,__this->explodeRadius),2,0x20);
                  if (extraout_r0 < (float)uVar2) {
                    pUVar15 = __this->proTransform;
                    if (pUVar15 == (UnityEngine_Transform *)0x0) {
                      puStack_90 = (undefined *)0xc;
                      func_0x00e899f0(extraout_r0,extraout_r0,(float)uVar2,
                                      (int)((ulonglong)uVar2 >> 0x20));
                      pUVar15 = extraout_r1_01;
                    }
                    puStack_90 = (undefined *)0xd;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_160 + 0xc),pUVar15);
                    pUVar15 = __this->proTransform;
                    if (pUVar15 == (UnityEngine_Transform *)0x0) {
                      puStack_90 = (undefined *)0xe;
                      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                      pUVar15 = extraout_r1_02;
                    }
                    puStack_90 = (undefined *)0xf;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_160,pUVar15);
                    puStack_90 = (undefined *)0x10;
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_02;
                    b_01.z = extraout_s5_01;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_16c,UVar1,b_01,(void *)0x0);
                    puStack_90 = (undefined *)0x11;
                    __this_00.m_Direction.z = (float)uStack_168;
                    __this_00.m_Direction.y = (float)uStack_16c;
                    __this_00.m_Origin.y = (float)auStack_160._12_4_;
                    __this_00.m_Origin.x = (float)&uStack_c4;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_150;
                    __this_00.m_Direction.x = (float)uStack_150._4_4_;
                    direction.y = (float)b_01.y;
                    direction.x = (float)extraout_s3_03;
                    direction.z = b_01.z;
                    UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_164);
                    fVar23 = fStack_b0;
                    uVar22 = uStack_b4;
                    pUVar21 = pUStack_b8;
                    fVar9 = fStack_bc;
                    fVar8 = fStack_c0;
                    uVar11 = uStack_c4;
                    iVar16 = *(int *)puVar3;
                    layerMask = __this->explodeRadius;
                    distance = extraout_s0_00;
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      puStack_90 = (undefined *)0x12;
                      distance = (float)func_0x00e97f1c();
                      iVar16 = *(int *)puVar3;
                    }
                    hitInfo = &UStack_f0;
                    iVar16 = *(int *)(iVar16 + 0x50);
                    puStack_90 = (undefined *)0x13;
                    uVar24 = 0;
                    pvVar14 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                                       1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar16 + 0x14) & 0x1f));
                    ray.m_Direction.y = (float)uVar22;
                    ray.m_Direction.x = (float)pUVar21;
                    ray.m_Direction.z = fVar23;
                    ray.m_Origin.y = fVar8;
                    ray.m_Origin.x = (float)uVar11;
                    ray.m_Origin.z = fVar9;
                    bVar10 = UnityEngine.Physics::Raycast
                                       ((void *)0x0,ray,hitInfo,distance,(int)layerMask,pvVar14);
                    if (bVar10) {
                      puStack_90 = (undefined *)0x14;
                      __this_01.m_Normal.z = (float)uVar22;
                      __this_01.m_Normal.y = (float)pUVar21;
                      __this_01.m_FaceID = (int)fVar23;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = layerMask;
                      __this_01.m_UV.y = (float)pvVar14;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar24;
                      __this_01.m_Point.y = 0.0;
                      __this_01.m_Point.x = (float)&UStack_f0;
                      __this_01.m_Normal.x = (float)extraout_r3;
                      __this_01.m_Point.z = (float)extraout_r2;
                      pUVar17 = (UnityEngine_Component *)
                                UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe4c);
                      if (pUVar17 == (UnityEngine_Component *)0x0) {
                        puStack_90 = (undefined *)0x15;
                        pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x16;
                      pUVar18 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
                      if (pUVar18 == (UnityEngine_GameObject *)0x0) {
                        puStack_90 = (undefined *)0x17;
                        pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x18;
                      iVar16 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                      iVar19 = *(int *)puVar3;
                      uVar11 = extraout_r3_00;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        puStack_90 = (undefined *)0x19;
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar3;
                        uVar11 = extraout_r3_01;
                      }
                      if (iVar16 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
                        puStack_90 = (undefined *)0x1a;
                        __this_02.m_Normal.z = (float)uVar22;
                        __this_02.m_Normal.y = (float)pUVar21;
                        __this_02.m_FaceID = (int)fVar23;
                        __this_02.m_Distance = (float)hitInfo;
                        __this_02.m_UV.x = layerMask;
                        __this_02.m_UV.y = (float)pvVar14;
                        __this_02.m_Collider = (UnityEngine_Collider *)uVar24;
                        __this_02.m_Point.y = 0.0;
                        __this_02.m_Point.x = (float)&UStack_f0;
                        __this_02.m_Normal.x = (float)uVar11;
                        __this_02.m_Point.z = (float)iVar16;
                        pUVar17 = (UnityEngine_Component *)
                                  UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe4c);
                        if (pUVar17 == (UnityEngine_Component *)0x0) {
                          puStack_90 = (undefined *)0x1b;
                          pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x1c;
                        pUVar18 = UnityEngine.Component::get_gameObject(pUVar17,(void *)0x0);
                        if (pUVar18 == (UnityEngine_GameObject *)0x0) {
                          puStack_90 = (undefined *)0x1d;
                          pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x1e;
                        iVar16 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                        iVar19 = *(int *)puVar3;
                        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0))
                        {
                          puStack_90 = (undefined *)0x1f;
                          func_0x00e97f1c();
                          iVar19 = *(int *)puVar3;
                        }
                        if (iVar16 != *(int *)(*(int *)(iVar19 + 0x50) + 0x14)) goto LAB_000b6630;
                      }
                      iVar16 = __this->damage;
                      puStack_90 = (undefined *)0x20;
                      iVar19 = Player::GetUserID(__this_04,(void *)0x0);
                      puStack_90 = (undefined *)0x21;
                      __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                      puStack_90 = (undefined *)0x22;
                      PlayerHitPlayerRequest::_ctor(__this_05,(short)iVar16,iVar19,0x1b,(void *)0x0)
                      ;
                      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
                        puStack_90 = (undefined *)0x23;
                        func_0x00e97f1c();
                      }
                      puStack_90 = (undefined *)0x24;
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar12 == (GameApp *)0x0) {
                        puStack_90 = (undefined *)0x25;
                        pGVar12 = (GameApp *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x26;
                      __this_06 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                      if (__this_06 == (NetworkManager *)0x0) {
                        puStack_90 = (undefined *)0x27;
                        __this_06 = (NetworkManager *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x28;
                      NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
                    }
                  }
                }
              }
              goto LAB_000b6630;
            }
            __this = (GiftExplosionScript *)0x0;
            puVar20 = (undefined *)0xffffffff;
            puStack_90 = (undefined *)0xffffffff;
            iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
            if (iVar16 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined *)0xffffffff;
              (*(code *)*puStack_98)(uStack_9c);
              goto LAB_000b6ad2;
            }
            goto LAB_000b6b06;
          }
        }
      }
      goto LAB_000b6af6;
    }
  }
LAB_000b6afc:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_000b6b06:
  puStack_90 = puVar20;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(__this);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  __this_07 = (Weapon *)(extraout_r3_02 * 0x20000000);
  __this_07[1].klass = (void *)0x41a00000;
  Weapon::_ctor(__this_07,(void *)0x0);
  __this_07->maxCapacity = 9999;
  __this_07-><IsSelectedForBattle>k__BackingField = false;
  return;
}



