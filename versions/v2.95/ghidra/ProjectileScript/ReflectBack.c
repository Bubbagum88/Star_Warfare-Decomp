// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ProjectileScript__ReflectBack (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc3744

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProjectileScript::ReflectBack(ProjectileScript *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_08;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  bool bVar16;
  undefined1 uVar17;
  short sVar18;
  undefined4 uVar19;
  UnityEngine_Transform *pUVar20;
  int iVar21;
  void *pvVar22;
  float extraout_r0;
  void *pvVar23;
  AudioManager *pAVar24;
  System_String *pSVar25;
  GameApp *pGVar26;
  GameWorld *pGVar27;
  LocalPlayer *pLVar28;
  float extraout_r0_00;
  int iVar29;
  RemotePlayer *pRVar30;
  GameMode *pGVar31;
  GameWorld *pGVar32;
  CMIGift *pCVar33;
  float extraout_r0_01;
  NetworkManager *pNVar34;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_09;
  CMIGift *extraout_r0_03;
  UnityEngine_GameObject *pUVar35;
  ProjectileScript *pPVar36;
  DamageProperty *pDVar37;
  ProjectileScript *pPVar38;
  ProjectileScript *extraout_r0_04;
  uint uVar39;
  float extraout_r0_05;
  UnityEngine_Collider *pUVar40;
  UnityEngine_GameObject *__this_10;
  UnityEngine_Component *__this_11;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *method_00;
  void *method_01;
  ProjectileScript *__this_12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar41;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  ProjectileScript *extraout_r2;
  void *method_03;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  void *extraout_r3_10;
  PlayerHitPlayerRequest *pPVar42;
  PenerateHitInfo *pPVar43;
  PenerateHitInfo *__this_13;
  Enemy *__this_14;
  Enemy *pEVar44;
  undefined4 *puVar45;
  ProjectileScript *__this_15;
  ProjectileScript *unaff_r8;
  DamageProperty *pDVar46;
  DamageProperty *pDVar47;
  float fVar48;
  float distance;
  UnityEngine_Vector3 UVar49;
  undefined4 extraout_s3;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar53;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar54 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float d_02;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar55 [16];
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float d_03;
  undefined4 extraout_s3_11;
  float x;
  undefined1 auVar58 [16];
  undefined4 extraout_s3_12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar60 [16];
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
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  undefined8 uVar61;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 inNormal_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_ac0 [128];
  float fVar62;
  UnityEngine_RaycastHit *pUVar63;
  undefined4 uVar64;
  void *in_stack_fffff5dc;
  undefined4 uStack_9f0;
  PenerateHitInfo *pPStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  void *pvStack_9b8;
  undefined1 auStack_9b4 [16];
  undefined8 uStack_9a4;
  undefined8 uStack_99c;
  undefined4 uStack_994;
  UnityEngine_Transform UStack_990;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined4 uStack_970;
  UnityEngine_Transform UStack_96c;
  float fStack_95c;
  float fStack_958;
  UnityEngine_Collider *pUStack_954;
  void *pvStack_950;
  float fStack_94c;
  float fStack_948;
  UnityEngine_Collider *pUStack_944;
  undefined4 uStack_940;
  float fStack_93c;
  float fStack_938;
  UnityEngine_Collider *pUStack_934;
  undefined8 uStack_930;
  undefined4 uStack_928;
  UnityEngine_RaycastHit UStack_924;
  undefined4 uStack_8f8;
  float fStack_8f4;
  float fStack_8f0;
  UnityEngine_Collider *pUStack_8ec;
  undefined4 uStack_8e8;
  float fStack_8e4;
  void *pvStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  UnityEngine_Collider *pUStack_8d4;
  undefined4 uStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  UnityEngine_Collider *pUStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  int iStack_8b0;
  GameWorld *pGStack_8ac;
  LocalPlayer *pLStack_8a8;
  undefined4 uStack_8a4;
  Player *pPStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined1 auStack_894 [4];
  undefined4 *puStack_890;
  undefined *puStack_87c;
  undefined *puStack_878;
  CMIGift ****ppppCStack_874;
  undefined *puStack_870;
  undefined1 *puStack_86c;
  undefined8 uStack_860;
  CMIGift ***pppCStack_804;
  undefined4 uStack_800;
  float fVar65;
  undefined4 uVar66;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_7d4;
  void *apvStack_7c4 [3];
  undefined1 auStack_7b8 [12];
  undefined1 auStack_7ac [12];
  UnityEngine_ReferenceData UStack_7a0;
  int iStack_798;
  undefined8 uStack_794;
  undefined4 uStack_78c;
  undefined1 auStack_788 [12];
  undefined1 auStack_77c [12];
  undefined8 uStack_770;
  undefined4 uStack_768;
  UnityEngine_RaycastHit UStack_764;
  undefined4 uStack_738;
  float fStack_734;
  float fStack_730;
  UnityEngine_Collider *pUStack_72c;
  undefined4 uStack_728;
  float fStack_724;
  ProjectileScript *pPStack_720;
  DamageProperty *pDStack_71c;
  ProjectileScript *pPStack_718;
  GameWorld *pGStack_714;
  Enemy *pEStack_710;
  ProjectileScript *pPStack_70c;
  CMIGift **ppCStack_708;
  undefined4 uStack_704;
  void *in_stack_fffff91c;
  System_String *pSStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  undefined1 auStack_6a0 [4];
  GameWorld *pGStack_69c;
  ProjectileScript *pPStack_698;
  undefined1 auStack_694 [12];
  UnityEngine_Transform UStack_688;
  PVPRewardInfo *pPStack_678;
  bool bStack_674;
  undefined3 uStack_673;
  undefined1 auStack_670 [24];
  void *pvStack_658;
  Enemy *pEStack_654;
  GameWorld *pGStack_650;
  undefined1 auStack_64c [24];
  undefined1 auStack_634 [16];
  void *pvStack_624;
  UnityEngine_Transform UStack_61c;
  float fStack_60c;
  float fStack_608;
  undefined1 auStack_604 [4];
  ProjectileScript *pPStack_600;
  undefined1 auStack_5f8 [12];
  UnityEngine_Transform UStack_5ec;
  UnityEngine_GameObject *pUStack_5dc;
  LocalPlayer *pLStack_5d8;
  UnityEngine_GameObject *pUStack_5d4;
  undefined1 auStack_5d0 [44];
  void *apvStack_5a4 [2];
  Enemy *pEStack_59c;
  ProjectileScript *pPStack_598;
  UnityEngine_Transform UStack_594;
  Enemy *pEStack_580;
  ProjectileScript *pPStack_57c;
  UnityEngine_Transform UStack_578;
  GameWorld *pGStack_564;
  ProjectileScript *pPStack_560;
  undefined1 auStack_55c [24];
  VSBattleInformation *pVStack_544;
  PVPRewardInfo *pPStack_540;
  undefined4 uStack_53c;
  UnityEngine_RaycastHit UStack_538;
  void *pvStack_50c;
  UnityEngine_GameObject *pUStack_508;
  LocalPlayer *pLStack_504;
  UnityEngine_GameObject *pUStack_500;
  ProjectileScript *pPStack_4fc;
  float fStack_4f8;
  Timer *pTStack_4f4;
  UnityEngine_GameObject *pUStack_4f0;
  LocalPlayer *pLStack_4ec;
  UnityEngine_GameObject *pUStack_4e8;
  Timer *pTStack_4e4;
  UnityEngine_GameObject *pUStack_4e0;
  ProjectileScript *pPStack_4dc;
  GameWorld *pGStack_4d8;
  char cStack_4d4;
  DamageProperty *pDStack_4d0;
  Enemy *pEStack_4cc;
  Enemy *pEStack_4c8;
  undefined1 auStack_4c4 [4];
  Enemy *pEStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  CMIGift **ppCStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  CMIGift *pCStack_438;
  undefined4 uStack_434;
  void *pvStack_404;
  void *pvStack_400;
  int iStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  void *pvStack_3f0;
  int iStack_3ec;
  void *pvStack_3e8;
  UnityEngine_GameObject *pUStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  UnityEngine_GameObject *pUStack_3dc;
  CMIGift *pCStack_3d8;
  undefined1 auStack_3d4 [4];
  ProjectileScript *pPStack_3d0;
  Enemy *pEStack_3bc;
  Player *pPStack_3b8;
  CMIGift *pCStack_3b4;
  undefined *puStack_3b0;
  undefined1 *puStack_3ac;
  undefined1 ***pppuStack_348;
  undefined4 uStack_344;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  int iStack_2e4;
  Player *pPStack_2e0;
  GameWorld *pGStack_2dc;
  LocalPlayer *pLStack_2d8;
  undefined1 auStack_2d4 [4];
  PlayerHitPlayerRequest *pPStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  undefined1 ***pppuStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  DamageProperty *pDStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  ProjectileScript *pPStack_214;
  undefined8 uStack_210;
  float fStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  int iStack_1f0;
  UnityEngine_Transform UStack_1ec;
  void *pvStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [44];
  undefined1 auStack_194 [4];
  GameWorld *pGStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 **ppuStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  undefined4 uVar67;
  void *in_stack_ffffff20;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cacc == '\0') {
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar19;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  uStack_24 = 0.0;
  uStack_70 = 0;
  pvStack_28 = (void *)0x0;
  uStack_68 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar50._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar20);
    pUVar41 = &__this->dir;
    uVar2 = pUVar41->x;
    uVar3 = pUVar41->y;
    __this_00.m_Direction.z = (float)uVar3;
    __this_00.m_Direction.y = (float)uVar2;
    __this_00.m_Origin.y = (float)auStack_7c._0_4_;
    __this_00.m_Origin.x = (float)&uStack_38;
    __this_00.m_Origin.z = (float)auStack_7c._4_4_;
    __this_00.m_Direction.x = (float)auStack_7c._8_4_;
    UVar49.y = (float)extraout_s4;
    UVar49.x = (float)extraout_s3;
    UVar49.z = extraout_s5;
    auVar50._12_4_ = extraout_s3;
    UnityEngine.Ray::_ctor(__this_00,auVar50._0_12_,UVar49,(void *)(__this->dir).z);
    fVar65 = uStack_24;
    pUVar40 = pUStack_2c;
    puVar7 = PTR_DAT_0127cc1c;
    fVar48 = auVar50._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_34;
    ray.m_Origin.x = (float)uStack_38;
    ray.m_Origin.z = fStack_30;
    pvVar23 = pvStack_28;
    if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
      if (*(int *)(iVar21 + 0x60) == 0) {
        fVar48 = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar7;
      }
      in_stack_ffffff20 = pvVar23;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar63 = &UStack_64;
    uVar19 = 0x40000000;
    uVar67 = 0;
    ray.m_Direction.y = (float)pvVar23;
    ray.m_Direction.x = (float)pUVar40;
    ray.m_Direction.z = fVar65;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar63,fVar48,0x40000000,pvVar22);
    if (!bVar16) {
      return false;
    }
    __this_01.m_Normal.z = (float)pvVar23;
    __this_01.m_Normal.y = (float)pUVar40;
    __this_01.m_FaceID = (int)fVar65;
    __this_01.m_Distance = (float)pUVar63;
    __this_01.m_UV.x = (float)uVar19;
    __this_01.m_UV.y = (float)pvVar22;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar67;
    __this_01.m_Point.y = (float)&UStack_64;
    __this_01.m_Point.x = (float)auStack_88;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_01,in_stack_ffffff20);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar49,to,(void *)(__this->dir).x);
    auVar51._4_12_ = extraout_var;
    auVar51._0_4_ = 0x431b0000;
    auVar52._0_8_ = auVar51._0_8_;
    auVar52._12_4_ = extraout_r0;
    auVar52._8_4_ = extraout_r0;
    if (155.0 <= extraout_r0) {
      return false;
    }
    unaff_r8 = (ProjectileScript *)0x0;
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0;
    inNormal.z = to.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_94,auVar52._0_12_,inNormal,(void *)0x0);
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(UVar49,&uStack_a0);
    (__this->dir).z = fStack_98;
    pUVar41->x = (float)(undefined4)uStack_a0;
    pUVar41->y = (float)uStack_a0._4_4_;
    pUVar20 = __this->proTransform;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar20);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar49,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_01;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_c4,UVar49,b,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar49,apvStack_c4[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this->proTransform != (UnityEngine_Transform *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_d4,__this->proTransform),
         pAVar24 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar24,pSVar25,UVar49,UStack_d4.klass);
        return true;
      }
    }
  }
  uVar61 = func_0x00e899f0();
  cVar15 = cRam0141cac4;
  auStack_1c0._24_4_ = SUB84(uVar61,0);
  uStack_100 = 0xc7a3f;
  puStack_16c = (undefined1 *)&iStack_240;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_01258ba0;
  puStack_170 = &UNK_000c7e0b;
  ppuStack_174 = &puStack_104;
  puStack_104 = auStack_7c + 0x74;
  __Unwind_SjLj_Register(auStack_194,&UNK_000c7e0b,&UNK_01258ba0,extraout_r3_00);
  if (cVar15 == '\0') {
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar19;
    cRam0141cac4 = '\x01';
  }
  pDVar37 = (DamageProperty *)PTR_DAT_0127cb14;
  auStack_1c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_1c0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_1c0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pDVar46 = (DamageProperty *)auStack_1c0;
  auStack_1c0._0_4_ = (void *)0x0;
  if (*(bool *)(auStack_1c0._24_4_ + 0x76) == false) goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_190 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar43 = (PenerateHitInfo *)0xffffffff;
  pGStack_190 = (GameWorld *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar47 = pDVar46;
  if (pGVar26 != (GameApp *)0x0) {
    pGStack_190 = (GameWorld *)0xffffffff;
    auStack_1c0._28_4_ = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pGStack_190 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar19 = 0xffffffff;
    pGStack_190 = (GameWorld *)0xffffffff;
    pPVar43 = (PenerateHitInfo *)0x0;
    auStack_1c0._32_4_ =
         Enemy::GetEnemyByCollider
                   ((void *)0x0,(UnityEngine_Collider *)((ulonglong)uVar61 >> 0x20),(void *)0x0);
    pGStack_190 = (GameWorld *)0xffffffff;
    pGVar27 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pGStack_190 = (GameWorld *)0xffffffff;
    auStack_1c0._36_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pGStack_190 = (GameWorld *)0xffffffff;
    DamageProperty::_ctor((DamageProperty *)auStack_1c0._36_4_,(void *)0x0);
    if ((DamageProperty *)auStack_1c0._36_4_ == (DamageProperty *)0x0) goto LAB_000c8160;
    *(int *)(auStack_1c0._36_4_ + 0x14) = *(int *)(auStack_1c0._24_4_ + 0x70);
    pPVar43 = (PenerateHitInfo *)(uint)((int)pGVar27 < 0x50);
    *(bool *)(auStack_1c0._36_4_ + 0x28) = (int)pGVar27 < 0x50;
    *(bool *)(auStack_1c0._36_4_ + 0x29) = *(bool *)(auStack_1c0._24_4_ + 0x74);
    *(int *)(auStack_1c0._36_4_ + 0x18) = *(int *)(auStack_1c0._24_4_ + 0x44);
    __this_13 = pPVar43;
    if ((PenerateHitInfo *)auStack_1c0._32_4_ == (PenerateHitInfo *)0x0) goto LAB_000c8150;
    pGVar27 = (GameWorld *)0xffffffff;
    pGStack_190 = (GameWorld *)0xffffffff;
    pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
    if (pSVar25 == (System_String *)0x0) {
LAB_000c815a:
      pGStack_190 = pGVar27;
      func_0x00e899f0();
    }
    else {
      pGStack_190 = (GameWorld *)0xffffffff;
      bVar16 = System.String::StartsWith(pSVar25,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
      if (!bVar16) {
LAB_000c7faa:
        pGStack_190 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_1c0._32_4_,(void *)0x0);
        __this_13 = (PenerateHitInfo *)PTR_DAT_0127cc1c;
        iVar29 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar29 = *(int *)__this_13;
        }
        pDVar47 = pDVar46;
        pPVar43 = __this_13;
        if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          pGVar27 = (GameWorld *)0xffffffff;
          pGStack_190 = (GameWorld *)0xffffffff;
          pSVar25 = UnityEngine.Object::get_name
                              ((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
          pGStack_190 = (GameWorld *)0xffffffff;
          iVar21 = System.Int32::Parse((void *)0x0,pSVar25,(void *)0x0);
          if ((GameWorld *)auStack_1c0._28_4_ == (GameWorld *)0x0) goto LAB_000c815a;
          pGStack_190 = (GameWorld *)0xffffffff;
          pRVar30 = GameWorld::GetRemotePlayerByUserID
                              ((GameWorld *)auStack_1c0._28_4_,iVar21,(void *)0x0);
          if (pRVar30 != (RemotePlayer *)0x0) {
            pGStack_190 = (GameWorld *)0xffffffff;
            DoPenetrateDamage((ProjectileScript *)auStack_1c0._24_4_,pRVar30,(void *)0xffffffff);
          }
        }
        pGStack_190 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_1c0._32_4_,(void *)0x0);
        iVar29 = *(int *)__this_13;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar29 = *(int *)__this_13;
        }
        if (iVar21 != *(int *)(*(int *)(iVar29 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)((int)pDVar37->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)pDVar37->klass + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar27 = (GameWorld *)0xffffffff;
        pGStack_190 = (GameWorld *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          pGStack_190 = (GameWorld *)0xffffffff;
          pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
          if (pGVar31 != (GameMode *)0x0) {
            pGStack_190 = (GameWorld *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
            if ((iVar21 != 9) || (*(bool *)(auStack_1c0._24_4_ + 0x74) == false)) {
LAB_000c811a:
              uVar17 = __Unwind_SjLj_Unregister(auStack_194);
              return (bool)uVar17;
            }
            __this_13 = (PenerateHitInfo *)0xffffffff;
            pGStack_190 = (GameWorld *)0xffffffff;
            pSVar25 = UnityEngine.Object::get_name
                                ((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
            pGStack_190 = (GameWorld *)0xffffffff;
            pGVar27 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
            if (((*(byte *)((int)pDVar37->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pDVar37->klass + 0x60) == 0)) {
              pGStack_190 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStack_190 = (GameWorld *)0xffffffff;
            pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar26 != (GameApp *)0x0) {
              pPVar43 = (PenerateHitInfo *)0xffffffff;
              pGStack_190 = (GameWorld *)0xffffffff;
              pGVar32 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
              if (pGVar32 != (GameWorld *)0x0) {
                pGStack_190 = (GameWorld *)0xffffffff;
                pCVar33 = GameWorld::GetGiftWithId(pGVar32,(int)pGVar27,(void *)0x0);
                if (pCVar33 != (CMIGift *)0x0) {
                  pGStack_190 = (GameWorld *)0xffffffff;
                  DoGiftDamage((ProjectileScript *)auStack_1c0._24_4_,pCVar33,(void *)0xffffffff);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*(int *)pDVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pDVar37 + 0x60) == 0))
      {
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar19 = 0xffffffff;
      pGStack_190 = (GameWorld *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_13 = (PenerateHitInfo *)auStack_1c0._32_4_;
      if (pGVar26 == (GameApp *)0x0) goto LAB_000c8160;
      pGStack_190 = (GameWorld *)0xffffffff;
      pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
      pGStack_190 = (GameWorld *)0xffffffff;
      pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
      if (pGVar27 == (GameWorld *)0x0) {
LAB_000c8150:
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e899f0();
        pPVar43 = __this_13;
        goto LAB_000c815a;
      }
      pGStack_190 = (GameWorld *)0xffffffff;
      auStack_1c0._40_4_ = GameWorld::GetEnemyByID(pGVar27,pSVar25,(void *)0x0);
      if ((Enemy *)auStack_1c0._40_4_ == (Enemy *)0x0) goto LAB_000c7faa;
      pDStack_220 = pDVar37;
      if (*(void **)(auStack_1c0._24_4_ + 0xbc) == (void *)0x0) goto LAB_000c8150;
      pGStack_190 = (GameWorld *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&pvStack_1d0,*(void **)(auStack_1c0._24_4_ + 0xbc));
      auStack_1c0._0_4_ = pvStack_1d0;
      auStack_1c0._4_4_ = pvStack_1cc;
      auStack_1c0._8_4_ = fStack_1c8;
      auStack_1c0._12_4_ = fStack_1c4;
      puStack_21c = (undefined4 *)PTR_DAT_0127d178;
      puStack_218 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        pGStack_190 = (GameWorld *)0x3;
        bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (auStack_1c0,(void *)*puStack_21c);
        if (!bVar16) {
          unaff_r8 = (ProjectileScript *)0x0;
          break;
        }
        pGStack_190 = (GameWorld *)0x4;
        pPStack_214 = (ProjectileScript *)
                      System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (auStack_1c0,(void *)*puStack_218);
        pGStack_190 = (GameWorld *)0x1;
        sVar18 = Enemy::get_EnemyID((Enemy *)auStack_1c0._40_4_,(void *)0x0);
        pLVar28 = (LocalPlayer *)(int)sVar18;
        unaff_r8 = pPStack_214;
        if (pPStack_214 == (ProjectileScript *)0x0) {
          pGStack_190 = (GameWorld *)0x2;
          pLVar28 = (LocalPlayer *)func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (pLVar28 != (LocalPlayer *)(unaff_r8->m_UnityRuntimeReferenceData).instanceID);
      pDVar46 = (DamageProperty *)auStack_1c0;
      pPVar43 = (PenerateHitInfo *)0x0;
      uVar19 = 0xffffffff;
      UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_1c0._0_4_;
      pvStack_1dc = (void *)auStack_1c0._4_4_;
      fStack_1d8 = (float)auStack_1c0._8_4_;
      fStack_1d4 = (float)auStack_1c0._12_4_;
      pGStack_190 = (GameWorld *)0xffffffff;
      iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      pDVar47 = pDVar46;
      if (iVar21 != 0) {
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(auStack_1c0 + 0x10,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_190 = (GameWorld *)0xffffffff;
        (**(code **)auStack_1c0._20_4_)(auStack_1c0._16_4_);
        pDVar47 = pDStack_220;
        pDVar37 = pDVar47;
        if (unaff_r8 == (ProjectileScript *)0x0) {
          uVar19 = 0xffffffff;
          pvVar23 = *(void **)(auStack_1c0._24_4_ + 0xbc);
          pGStack_190 = (GameWorld *)0xffffffff;
          sVar18 = Enemy::get_EnemyID((Enemy *)auStack_1c0._40_4_,(void *)0x0);
          unaff_r8 = (ProjectileScript *)(int)sVar18;
          pGStack_190 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_190 = (GameWorld *)0xffffffff;
          pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_190 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar43,(void *)0x0);
          pPVar43->enemyID = (int)unaff_r8;
          pPVar43->lastHitTime = extraout_r0_00;
          if (pvVar23 == (void *)0x0) goto LAB_000c8160;
          pGStack_190 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_190 = (GameWorld *)0xffffffff;
          bVar16 = PenerateHitInfo::CouldHit((PenerateHitInfo *)unaff_r8,(void *)0xffffffff);
          pDVar47 = pDVar46;
          if (!bVar16) goto LAB_000c7faa;
        }
        pPVar43 = (PenerateHitInfo *)0xffffffff;
        pGStack_190 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)0x0;
        pUVar20 = Enemy::GetTransform((Enemy *)auStack_1c0._40_4_,(void *)0x0);
        pDVar46 = (DamageProperty *)auStack_1c0._36_4_;
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000c8166;
        pGStack_190 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_1ec,pUVar20);
        pGStack_190 = (GameWorld *)0xffffffff;
        UVar49 = UnityEngine.Vector3::get_up(auStack_1f8,(void *)0x0);
        pGStack_190 = (GameWorld *)0xffffffff;
        iStack_240 = iStack_1f0;
        uStack_23c = 0x40000000;
        uStack_238 = 0;
        UVar49 = UnityEngine.Vector3::op_Multiply(&uStack_204,UVar49,d_00,(void *)0x0);
        pGStack_190 = (GameWorld *)0xffffffff;
        iStack_240 = UStack_1ec.m_UnityRuntimeReferenceData.instanceID;
        uStack_23c = uStack_204;
        uStack_238 = uStack_200;
        uStack_234 = uStack_1fc;
        uStack_230 = 0;
        b_00.y = (float)extraout_s4_02;
        b_00.x = (float)extraout_s3_02;
        b_00.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition(&uStack_210,UVar49,b_00,(void *)0x0);
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->z = fStack_208;
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->x = (float)(undefined4)uStack_210;
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->y = (float)uStack_210._4_4_;
        pGStack_190 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy((Enemy *)auStack_1c0._40_4_,pDVar46,(void *)0x0);
        uVar19 = uStack_200;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    pGStack_190 = (GameWorld *)uVar19;
    func_0x00e899f0();
  }
LAB_000c8166:
  pGStack_190 = (GameWorld *)pPVar43;
  uVar19 = func_0x00e899f0();
  pGStack_190 = (GameWorld *)0xffffffff;
  func_0x00085808(uVar19);
  pGStack_190 = (GameWorld *)0xffffffff;
  iStack_2e4 = __Unwind_SjLj_Resume();
  cVar15 = cRam0141cad4;
  pPStack_2e0 = (Player *)(extraout_r3_01 << 4);
  uStack_244 = 0xc8181;
  puStack_2ac = auStack_2d4 + -0x6c;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01258bb4;
  puStack_2b0 = &UNK_000c8437;
  pppuStack_2b4 = &ppuStack_248;
  ppuStack_248 = &puStack_104;
  __Unwind_SjLj_Register(auStack_2d4);
  if (cVar15 == '\0') {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar19;
    cRam0141cad4 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar45 = &uStack_2fc;
  uStack_2fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar43 = (PenerateHitInfo *)puVar7;
  if (pGVar26 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_2d0 = pPVar42;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_2d0 = (PlayerHitPlayerRequest *)puVar45;
    func_0x00e899f0();
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_2dc = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_2dc == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_2d8 = GameWorld::GetPlayer(pGStack_2dc,(void *)0x0);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
    if ((!bVar16) || (*(char *)(iStack_2e4 + 0x74) == '\0')) goto LAB_000c8686;
    if (*(void **)(iStack_2e4 + 0xbc) == (void *)0x0) goto LAB_000c86ba;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_30c,*(void **)(iStack_2e4 + 0xbc));
    puVar5 = PTR_DAT_0127d1c4;
    puVar4 = PTR_DAT_0127d178;
    uStack_2fc = uStack_30c;
    uStack_2f8 = uStack_308;
    uStack_2f4 = uStack_304;
    uStack_2f0 = uStack_300;
    do {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x4;
      bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_2fc,*(void **)puVar4);
      if (!bVar16) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x5;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_2fc,*(void **)puVar5);
      if (pPStack_2e0 == (Player *)0x0) {
        pPStack_2d0 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x2;
      iVar21 = Player::GetUserID(pPStack_2e0,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_2d0 = (PlayerHitPlayerRequest *)0x3;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar45 = (undefined4 *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c86ca;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_2ec,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_2e8)(uStack_2ec);
    pPVar42 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
      pvVar23 = *(void **)(iStack_2e4 + 0xbc);
      puVar45 = (undefined4 *)0xffffffff;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID(pPStack_2e0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_01;
      if (pvVar23 == (void *)0x0) goto LAB_000c86ca;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar16 = PenerateHitInfo::CouldHit(pPVar43,method_00);
      if (!bVar16) goto LAB_000c8686;
    }
    puVar45 = (undefined4 *)0xffffffff;
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar43 = (PenerateHitInfo *)puVar7;
    if (pGVar26 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar16 = GameMode::IsTeamMode(pGVar31,(void *)0x0);
    if (bVar16) {
      if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar21 = Player::GetUserID(pPStack_2e0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_2dc,iVar21,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar16 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_2d8,(void *)0x0);
      if (bVar16) goto LAB_000c8686;
    }
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar18 = *(short *)(iStack_2e4 + 0x70);
    pPVar43 = (PenerateHitInfo *)(int)sVar18;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar45 = (undefined4 *)Player::GetUserID(pPStack_2e0,(void *)0x0);
    bVar1 = *(byte *)(iStack_2e4 + 0x44);
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar42 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar42,sVar18,(int)puVar45,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    if (pNVar34 != (NetworkManager *)0x0) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar34,pPVar42,(void *)0x0);
LAB_000c8686:
      uVar17 = __Unwind_SjLj_Unregister(auStack_2d4);
      return (bool)uVar17;
    }
  }
  pPStack_2d0 = (PlayerHitPlayerRequest *)pPVar43;
  func_0x00e899f0();
  pUStack_3dc = (UnityEngine_GameObject *)((uint)puVar45 >> 7);
  pCStack_3d8 = (CMIGift *)(extraout_r3_02 << 4);
  uStack_344 = 1.150428e-39;
  puStack_3ac = auStack_3d4 + -0x5c;
  pPVar43 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_3bc = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_3b8 = (Player *)&UNK_01258bcc;
  puStack_3b0 = &UNK_000c892f;
  pCStack_3b4 = (CMIGift *)&pppuStack_348;
  pppuStack_348 = &ppuStack_248;
  __Unwind_SjLj_Register(auStack_3d4);
  if (pPVar43 == (PenerateHitInfo *)0x0) {
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    bRam0141cadc = 1;
  }
  puVar7 = PTR_DAT_0127cb14;
  pvStack_3f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_3ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_3e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_15 = (ProjectileScript *)&pvStack_3f4;
  pvStack_3f4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_3d0 = (ProjectileScript *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar26 == (GameApp *)0x0) {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_3d0 = __this_15;
    func_0x00e899f0();
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pCStack_3d8 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar23 = pUStack_3dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar23 == (void *)0x0) goto LAB_000c8b06;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_404,pvVar23);
    puVar5 = PTR_DAT_0127d1c4;
    puVar4 = PTR_DAT_0127d178;
    pvStack_3f4 = pvStack_404;
    pvStack_3f0 = pvStack_400;
    iStack_3ec = iStack_3fc;
    pvStack_3e8 = pvStack_3f8;
    do {
      pPStack_3d0 = (ProjectileScript *)0x3;
      bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_3f4,*(void **)puVar4);
      if (!bVar16) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_3d0 = (ProjectileScript *)0x4;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_3f4,*(void **)puVar5);
      pPStack_3d0 = (ProjectileScript *)0x1;
      iVar21 = CMIGift::GetId(pCStack_3d8,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_3d0 = (ProjectileScript *)0x2;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_15 = (ProjectileScript *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c8b10;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    (*pUStack_3e0->klass)(pUStack_3e4);
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      __this_15 = (ProjectileScript *)0xffffffff;
      pvVar23 = pUStack_3dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_3d8,(void *)0x0);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_02;
      if (pvVar23 == (void *)0x0) goto LAB_000c8b10;
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      bVar16 = PenerateHitInfo::CouldHit(pPVar43,method_01);
      if (!bVar16) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar18 = *(short *)&pUStack_3dc[7].klass;
    pPVar43 = (PenerateHitInfo *)(int)sVar18;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __this_15 = (ProjectileScript *)CMIGift::GetId(pCStack_3d8,(void *)0x0);
    bVar1 = *(byte *)&pUStack_3dc[4].monitor;
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __this_09 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_09,sVar18,(int)__this_15,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    if (pNVar34 != (NetworkManager *)0x0) {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar34,__this_09,(void *)0x0);
LAB_000c8acc:
      uVar17 = __Unwind_SjLj_Unregister(auStack_3d4);
      return (bool)uVar17;
    }
  }
  pPStack_3d0 = (ProjectileScript *)pPVar43;
  pPStack_4dc = (ProjectileScript *)func_0x00e899f0();
  cVar15 = cRam0141cac8;
  __this_12 = (ProjectileScript *)(extraout_r3_03 * 0x10);
  uStack_434 = (void *)0xc8b33;
  puStack_49c = auStack_6a0 + -0x60;
  __this_14 = (Enemy *)0x141cac8;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01258be0;
  puStack_4a0 = &UNK_000c96ab;
  ppCStack_4a4 = &pCStack_438;
  pCStack_438 = (CMIGift *)&pppuStack_348;
  __Unwind_SjLj_Register(auStack_4c4);
  if (cVar15 == '\0') {
    __this_15 = (ProjectileScript *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar19;
    cRam0141cac8 = '\x01';
  }
  UStack_538.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_538.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_538.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_4f4 = (Timer *)0x0;
  pvStack_50c = (void *)0x0;
  fStack_4f8 = 0.0;
  UStack_538.m_Normal.y = 0.0;
  pPStack_540 = (PVPRewardInfo *)0x0;
  pVStack_544 = (VSBattleInformation *)0x0;
  pPStack_4fc = (ProjectileScript *)0x0;
  UStack_538.m_Point.x = 0.0;
  uStack_53c._0_1_ = false;
  uStack_53c._1_3_ = 0;
  UStack_538.m_Normal.z = UStack_538.m_Point.y;
  UStack_538.m_FaceID = (int)UStack_538.m_Point.z;
  UStack_538.m_Distance = UStack_538.m_Normal.x;
  UStack_538.m_UV.x = UStack_538.m_Point.y;
  UStack_538.m_UV.y = UStack_538.m_Point.z;
  UStack_538.m_Collider = (UnityEngine_Collider *)UStack_538.m_Normal.x;
  pUStack_508 = (UnityEngine_GameObject *)UStack_538.m_Point.y;
  pLStack_504 = (LocalPlayer *)UStack_538.m_Point.z;
  pUStack_500 = (UnityEngine_GameObject *)UStack_538.m_Normal.x;
  pUStack_4f0 = (UnityEngine_GameObject *)UStack_538.m_Point.y;
  pLStack_4ec = (LocalPlayer *)UStack_538.m_Point.z;
  pUStack_4e8 = (UnityEngine_GameObject *)UStack_538.m_Normal.x;
  if (pPStack_4dc->destroyed != false) goto LAB_000ca068;
  pDVar37 = pDVar47;
  pPVar36 = __this_12;
  if ((void *)pPStack_4dc->gunType == (void *)0xa || (void *)pPStack_4dc->gunType == (void *)0x28) {
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    __this_14 = (Enemy *)0x0;
    pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_4dc,(void *)0x0)
    ;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      UVar49 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_55c + 0xc),pUVar20);
      __this_15 = pPStack_4dc;
      pPStack_4dc->explodeRadius = (float)auStack_55c._12_4_;
      pEStack_4c0 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_55c._12_4_,UVar49.y,UVar49.z,(void *)auStack_55c._12_4_)
      ;
      __this_15->explodeRadius = (float)extraout_r0_03;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_4c0 = (Enemy *)pGVar27;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_4c0 = (Enemy *)__this_15;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGStack_4d8 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_4d8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_4d8,(void *)0x0);
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      goto LAB_000ca0a6;
    }
    pEStack_4c0 = (Enemy *)0xffffffff;
    bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
    if ((bVar16) && (pPStack_4dc->isLocal != false)) {
      if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar27 = (GameWorld *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pUVar35 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_4c0 = (Enemy *)0xffffffff;
      __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
      pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar27;
      }
      if (__this_14 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar23 = (void *)pPStack_4dc->gunType;
    if (pvVar23 == (void *)0x3 || pvVar23 == (void *)0xe) {
      pSStack_6b0 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar45 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar23 == (void *)0x13) {
        puVar45 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar23 == (void *)0x15) {
        puVar45 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_6b0 = (System_String *)*puVar45;
      if (pvVar23 == (void *)0x10) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_55c,
                   (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity
                           (&UStack_578.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_01.x = UVar53.w;
        rotation_01.y = (float)extraout_s4_05;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_05;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_01,
                   (void *)auStack_55c._0_4_);
        pGVar27 = pGStack_564;
        __this_14 = (Enemy *)auStack_55c._8_4_;
        __this_15 = pPStack_560;
      }
    }
    if (pPStack_4dc->isReflecting != false) {
      if (__this_12 != (ProjectileScript *)0x0) {
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar37 = pDVar47;
        if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_15 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar23 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar23 = *(void **)(iVar21 + 0x60), pvVar23 == (void *)0x0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar27;
          pvVar23 = extraout_r1;
        }
        if (__this_15 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_14 = (Enemy *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          unaff_r8 = __this_12;
          if (pUVar35 != (UnityEngine_GameObject *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pPVar36 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
            iVar21 = *(int *)pGVar27;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar27;
            }
            __this_14 = (Enemy *)0xffffffff;
            pDVar47 = (DamageProperty *)0x0;
            __this_15 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_4c0 = (Enemy *)0xffffffff;
            pUVar35 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            pDVar37 = pDVar47;
            if (pUVar35 != (UnityEngine_GameObject *)0x0) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
              pvVar23 = *(void **)(*(int *)(*(int *)pGVar27 + 0x50) + 8);
              if (pvVar22 != pvVar23 && pPVar36 != __this_15) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_4c0 = (Enemy *)0xffffffff;
        bVar16 = ReflectBack(pPStack_4dc,pvVar23);
        if (bVar16) goto LAB_000ca068;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        pGVar27 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_578,(ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
          pEStack_4c0 = (Enemy *)0xffffffff;
          UVar53 = UnityEngine.Quaternion::get_identity
                             (&UStack_594.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          rotation.x = UVar53.w;
          rotation.y = (float)extraout_s4_03;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_03;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation,
                     UStack_578.klass);
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
          pDVar47 = (DamageProperty *)0x1;
          pPStack_4dc->destroyed = true;
          pGVar27 = (GameWorld *)UStack_578.m_UnityRuntimeReferenceData.instanceID;
          __this_14 = pEStack_580;
          __this_15 = pPStack_57c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    pDVar47 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_4dc->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_4d4 = (char)pDVar47;
      if (pPStack_4dc->isPenerating == false) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5d0 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity(auStack_5d0 + 0x10,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_02.x = UVar53.w;
        rotation_02.y = (float)extraout_s4_06;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_06;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_02,
                   (void *)auStack_5d0._32_4_);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pPStack_4dc->destroyed = true;
      }
      else if (pPStack_4dc->isReflecting == false) {
        if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar37 = pDVar47;
        pPVar36 = __this_12;
        if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        __this_15 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)__this_15;
        }
        if (__this_14 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar27 = (GameWorld *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_4c0 = (Enemy *)0xffffffff;
          __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
          iVar21 = *(int *)__this_15;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_15;
          }
          if (__this_14 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar27 = (GameWorld *)0xffffffff;
            pEStack_4c0 = (Enemy *)0xffffffff;
            pUVar35 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
            iVar29 = *(int *)__this_15;
            if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar29 = *(int *)__this_15;
            }
            if (iVar21 != *(int *)(*(int *)(iVar29 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pPStack_4dc->destroyed = true;
      }
LAB_000c94be:
      __this_15 = (ProjectileScript *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pGVar27 = (GameWorld *)0x0;
      __this_14 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_4c0 = (Enemy *)0xffffffff;
      pDStack_4d0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_4c0 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_4d0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_4f4;
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      if (pDStack_4d0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_4d0->damage = (int)pPStack_4dc->damage;
      pGVar27 = (GameWorld *)(uint)((int)__this_14 < 0x50);
      pDStack_4d0->criticalAttack = (int)__this_14 < 0x50;
      pDStack_4d0->isLocal = pPStack_4dc->isLocal;
      pDStack_4d0->wType = (int)pPStack_4dc->gunType;
      if (pPStack_4dc->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pEStack_4cc = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_12,(void *)0x0)
        ;
        if (pEStack_4cc == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
        if (pSVar25 == (System_String *)0x0) goto LAB_000ca09c;
        __this_12 = (ProjectileScript *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        bVar16 = System.String::StartsWith(pSVar25,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar16) {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_15 = (ProjectileScript *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar44 = pEStack_4cc;
          pPVar36 = __this_12;
          if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar44,(void *)0x0);
          __this_14 = pEVar44;
          if (pGVar27 != (GameWorld *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pEStack_4c8 = GameWorld::GetEnemyByID(pGVar27,pSVar25,(void *)0x0);
            if (pEStack_4c8 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_4dc->penetratingTargets != (void *)0x0) {
              pGVar27 = (GameWorld *)auStack_5d0;
              pEStack_4c0 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar27,pPStack_4dc->penetratingTargets);
              puVar5 = PTR_DAT_0127d1c4;
              puVar4 = PTR_DAT_0127d178;
              pTStack_4f4 = (Timer *)auStack_5d0._0_4_;
              pUStack_4f0 = (UnityEngine_GameObject *)auStack_5d0._4_4_;
              pLStack_4ec = (LocalPlayer *)auStack_5d0._8_4_;
              pUStack_4e8 = (UnityEngine_GameObject *)auStack_5d0._12_4_;
              do {
                pEStack_4c0 = (Enemy *)0x3;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_4f4,*(void **)puVar4);
                if (!bVar16) {
                  __this_14 = (Enemy *)0x0;
                  break;
                }
                pEStack_4c0 = (Enemy *)0x4;
                __this_14 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_4f4,*(void **)puVar5);
                pEStack_4c0 = (Enemy *)0x1;
                sVar18 = Enemy::get_EnemyID(pEStack_4c8,(void *)0x0);
                pUVar35 = (UnityEngine_GameObject *)(int)sVar18;
                if (__this_14 == (Enemy *)0x0) {
                  pEStack_4c0 = (Enemy *)0x2;
                  pUVar35 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar35 != __this_14->enemyObject);
              pDVar37 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_15 = (ProjectileScript *)0xffffffff;
              UStack_5ec.m_UnityRuntimeReferenceData.cachedPtr = pTStack_4f4;
              pUStack_5dc = pUStack_4f0;
              pLStack_5d8 = pLStack_4ec;
              pUStack_5d4 = pUStack_4e8;
              pEStack_4c0 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_4e4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_4c0 = (Enemy *)0xffffffff;
                (*pUStack_4e0->klass)(pTStack_4e4);
                pGVar27 = (GameWorld *)0x1;
                if (__this_14 == (Enemy *)0x0) {
                  __this_15 = (ProjectileScript *)0xffffffff;
                  pGVar27 = pPStack_4dc->penetratingTargets;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  sVar18 = Enemy::get_EnemyID(pEStack_4c8,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar18;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_14 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_14,(void *)0x0);
                  __this_14->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_14->enemyTransform = (UnityEngine_Transform *)extraout_r0_04;
                  pPVar36 = extraout_r0_04;
                  if (pGVar27 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar27,(PenerateHitInfo *)__this_14,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  bVar16 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_14,method_02);
                  pDVar47 = pDVar37;
                  if (!bVar16) goto LAB_000c9850;
                }
                __this_15 = (ProjectileScript *)0xffffffff;
                __this_14 = (Enemy *)0xffffffff;
                pEStack_4c0 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar20 = Enemy::GetTransform(pEStack_4c8,(void *)0x0);
                pDVar47 = pDStack_4d0;
                pPVar36 = (ProjectileScript *)0xffffffff;
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_4c0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_5ec,pUVar20);
                pEStack_4c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::get_up(auStack_5f8,(void *)0x0);
                pEStack_4c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::op_Multiply(auStack_604,UVar49,d_01,(void *)0x0);
                pEStack_4c0 = (Enemy *)0xffffffff;
                b_01.y = (float)extraout_s4_07;
                b_01.x = (float)extraout_s3_03;
                b_01.z = extraout_s5_07;
                UnityEngine.Vector3::op_Addition
                          (&UStack_61c.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_01,(void *)0x0
                          );
                (pDStack_4d0->hitpoint).z = fStack_608;
                (pDStack_4d0->hitpoint).x = (float)UStack_61c.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_4d0->hitpoint).y = fStack_60c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_4c8,pDVar47,(void *)0x0);
                __this_15 = pPStack_600;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_12 = (ProjectileScript *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_4cc,(void *)0x0);
          __this_14 = (Enemy *)PTR_DAT_0127cc1c;
          iVar29 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar29 = *(int *)__this_14;
          }
          if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar25,(void *)0x0);
            pEStack_4c0 = (Enemy *)0xffffffff;
            pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_4d8,iVar21,(void *)0x0);
            if (pRVar30 != (RemotePlayer *)0x0) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_4dc,pRVar30,method_03);
            }
          }
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar27 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_4cc,(void *)0x0);
          iVar21 = *(int *)__this_14;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_14;
          }
          if (pGVar27 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar27 = (GameWorld *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar37 = pDVar47;
          pPVar36 = __this_12;
          if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
          if (pGVar31 != (GameMode *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_4dc->isLocal != false)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar27 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_14 = (Enemy *)0xffffffff;
              if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_14 = (Enemy *)0xffffffff;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar32 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
              if (pGVar32 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pCVar33 = GameWorld::GetGiftWithId(pGVar32,(int)pGVar27,(void *)0x0);
              if (pCVar33 != (CMIGift *)0x0) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_4dc,pCVar33,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_4d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_4dc->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          auVar54._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_634 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
          pDVar47 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar54._12_4_ = extraout_s3_04;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_4dc->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            auVar54._0_4_ = func_0x00e97f1c();
            auVar54._4_12_ = extraout_var_00;
            iVar21 = *(int *)pDVar47;
          }
          uVar39 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_4c0 = (Enemy *)0xffffffff;
          __this_15 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar23 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar54._0_12_,auVar54._12_4_,auStack_634._12_4_,
                               pvStack_624);
          pDVar37 = pDStack_4d0;
          puVar8 = PTR_DAT_0127d374;
          puVar6 = PTR_DAT_0127d268;
          puVar5 = PTR_DAT_0127cf98;
          puVar4 = PTR_DAT_0127cac4;
          pGVar27 = (GameWorld *)(1 << (uVar39 & 0x1f) | (uint)__this_15);
          __this_14 = (Enemy *)0x0;
          if (pvVar23 != (void *)0x0) {
            pUVar41 = &pDStack_4d0->hitpoint;
            pGVar32 = (GameWorld *)0x0;
            while( true ) {
              __this_12 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar23 + 0xc) <= (int)pGVar32) break;
              if (*(GameWorld **)((int)pvVar23 + 0xc) <= pGVar32) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar44 = *(Enemy **)((int)pvVar23 + (int)pGVar32 * 4 + 0x10);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
              pGVar27 = pGVar32;
              __this_14 = pEVar44;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_634,pUVar20);
              if (pEVar44 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              pPVar36 = pPStack_4dc;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_64c + 0xc),pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar36,(void *)0x0);
              pPVar38 = pPStack_4dc;
              __this_15 = pPVar36;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_64c,pUVar20);
              __this_15 = (ProjectileScript *)0x0;
              pEStack_4c0 = (Enemy *)0xffffffff;
              b_02.y = (float)extraout_s4_08;
              b_02.x = (float)extraout_s3_05;
              b_02.z = extraout_s5_08;
              UVar49 = UnityEngine.Vector3::op_Subtraction(&pvStack_658,UVar49,b_02,(void *)0x0);
              pGVar27 = pGStack_650;
              __this_14 = pEStack_654;
              pEStack_4c0 = (Enemy *)0xffffffff;
              __this_02.m_Direction.z = (float)pEStack_654;
              __this_02.m_Direction.y = (float)pvStack_658;
              __this_02.m_Origin.y = (float)auStack_634._0_4_;
              __this_02.m_Origin.x = (float)&pvStack_50c;
              __this_02.m_Origin.z = (float)auStack_634._4_4_;
              __this_02.m_Direction.x = (float)auStack_634._8_4_;
              direction.y = (float)b_02.y;
              direction.x = (float)extraout_s3_06;
              direction.z = b_02.z;
              UnityEngine.Ray::_ctor(__this_02,UVar49,direction,pGStack_650);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar38,(void *)0x0);
              unaff_r8 = pPVar38;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_670 + 0xc),pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_670,pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              b_03.y = (float)extraout_s4_09;
              b_03.x = (float)extraout_s3_07;
              b_03.z = extraout_s5_09;
              UVar49 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_688.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_03,
                                  (void *)0x0);
              uStack_53c._0_1_ = bStack_674;
              uStack_53c._1_3_ = uStack_673;
              pVStack_544 = UStack_688.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_540 = pPStack_678;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar49,&pVStack_544);
              fVar65 = fStack_4f8;
              pPVar36 = pPStack_4fc;
              pUVar35 = pUStack_500;
              iVar21 = *(int *)pDVar47;
              ray_00.m_Origin.y = (float)pUStack_508;
              ray_00.m_Origin.x = (float)pvStack_50c;
              ray_00.m_Origin.z = (float)pLStack_504;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar36, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)pDVar47;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar48 = SQRT(extraout_r0_05);
              pEStack_4c0 = (Enemy *)0xffffffff;
              uVar19 = 0;
              pUVar63 = &UStack_538;
              __this_15 = (ProjectileScript *)0x1;
              __this_12 = (ProjectileScript *)0xffffffff;
              pGVar27 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_14 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar27);
              pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_14);
              ray_00.m_Direction.y = (float)pPVar36;
              ray_00.m_Direction.x = (float)pUVar35;
              ray_00.m_Direction.z = fVar65;
              bVar16 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray_00,pUVar63,fVar48,(int)fVar48,pvVar22);
              if (bVar16) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_03.m_Normal.z = (float)pPVar36;
                __this_03.m_Normal.y = (float)pUVar35;
                __this_03.m_FaceID = (int)fVar65;
                __this_03.m_Distance = (float)pUVar63;
                __this_03.m_UV.x = fVar48;
                __this_03.m_UV.y = (float)pvVar22;
                __this_03.m_Collider = (UnityEngine_Collider *)uVar19;
                __this_03.m_Point.y = 0.0;
                __this_03.m_Point.x = (float)&UStack_538;
                __this_03.m_Normal.x = (float)extraout_r3_04;
                __this_03.m_Point.z = (float)extraout_r2_00;
                pUVar40 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffff91c);
                if (pUVar40 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar40,(void *)0x0);
                if (__this_10 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_15 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_10,(void *)0x0);
                iVar21 = *(int *)pDVar47;
                uVar67 = extraout_r2_01;
                uVar66 = extraout_r3_05;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar47;
                  uVar67 = extraout_r2_02;
                  uVar66 = extraout_r3_06;
                }
                if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_04.m_Normal.z = (float)pPVar36;
                __this_04.m_Normal.y = (float)pUVar35;
                __this_04.m_FaceID = (int)fVar65;
                __this_04.m_Distance = (float)pUVar63;
                __this_04.m_UV.x = fVar48;
                __this_04.m_UV.y = (float)pvVar22;
                __this_04.m_Collider = (UnityEngine_Collider *)uVar19;
                __this_04.m_Point.y = 0.0;
                __this_04.m_Point.x = (float)&UStack_538;
                __this_04.m_Normal.x = (float)uVar66;
                __this_04.m_Point.z = (float)uVar67;
                pUVar40 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffff91c);
                if (pUVar40 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                pUVar35 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar40,(void *)0x0);
                if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_15 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
                iVar21 = *(int *)pDVar47;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar47;
                }
                if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_14 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar44,
                                                (void *)0x0);
                if (__this_14 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_14,(void *)0x0);
                if (pSVar25 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                bVar16 = System.String::StartsWith(pSVar25,*(System_String **)puVar5,(void *)0x0);
                if (bVar16) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_15 = (ProjectileScript *)GameApp::GetGameWorld(pGVar26,(void *)0x0);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  pSVar25 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_14,(void *)0x0);
                  if (__this_15 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_14 = GameWorld::GetEnemyByID((GameWorld *)__this_15,pSVar25,(void *)0x0);
                  if (__this_14 != (Enemy *)0x0) {
                    if (pPStack_4dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_4e4,8);
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_4e0->klass)(pTStack_4e4,__this_14);
                    if (iVar21 == 0) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pUVar20 = Enemy::GetTransform(__this_14,(void *)0x0);
                      pDVar46 = pDStack_4d0;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_688,pUVar20);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::get_up(auStack_694,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_6a0,UVar49,d_02,(void *)0x0)
                      ;
                      __this_15 = pPStack_698;
                      pGVar27 = pGStack_69c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      __this_12 = (ProjectileScript *)0xffffffff;
                      b_04.y = (float)extraout_s4_10;
                      b_04.x = (float)extraout_s3_08;
                      b_04.z = extraout_s5_10;
                      UnityEngine.Vector3::op_Addition(&fStack_6ac,UVar49,b_04,(void *)0x0);
                      (pDVar37->hitpoint).z = fStack_6a4;
                      pUVar41->x = fStack_6ac;
                      (pDVar37->hitpoint).y = fStack_6a8;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_14,pDVar46,(void *)0x0);
                      if (pPStack_4dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_4dc->enemyhitSet,(PenerateHitInfo *)__this_14,
                                 *(void **)puVar6);
                    }
                  }
                }
                else {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_15 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_14,(void *)0x0);
                  iVar21 = *(int *)pDVar47;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)pDVar47;
                  }
                  if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                    if (pGVar31 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_4dc->isLocal != false)) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pSVar25 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_14,(void *)0x0);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      __this_15 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
                      sVar18 = *(short *)&pPStack_4dc->damage;
                      __this_14 = (Enemy *)(int)sVar18;
                      bVar1 = *(byte *)&pPStack_4dc->gunType;
                      pGVar27 = (GameWorld *)(uint)bVar1;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar8);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar18,(int)__this_15,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                        pEStack_4c0 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
                      if (pNVar34 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar34,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar32 = (GameWorld *)((int)&pGVar32->klass + 1);
            }
            pEStack_4c0 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_4dc,(void *)0xffffffff);
LAB_000ca068:
            uVar17 = __Unwind_SjLj_Unregister(auStack_4c4);
            return (bool)uVar17;
          }
        }
        goto LAB_000ca09c;
      }
      __this_15 = (ProjectileScript *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pGVar27 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      if (pPStack_4dc->weapon != (Weapon *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_14 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_4dc->weapon,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_15 = (ProjectileScript *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pPVar36 = (ProjectileScript *)0x0;
        UVar49 = UnityEngine.Transform::get_position(&UStack_61c,pUVar20);
        if (pGVar27 != (GameWorld *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar27,(System_String *)__this_14,UVar49,UStack_61c.klass);
          pDVar47 = (DamageProperty *)UStack_61c.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pPVar36;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    pDVar37 = pDVar47;
    pPVar36 = __this_12;
    if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    __this_15 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
    pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar23 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar23 = *(void **)(iVar21 + 0x60), pvVar23 == (void *)0x0)) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar27;
      pvVar23 = extraout_r1_00;
    }
    if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_4c0 = (Enemy *)0xffffffff;
      bVar16 = ReflectBackForTime(pPStack_4dc,pvVar23);
      if (bVar16) goto LAB_000ca068;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0);
      pDVar47 = (DamageProperty *)0x0;
      if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
        pDVar47 = pDVar37;
      }
      pGVar27 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_12;
      if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_594,(ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity(apvStack_5a4,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_00.x = UVar53.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_00,
                   UStack_594.klass);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pDVar47 = (DamageProperty *)0x1;
        pPStack_4dc->destroyed = true;
        pGVar27 = (GameWorld *)UStack_594.m_UnityRuntimeReferenceData.instanceID;
        __this_14 = pEStack_59c;
        __this_15 = pPStack_598;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_14 = (Enemy *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar35 != (UnityEngine_GameObject *)0x0) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      pPVar38 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
      iVar21 = *(int *)pGVar27;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar27;
      }
      __this_14 = (Enemy *)0xffffffff;
      __this_15 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_4c0 = (Enemy *)0xffffffff;
      pUVar35 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar35 != (UnityEngine_GameObject *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        pvVar23 = *(void **)(*(int *)(*(int *)pGVar27 + 0x50) + 8);
        __this_15 = (ProjectileScript *)(uint)(pvVar22 == pvVar23);
        if (__this_15 == (ProjectileScript *)0x0 && pPVar38 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_4c0 = __this_14;
  func_0x00e899f0();
  pEStack_4c0 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_4c0 = (Enemy *)0xffffffff;
  __this_11 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_704 = 0xca0cf;
  pPStack_720 = unaff_r8;
  pDStack_71c = pDVar37;
  pPStack_718 = pPVar36;
  pGStack_714 = pGVar27;
  pEStack_710 = __this_14;
  pPStack_70c = __this_15;
  ppCStack_708 = &pCStack_438;
  if (cRam0141cad0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar19;
  }
  UStack_764.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_764.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_764.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_738 = 0;
  UStack_764.m_Normal.y = 0.0;
  UStack_764.m_Point.x = 0.0;
  fStack_724 = 0.0;
  uStack_770 = 0;
  uStack_728 = 0;
  uStack_768 = 0;
  UStack_764.m_Normal.z = UStack_764.m_Point.y;
  UStack_764.m_FaceID = (int)UStack_764.m_Point.z;
  UStack_764.m_Distance = UStack_764.m_Normal.x;
  UStack_764.m_UV.x = UStack_764.m_Point.y;
  UStack_764.m_UV.y = UStack_764.m_Point.z;
  UStack_764.m_Collider = (UnityEngine_Collider *)UStack_764.m_Normal.x;
  fStack_734 = UStack_764.m_Point.y;
  fStack_730 = UStack_764.m_Point.z;
  pUStack_72c = (UnityEngine_Collider *)UStack_764.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform(__this_11,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar55._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_77c,pUVar20);
    method_04 = &__this_11[4].m_UnityRuntimeReferenceData;
    __this_05.m_Origin.y = (float)auStack_77c._0_4_;
    __this_05.m_Origin.x = (float)&uStack_738;
    __this_05.m_Origin.z = (float)auStack_77c._4_4_;
    __this_05.m_Direction.x = (float)auStack_77c._8_4_;
    __this_05.m_Direction.y = (float)method_04->instanceID;
    __this_05.m_Direction.z = (float)method_04->cachedPtr;
    direction_00.y = (float)extraout_s4_11;
    direction_00.x = (float)extraout_s3_09;
    direction_00.z = extraout_s5_11;
    auVar55._12_4_ = extraout_s3_09;
    UnityEngine.Ray::_ctor(__this_05,auVar55._0_12_,direction_00,__this_11[5].klass);
    fVar65 = fStack_724;
    uVar19 = uStack_728;
    pUVar40 = pUStack_72c;
    puVar7 = PTR_DAT_0127cc1c;
    fVar48 = auVar55._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_01.m_Origin.y = fStack_734;
    ray_01.m_Origin.x = (float)uStack_738;
    ray_01.m_Origin.z = fStack_730;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar48 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar7;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar63 = &UStack_764;
    uVar67 = 0x40000000;
    uVar66 = 0;
    ray_01.m_Direction.y = (float)uVar19;
    ray_01.m_Direction.x = (float)pUVar40;
    ray_01.m_Direction.z = fVar65;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar63,fVar48,0x40000000,pvVar23);
    if (!bVar16) {
      return false;
    }
    __this_06.m_Normal.z = (float)uVar19;
    __this_06.m_Normal.y = (float)pUVar40;
    __this_06.m_FaceID = (int)fVar65;
    __this_06.m_Distance = (float)pUVar63;
    __this_06.m_UV.x = (float)uVar67;
    __this_06.m_UV.y = (float)pvVar23;
    __this_06.m_Collider = (UnityEngine_Collider *)uVar66;
    __this_06.m_Point.y = (float)&UStack_764;
    __this_06.m_Point.x = (float)auStack_788;
    __this_06.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_06.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_06,method_04);
    to_00.y = (float)extraout_s4_12;
    to_00.x = (float)extraout_s3_10;
    to_00.z = extraout_s5_12;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar49,to_00,(void *)__this_11[4].m_UnityRuntimeReferenceData.instanceID)
    ;
    auVar56._4_12_ = extraout_var_01;
    auVar56._0_4_ = 0x431b0000;
    auVar57._0_8_ = auVar56._0_8_;
    auVar57._12_4_ = extraout_r0_06;
    auVar57._8_4_ = extraout_r0_06;
    if (155.0 <= extraout_r0_06) {
      return false;
    }
    if (__this_11[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_11[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return false;
    }
    inNormal_00.y = (float)to_00.y;
    inNormal_00.x = extraout_r0_06;
    inNormal_00.z = to_00.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_794,auVar57._0_12_,inNormal_00,(void *)0x0);
    uStack_768 = uStack_78c;
    uStack_770 = uStack_794;
    UnityEngine.Vector3::get_normalized(UVar49,&UStack_7a0);
    method_04[1].instanceID = iStack_798;
    *method_04 = UStack_7a0;
    pUVar20 = __this_11[3].klass;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7ac,pUVar20);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_7b8,UVar49,d_03,(void *)0x0);
      b_05.y = (float)extraout_s4_13;
      b_05.x = (float)extraout_s3_11;
      b_05.z = extraout_s5_13;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_7c4,UVar49,b_05,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar49,apvStack_7c4[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_7d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_7d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this_11[3].klass != (void *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_7d4,__this_11[3].klass),
         pAVar24 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar24,pSVar25,UVar49,UStack_7d4.klass);
        __this_11[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_11[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return true;
      }
    }
  }
  iStack_8b0 = func_0x00e899f0();
  cVar15 = cRam0141cad8;
  uStack_800 = 0xca3d1;
  ppppCStack_874 = &pppCStack_804;
  puStack_86c = auStackY_ac0 + 0x80;
  puStack_87c = PTR____gxx_personality_sj0_0127c070;
  puStack_878 = &UNK_01258bf4;
  puStack_870 = &UNK_000ca82f;
  uStack_860 = unaff_d8;
  pppCStack_804 = &ppCStack_708;
  __Unwind_SjLj_Register(auStack_894,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_08);
  if (cVar15 == '\0') {
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar19;
    cRam0141cad8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  UStack_924.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_924.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_924.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_8e0 = (void *)0x0;
  puVar45 = &uStack_8d0;
  uStack_8f8 = 0;
  fStack_8e4 = 0.0;
  uStack_930 = 0;
  uStack_8e8 = 0;
  uStack_928 = 0;
  UStack_924.m_Normal.y = 0.0;
  uStack_8d0 = 0;
  UStack_924.m_Point.x = 0.0;
  UStack_924.m_Normal.z = UStack_924.m_Point.y;
  UStack_924.m_FaceID = (int)UStack_924.m_Point.z;
  UStack_924.m_Distance = UStack_924.m_Normal.x;
  UStack_924.m_UV.x = UStack_924.m_Point.y;
  UStack_924.m_UV.y = UStack_924.m_Point.z;
  UStack_924.m_Collider = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8f4 = UStack_924.m_Point.y;
  fStack_8f0 = UStack_924.m_Point.z;
  pUStack_8ec = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8dc = UStack_924.m_Point.y;
  fStack_8d8 = UStack_924.m_Point.z;
  pUStack_8d4 = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8cc = UStack_924.m_Point.y;
  fStack_8c8 = UStack_924.m_Point.z;
  pUStack_8c4 = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_890 = (undefined4 *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar26 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_890 = (undefined4 *)0xffffffff;
    pGStack_8ac = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_8ac != (GameWorld *)0x0) {
      puStack_890 = (undefined4 *)0xffffffff;
      pLStack_8a8 = GameWorld::GetPlayer(pGStack_8ac,(void *)0x0);
      puStack_890 = (undefined4 *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        puStack_890 = (undefined4 *)0xffffffff;
        pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
        if (pGVar31 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_890 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
        if ((!bVar16) || (*(char *)(iStack_8b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar17 = __Unwind_SjLj_Unregister(auStack_894);
          return (bool)uVar17;
        }
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          puStack_890 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_890 = (undefined4 *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          puStack_890 = (undefined4 *)0xffffffff;
          pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
          if (pGVar27 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_890 = (undefined4 *)0xffffffff;
          pvVar23 = GameWorld::GetRemotePlayers(pGVar27,(void *)0x0);
          if (pvVar23 != (void *)0x0) {
            puStack_890 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_940,pvVar23);
            puVar14 = PTR_DAT_0127d368;
            puVar13 = PTR_DAT_0127d26c;
            puVar12 = PTR_DAT_0127d210;
            puVar11 = PTR_DAT_0127d1c4;
            puVar10 = PTR_DAT_0127d178;
            puVar9 = PTR_DAT_0127cc34;
            puVar8 = PTR_DAT_0127cc1c;
            puVar6 = PTR_DAT_0127cae0;
            puVar5 = PTR_DAT_0127cacc;
            puVar4 = PTR_DAT_0127c314;
            uVar19 = 0;
            uStack_8d0 = uStack_940;
            fStack_8cc = fStack_93c;
            fStack_8c8 = fStack_938;
            pUStack_8c4 = pUStack_934;
            uStack_9f0 = 0;
LAB_000caea2:
            puStack_890 = (undefined4 *)0x41;
            uStack_8a4 = uVar19;
            uStack_898 = uVar19;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_8d0,*(void **)puVar5);
            if (bVar16) {
              uStack_898 = uStack_8a4;
              puStack_890 = (undefined4 *)0x42;
              pPStack_8a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_8d0,*(void **)puVar6);
              pvVar23 = *(void **)(iStack_8b0 + 0xbc);
              if (pvVar23 == (void *)0x0) {
                uStack_89c = uStack_8a4;
                puStack_890 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar23 = extraout_r1_01;
              }
              uStack_898 = uStack_8a4;
              puStack_890 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_950,pvVar23);
              pvStack_8e0 = pvStack_950;
              fStack_8dc = fStack_94c;
              fStack_8d8 = fStack_948;
              pUStack_8d4 = pUStack_944;
              do {
                puStack_890 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_8e0,*(void **)puVar10);
                if (!bVar16) {
                  pPStack_9d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_890 = (undefined4 *)0x8;
                pPStack_9d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_8e0,*(void **)puVar11);
                if (pPStack_8a0 == (Player *)0x0) {
                  puStack_890 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_890 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
                uVar61 = CONCAT44(pPStack_9d8,iVar21);
                if (pPStack_9d8 == (PenerateHitInfo *)0x0) {
                  puStack_890 = (undefined4 *)0x5;
                  uVar61 = func_0x00e899f0();
                }
              } while ((int)uVar61 != *(int *)((int)((ulonglong)uVar61 >> 0x20) + 8));
              uStack_9d4 = 0xad;
              UStack_96c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_8e0;
              fStack_95c = fStack_8dc;
              fStack_958 = fStack_8d8;
              pUStack_954 = pUStack_8d4;
              uStack_898 = 0xad;
              puStack_890 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar12);
              if (iVar21 == 0) {
                uStack_89c = 0xad;
                puStack_890 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_9d4 = extraout_r1_02;
              }
              puStack_890 = (undefined4 *)0xb;
              uStack_898 = uStack_9d4;
              func_0x00e97d9c(&uStack_8c0,0,*(undefined4 *)puVar4);
              uStack_898 = 0xad;
              puStack_890 = (undefined4 *)0xc;
              (*(code *)*puStack_8bc)(uStack_8c0);
              uVar19 = 0;
              if (pPStack_9d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_8b0;
              if (pPStack_8a0 == (Player *)0x0) {
                puStack_890 = (undefined4 *)0xe;
                uStack_89c = uVar19;
                iVar21 = func_0x00e899f0();
                uVar19 = extraout_r2_03;
              }
              pvVar23 = *(void **)(iVar21 + 0xbc);
              puStack_890 = (undefined4 *)0xf;
              uStack_898 = uVar19;
              iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
              puStack_890 = (undefined4 *)0x10;
              uStack_898 = uVar19;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_890 = (undefined4 *)0x11;
              uStack_898 = uVar19;
              pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar14);
              puStack_890 = (undefined4 *)0x12;
              uStack_898 = uVar19;
              System.Object::_ctor(pPVar43,(void *)0x0);
              pPVar43->enemyID = iVar21;
              pPVar43->lastHitTime = extraout_r0_07;
              if (pvVar23 == (void *)0x0) {
                puStack_890 = (undefined4 *)0x13;
                uStack_89c = uVar19;
                func_0x00e899f0();
                pPVar43 = extraout_r1_03;
                pvVar23 = extraout_r3_10;
              }
              puStack_890 = (undefined4 *)0x14;
              uStack_898 = uVar19;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar23,pPVar43,*(void **)puVar13);
              goto LAB_000ca9ea;
            }
            puVar45 = (undefined4 *)0xffffffff;
            puStack_890 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_890 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_8b8,0,*(undefined4 *)puVar4);
              puStack_890 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_8b4)(uStack_8b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_890 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_890 = puVar45;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  uVar17 = func_0x00085808(uStack_9f0);
  return (bool)uVar17;
code_r0x000ca94a:
  puStack_890 = (undefined4 *)0x15;
  uStack_898 = uVar19;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_9d8,pPStack_9d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      puStack_890 = (undefined4 *)0x16;
      uStack_898 = uVar19;
      func_0x00e97f1c();
    }
    puStack_890 = (undefined4 *)0x17;
    uStack_898 = uVar19;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar61 = CONCAT44(uVar19,pGVar26);
    if (pGVar26 == (GameApp *)0x0) {
      puStack_890 = (undefined4 *)0x18;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
    puStack_890 = (undefined4 *)0x19;
    pGVar31 = GameApp::GetGameMode((GameApp *)uVar61,(void *)0x0);
    uVar61 = CONCAT44(uVar19,pGVar31);
    if (pGVar31 == (GameMode *)0x0) {
      puStack_890 = (undefined4 *)0x1a;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
    puStack_890 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar61,(void *)0x0);
    if (bVar16) {
      uVar67 = uVar19;
      if (pPStack_8a0 == (Player *)0x0) {
        puStack_890 = (undefined4 *)0x1c;
        uStack_89c = uVar19;
        func_0x00e899f0();
        uVar67 = extraout_r1_05;
      }
      puStack_890 = (undefined4 *)0x1d;
      uStack_898 = uVar67;
      iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
      puStack_890 = (undefined4 *)0x1e;
      uStack_898 = uVar19;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_8ac,iVar21,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_890 = (undefined4 *)0x1f;
      uStack_898 = uVar19;
      bVar16 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_8a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_8a0 == (Player *)0x0) {
      puStack_890 = (undefined4 *)0x20;
      uStack_89c = uVar19;
      func_0x00e899f0();
      uVar19 = extraout_r1_04;
    }
    puStack_890 = (undefined4 *)0x21;
    uStack_898 = uVar19;
    pUVar20 = Player::GetTransform(pPStack_8a0,(void *)0x0);
    uVar61 = CONCAT44(pUVar20,uVar19);
    if (pUVar20 == (UnityEngine_Transform *)0x0) {
      puStack_890 = (undefined4 *)0x22;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)uVar61;
    puStack_890 = (undefined4 *)0x23;
    auVar58._0_12_ =
         UnityEngine.Transform::get_position(&UStack_96c,(void *)((ulonglong)uVar61 >> 0x20));
    auVar58._12_4_ = x;
    uStack_974 = 0;
    uStack_978 = 0;
    uStack_970 = 0;
    puStack_890 = (undefined4 *)0x24;
    uStack_898 = uVar19;
    UnityEngine.Vector3::_ctor(auVar58._0_12_,x,y,z,&uStack_978);
    puStack_890 = (undefined4 *)0x25;
    b_06.x = auVar58._12_4_;
    b_06.y = (float)extraout_s4_14;
    b_06.z = extraout_s5_14;
    uStack_898 = uVar19;
    UnityEngine.Vector3::op_Addition
              (&UStack_990.m_UnityRuntimeReferenceData.cachedPtr,auVar58._0_12_,b_06,(void *)0x0);
    pvVar23 = *(void **)(iStack_8b0 + 0x30);
    uVar67 = uVar19;
    if (pvVar23 == (void *)0x0) {
      puStack_890 = (undefined4 *)0x26;
      uStack_89c = uVar19;
      func_0x00e899f0();
      pvVar23 = extraout_r1_06;
      uVar67 = extraout_r2_04;
    }
    puStack_890 = (undefined4 *)0x27;
    uStack_898 = uVar67;
    UVar49 = UnityEngine.Transform::get_position(&UStack_990,pvVar23);
    puStack_890 = (undefined4 *)0x28;
    b_07.y = (float)extraout_s4_15;
    b_07.x = (float)extraout_s3_12;
    b_07.z = extraout_s5_15;
    uStack_898 = uVar19;
    UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_99c,UVar49,b_07,(void *)0x0);
    uStack_928 = uStack_994;
    uStack_930 = uStack_99c;
    puStack_890 = (undefined4 *)0x29;
    uStack_898 = uVar19;
    UnityEngine.Vector3::get_sqrMagnitude(UVar49,&uStack_930);
    auVar59._4_4_ = extraout_r0_08;
    auVar59._0_4_ = extraout_r0_08;
    auVar59._12_4_ = extraout_var_02._8_4_;
    auVar59._8_4_ = *(undefined4 *)(iStack_8b0 + 0x58);
    uVar61 = FloatVectorMult(auVar59._8_8_,auVar59._8_8_,2,0x20);
    if (extraout_r0_08 < (float)uVar61) {
      pvVar23 = *(void **)(iStack_8b0 + 0x30);
      uVar67 = uVar19;
      if (pvVar23 == (void *)0x0) {
        puStack_890 = (undefined4 *)0x2a;
        uStack_89c = uVar19;
        func_0x00e899f0();
        pvVar23 = extraout_r1_07;
        uVar67 = extraout_r2_05;
      }
      puStack_890 = (undefined4 *)0x2b;
      uStack_898 = uVar67;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9b4 + 0xc),pvVar23);
      pvVar23 = *(void **)(iStack_8b0 + 0x30);
      uVar67 = uVar19;
      if (pvVar23 == (void *)0x0) {
        puStack_890 = (undefined4 *)0x2c;
        uStack_89c = uVar19;
        func_0x00e899f0();
        pvVar23 = extraout_r1_08;
        uVar67 = extraout_r2_06;
      }
      puStack_890 = (undefined4 *)0x2d;
      uStack_898 = uVar67;
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9b4,pvVar23);
      puStack_890 = (undefined4 *)0x2e;
      b_08.y = (float)extraout_s4_16;
      b_08.x = (float)extraout_s3_13;
      b_08.z = extraout_s5_16;
      uStack_898 = uVar19;
      auVar60._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_9c0,UVar49,b_08,(void *)0x0);
      puStack_890 = (undefined4 *)0x2f;
      __this_07.m_Direction.z = (float)uStack_9bc;
      __this_07.m_Direction.y = (float)uStack_9c0;
      __this_07.m_Origin.y = (float)auStack_9b4._12_4_;
      __this_07.m_Origin.x = (float)&uStack_8f8;
      __this_07.m_Origin.z = (float)(undefined4)uStack_9a4;
      __this_07.m_Direction.x = (float)uStack_9a4._4_4_;
      direction_01.y = (float)b_08.y;
      direction_01.x = (float)extraout_s3_14;
      direction_01.z = b_08.z;
      auVar60._12_4_ = extraout_s3_14;
      uStack_898 = uVar19;
      UnityEngine.Ray::_ctor(__this_07,auVar60._0_12_,direction_01,pvStack_9b8);
      fVar62 = fStack_8e4;
      uVar66 = uStack_8e8;
      pUVar40 = pUStack_8ec;
      fVar48 = fStack_8f0;
      fVar65 = fStack_8f4;
      uVar67 = uStack_8f8;
      distance = auVar60._0_4_;
      iVar29 = *(int *)(iStack_8b0 + 0x58);
      iVar21 = *(int *)puVar8;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_890 = (undefined4 *)0x30;
        uStack_898 = uVar19;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar8;
      }
      pUVar63 = &UStack_924;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_890 = (undefined4 *)0x31;
      uVar64 = 0;
      pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_02.m_Direction.y = (float)uVar66;
      ray_02.m_Direction.x = (float)pUVar40;
      ray_02.m_Direction.z = fVar62;
      ray_02.m_Origin.y = fVar65;
      ray_02.m_Origin.x = (float)uVar67;
      ray_02.m_Origin.z = fVar48;
      uStack_898 = uVar19;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar63,distance,iVar29,pvVar23);
      if (bVar16) {
        puStack_890 = (undefined4 *)0x32;
        __this_08.m_Normal.z = (float)uVar66;
        __this_08.m_Normal.y = (float)pUVar40;
        __this_08.m_FaceID = (int)fVar62;
        __this_08.m_Distance = (float)pUVar63;
        __this_08.m_UV.x = (float)iVar29;
        __this_08.m_UV.y = (float)pvVar23;
        __this_08.m_Collider = (UnityEngine_Collider *)uVar64;
        __this_08.m_Point.y = 0.0;
        __this_08.m_Point.x = (float)&UStack_924;
        __this_08.m_Normal.x = (float)extraout_r3_09;
        __this_08.m_Point.z = (float)uVar19;
        uStack_898 = uVar19;
        pUVar40 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffff5dc);
        uVar61 = CONCAT44(uVar19,pUVar40);
        if (pUVar40 == (UnityEngine_Collider *)0x0) {
          puStack_890 = (undefined4 *)0x33;
          uStack_89c = uVar19;
          uVar61 = func_0x00e899f0();
        }
        uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
        puStack_890 = (undefined4 *)0x34;
        pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar61,(void *)0x0)
        ;
        uVar61 = CONCAT44(uVar19,pUVar35);
        if (pUVar35 == (UnityEngine_GameObject *)0x0) {
          puStack_890 = (undefined4 *)0x35;
          uStack_89c = uVar19;
          uVar61 = func_0x00e899f0();
        }
        uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
        puStack_890 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar61,(void *)0x0);
        iVar29 = *(int *)puVar8;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_890 = (undefined4 *)0x37;
          uStack_898 = uVar19;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar8;
        }
        if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar66 = *(undefined4 *)(iStack_8b0 + 0x70);
          puStack_890 = (undefined4 *)0x38;
          uStack_898 = uVar19;
          iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
          uVar67 = *(undefined4 *)(iStack_8b0 + 0x44);
          puStack_890 = (undefined4 *)0x39;
          uStack_898 = uVar19;
          pPVar42 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar9);
          puStack_890 = (undefined4 *)0x3a;
          uStack_898 = uVar19;
          PlayerHitPlayerRequest::_ctor(pPVar42,(short)uVar66,iVar21,false,(byte)uVar67,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            puStack_890 = (undefined4 *)0x3b;
            uStack_898 = uVar19;
            func_0x00e97f1c();
          }
          puStack_890 = (undefined4 *)0x3c;
          uStack_898 = uVar19;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar61 = CONCAT44(uVar19,pGVar26);
          if (pGVar26 == (GameApp *)0x0) {
            puStack_890 = (undefined4 *)0x3d;
            uStack_89c = uVar19;
            uVar61 = func_0x00e899f0();
          }
          uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
          puStack_890 = (undefined4 *)0x3e;
          pNVar34 = GameApp::GetNetworkManager((GameApp *)uVar61,(void *)0x0);
          uVar61 = CONCAT44(uVar19,pNVar34);
          if (pNVar34 == (NetworkManager *)0x0) {
            puStack_890 = (undefined4 *)0x3f;
            uStack_89c = uVar19;
            uVar61 = func_0x00e899f0();
          }
          uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
          puStack_890 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar61,pPVar42,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
