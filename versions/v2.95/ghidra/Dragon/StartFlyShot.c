// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__StartFlyShot (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10e1a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00112140) */
/* WARNING: Removing unreachable block (ram,0x0011214e) */
/* WARNING: Removing unreachable block (ram,0x00112156) */
/* WARNING: Removing unreachable block (ram,0x00112160) */
/* WARNING: Removing unreachable block (ram,0x00112168) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartFlyShot(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  UnityEngine_Component *pUVar5;
  System_Type *pSVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_GUILayer *pUVar8;
  undefined4 uVar9;
  UnityEngine_AnimationState *pUVar10;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  EnemyBoss *pEVar15;
  undefined4 uVar16;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar17;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  AudioManager *__this_01;
  AudioManager *__this_02;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar18;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar19;
  UnityEngine_Object *extraout_r1_09;
  System_String *pSVar20;
  undefined4 extraout_r1_10;
  undefined4 uVar21;
  undefined4 *puVar22;
  void *method_00;
  undefined4 extraout_r1_11;
  code *pcVar23;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *pvVar24;
  undefined4 uVar25;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar26;
  UnityEngine_Component *pUVar27;
  Dragon *unaff_r4;
  UnityEngine_Animation *pUVar28;
  int iVar29;
  UnityEngine_Transform *pUVar30;
  undefined8 *puVar31;
  int unaff_r5;
  int iVar32;
  UnityEngine_GameObject *pUVar33;
  uint uVar34;
  undefined *unaff_r6;
  undefined8 *unaff_r7;
  int iVar35;
  void *pvVar36;
  EnemyBoss *unaff_r8;
  undefined *puVar37;
  UnityEngine_Object *unaff_r10;
  undefined *puVar38;
  EnemyBoss *unaff_r11;
  int unaff_lr;
  int iVar39;
  int *piVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 UVar42;
  UnityEngine_Quaternion UVar44;
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float d;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Vector3 UVar43;
  float extraout_s3;
  UnityEngine_Quaternion UVar51;
  float d_00;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float fVar55;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar56;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 axis;
  undefined8 uVar57;
  
  uVar56 = CONCAT44(method,__this);
code_r0x001121a4:
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
  if (cRam0141cffc == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2,(int)((ulonglong)uVar56 >> 0x20));
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    cRam0141cffc = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)uVar56,true,(void *)0x0);
  puVar38 = PTR_DAT_0127c980;
  pUVar28 = ((EnemyBoss *)uVar56)->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar28 != (UnityEngine_Animation *)0x0) &&
     (pUVar10 = UnityEngine.Animation::get_Item
                          (pUVar28,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xac),
                           (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
    iVar29 = *(int *)((int)register0x00000054 + -0x10);
    iVar32 = *(int *)((int)register0x00000054 + -0xc);
    iVar35 = *(int *)((int)register0x00000054 + -8);
    iVar39 = *(int *)((int)register0x00000054 + -4);
UnityEngine_AnimationState_set_time:
    *(int *)((int)register0x00000054 + -4) = iVar39;
    *(int *)((int)register0x00000054 + -8) = iVar35;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar32;
    *(int *)((int)register0x00000054 + -0x14) = iVar29;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar10,0);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0x14) = 0x112225;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -0x20) = puVar38;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x24) = pUVar28;
  *(EnemyBoss **)((int)register0x00000054 + -0x28) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x2c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x30) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d8;
  if (cRam0141d000 == '\0') {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar9;
    uVar9 = func_0x00e8f1d0(499);
    *(undefined4 *)PTR_DAT_0127da68 = uVar9;
    uVar9 = func_0x00e8f1d0(500);
    *(undefined4 *)PTR_DAT_0127da6c = uVar9;
    cRam0141d000 = '\x01';
  }
  *(int *)((int)register0x00000054 + -0x40) = 0;
  *(int *)((int)register0x00000054 + -0x44) = 0;
  *(int *)((int)register0x00000054 + -0x4c) = 0;
  *(int *)((int)register0x00000054 + -0x50) = 0;
  pSVar20 = *(System_String **)PTR_DAT_0127da64;
  *(int *)((int)register0x00000054 + -0x3c) = 0;
  *(int *)((int)register0x00000054 + -0x48) = 0;
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar33 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
  pUVar13 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = pUVar11;
  }
  pUVar30 = __this_00->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    iVar29 = *(int *)pUVar33;
    pUVar33 = (UnityEngine_GameObject *)0x0;
    pUVar12 = UnityEngine.Transform::FindChild
                        (pUVar30,*(System_String **)(*(int *)(iVar29 + 0x50) + 0x28),(void *)0x0);
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar12);
      unaff_r8 = *(EnemyBoss **)((int)register0x00000054 + -0x5c);
      unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x58);
      pUVar30 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x54);
      UVar44 = UnityEngine.Quaternion::get_identity
                         ((int *)((int)register0x00000054 + -0x6c),(void *)0x0);
      *(UnityEngine_Transform **)((int)register0x00000054 + -0xa8) = pUVar30;
      *(int *)((int)register0x00000054 + -0xa4) = *(int *)((int)register0x00000054 + -0x6c);
      *(int *)((int)register0x00000054 + -0xa0) = *(int *)((int)register0x00000054 + -0x68);
      *(int *)((int)register0x00000054 + -0x9c) = *(int *)((int)register0x00000054 + -100);
      *(int *)((int)register0x00000054 + -0x98) = *(int *)((int)register0x00000054 + -0x60);
      *(int *)((int)register0x00000054 + -0x94) = 0;
      UVar51.x = UVar44.w;
      UVar51.y = (float)extraout_s4;
      UVar51.w = (float)extraout_s6;
      UVar51.z = (float)extraout_s5;
      pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar44._0_12_,UVar51,unaff_r8);
      puVar38 = PTR_DAT_0127cb44;
      pUVar7 = pUVar33;
      if (pUVar13 != (UnityEngine_Object *)0x0) {
        if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
          pUVar13 = (UnityEngine_Object *)0x0;
        }
        pUVar7 = (UnityEngine_GameObject *)pUVar13;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(__this_00->targetToLookAt).x);
      iVar29 = *(int *)PTR_DAT_0127cb44;
      fVar55 = extraout_s4_00;
      z = extraout_s5_00;
      if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var;
        UVar44 = (UnityEngine_Quaternion)(auVar1 << 0x20);
        iVar29 = *(int *)puVar38;
        fVar55 = extraout_s4_01;
        z = extraout_s5_01;
      }
      auVar45._12_4_ = UVar44.w;
      auVar45._0_8_ = UVar44._0_8_;
      auVar45._8_4_ = 0x3dcccccd;
      auVar46._4_12_ = auVar45._4_12_;
      auVar46._0_4_ = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x4c);
      *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
      uVar56 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
      auVar47._8_8_ = auVar45._8_8_;
      auVar47._0_8_ = FloatVectorAdd(uVar56,auVar47._8_8_,2);
      UnityEngine.Vector3::_ctor
                (auVar47._0_12_,auVar45._12_4_,fVar55,z,(int *)((int)register0x00000054 + -0x44));
      pUVar33 = (UnityEngine_GameObject *)0x0;
      if (pUVar7 != (UnityEngine_GameObject *)0x0) {
        pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar7,*(void **)PTR_DAT_0127d790);
        *(int *)((int)register0x00000054 + -0xa8) = *(int *)((int)register0x00000054 + -0x3c);
        *(EnemyBoss **)((int)register0x00000054 + -0xa4) = unaff_r8;
        *(UnityEngine_Object **)((int)register0x00000054 + -0xa0) = unaff_r10;
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x9c) = pUVar30;
        *(int *)((int)register0x00000054 + -0x98) = 0;
        UVar42.x = auVar47._12_4_;
        UVar42.y = (float)extraout_s4_02;
        UVar42.z = extraout_s5_02;
        UVar42 = UnityEngine.Vector3::op_Subtraction
                           ((int *)((int)register0x00000054 + -0x78),auVar47._0_12_,UVar42,
                            (void *)0x0);
        *(int *)((int)register0x00000054 + -0x48) = *(int *)((int)register0x00000054 + -0x70);
        *(undefined8 *)((int)register0x00000054 + -0x50) =
             *(undefined8 *)((int)register0x00000054 + -0x78);
        auVar48._0_12_ =
             UnityEngine.Vector3::get_normalized(UVar42,(int *)((int)register0x00000054 + -0x84));
        auVar48._12_4_ = d;
        auVar49._4_12_ = auVar48._4_12_;
        auVar49._0_4_ = __this_00[1].deadRemoveBodyTimer;
        *(int *)((int)register0x00000054 + -0xa0) = 0;
        *(Timer **)((int)register0x00000054 + -0xa4) = auVar49._0_4_;
        *(int *)((int)register0x00000054 + -0xa8) = *(int *)((int)register0x00000054 + -0x7c);
        auVar50._0_8_ = auVar49._0_8_;
        auVar50._8_8_ = auVar48._8_8_;
        UnityEngine.Vector3::op_Multiply
                  ((int *)((int)register0x00000054 + -0x90),auVar50._0_12_,d,(void *)0x0);
        pUVar33 = (UnityEngine_GameObject *)0x0;
        if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
          iVar29 = *(int *)((int)register0x00000054 + -0x90);
          iVar32 = *(int *)((int)register0x00000054 + -0x8c);
          pUVar14[1].m_UnityRuntimeReferenceData.instanceID =
               *(int *)((int)register0x00000054 + -0x88);
          pUVar14[1].klass = (void *)iVar29;
          pUVar14[1].monitor = (void *)iVar32;
          pUVar14[2].klass = (void *)__this_00[1].maxHp;
          pUVar14[2].monitor = *(void **)&__this_00[1].beWokeUp;
          pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar14[2].m_UnityRuntimeReferenceData.instanceID = 0;
          puVar38 = PTR_DAT_0127da68;
          pUVar14[3].klass = (void *)__this_00->enemyType;
          pUVar14[3].monitor = *(void **)puVar38;
          puVar38 = PTR_DAT_0127da6c;
          pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_00[1].lastTarget.x;
          EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)puVar38,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  pEVar15 = pUVar30->klass;
  pvVar24 = pUVar30->monitor;
  iVar29 = (pUVar30->m_UnityRuntimeReferenceData).instanceID;
  unaff_r6 = (pUVar30->m_UnityRuntimeReferenceData).cachedPtr;
  pvVar36 = pUVar30[1].klass;
  *(int *)((int)register0x00000054 + -0xac) = 0x1124c7;
  *(void **)((int)register0x00000054 + -0xb0) = pvVar36;
  *(int *)((int)register0x00000054 + -0xb4) = (int)&pUVar33[-0xd].monitor;
  *(int *)((int)register0x00000054 + -0xb8) = (int)&pUVar30[1].monitor;
  if (cRam0141d004 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar24,iVar29);
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    cRam0141d004 = '\x01';
  }
  EnemyBoss::set_CanShot(pEVar15,true,(void *)0x0);
  puVar38 = PTR_DAT_0127c980;
  pUVar28 = pEVar15->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar28 != (UnityEngine_Animation *)0x0) &&
     (pUVar10 = UnityEngine.Animation::get_Item
                          (pUVar28,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0x58),
                           (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
    iVar29 = *(int *)((int)register0x00000054 + -0xb8);
    iVar32 = *(int *)((int)register0x00000054 + -0xb4);
    iVar35 = *(int *)((int)register0x00000054 + -0xb0);
    iVar39 = *(int *)((int)register0x00000054 + -0xac);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xa8);
    goto UnityEngine_AnimationState_set_time;
  }
  pEVar15 = (EnemyBoss *)func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0xbc) = 0x11254b;
  *(int **)((int)register0x00000054 + -0xc0) = (int *)((int)register0x00000054 + -0xb0);
  *(undefined **)((int)register0x00000054 + -0xc4) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -200) = puVar38;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0xcc) = pUVar28;
  *(EnemyBoss **)((int)register0x00000054 + -0xd0) = __this_00;
  *(UnityEngine_Object **)((int)register0x00000054 + -0xd4) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0xd8) = unaff_r8;
  puVar31 = (undefined8 *)((uint)((int)register0x00000054 + -0xe8) & 0xfffffff0);
  *puVar31 = unaff_d8;
  puVar31[1] = unaff_d9;
  uVar9 = 0x141d008;
  if (cRam0141d008 == '\0') {
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar16;
    uVar16 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar16;
    uVar16 = func_0x00e8f1d0(499);
    *(undefined4 *)PTR_DAT_0127da68 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1f5);
    *(undefined4 *)PTR_DAT_0127da70 = uVar16;
    cRam0141d008 = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0)
  ;
  unaff_r10 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r10 = pUVar13;
  }
  *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
  pUVar14 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
  pUVar30 = pEVar15->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar30 != (UnityEngine_Transform *)0x0) &&
     (pUVar12 = UnityEngine.Transform::FindChild
                          (pUVar30,*(System_String **)(*(int *)(*(int *)pUVar14 + 0x50) + 0x28),
                           (void *)0x0), pUVar12 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar12);
    pUVar30 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)(puVar31 + -0xf) = *(undefined4 *)((int)puVar31 - 0xc);
    *(undefined4 *)((int)puVar31 - 0x7c) = *(undefined4 *)(puVar31 + -1);
    *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)((int)puVar31 - 4);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
    *(undefined **)((int)puVar31 - 0x84) = PTR_DAT_0127c750;
    *(undefined **)(puVar31 + -0x11) = PTR_DAT_0127d790;
    *(undefined **)(puVar31 + -0x12) = PTR_DAT_0127da68;
    while( true ) {
      uVar9 = 0;
      UVar44 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0);
      uVar16 = *(undefined4 *)((int)puVar31 - 0x1c);
      uVar21 = *(undefined4 *)(puVar31 + -3);
      uVar25 = *(undefined4 *)((int)puVar31 - 0x14);
      uVar26 = *(undefined4 *)(puVar31 + -2);
      pUVar14 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
      *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = pUVar14;
      *(undefined4 *)((int)puVar31 - 0xac) = uVar16;
      *(undefined4 *)(puVar31 + -0x15) = uVar21;
      *(undefined4 *)((int)puVar31 - 0xa4) = uVar25;
      *(undefined4 *)(puVar31 + -0x14) = uVar26;
      *(undefined4 *)((int)puVar31 - 0x9c) = 0;
      rotation.x = UVar44.w;
      rotation.y = (float)extraout_s4_03;
      rotation.w = (float)extraout_s6_00;
      rotation.z = (float)extraout_s5_03;
      __this_00 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar44._0_12_,rotation,*(void **)(puVar31 + -0xf)
                            );
      if (((__this_00 == (EnemyBoss *)0x0) ||
          (__this_00->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
         (__this_00 == (EnemyBoss *)0x0)) break;
      unaff_r10 = (UnityEngine_Object *)
                  UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar43 = UnityEngine.Transform::get_up
                         ((UnityEngine_Transform *)(puVar31 + -5),pEVar15->enemyTransform);
      uVar16 = *(undefined4 *)((int)puVar31 - 0x24);
      uVar56 = FixedToFP(CONCAT44(pUVar30,pUVar30),0,0,0,0x20);
      *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar30;
      *(undefined4 *)(puVar31 + -0x16) = uVar16;
      *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
      *(undefined4 *)(puVar31 + -0x15) = 0;
      uVar56 = FloatVectorMult(uVar56,unaff_d8,2,0x20);
      uVar41 = FloatVectorAdd(uVar56,unaff_d9,2);
      axis.z = extraout_s3;
      axis.x = (float)SUB84(uVar41,4);
      axis.y = UVar43.z;
      UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar41,axis,(void *)0x0);
      if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar51 = UnityEngine.Transform::get_rotation
                         ((UnityEngine_Transform *)(puVar31 + -9),pEVar15->enemyTransform);
      uVar16 = *(undefined4 *)((int)puVar31 - 0x2c);
      pUVar14 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x44);
      uVar21 = *(undefined4 *)(puVar31 + -8);
      uVar25 = *(undefined4 *)((int)puVar31 - 0x3c);
      *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
      *(undefined4 *)((int)puVar31 - 0xac) = uVar16;
      *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = pUVar14;
      *(undefined4 *)((int)puVar31 - 0xa4) = uVar9;
      *(undefined4 *)(puVar31 + -0x14) = uVar21;
      pUVar30 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)puVar31 - 0x9c) = uVar25;
      *(undefined4 *)(puVar31 + -0x13) = 0;
      UVar44.y = (float)extraout_s5_04;
      UVar44.x = (float)extraout_s4_04;
      UVar44.z = (float)extraout_s6_01;
      UVar44.w = extraout_s7;
      UVar44 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar51,UVar44,(void *)0x0);
      if (unaff_r10 == (UnityEngine_Object *)0x0) break;
      pvVar24 = *(void **)(puVar31 + -0xb);
      *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
      *(undefined4 *)((int)puVar31 - 0xac) = 0;
      UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar44,pvVar24);
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)__this_00,
                           (void *)**(undefined4 **)(puVar31 + -0x11));
      pUVar12 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pUVar12 == (UnityEngine_Transform *)0x0) break;
      auVar52._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)((int)puVar31 - 100),pUVar12)
      ;
      auVar52._12_4_ = d_00;
      auVar53._4_12_ = auVar52._4_12_;
      auVar53._0_4_ = pEVar15[1].aStarPathFinding;
      uVar9 = *(undefined4 *)((int)puVar31 - 0x5c);
      *(undefined4 *)(puVar31 + -0x15) = 0;
      *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar53._0_4_;
      *(undefined4 *)(puVar31 + -0x16) = uVar9;
      auVar54._0_8_ = auVar53._0_8_;
      auVar54._8_8_ = auVar52._8_8_;
      UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar54._0_12_,d_00,(void *)0x0);
      unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
      uVar9 = 0;
      pUVar30 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
      if (pUVar14 == (UnityEngine_SpriteRenderer *)0x0) break;
      uVar56 = puVar31[-0xe];
      pUVar30 = (UnityEngine_Transform *)((int)&pUVar30->klass + 1);
      pUVar14[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
      pUVar14[1].klass = (void *)(int)uVar56;
      pUVar14[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
      pUVar14[2].klass = (void *)pEVar15->shotDamage;
      pUVar14[2].monitor = (void *)pEVar15[1].runSpeed;
      pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
      pUVar14[2].m_UnityRuntimeReferenceData.instanceID = 0;
      pUVar14[3].klass = (void *)pEVar15->enemyType;
      pUVar14[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
      pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar15[1].enemyType;
      if (4 < (int)pUVar30) {
        EnemyBoss::PlaySoundSingle(pEVar15,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
        return;
      }
    }
  }
  uVar56 = func_0x00e899f0();
  puVar22 = (undefined4 *)((ulonglong)uVar56 >> 0x20);
  unaff_r8 = (EnemyBoss *)uVar56;
  *puVar22 = extraout_r2_03;
  puVar22[1] = pUVar30;
  puVar22[2] = uVar9;
  puVar22[3] = (int *)((int)register0x00000054 + -0xc0);
  *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
  *(int **)(puVar31 + -0x17) = (int *)((int)register0x00000054 + -0xc0);
  *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = pUVar14;
  *(undefined4 *)(puVar31 + -0x18) = uVar9;
  *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar30;
  *(EnemyBoss **)(puVar31 + -0x19) = pEVar15;
  puVar31[-0x1c] = unaff_d8;
  puVar31[-0x1b] = unaff_d9;
  puVar31[-0x1a] = unaff_d10;
  uVar9 = 0x141d00c;
  if (cRam0141d00c == '\x01') {
    iVar29 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar29 = func_0x00e8e7f8(0xc2,puVar22 + 4);
    *(int *)PTR_DAT_0127c980 = iVar29;
    cRam0141d00c = '\x01';
  }
  pUVar28 = unaff_r8->animation;
  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar38 = PTR_DAT_0127c980;
  if ((pUVar28 != (UnityEngine_Animation *)0x0) &&
     (pUVar10 = UnityEngine.Animation::get_Item
                          (pUVar28,*(System_String **)
                                    (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),(void *)0x0),
     pUVar14 = (UnityEngine_SpriteRenderer *)puVar38, pUVar10 != (UnityEngine_AnimationState *)0x0))
  {
    UnityEngine.AnimationState::get_time(pUVar10,(void *)0x0);
    pUVar28 = extraout_r0;
    if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar10 = UnityEngine.Animation::get_Item
                             (unaff_r8->animation,
                              *(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xb4),
                              (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar10,(void *)0x0),
        pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
      pUVar28 = (UnityEngine_Animation *)0x0;
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      fVar55 = (float)extraout_r0 / extraout_r0_00;
      unaff_d8 = CONCAT44(extraout_r0,fVar55);
      EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
      unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
      Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
      unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
      pUVar14 = (UnityEngine_SpriteRenderer *)0x10;
      while( true ) {
        pvVar24 = unaff_r8[1].klass;
        uVar9 = 0;
        if (pvVar24 == (void *)0x0) break;
        if (*(UnityEngine_Animation **)((int)pvVar24 + 0xc) <= pUVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(float *)((int)&pUVar14->klass + (int)pvVar24) < fVar55) {
          pvVar24 = unaff_r8[1].klass;
          uVar9 = 0;
          if (pvVar24 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar24 + 0xc) <= pUVar28) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (fVar55 < *(float *)((int)&pUVar14->monitor + (int)pvVar24)) {
            pvVar24 = unaff_r8[1].klass;
            uVar9 = 0;
            if (pvVar24 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar24 + 0xc) <= pUVar28) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&(pUVar14->m_UnityRuntimeReferenceData).instanceID + (int)pvVar24) <
                extraout_r0_01) {
              pvVar24 = unaff_r8[1].klass;
              uVar9 = 0;
              if (pvVar24 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar24 + 0xc) <= pUVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (extraout_r0_01 <
                  *(float *)((int)pvVar24 + (int)&(pUVar14->m_UnityRuntimeReferenceData).cachedPtr))
              {
                pvVar24 = unaff_r8[1].klass;
                uVar9 = 0;
                if (pvVar24 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar24 + 0xc) <= pUVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_02 < *(float *)((int)&pUVar14[1].klass + (int)pvVar24)) {
                  return;
                }
              }
            }
          }
        }
        pUVar28 = (UnityEngine_Animation *)((int)&pUVar28->klass + 1);
        pUVar14 = (UnityEngine_SpriteRenderer *)&pUVar14[1].monitor;
        if (4 < (int)pUVar28) {
          return;
        }
      }
    }
  }
  iVar29 = func_0x00e899f0();
  *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
  *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
  *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = pUVar14;
  *(UnityEngine_Animation **)(puVar31 + -0x1e) = pUVar28;
  *(undefined4 *)((int)puVar31 - 0xf4) = uVar9;
  *(undefined4 *)((int)puVar31 - 0xfc) = 0;
  *(undefined4 *)(puVar31 + -0x20) = 0;
  *(undefined4 *)(puVar31 + -0x1f) = 0;
  if ((*(Player **)(iVar29 + 0x50) != (Player *)0x0) &&
     (pUVar30 = Player::GetTransform(*(Player **)(iVar29 + 0x50),(void *)0x0),
     pUVar30 != (UnityEngine_Transform *)0x0)) {
    pUVar14 = (UnityEngine_SpriteRenderer *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar30);
    if (*(void **)(iVar29 + 0xc) != (void *)0x0) {
      UVar42 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(iVar29 + 0xc));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x114);
      uVar16 = *(undefined4 *)(puVar31 + -0x22);
      *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
      *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
      *(undefined4 *)(puVar31 + -0x26) = uVar9;
      *(undefined4 *)((int)puVar31 - 300) = uVar16;
      *(undefined4 *)(puVar31 + -0x25) = 0;
      b.y = (float)extraout_s4_05;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_05;
      UVar42 = UnityEngine.Vector3::op_Subtraction
                         ((void *)((int)puVar31 - 0x124),UVar42,b,(void *)0x0);
      *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
      puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
      *(undefined4 *)((int)puVar31 - 0xfc) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar42,puVar31 + -0x20);
      return;
    }
  }
  unaff_r4 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)((int)puVar31 - 0x13c) = 0x112a91;
  *(undefined8 **)(puVar31 + -0x28) = puVar31 + -0x1d;
  *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0x144) = pUVar14;
  *(UnityEngine_Animation **)(puVar31 + -0x29) = pUVar28;
  register0x00000054 = (BADSPACEBASE *)((int)puVar31 - 0x14c);
  *(int *)register0x00000054 = iVar29;
  *(undefined8 *)((int)puVar31 - 0x154) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar9;
    cRam0141d010 = '\x01';
  }
  puVar38 = PTR_DAT_0127c980;
  pUVar28 = unaff_r4->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar28 == (UnityEngine_Animation *)0x0) ||
     (pUVar10 = UnityEngine.Animation::get_Item
                          (pUVar28,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xbc),
                           (void *)0x0), pUVar10 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar10,(void *)0x0);
  if ((unaff_r4->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar10 = UnityEngine.Animation::get_Item
                           (unaff_r4->animation,
                            *(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar10 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar10,(void *)0x0),
      pUVar17 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
  if ((extraout_r0_03 / extraout_r0_04 <= 0.24) || (0.74 <= extraout_r0_03 / extraout_r0_04)) {
    unaff_r5 = 0;
    unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
    iVar29 = *(int *)register0x00000054;
    uVar9 = *(undefined4 *)(puVar31 + -0x29);
    uVar16 = *(undefined4 *)((int)puVar31 - 0x144);
    uVar21 = *(undefined4 *)(puVar31 + -0x28);
    *(undefined4 *)((int)puVar31 - 0x13c) = *(undefined4 *)((int)puVar31 - 0x13c);
    *(undefined4 *)(puVar31 + -0x28) = uVar21;
    *(undefined4 *)((int)puVar31 - 0x144) = uVar16;
    *(undefined4 *)(puVar31 + -0x29) = uVar9;
    *(int *)register0x00000054 = iVar29;
    unaff_r7 = puVar31 + -0x28;
    unaff_r6 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar9 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar9;
      cRam0141cff8 = '\x01';
    }
    if ((((unaff_r4->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar30 = UnityEngine.GameObject::get_transform(unaff_r4->mouthFire,(void *)0x0),
         pUVar30 != (UnityEngine_Transform *)0x0)) &&
        (pUVar30 = UnityEngine.Transform::GetChild(pUVar30,0,(void *)0x0),
        puVar38 = PTR_DAT_0127d698, pUVar30 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)pUVar30,*(void **)PTR_DAT_0127d698),
       unaff_r6 = puVar38, pUVar8 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar8,false,(void *)0x0)
      ;
      if (((unaff_r4->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar30 = UnityEngine.GameObject::get_transform(unaff_r4->mouthFire,(void *)0x0),
          pUVar30 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar30 = UnityEngine.Transform::GetChild(pUVar30,1,(void *)0x0),
          pUVar30 != (UnityEngine_Transform *)0x0 &&
          (pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar30,*(void **)puVar38),
          pUVar8 != (UnityEngine_GUILayer *)0x0)))) {
        iVar29 = *(int *)register0x00000054;
        uVar9 = *(undefined4 *)(puVar31 + -0x29);
        uVar16 = *(undefined4 *)((int)puVar31 - 0x144);
        uVar21 = *(undefined4 *)(puVar31 + -0x28);
        *(undefined4 *)((int)puVar31 - 0x13c) = *(undefined4 *)((int)puVar31 - 0x13c);
        *(undefined4 *)(puVar31 + -0x28) = uVar21;
        *(undefined4 *)((int)puVar31 - 0x144) = uVar16;
        *(undefined4 *)(puVar31 + -0x29) = uVar9;
        *(int *)register0x00000054 = iVar29;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142438c)(pUVar8,0);
        return;
      }
    }
    unaff_lr = 0x1121a5;
    uVar56 = func_0x00e899f0();
    unaff_r11 = __this_00;
    goto code_r0x001121a4;
  }
  EnableMouthFire(unaff_r4,true,method_01);
  pSVar20 = *(System_String **)PTR_DAT_0127da74;
  uVar56 = *(undefined8 *)((int)puVar31 - 0x154);
  iVar29 = *(int *)register0x00000054;
  uVar9 = *(undefined4 *)(puVar31 + -0x29);
  uVar16 = *(undefined4 *)((int)puVar31 - 0x144);
  uVar21 = *(undefined4 *)(puVar31 + -0x28);
  *(undefined4 *)((int)puVar31 - 0x13c) = *(undefined4 *)((int)puVar31 - 0x13c);
  *(undefined4 *)(puVar31 + -0x28) = uVar21;
  *(undefined4 *)((int)puVar31 - 0x144) = uVar16;
  *(undefined4 *)(puVar31 + -0x29) = uVar9;
  *(int *)((int)puVar31 - 0x14c) = iVar29;
  *(EnemyBoss **)(puVar31 + -0x2a) = __this_00;
  *(UnityEngine_Object **)((int)puVar31 - 0x154) = unaff_r10;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (unaff_r4->enemyTransform != (UnityEngine_Transform *)0x0) {
    __this_00 = (EnemyBoss *)0x0;
    UVar42 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar31 + -0x2c),unaff_r4->enemyTransform);
    if (__this_01 != (AudioManager *)0x0) {
      pvVar24 = *(void **)(puVar31 + -0x2c);
      *(undefined4 *)(puVar31 + -0x2d) = *(undefined4 *)(puVar31 + -0x2b);
      *(undefined4 *)((int)puVar31 - 0x164) = 0;
      AudioManager::PlaySoundSingleAt(__this_01,pSVar20,UVar42,pvVar24);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar31 - 0x16c) = 0x1227a3;
  piVar40 = (int *)(puVar31 + -0x2e);
  *piVar40 = (int)(puVar31 + -0x28);
  *(undefined4 *)((int)puVar31 - 0x174U) = pSVar20;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    __this_02 = (AudioManager *)func_0x00e899f0();
  }
  uVar9 = *(undefined4 *)((int)puVar31 - 0x174U);
  iVar29 = *piVar40;
  *(undefined4 *)((int)puVar31 - 0x16c) = *(undefined4 *)((int)puVar31 - 0x16c);
  *piVar40 = iVar29;
  *(Dragon **)((int)puVar31 - 0x174) = unaff_r4;
  *(AudioManager **)(puVar31 + -0x2f) = __this_01;
  *(undefined4 *)((int)puVar31 - 0x17c) = uVar9;
  *(EnemyBoss **)(puVar31 + -0x30) = __this_00;
  *(UnityEngine_Object **)((int)puVar31 - 0x184) = unaff_r10;
  *(EnemyBoss **)(puVar31 + -0x31) = unaff_r8;
  puVar31[-0x3a] = uVar56;
  puVar31[-0x39] = unaff_d9;
  puVar31[-0x38] = unaff_d10;
  puVar31[-0x37] = unaff_d11;
  puVar31[-0x36] = unaff_d12;
  puVar31[-0x35] = unaff_d13;
  puVar31[-0x34] = unaff_d14;
  puVar31[-0x33] = unaff_d15;
  uVar34 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar31 - 0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x3d) = &UNK_01257d10;
  *(int **)((int)puVar31 - 0x1e4) = piVar40;
  *(undefined8 **)((int)puVar31 - 0x1dc) = puVar31 + -0x4a;
  *(undefined **)(puVar31 + -0x3c) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar31 - 0x204,&UNK_00066661,0);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x20c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x20c);
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00e899f0();
    iVar29 = -1;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x214,4);
    uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
    pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x42);
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = (*pcVar23)(uVar9);
    *(undefined4 *)(puVar31 + -0x41) = uVar9;
    if (*(int *)(puVar31 + -0x41) == 0) {
      *(undefined4 *)(puVar31 + -0x40) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar31 + -0x48) = extraout_r1_11;
      uVar34 = 0x12;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x21c);
      *(undefined **)(puVar31 + -0x46) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x47) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar31 + -0x40) = uVar34;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x41));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x21c);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x43);
      *(undefined4 *)(puVar31 + -0x40) = 0x13;
      iVar29 = (*pcVar23)(uVar9);
      __this_02 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar29 == 0) break;
      uVar9 = **(undefined4 **)(puVar31 + -0x46);
      *(undefined4 *)(puVar31 + -0x40) = 1;
      func_0x00e97d9c((int)puVar31 - 0x22c,0,uVar9,*(undefined4 *)(puVar31 + -0x41));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x22c);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x45);
      *(undefined4 *)(puVar31 + -0x40) = 2;
      uVar9 = (*pcVar23)(uVar9);
      uVar16 = **(undefined4 **)(puVar31 + -0x47);
      *(undefined4 *)(puVar31 + -0x40) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x40) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_00;
      }
      *(undefined4 *)(puVar31 + -0x40) = 5;
      *(UnityEngine_Object **)((int)puVar31 - 0x244) = pUVar13;
      pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x40) = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x234);
      *(undefined4 *)(puVar31 + -0x40) = 7;
      bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x40) = 8;
        pSVar20 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar31 - 0x244),(void *)0x0);
        *(System_String **)(puVar31 + -0x49) = pSVar20;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x23c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x40) = 9;
          func_0x00e97f1c();
        }
        pSVar20 = (System_String *)**(undefined4 **)((int)puVar31 - 0x234);
        *(undefined4 *)(puVar31 + -0x40) = 10;
        pSVar20 = System.String::Concat
                            ((void *)0x0,pSVar20,*(System_String **)(puVar31 + -0x48),(void *)0x0);
        pSVar19 = *(System_String **)(puVar31 + -0x49);
        if (pSVar19 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x40) = 0xb;
          func_0x00e899f0();
          pSVar20 = extraout_r1_01;
          pSVar19 = extraout_r2;
        }
        *(undefined4 *)(puVar31 + -0x40) = 0xc;
        bVar3 = System.String::Equals(pSVar19,pSVar20,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
        uVar34 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -0x40) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar31 - 0x244),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar31 - 0x244) = pUVar33;
          if (*(int *)((int)puVar31 - 0x20c) == 0) {
            *(undefined4 *)(puVar31 + -0x40) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
          *(undefined4 *)(puVar31 + -0x40) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x224,0x1e,uVar9);
          uVar16 = *(undefined4 *)((int)puVar31 - 0x244);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x224);
          pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x44);
          *(undefined4 *)(puVar31 + -0x40) = 0x10;
          (*pcVar23)(uVar9,uVar16);
          uVar34 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar29 = 0x85;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x41),uVar9);
    if (iVar32 != 0) {
      uVar9 = __this_02->klass;
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x214,0,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x42);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      (*pcVar23)(uVar9);
    }
    if (*(int *)((int)puVar31 - 0x20c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x214,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x42);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      iVar29 = (*pcVar23)(uVar9);
      puVar38 = PTR_DAT_0127c750;
      if (0 < iVar29) {
        iVar32 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x214,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
          pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x42);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          uVar9 = (*pcVar23)(uVar9,iVar32);
          uVar16 = *(undefined4 *)puVar38;
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          pUVar13 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar16);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar13,(void *)0x0);
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar29);
      }
      func_0x00e0bfa4((int)puVar31 - 0x204);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar5 = (UnityEngine_Component *)(extraout_r2_00 + iVar29);
  *(undefined4 *)((int)puVar31 - 0x254) = 0x66795;
  *(int *)(puVar31 + -0x4b) = extraout_r3 << 4;
  *(int *)((int)puVar31 - 0x25c) = (int)pUVar5 * 0x400;
  *(int *)(puVar31 + -0x4c) = iVar29;
  *(AudioManager **)((int)puVar31 - 0x264) = __this_02;
  *(EnemyBoss **)(puVar31 + -0x4d) = __this_00;
  *(undefined4 *)((int)puVar31 - 0x26c) = extraout_r1_11;
  *(EnemyBoss **)(puVar31 + -0x4e) = unaff_r8;
  puVar31[-0x56] = uVar56;
  puVar31[-0x55] = unaff_d9;
  puVar31[-0x54] = unaff_d10;
  puVar31[-0x53] = unaff_d11;
  puVar31[-0x52] = unaff_d12;
  puVar31[-0x51] = unaff_d13;
  puVar31[-0x50] = unaff_d14;
  puVar31[-0x4f] = unaff_d15;
  uVar34 = (uint)bRam0141c440;
  *(undefined **)((int)puVar31 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x59) = &UNK_01257d44;
  *(undefined8 **)((int)puVar31 - 0x2c4) = puVar31 + -0x4b;
  *(undefined8 **)((int)puVar31 - 700) = puVar31 + -0x66;
  *(undefined **)(puVar31 + -0x58) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar31 - 0x2e4);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x2ec) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x2ec);
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00e899f0();
    uVar9 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x2f4,4);
    uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
    pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x5e);
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = (*pcVar23)(uVar9);
    *(undefined4 *)(puVar31 + -0x5d) = uVar9;
    if (*(int *)(puVar31 + -0x5d) == 0) {
      *(undefined4 *)(puVar31 + -0x5c) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar31 - 0x324) = extraout_r1_02;
      uVar34 = 0x12;
      *(undefined **)(puVar31 + -100) = extraout_r2_00;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x2fc);
      *(undefined **)(puVar31 + -0x62) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x314) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x31c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar31 + -0x5c) = uVar34;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x5d));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2fc);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x5f);
      *(undefined4 *)(puVar31 + -0x5c) = 0x13;
      iVar29 = (*pcVar23)(uVar9);
      pUVar5 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar29 == 0) break;
      uVar9 = **(undefined4 **)(puVar31 + -0x62);
      *(undefined4 *)(puVar31 + -0x5c) = 1;
      func_0x00e97d9c((int)puVar31 - 0x30c,0,uVar9,*(undefined4 *)(puVar31 + -0x5d));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x30c);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x61);
      *(undefined4 *)(puVar31 + -0x5c) = 2;
      uVar9 = (*pcVar23)(uVar9);
      uVar16 = **(undefined4 **)(puVar31 + -99);
      *(undefined4 *)(puVar31 + -0x5c) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x5c) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_03;
      }
      *(undefined4 *)(puVar31 + -0x5c) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x65) = pUVar13;
      pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x5c) = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x314);
      *(undefined4 *)(puVar31 + -0x5c) = 7;
      bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x5c) = 8;
        pSVar20 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar31 + -0x65),(void *)0x0);
        *(System_String **)((int)puVar31 - 0x32c) = pSVar20;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x31c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x31c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x5c) = 9;
          func_0x00e97f1c();
        }
        pSVar20 = (System_String *)**(undefined4 **)((int)puVar31 - 0x314);
        *(undefined4 *)(puVar31 + -0x5c) = 10;
        pSVar19 = *(System_String **)((int)puVar31 - 0x324);
        *(undefined4 *)(puVar31 + -0x66) = 0;
        pSVar20 = System.String::Concat
                            ((void *)0x0,pSVar20,pSVar19,*(System_String **)(puVar31 + -100),
                             *(void **)(puVar31 + -0x66));
        pSVar19 = *(System_String **)((int)puVar31 - 0x32c);
        if (pSVar19 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x5c) = 0xb;
          func_0x00e899f0();
          pSVar20 = extraout_r1_04;
          pSVar19 = extraout_r2_01;
        }
        *(undefined4 *)(puVar31 + -0x5c) = 0xc;
        bVar3 = System.String::Equals(pSVar19,pSVar20,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
        uVar34 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -0x5c) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar31 + -0x65),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar31 + -0x65) = pUVar33;
          if (*(int *)((int)puVar31 - 0x2ec) == 0) {
            *(undefined4 *)(puVar31 + -0x5c) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
          *(undefined4 *)(puVar31 + -0x5c) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x304,0x1e,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x304);
          pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x60);
          *(undefined4 *)(puVar31 + -0x5c) = 0x10;
          (*pcVar23)(uVar9,*(undefined4 *)(puVar31 + -0x65));
          uVar34 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar9 = 0x86;
    uVar16 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    iVar29 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x5d),uVar16);
    if (iVar29 != 0) {
      uVar16 = pUVar5->klass;
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x2f4,0,uVar16);
      uVar16 = *(undefined4 *)((int)puVar31 - 0x2f4);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x5e);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      (*pcVar23)(uVar16);
    }
    if (*(int *)((int)puVar31 - 0x2ec) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x2f4,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
      pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x5e);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      iVar29 = (*pcVar23)(uVar9);
      puVar38 = PTR_DAT_0127c750;
      if (0 < iVar29) {
        iVar32 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x2f4,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
          pcVar23 = (code *)**(undefined4 **)(puVar31 + -0x5e);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          uVar9 = (*pcVar23)(uVar9,iVar32);
          uVar16 = *(undefined4 *)puVar38;
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          pUVar13 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar16);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar13,(void *)0x0);
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar29);
      }
      func_0x00e0bfa4((int)puVar31 - 0x2e4);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar27 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar31 - 0x334) = 0x66bb7;
  *(int *)(puVar31 + -0x67) = extraout_r3_00 << 4;
  *(int *)((int)puVar31 - 0x33c) = (int)((ulonglong)uVar57 >> 0x20) << 10;
  *(undefined4 *)(puVar31 + -0x68) = uVar9;
  *(UnityEngine_Component **)((int)puVar31 - 0x344) = pUVar5;
  *(undefined **)(puVar31 + -0x69) = extraout_r1_02;
  *(undefined **)((int)puVar31 - 0x34c) = extraout_r2_00;
  *(EnemyBoss **)(puVar31 + -0x6a) = unaff_r8;
  puVar31[-0x72] = uVar56;
  puVar31[-0x71] = unaff_d9;
  puVar31[-0x70] = unaff_d10;
  puVar31[-0x6f] = unaff_d11;
  puVar31[-0x6e] = unaff_d12;
  puVar31[-0x6d] = unaff_d13;
  puVar31[-0x6c] = unaff_d14;
  puVar31[-0x6b] = unaff_d15;
  *(char *)(puVar31 + -0x7a) = (char)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar31 - 0x3ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x75) = &UNK_01257d78;
  *(undefined8 **)((int)puVar31 - 0x3a4) = puVar31 + -0x67;
  *(undefined8 **)((int)puVar31 - 0x39c) = puVar31 + -0x80;
  *(undefined **)(puVar31 + -0x74) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar31 - 0x3c4);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c444 = 1;
  }
  iVar29 = -1;
  *(undefined1 *)&pUVar27[1].klass = *(undefined1 *)(puVar31 + -0x7a);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x3cc) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x3cc);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar27,(void *)0x0);
  puVar37 = extraout_r2_00;
  puVar38 = extraout_r1_02;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x7b,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x7b));
    *(undefined4 *)(puVar31 + -0x79) = uVar9;
    if (*(int *)(puVar31 + -0x79) == 0) {
      *(undefined4 *)(puVar31 + -0x78) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x7c);
      *(undefined **)((int)puVar31 - 0x3f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x7f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x3fc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x78) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x79));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3dc);
      *(undefined4 *)(puVar31 + -0x78) = 0xe;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x7c));
      pUVar27 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar29 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x3f4);
      *(undefined4 *)(puVar31 + -0x78) = 1;
      func_0x00e97d9c(puVar31 + -0x7e,0,uVar9,*(undefined4 *)(puVar31 + -0x79));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3ec);
      *(undefined4 *)(puVar31 + -0x78) = 2;
      uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x7e));
      uVar16 = **(undefined4 **)(puVar31 + -0x7f);
      *(undefined4 *)(puVar31 + -0x78) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x78) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_05;
      }
      *(undefined4 *)(puVar31 + -0x78) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x80) = pUVar13;
      pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x78) = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x3fc);
      *(undefined4 *)(puVar31 + -0x78) = 7;
      bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3f4),puVar31 + -0x7c);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x78) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x80),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x80) = pUVar33;
        if (*(int *)((int)puVar31 - 0x3cc) == 0) {
          *(undefined4 *)(puVar31 + -0x78) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
        *(undefined4 *)(puVar31 + -0x78) = 10;
        func_0x00e97d5c(puVar31 + -0x7d,0x1e,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3e4);
        *(undefined4 *)(puVar31 + -0x78) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar31 + -0x7d),*(undefined4 *)(puVar31 + -0x80));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3f4),puVar31 + -0x7c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar29 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x79),uVar9);
    if (iVar32 != 0) {
      uVar9 = pUVar27->klass;
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x7b,0,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar31 + -0x7b));
    }
    if (*(int *)((int)puVar31 - 0x3cc) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
      pUVar27 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x7b,0x17,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x7b));
      *(int *)((int)puVar31 - 0x3f4) = iVar29;
      if (iVar29 < 1) {
LAB_00066faa:
        func_0x00e0bfa4((int)puVar31 - 0x3c4);
        return;
      }
      iVar29 = 0;
      *(undefined **)(puVar31 + -0x7f) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x7b,0x15,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x7b),iVar29);
        uVar16 = **(undefined4 **)(puVar31 + -0x7f);
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar16);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar37)) ||
           (pUVar5 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar31 + -0x7a),(void *)0x0);
        iVar29 = iVar29 + 1;
        if (*(int *)((int)puVar31 - 0x3f4) <= iVar29) goto LAB_00066faa;
      }
    }
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x78) = iVar29;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x404) = 0x66ff5;
  *(int *)(puVar31 + -0x81) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x40c) = pUVar33;
  *(int *)(puVar31 + -0x82) = iVar29;
  *(UnityEngine_Component **)((int)puVar31 - 0x414) = pUVar27;
  *(undefined **)(puVar31 + -0x83) = puVar38;
  *(undefined **)((int)puVar31 - 0x41c) = puVar37;
  *(EnemyBoss **)(puVar31 + -0x84) = unaff_r8;
  puVar31[-0x8c] = uVar56;
  puVar31[-0x8b] = unaff_d9;
  puVar31[-0x8a] = unaff_d10;
  puVar31[-0x89] = unaff_d11;
  puVar31[-0x88] = unaff_d12;
  puVar31[-0x87] = unaff_d13;
  puVar31[-0x86] = unaff_d14;
  puVar31[-0x85] = unaff_d15;
  *(undefined1 *)(puVar31 + -0x94) = extraout_r1;
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar31 - 0x47c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x8f) = &UNK_01257da0;
  *(undefined8 **)((int)puVar31 - 0x474) = puVar31 + -0x81;
  *(undefined8 **)((int)puVar31 - 0x46c) = puVar31 + -0x9a;
  *(undefined **)(puVar31 + -0x8e) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar31 - 0x494);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c448 = 1;
  }
  iVar32 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar29 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar31 + -0x94);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x49c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x49c);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar29 >> 5),(void *)0x0)
  ;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x95,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x95));
    *(undefined4 *)(puVar31 + -0x93) = uVar9;
    if (*(int *)(puVar31 + -0x93) == 0) {
      *(undefined4 *)(puVar31 + -0x92) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x96);
      *(undefined **)((int)puVar31 - 0x4c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x4cc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x92) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x93));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4ac);
      *(undefined4 *)(puVar31 + -0x92) = 0xe;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x96));
      puVar2 = PTR_DAT_0127c314;
      if (iVar29 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x4c4);
      *(undefined4 *)(puVar31 + -0x92) = 1;
      func_0x00e97d9c(puVar31 + -0x98,0,uVar9,*(undefined4 *)(puVar31 + -0x93));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4bc);
      *(undefined4 *)(puVar31 + -0x92) = 2;
      uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x98));
      uVar16 = **(undefined4 **)(puVar31 + -0x99);
      *(undefined4 *)(puVar31 + -0x92) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x92) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_06;
      }
      *(undefined4 *)(puVar31 + -0x92) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x9a) = pUVar13;
      pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x92) = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x4cc);
      *(undefined4 *)(puVar31 + -0x92) = 7;
      bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x4c4),puVar31 + -0x96);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x92) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x9a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x9a) = pUVar33;
        if (*(int *)((int)puVar31 - 0x49c) == 0) {
          *(undefined4 *)(puVar31 + -0x92) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
        *(undefined4 *)(puVar31 + -0x92) = 10;
        func_0x00e97d5c(puVar31 + -0x97,0x1e,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4b4);
        *(undefined4 *)(puVar31 + -0x92) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar31 + -0x97),*(undefined4 *)(puVar31 + -0x9a));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x4c4),puVar31 + -0x96);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    iVar29 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x93),uVar9);
    if (iVar29 != 0) {
      uVar9 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x95,0,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar31 + -0x95));
    }
    pSVar20 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar20,(void *)0x0);
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar32 = -1;
      SVar18.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      pUVar5 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar6,(void *)0x0);
      if (((pUVar5 != (UnityEngine_Component *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar5 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar31 + -0x94),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar32 = -1;
      if (*(int *)((int)puVar31 - 0x49c) != 0) {
        uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x95,0x17,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x95));
        *(int *)((int)puVar31 - 0x4c4) = iVar29;
        if (iVar29 < 1) {
LAB_000674b4:
          func_0x00e0bfa4((int)puVar31 - 0x494);
          return;
        }
        iVar32 = 0;
        *(undefined **)(puVar31 + -0x99) = PTR_DAT_0127c750;
        puVar37 = PTR_DAT_0127c9a8;
        puVar38 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        while( true ) {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x95,0x15,uVar9);
          pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0x95),iVar32);
          uVar16 = **(undefined4 **)(puVar31 + -0x99);
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar16);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar18.value = *(void **)puVar38;
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
          if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar37)) ||
             (pUVar5 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar31 + -0x94),(void *)0x0);
          iVar32 = iVar32 + 1;
          if (*(int *)((int)puVar31 - 0x4c4) <= iVar32) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar31 + -0x92) = iVar32;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar5 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar31 - 0x4d4) = 0x674ff;
  *(int *)(puVar31 + -0x9b) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x4dc) = pUVar33;
  *(int *)(puVar31 + -0x9c) = iVar32;
  *(uint *)((int)puVar31 - 0x4e4) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar31 + -0x9d) = puVar38;
  *(undefined **)((int)puVar31 - 0x4ec) = puVar37;
  *(EnemyBoss **)(puVar31 + -0x9e) = unaff_r8;
  puVar31[-0xa6] = uVar56;
  puVar31[-0xa5] = unaff_d9;
  puVar31[-0xa4] = unaff_d10;
  puVar31[-0xa3] = unaff_d11;
  puVar31[-0xa2] = unaff_d12;
  puVar31[-0xa1] = unaff_d13;
  puVar31[-0xa0] = unaff_d14;
  puVar31[-0x9f] = unaff_d15;
  *(int *)(puVar31 + -0xae) = (int)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar31 - 0x54c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0xa9) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar31 - 0x544) = puVar31 + -0x9b;
  *(undefined8 **)((int)puVar31 - 0x53c) = puVar31 + -0xb4;
  *(undefined **)(puVar31 + -0xa8) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar31 - 0x564);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c44c = 1;
  }
  iVar29 = -1;
  pUVar5[1].monitor = *(void **)(puVar31 + -0xae);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x56c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x56c);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0xaf,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xaf));
    *(undefined4 *)(puVar31 + -0xad) = uVar9;
    if (*(int *)(puVar31 + -0xad) == 0) {
      *(undefined4 *)(puVar31 + -0xac) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0xb0);
      *(undefined **)((int)puVar31 - 0x594) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0xb3) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x59c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0xac) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0xad));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x57c);
      *(undefined4 *)(puVar31 + -0xac) = 0xe;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xb0));
      pUVar5 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar29 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x594);
      *(undefined4 *)(puVar31 + -0xac) = 1;
      func_0x00e97d9c(puVar31 + -0xb2,0,uVar9,*(undefined4 *)(puVar31 + -0xad));
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x58c);
      *(undefined4 *)(puVar31 + -0xac) = 2;
      uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xb2));
      uVar16 = **(undefined4 **)(puVar31 + -0xb3);
      *(undefined4 *)(puVar31 + -0xac) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0xac) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_07;
      }
      *(undefined4 *)(puVar31 + -0xac) = 5;
      *(UnityEngine_Object **)(puVar31 + -0xb4) = pUVar13;
      pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0xac) = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x59c);
      *(undefined4 *)(puVar31 + -0xac) = 7;
      bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x594),puVar31 + -0xb0);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0xac) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0xb4),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0xb4) = pUVar33;
        if (*(int *)((int)puVar31 - 0x56c) == 0) {
          *(undefined4 *)(puVar31 + -0xac) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
        *(undefined4 *)(puVar31 + -0xac) = 10;
        func_0x00e97d5c(puVar31 + -0xb1,0x1e,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x584);
        *(undefined4 *)(puVar31 + -0xac) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar31 + -0xb1),*(undefined4 *)(puVar31 + -0xb4));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x594),puVar31 + -0xb0);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar29 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    iVar32 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0xad),uVar9);
    if (iVar32 != 0) {
      uVar9 = pUVar5->klass;
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0xaf,0,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar31 + -0xaf));
    }
    if (*(int *)((int)puVar31 - 0x56c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
      pUVar5 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0xaf,0x17,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xaf));
      *(int *)((int)puVar31 - 0x594) = iVar29;
      if (iVar29 < 1) {
LAB_000678f2:
        func_0x00e0bfa4((int)puVar31 - 0x564);
        return;
      }
      iVar29 = 0;
      *(undefined **)(puVar31 + -0xb3) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0xaf,0x15,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xaf),iVar29);
        uVar16 = **(undefined4 **)(puVar31 + -0xb3);
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar16);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        pUVar27 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar27 == (UnityEngine_Component *)0x0) || (pUVar27->klass != *(void **)puVar37)) ||
           (pUVar27 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar27,*(float *)(puVar31 + -0xae),
                   (void *)*(float *)(puVar31 + -0xae));
        iVar29 = iVar29 + 1;
        if (*(int *)((int)puVar31 - 0x594) <= iVar29) goto LAB_000678f2;
      }
    }
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0xac) = iVar29;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x5a4) = 0x6793d;
  *(int *)(puVar31 + -0xb5) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x5ac) = pUVar33;
  *(int *)(puVar31 + -0xb6) = iVar29;
  *(UnityEngine_Component **)((int)puVar31 - 0x5b4) = pUVar5;
  *(undefined **)(puVar31 + -0xb7) = puVar38;
  *(undefined **)((int)puVar31 - 0x5bc) = puVar37;
  *(EnemyBoss **)(puVar31 + -0xb8) = unaff_r8;
  puVar31[-0xc0] = uVar56;
  puVar31[-0xbf] = unaff_d9;
  puVar31[-0xbe] = unaff_d10;
  puVar31[-0xbd] = unaff_d11;
  puVar31[-0xbc] = unaff_d12;
  puVar31[-0xbb] = unaff_d13;
  puVar31[-0xba] = unaff_d14;
  puVar31[-0xb9] = unaff_d15;
  *(int *)(puVar31 + -200) = extraout_r1_08;
  uVar34 = (uint)bRam0141c450;
  *(undefined **)((int)puVar31 - 0x61c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0xc3) = &UNK_01257df0;
  *(undefined8 **)((int)puVar31 - 0x614) = puVar31 + -0xb5;
  *(undefined8 **)((int)puVar31 - 0x60c) = puVar31 + -0xce;
  *(undefined **)(puVar31 + -0xc2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar31 - 0x634);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c450 = 1;
  }
  iVar29 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar31 + -200);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x63c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x63c);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e97d5c(puVar31 + -0xc9,4);
  pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xc9));
  *(undefined4 *)(puVar31 + -199) = uVar9;
  if (*(int *)(puVar31 + -199) == 0) {
    *(undefined4 *)(puVar31 + -0xc6) = 0xc;
    uVar56 = func_0x00e899f0();
  }
  else {
    uVar34 = 0xd;
    uVar56 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0xca);
    *(undefined **)((int)puVar31 - 0x664) = PTR_DAT_0127c754;
    *(undefined **)(puVar31 + -0xcd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar31 - 0x66c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar9 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
    *(uint *)(puVar31 + -0xc6) = uVar34;
    func_0x00e97d9c((int)uVar56,1,uVar9,*(undefined4 *)(puVar31 + -199));
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x64c);
    *(undefined4 *)(puVar31 + -0xc6) = 0xe;
    iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xca));
    puVar38 = PTR_DAT_0127c314;
    if (iVar29 == 0) break;
    uVar9 = **(undefined4 **)((int)puVar31 - 0x664);
    *(undefined4 *)(puVar31 + -0xc6) = 1;
    func_0x00e97d9c(puVar31 + -0xcc,0,uVar9,*(undefined4 *)(puVar31 + -199));
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x65c);
    *(undefined4 *)(puVar31 + -0xc6) = 2;
    uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xcc));
    uVar16 = **(undefined4 **)(puVar31 + -0xcd);
    *(undefined4 *)(puVar31 + -0xc6) = 3;
    pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar16);
    if (pUVar13 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar31 + -0xc6) = 4;
      func_0x00e899f0();
      pUVar13 = extraout_r1_09;
    }
    *(undefined4 *)(puVar31 + -0xc6) = 5;
    *(UnityEngine_Object **)(puVar31 + -0xce) = pUVar13;
    pSVar20 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
    if (pSVar20 == (System_String *)0x0) {
      *(undefined4 *)(puVar31 + -0xc6) = 6;
      pSVar20 = (System_String *)func_0x00e899f0();
    }
    pSVar19 = (System_String *)**(undefined4 **)((int)puVar31 - 0x66c);
    *(undefined4 *)(puVar31 + -0xc6) = 7;
    bVar3 = System.String::StartsWith(pSVar20,pSVar19,(void *)0x0);
    uVar56 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x664),puVar31 + -0xca);
    uVar34 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar31 + -0xc6) = 8;
      pUVar33 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar31 + -0xce),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar31 + -0xce) = pUVar33;
      if (*(int *)((int)puVar31 - 0x63c) == 0) {
        *(undefined4 *)(puVar31 + -0xc6) = 9;
        func_0x00e899f0();
      }
      uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
      *(undefined4 *)(puVar31 + -0xc6) = 10;
      func_0x00e97d5c(puVar31 + -0xcb,0x1e,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x654);
      *(undefined4 *)(puVar31 + -0xc6) = 0xb;
      (*pcVar23)(*(undefined4 *)(puVar31 + -0xcb),*(undefined4 *)(puVar31 + -0xce));
      uVar34 = 0xd;
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x664),puVar31 + -0xca);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar9 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  iVar29 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -199),uVar9);
  if (iVar29 != 0) {
    uVar9 = *(undefined4 *)puVar38;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    func_0x00e97d9c(puVar31 + -0xc9,0,uVar9);
    pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    (*pcVar23)(*(undefined4 *)(puVar31 + -0xc9));
  }
  pSVar20 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar20,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar29 = -1;
    SVar18.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
    if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
    if (((pUVar5 != (UnityEngine_Component *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar5 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar5,*(float *)(puVar31 + -200),
                 (void *)*(float *)(puVar31 + -200));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar29 = -1;
    if (*(int *)((int)puVar31 - 0x63c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0xc9,0x17,uVar9);
      pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      iVar29 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xc9));
      *(int *)((int)puVar31 - 0x664) = iVar29;
      if (iVar29 < 1) {
LAB_00067e00:
        func_0x00e0bfa4((int)puVar31 - 0x634);
        return;
      }
      iVar29 = 0;
      *(undefined **)(puVar31 + -0xcd) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0xc9,0x15,uVar9);
        pcVar23 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        uVar9 = (*pcVar23)(*(undefined4 *)(puVar31 + -0xc9),iVar29);
        uVar16 = **(undefined4 **)(puVar31 + -0xcd);
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar16);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar37)) ||
           (pUVar5 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar5,*(float *)(puVar31 + -200),
                   (void *)*(float *)(puVar31 + -200));
        iVar29 = iVar29 + 1;
        if (*(int *)((int)puVar31 - 0x664) <= iVar29) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar31 + -0xc6) = iVar29;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
